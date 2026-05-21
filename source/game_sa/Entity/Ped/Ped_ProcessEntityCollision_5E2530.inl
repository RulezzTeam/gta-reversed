/*
 * CPed::ProcessEntityCollision — recovered from PC FUN_005e2530 (reversed/gta_sa_exe/functions/FUN_005e2530_0x5e2530/code.c)
 * with Android libGTASA markdown used only for symbol names.
 *
 * Included from Ped.cpp (not compiled as its own TU).
 */
#include "StdInc.h"

#include "Ped.h"
#include "PedIntelligence.h"
#include "TaskSimpleUseGun.h"
#include "WeaponInfo.h"
#include "Camera.h"
#include "Timer.h"
#include "Collision.h"
#include "TempColModels.h"
#include "ModelInfo.h"
#include "CustomBuildingDNPipeline.h"
#include "SurfaceInfos_c.h"
#include "EventDamage.h"
#include "EventGroup.h"
#include "PedDamageResponseCalculator.h"
#include "PedDamageResponse.h"
#include "Placeable.h"
#include "SimpleTransform.h"
#include "Plugins/RpAnimBlendPlugin/RpAnimBlend.h"

#include "Enums/eCamMode.h"
#include "Enums/ePedState.h"
#include "Enums/eWeaponType.h"
#include "Enums/AnimationEnums.h"

#include <array>
#include <cmath>
#include <cstring>

namespace ped_col_5e2530 {

constexpr float HIT_HEAD_HEIGHT_DEFAULT = 99999.99f;
constexpr float LIGHTING_BLEND        = 0.1f; // PC _DAT_008d21e4

[[nodiscard]] uint8 ReadU8(const void* base, size_t off) {
    uint8 v{};
    std::memcpy(&v, reinterpret_cast<const std::byte*>(base) + off, sizeof(v));
    return v;
}

[[nodiscard]] uint32 ReadU32(const void* base, size_t off) {
    uint32 v{};
    std::memcpy(&v, reinterpret_cast<const std::byte*>(base) + off, sizeof(v));
    return v;
}

void WriteU32(void* base, size_t off, uint32 v) {
    std::memcpy(reinterpret_cast<std::byte*>(base) + off, &v, sizeof(v));
}

[[nodiscard]] uint64 ReadU64(const void* base, size_t off) {
    uint64 v{};
    std::memcpy(&v, reinterpret_cast<const std::byte*>(base) + off, sizeof(v));
    return v;
}

void WriteU64(void* base, size_t off, uint64 v) {
    std::memcpy(reinterpret_cast<std::byte*>(base) + off, &v, sizeof(v));
}

[[nodiscard]] int32 ReadI32(const void* base, size_t off) {
    int32 v{};
    std::memcpy(&v, reinterpret_cast<const std::byte*>(base) + off, sizeof(v));
    return v;
}

void EnsureEntityMatrix(CEntity* entity) {
    if (!entity->m_matrix) {
        entity->AllocateMatrix();
        entity->m_placement.UpdateMatrix(entity->m_matrix);
    }
}

[[nodiscard]] CEntity** EntityRefSlot(CPed* ped, size_t off) {
    return reinterpret_cast<CEntity**>(reinterpret_cast<std::byte*>(ped) + off);
}

void SetEntityRef(CPed* ped, size_t off, CEntity* e) {
    CEntity** slot = EntityRefSlot(ped, off);
    if (*slot) {
        (*slot)->CleanUpOldReference(slot);
    }
    *slot = e;
    if (e) {
        e->RegisterReference(slot);
    }
}

} // namespace ped_col_5e2530

// 0x5E2530
int32 CPed::ProcessEntityCollision(CEntity* entity, CColPoint* colPoint) {
    using namespace ped_col_5e2530;

    auto&       ts = CTimer::ms_fTimeStep;

    float fHeadingBackup = -1001.0f;

    CColModel*      colModel = CModelInfo::GetModelInfo(m_nModelIndex)->GetColModel();
    CCollisionData* colData  = colModel->m_pColData;

    std::array<float, 2> maxTouchDist{ 1.0f, 1.0f };
    CColPoint            lineColPt{};
    float                fHitHeadZ = 0.0f;

    float fMinZBound = -1001.0f;

    if ((int8)(ReadU32(this, 0x474u) >> 8u) < 0) {
        if (m_bUsesCollision) {
            if (IsPlayer()
                && GetIntelligence()->GetTaskUseGun()
                && GetIntelligence()->GetTaskUseGun()->m_WeaponInfo
                && (GetIntelligence()->GetTaskUseGun()->m_WeaponInfo->m_nFlags >> 1u & 1u) != 0
                && TheCamera.GetActiveCam().m_nMode == MODE_AIMWEAPON)
            {
                // Windows FUN_005e2530 calls FUN_00441db0 (= CPlaceable::GetHeading) which reads the
                // matrix FORWARD vector (offset 0x10/0x14) — NOT the RIGHT vector. The previous
                // expression `atan2f(-m_matrix->GetRight().x, m_matrix->GetRight().y)` used the
                // wrong axis, computing a heading 90° off from the original game. The single
                // GetHeading() call already dispatches between the matrix and placement-transform
                // paths internally, so we don't need the explicit `if (!m_matrix)` split here.
                fHeadingBackup = GetHeading();
                const CVector& camFront   = TheCamera.GetActiveCam().m_vecFront;
                const float    camHeading = std::atan2f(-camFront.x, camFront.y);
                if (!m_matrix) {
                    SetHeading(camHeading);
                } else {
                    m_matrix->SetRotateZOnly(camHeading);
                }
            }
            colModel = &CTempColModels::ms_colModelPed2;
            colData  = colModel->m_pColData;
        } else {
            if ((ReadU8(this, 0x42u) & 1u) == 0) {
                return 0;
            }
        }
    } else {
        if (!m_bUsesCollision) {
            if ((ReadU8(this, 0x42u) & 1u) == 0) {
                return 0;
            }
        }
    }

    const bool entityIsVehicle = entity->GetIsTypeVehicle();
    int32      veh590{};
    int32      veh594{};
    if (entityIsVehicle) {
        veh590 = ReadI32(entity, 0x590u);
        veh594 = ReadI32(entity, 0x594u);
    }
    const bool bVeh594Eq6 = entityIsVehicle && veh594 == 6;

    bool bLineColActive = false;

    if (((m_nPhysicalFlags & 0x19000u) == 0u) && !m_pAttachedTo && entity->GetType() != ENTITY_TYPE_PED) {
        if (!GetCollisionProcessed()) {
            SetCollisionProcessed(true);
        }
        CColLine* lines = colData->m_pLines;
        lines[0].m_vecStart.z = 0.0f;
        lines[0].m_vecEnd.z   = -1.0f;
        if (physicalFlags.b17) {
            lines[0].m_vecEnd.z -= ts * 0.15f;
        }
        const CColSphere* spheres = colData->m_pSpheres;
        const float         zTop  = spheres[2].m_vecCenter.z + spheres[2].m_fRadius;
        if (physicalFlags.bSubmergedInWater) {
            const float z0 = spheres[0].m_vecCenter.z;
            const float r0 = spheres[0].m_fRadius;
            lines[1].m_vecStart.z = zTop;
            const float adjust = (z0 - r0) + 1.0f;
            lines[1].m_vecStart.z -= adjust;
            lines[1].m_vecEnd.z = zTop;
            lines[1].m_vecEnd.z += adjust;
        }
        if (!physicalFlags.bSubmergedInWater) {
            colData->m_nNumLines = 1;
            const float endZ = lines[0].m_vecEnd.z;
            colModel->m_boundBox.m_vecMax.z   = 0.95f;
            colModel->m_boundSphere.m_fRadius = std::fabs(endZ);
        } else {
            colData->m_nNumLines = 2;
            colModel->m_boundSphere.m_fRadius = lines[1].m_vecEnd.z;
            colModel->m_boundBox.m_vecMax.z     = lines[1].m_vecEnd.z;
        }
        bLineColActive = true;
        fMinZBound = lines[0].m_vecEnd.z;
    } else {
        colData->m_nNumLines              = 0;
        colModel->m_boundSphere.m_fRadius = 1.0f;
        colModel->m_boundBox.m_vecMax.z   = 0.95f;
        fMinZBound                        = -1.0f;
    }
    colModel->m_boundBox.m_vecMin.z = fMinZBound;

    bool bReturnAllCollisions = false;
    if (((m_nFlags >> 4u) & 1u) != 0) {
        bReturnAllCollisions = (entity->GetType() == ENTITY_TYPE_BUILDING || entity->GetIsStatic());
    }

    EnsureEntityMatrix(entity);

    auto& colPts = *reinterpret_cast<std::array<CColPoint, 32>*>(colPoint);

    int32 numPts = CCollision::ProcessColModels(
        GetMatrix(),
        *colModel,
        entity->GetMatrix(),
        *entity->GetColModel(),
        colPts,
        bLineColActive ? &lineColPt : nullptr,
        maxTouchDist.data(),
        bReturnAllCollisions
    );

    if (bLineColActive) {
        fHitHeadZ = lineColPt.m_vecPoint.z;
    }

    const float fOldPedZ = m_matrix ? m_matrix->GetPosition().z : m_placement.m_vPosn.z;

    if (!bLineColActive) {
        goto joined_label;
    }

    colData->m_nNumLines              = 0;
    colModel->m_boundSphere.m_fRadius = 1.0f;
    colModel->m_boundBox.m_vecMin.z   = -1.0f;
    colModel->m_boundBox.m_vecMax.z     = 0.95f;

    {
        uint64 pedQ0 = ReadU64(this, 0x470u);
        if (1.0f <= maxTouchDist[0]) {
            if (physicalFlags.bSubmergedInWater && maxTouchDist[1] < 1.0f && fHitHeadZ < field_588
                && (!entity->GetIsTypePhysical() || entity->TreatAsPlayerForCollisions())
                && (ReadU32(this, 0x46cu) & 1u) != 0)
            {
                CVector* pos = m_matrix ? &m_matrix->GetPosition() : &m_placement.m_vPosn;
                const float zTopSphere = colData->m_pSpheres[2].m_vecCenter.z + colData->m_pSpheres[2].m_fRadius;
                if (fHitHeadZ < zTopSphere + pos->z) {
                    if (m_matrix) {
                        m_matrix->GetPosition().z = fHitHeadZ - zTopSphere;
                    } else {
                        m_placement.m_vPosn.z = fHitHeadZ - zTopSphere;
                    }
                    pedQ0 = ReadU64(this, 0x470u);
                }
            }
            WriteU64(this, 0x470u, pedQ0 & 0xFFFFFFFFFFFFFFFDull);
            goto joined_label;
        }

        const bool bPedField468Bit0 = (ReadU32(this, 0x46cu) & 1u) != 0;

        bool bDownwardNormals = false;
        if (numPts >= 2) {
            int32 i = 0;
            for (int32 chunk = (numPts / 2) * 2; i < chunk; i += 2) {
                const float* nz = &colPts[size_t(i) + 1].m_vecNormal.z;
                bDownwardNormals |= nz[-11] < -0.867f;
                bDownwardNormals |= nz[0] < -0.867f;
                bDownwardNormals |= nz[11] < -0.867f;
                bDownwardNormals |= nz[22] < -0.867f;
            }
            for (; i < numPts; ++i) {
                bDownwardNormals |= colPts[size_t(i)].m_vecNormal.z < -0.867f;
            }
        }

        const tColLighting& lit   = lineColPt.m_nLightingB;
        const float         day   = float(lit.day) * (1.0f / 30.0f);
        const float         night = float(lit.night) * (1.0f / 30.0f);
        const float         dn    = CCustomBuildingDNPipeline::m_fDNBalanceParam;
        if (IsPlayer()) {
            m_fContactSurfaceBrightness =
                (1.0f - ts * LIGHTING_BLEND) * m_fContactSurfaceBrightness
                + (dn * night * (1.0f / 3.0f) + (1.0f - dn) * day * (1.0f / 3.0f)) * ts * LIGHTING_BLEND;
        } else {
            m_fContactSurfaceBrightness = dn * night * (1.0f / 3.0f) + (1.0f - dn) * day * (1.0f / 3.0f);
        }

        if (!bPedField468Bit0
            && (entity->GetType() == ENTITY_TYPE_OBJECT || entity->GetType() == ENTITY_TYPE_VEHICLE))
        {
            SetEntityRef(this, 0x568u, entity);
            field_56C = lineColPt.m_vecPoint - entity->GetPosition();
            SetEntityRef(this, 0x584u, entity);
            uint64 q0 = ReadU64(this, 0x470u);
            if (entity->GetIsTypeVehicle() && entity->AsVehicle()->IsSubBMX()) {
                WriteU64(this, 0x470u, q0 | 0x200ull);
            } else {
                WriteU64(this, 0x470u, q0 & 0xFFFFFFFFFFFFFFFDull);
            }
            if (entity->GetIsTypeVehicle()) {
                m_fContactSurfaceBrightness = entity->AsPhysical()->m_fContactSurfaceBrightness;
            }
        } else {
            SetEntityRef(this, 0x584u, entity);
            uint64 q0 = ReadU64(this, 0x470u);
            WriteU64(this, 0x470u, q0 & 0xFFFFFFFFFFFFFF7Dull);
        }

        if (physicalFlags.bSubmergedInWater && maxTouchDist[1] < 1.0f && fHitHeadZ < field_588) {
            const auto t = entity->GetType();
            if (t < ENTITY_TYPE_VEHICLE || t > ENTITY_TYPE_OBJECT || entity->TreatAsPlayerForCollisions()) {
                field_588 = fHitHeadZ;
            }
        }

        const CVector& n       = lineColPt.m_vecNormal;
        const bool     bit21   = (ReadU32(this, 0x470u) >> 21u & 1u) != 0;
        const float    pedPosZ = m_matrix ? m_matrix->GetPosition().z : m_placement.m_vPosn.z;

        if (((bit21 && pedPosZ <= lineColPt.m_vecPoint.z + 1.0f
              && (entity->GetType() != ENTITY_TYPE_BUILDING || DotProduct(m_vecMoveSpeed, n) <= 0.0f))
             || bDownwardNormals))
        {
            // PC keeps packed normals in locals; no extra writes in this branch.
        } else if (field_588 >= HIT_HEAD_HEIGHT_DEFAULT) {
            if (m_matrix) {
                m_matrix->GetPosition().z = lineColPt.m_vecPoint.z + 1.0f;
            } else {
                m_placement.m_vPosn.z = lineColPt.m_vecPoint.z + 1.0f;
            }
            uint64 q0 = ReadU64(this, 0x470u);
            if ((q0 & 0x200000ull) != 0) {
                WriteU64(this, 0x470u, q0 & ~(uint64(1u) << 21u));
            }
        } else {
            float       targetZ    = lineColPt.m_vecPoint.z + 1.0f;
            const float zTopSphere = colData->m_pSpheres[2].m_vecCenter.z + colData->m_pSpheres[2].m_fRadius;
            if (field_588 < lineColPt.m_vecPoint.z + zTopSphere + 1.0f) {
                float t = field_588 - zTopSphere;
                if (t < targetZ) {
                    targetZ = t;
                }
            }
            if (m_matrix) {
                m_matrix->GetPosition().z = targetZ;
            } else {
                m_placement.m_vPosn.z = targetZ;
            }
        }

        field_578         = n;
        m_nContactSurface = lineColPt.m_nSurfaceTypeB;
        if (g_surfaceInfos.IsSteepSlope((SurfaceId)(uint32)m_nContactSurface)) {
            uint64 q0 = ReadU64(this, 0x470u);
            WriteU64(this, 0x470u, q0 | (1ull << 37));
        }
    }

    {
        float fStack_ec = 0.33f;
        float fStack_f4 = -0.25f;
        if (m_nPedState == PEDSTATE_IDLE) {
            fStack_ec = 0.66f;
            fStack_f4 = -0.375f;
        }

        CAnimBlendAssociation* fallAssoc = m_pRwClump
            ? RpAnimBlendClumpGetAssociation(m_pRwClump, ANIM_ID_FALL_FALL)
            : nullptr;

        CVector relSpeed = m_vecMoveSpeed;
        if (entity->GetIsTypePhysical()) {
            const auto t = entity->GetType();
            if (t > ENTITY_TYPE_BUILDING && t < ENTITY_TYPE_DUMMY) {
                relSpeed -= entity->AsPhysical()->m_vecMoveSpeed;
            }
        }

        const uint32 wField468 = ReadU32(this, 0x46cu);
        const uint32 uVar14    = wField468 >> 1;

        const float fVar2 = std::sqrt(relSpeed.x * relSpeed.x + relSpeed.y * relSpeed.y);

        const bool condA =
            (uVar14 & 1u) != 0
            || (((fVar2 <= fStack_ec || (ReadU32(this, 0x470u) & 0x8000000u) != 0) && (fStack_f4 <= relSpeed.z))
                || (m_pAttachedTo == entity || m_pEntityIgnoredCollision == entity));

        if (condA) {
            if (((uVar14 & 1u) == 0) && fallAssoc != nullptr && (relSpeed.z < ts * -0.016f)
                && m_pEntityIgnoredCollision != entity)
            {
                CEventDamage dmgA(entity, CTimer::GetTimeInMS(), WEAPON_FALL, PED_PIECE_TORSO, 2u, false, false);
                if (dmgA.AffectsPed(this)) {
                    CPedDamageResponseCalculator calc(entity, 15.0f, WEAPON_FALL, PED_PIECE_TORSO, false);
                    CPedDamageResponse           rsp{};
                    calc.ComputeDamageResponse(this, rsp, true);
                    GetIntelligence()->GetEventGroup().Add(&dmgA, false);
                }
            }
        } else {
            fStack_ec = -0.25f;
            float horzSub = 0.25f;
            if (g_surfaceInfos.IsSoftLanding((SurfaceId)(uint32)lineColPt.m_nSurfaceTypeB)) {
                horzSub = 0.375f;
                fStack_ec *= 1.5f;
            }
            float horzMag = fVar2 - horzSub;
            if (horzMag < 0.0f) {
                horzMag = 0.0f;
            }
            float dmgAmt = 500.0f;
            if (relSpeed.z < -0.6f) {
                dmgAmt = (fStack_ec - relSpeed.z) * 400.0f + horzMag * 100.0f;
            }
            uint8 dirByte = 2;
            if (std::fabs(relSpeed.x) > 0.01f || std::fabs(relSpeed.y) > 0.01f) {
                dirByte = (uint8)GetLocalDirection({ -relSpeed.x, -relSpeed.y });
            }
            CEventDamage dmgB(entity, CTimer::GetTimeInMS(), WEAPON_FALL, PED_PIECE_TORSO, dirByte, false, false);
            if (dmgB.AffectsPed(this)) {
                CPedDamageResponseCalculator calc(entity, dmgAmt, WEAPON_FALL, PED_PIECE_TORSO, false);
                CPedDamageResponse           rsp{};
                calc.ComputeDamageResponse(this, rsp, true);
                GetIntelligence()->GetEventGroup().Add(&dmgB, false);
            }
        }
    }

    {
        uint32 w468 = ReadU32(this, 0x46cu);
        WriteU32(this, 0x46cu, w468 | 1u);
    }
    m_vecMoveSpeed.z = 0.0f;

    if (fOldPedZ + 0.1f < (m_matrix ? m_matrix->GetPosition().z : m_placement.m_vPosn.z) && colData->m_nNumLines == 0
        && IsPlayer())
    {
        EnsureEntityMatrix(entity);
        numPts = CCollision::ProcessColModels(
            GetMatrix(),
            *colModel,
            entity->GetMatrix(),
            *entity->GetColModel(),
            colPts,
            nullptr,
            nullptr,
            false
        );
    }

joined_label:
    if (numPts > 0) {
        for (int32 i = 0; i < numPts; ++i) {
            const uint64 pedFlag8 = ReadU64(this, 0x478u);
            if ((((pedFlag8 >> 15u) & 1u) == 0) || !m_bUsesCollision || colPts[size_t(i)].m_nPieceTypeA < 3u) {
                continue;
            }
            bool b8 = true, b9 = true, b7 = true;
            if (entity->GetType() == ENTITY_TYPE_PED) {
                b9 = false;
                b7 = true;
                auto* ep = entity->AsPed();
                if ((ReadU32(ep, 0x474u) & 0x100000u) == 0) {
                    if ((ep->m_nPhysicalFlags & 0x4000000u) != 0) {
                        b7 = false;
                    }
                } else {
                    b8 = false;
                }
            }
            const uint8 piece   = colPts[size_t(i)].m_nPieceTypeA;
            uint32      addMask = 0;
            if (piece == 6 && b8 && b7) {
                addMask = 0x10000u;
            } else if (piece == 5 && b8 && b7) {
                addMask = 0x20000u;
            } else if (piece == 8 && b8) {
                addMask = 0x40000u;
            } else if (piece == 4 && b9) {
                addMask = 0x80000u;
            }

            if (addMask != 0) {
                uint64 q = ReadU64(this, 0x478u);
                WriteU64(this, 0x478u, q | addMask);
            }

            if (entity->GetIsTypeVehicle() && bVeh594Eq6 && entity->GetIsStatic()
                && colPts[size_t(i)].m_vecNormal.z < 0.0f)
            {
                colPts[size_t(i)].m_vecNormal.z = 0.0f;
                colPts[size_t(i)].m_vecNormal.Normalise();
            }
        }
    }

    if (fHeadingBackup > -1000.0f) {
        if (!m_matrix) {
            SetHeading(fHeadingBackup);
        } else {
            m_matrix->SetRotateZOnly(fHeadingBackup);
        }
    }

    if ((entity->GetIsTypeBuilding() || entity->GetIsStatic() || (entity->m_nFlags & 0x40004u) != 0)
        && (ReadU32(this, 0x46cu) & 1u) != 0 && numPts > 0)
    {
        for (int32 i = 0; i < numPts; ++i) {
            CColPoint& cp = colPts[size_t(i)];
            CVector    n  = cp.m_vecNormal;
            const float nz = cp.m_vecNormal.z;
            if (((nz < -0.99f) && cp.m_nPieceTypeA != PED_COL_SPHERE_MID) || !IsPlayer()) {
                const float m = std::sqrt(n.x * n.x + n.y * n.y);
                if (m != 0.0f) {
                    const float inv = 1.0f / m;
                    n.x *= inv;
                    n.y *= inv;
                }
            } else {
                float m = std::sqrt(m_vecMoveSpeed.x * m_vecMoveSpeed.x + m_vecMoveSpeed.y * m_vecMoveSpeed.y);
                if (m < 0.001f) {
                    m = 0.001f;
                }
                n.x = (-1.0f / m) * m_vecMoveSpeed.x;
                n.y = (-1.0f / m) * m_vecMoveSpeed.y;
                if (m_matrix) {
                    m_matrix->GetPosition().z -= 0.05f;
                } else {
                    m_placement.m_vPosn.z -= 0.05f;
                }
                uint64 q0 = ReadU64(this, 0x470u);
                WriteU64(this, 0x470u, q0 | 0x200020ull);
            }
            cp.m_vecNormal = n;
            cp.m_vecNormal.Normalise();
            if (g_surfaceInfos.IsSteepSlope((SurfaceId)(uint32)cp.m_nSurfaceTypeB)) {
                uint64 q0 = ReadU64(this, 0x470u);
                WriteU64(this, 0x470u, q0 | (1ull << 37));
            }
        }
    }

    {
        float fExtraNormalPackW = 1.0f; // PC tail: extra col point when packed normal w < 1
        if (fExtraNormalPackW < 1.0f) {
            CColPoint& cp = colPts[size_t(numPts)];
            cp.m_vecNormal.x = maxTouchDist[1];
            cp.m_vecNormal.y = maxTouchDist[0];
            cp.m_vecNormal.z = 0.0f;
            cp.m_vecNormal.Normalise();
            const CVector pedPos = GetPosition();
            cp.m_vecPoint = pedPos - cp.m_vecNormal * 0.35f;
            ++numPts;
            uint64 q0 = ReadU64(this, 0x470u);
            WriteU64(this, 0x470u, q0 | (1ull << 37));
        }
    }

    if (numPts > 0 || maxTouchDist[0] < 1.0f) {
        AddCollisionRecord(entity);
        if (!entity->GetIsTypeBuilding()) {
            entity->AsPhysical()->AddCollisionRecord(this);
        }
        if (numPts > 0 && (entity->GetIsTypeBuilding() || entity->GetIsStatic() || (entity->m_nFlags & 0x40004u) != 0)) {
            SetHasHitWall(true);
        }
    }

    return numPts;
}

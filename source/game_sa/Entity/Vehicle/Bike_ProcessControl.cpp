// Restored CBike::ProcessControl (PC 0x6B9250, Android 0x782BC8)
// Mechanical port from Ghidra decompilation via make_bike_process_control_cpp.py
// NOLINTBEGIN(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//             cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)

#include "StdInc.h"

#pragma warning(push)
#pragma warning(disable: 4101 4244 4305 4554 4293 4700)

#include <bit>

#include "Bike.h"

#include "CarCtrl.h"
#include "Cheat.h"
#include "CullZones.h"
#include "General.h"
#include "Pad.h"
#include "Stats.h"
#include "SurfaceInfos_c.h"
#include "Timer.h"
#include "World.h"

#include "Animation/AnimManager.h"
#include "Entity/Ped/PlayerPed.h"
#include "Enums/eEntityStatus.h"
#include "Enums/eStatModAbilities.h"
#include "Plugins/RpAnimBlendPlugin/RpAnimBlend.h"

namespace notsa::bike_pc {

static inline auto& vecTestResistance = StaticRef<CVector>(0x8D3238);

static uint8 bikepc_GetEntityInfo(CEntity* e) {
    return (uint8)e->GetType() | ((uint8)e->GetStatus() << 3);
}

void Run(CBike* self) {
  float fThrustPc = 0.f;
  tWheelState wheelStatePc[2]{};

tWheelState tVar1;
  CSimpleTransform *pCVar2;
  uint32 CVar3;
  uint32 uVar4;
  uint32 UVar5;
  uint8 UVar6;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  float *pfVar7;
  CVehicle *pCVar8;
  bool bVar9;
  RwReal RVar10;
  tWheelState tVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  eSkidmarkType eVar17;
  int32 iVar18;
  CColModel *pCVar19;
  CPed *pCVar20;
  CAnimBlendAssociation *pCVar21;
  FxSystem_c *pFVar22;
  CEventGroup *this_00;
  CPad *this_01;
  CPlayerPed *pCVar23;
  uint8 CVar24;
  uint64 CVar25;
  RwObject *pRVar26;
  uint8 CVar27;
  uint32 uVar28;
  tHandlingData *ptVar29;
  int32 lVar30;
  CPhysical *pCVar31;
  uint32 uVar32;
  uint32 uVar33;
  CMatrix *pCVar34;
  tBikeHandlingData *ptVar35;
  CVector *pCVar36;
  CVector *pCVar37;
  CPlayerPed *pCVar38;
  float *pfVar39;
  uint8 bVar40;
  uint8 *puVar41;
  RwReal *pRVar42;
  CBaseModelInfo *pCVar43;
  float *pfVar44;
  int32 lVar45;
  CCollisionData *pCVar46;
  int32 lVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  uint32 uVar52;
  float fVar53;
  uint32 uVar54;
  uint32 uVar55;
  uint32 uVar56;
  float fVar57;
  uint32 uVar58;
  float fVar59;
  uint32 uVar60;
  float fVar61;
  uint32 uVar62;
  uint32 uVar63;
  float fVar64;
  uint32 uVar65;
  float fVar66;
  float fVar67;
  uint32 uVar68;
  float fVar69;
  uint32 uVar70;
  float fVar71;
  uint32 uVar72;
  RwReal RVar73;
  float fVar74;
  float fVar75;
  CVector vecForce;
  CVector vecForce_00;
  CVector CVar76;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecOffset_06;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecOffset_10;
  CVector vecOffset_11;
  CVector vecOffset_12;
  CVector vecOffset_13;
  CVector vecOffset_14;
  CVector vecOffset_15;
  RwV3d local_1b8;
  RwV3d local_1a8;
  CColPoint local_198;
  CVector local_168;
  CVector local_15c;
  float local_14c;
  CVector local_148;
  CVector local_13c;
  RwV3d local_130;
  CVector CStack_124;
  RwV3d local_118;
  CVector CStack_10c;
  CVector CStack_100;
  CVector CStack_f4;
  union { uint8 local_e8[12]; struct { float local_e8_x, local_e8_y, local_e8_z; }; };
  
  CVector local_dc;
  CVector local_d0;
  CVector local_c4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  uint32 local_a4;
  
                    
  pCVar46 = pCVar19->m_pColData;
  local_a4 = 0;
  pCVar43 = CModelInfo::GetModelInfo(self->m_nModelIndex);
  self->m_vehicleAudio.Service();
  CVar25 = self->m_nVehicleUpperFlags;
  self->m_bLeanMatrixCalculated = false;
  self->m_nBrakesOn = 0;
  self->nBikeFlags = (uint8)((uint8)self->nBikeFlags & 0xdf);
  self->m_nVehicleUpperFlags = (uint64)((uint32)CVar25 & 0xfffffffdffffdfff);
  self->ProcessCarAlarm();
  self->ActivateBombWhenEntered();
  self->UpdateClumpAlpha();
  pCVar20 = self->m_pDriver;
  if ((pCVar20 == nullptr) ||
     ((bVar15 = pCVar20->IsPlayer(), !bVar15 &&
      ((pCVar20 = self->m_apPassengers[0], pCVar20 == nullptr ||
       (bVar15 = pCVar20->IsPlayer(), !bVar15)))))) {
    self->m_nTestPedCollision = '\0';
  }
  else if (self->m_nTestPedCollision == '\0') {
    self->m_nTestPedCollision = '\x01';
  }
  else if (self->m_nTestPedCollision == '\x01') {
    self->m_nTestPedCollision = '\x02';
  }
  if (self->ProcessAI(local_a4)) return;
  CVar24 = bikepc_GetEntityInfo(self);
  if (((uint8)CVar24 & 0xf8) == 0x10) {
    return;
  }
  CVar27 = self->nBikeFlags;
                    
  if ((((uint8)CVar27 >> 4 & 1) != 0) &&
     ((pCVar34 = self->m_matrix,
      0.35 < std::fabs(pCVar34->GetRight().z) || (0.5 < std::fabs(pCVar34->GetForward().z))))) {
    CVar27 = (uint8)((uint8)CVar27 & 0xef);
    self->nBikeFlags = CVar27;
  }
  RVar10 = vecTestResistance.y;
  RVar73 = vecTestResistance.x;
  if (((local_a4 >> 1 & 1) == 0) && (((uint8)CVar27 & 0x18) == 0)) {
    ptVar29 = self->m_pHandlingData;
    self->m_vecCentreOfMass.x =
         (self->m_pHandlingData->m_vecCentreOfMass).x;
    ptVar35 = self->m_BikeHandling;
    self->m_vecCentreOfMass.y =
         (self->m_pHandlingData->m_vecCentreOfMass).y;
    self->m_vecCentreOfMass.z = self->m_BikeHandling->m_fNoPlayerCOMz;
  }
  else {
                    
    CVar76 = self->m_matrix->TransformVector(self->m_vecTurnSpeed);
    fVar57 = CVar76.y;
    fVar48 = CVar76.x;
    if (bikepc_GetEntityInfo(self) < 8) {
      if ((self->m_aWheelRatios[0] < 1.0) || (self->m_aWheelRatios[1] < 1.0)) {
        fVar61 = 1.0;
        if ((self->m_WheelCounts[2] <= 0.0) && (fVar61 = 1.0, self->m_WheelCounts[3] <= 0.0)) {
                    
          fVar64 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
          fVar74 = self->m_matrix->GetForward().z;
          fVar61 = 88.0;
          if (fVar74 < 0.0) {
            fVar64 = std::min(fVar64 * 0.075f, fVar71 * 0.25f *
                                        (float)std::fabs(self->m_BikeHandling->m_fStoppieAng - fVar74));
            RVar73 = RVar73 * (fVar64 + 0.9f);
          }
        }
      }
      else {
                    
        fVar64 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
        if ((self->m_aWheelRatios[2] < 1.0) || (self->m_aWheelRatios[3] < 1.0)) {
          fVar71 = self->m_matrix->GetForward().z;
          fVar61 = 88.0f;
          if (fVar71 <= 0.0f) {
            RVar73 = 0.88f;
          }
          else {
            fVar64 = std::min(fVar64 * 0.2f *
                                        (float)std::fabs(self->m_BikeHandling->m_fWheelieAng - fVar71), std::bit_cast<float>((uint32)0x3d4ccccd));
            RVar73 = RVar73 - fVar64;
          }
        }
        else {
          fVar61 = 88.0f;
          RVar73 = 0.88f;
        }
      }
    }
    else {
      fVar61 = 1.0f;
    }
                    
    fVar64 = CTimer::ms_fTimeStep;
                    
    fVar61 = powf(RVar73 * (1.0f / (fVar48 * fVar61 * fVar48 + 1.0f)),CTimer::ms_fTimeStep);
                    
    fVar64 = powf(RVar10 * (1.0f / (fVar57 * 1000.0f * fVar57 + 1.0f)),fVar64);
    pCVar34 = self->m_matrix;
    fVar75 = self->m_fTurnMass;
    fVar57 = fVar57 * fVar64 - fVar57;
    pCVar37 = &self->m_vecCentreOfMass;
                    
    fVar64 = pCVar34->GetUp().x;
    fVar71 = pCVar34->GetUp().y;
    fVar74 = pCVar34->GetUp().z;
                    
    fVar48 = fVar48 * fVar61 - fVar48;
                    
    CVar76 = pCVar34->TransformVector(*pCVar37);
                    
    vecOffset_06.x = pCVar34->GetRight().x + CVar76.x;
    vecOffset_06.y = pCVar34->GetRight().y + CVar76.y;
    vecOffset_06.z = CVar76.z + pCVar34->GetRight().z;
    CVar76.y = -(fVar57 * fVar71 * fVar75);
    CVar76.x = -(fVar64 * fVar57 * fVar75);
    CVar76.z = -(fVar57 * fVar74 * fVar75);
    self->ApplyTurnForce(CVar76,vecOffset_06);
    pCVar34 = self->m_matrix;
    fVar71 = self->m_fTurnMass;
                    
    fVar57 = pCVar34->GetUp().x;
    fVar61 = pCVar34->GetUp().y;
    fVar64 = pCVar34->GetUp().z;
                    
    CVar76 = pCVar34->TransformVector(*pCVar37);
                    
    vecOffset_07.x = pCVar34->GetForward().x + CVar76.x;
    vecOffset_07.y = pCVar34->GetForward().y + CVar76.y;
    vecOffset_07.z = CVar76.z + pCVar34->GetForward().z;
    vecForce.y = fVar48 * fVar61 * fVar71;
    vecForce.x = fVar48 * fVar57 * fVar71;
    vecForce.z = fVar48 * fVar64 * fVar71;
    self->ApplyTurnForce(vecForce,vecOffset_07);
    CVar24 = bikepc_GetEntityInfo(self);
    if (7 < (uint8)CVar24) {
      ptVar29 = self->m_pHandlingData;
      self->m_vecCentreOfMass.z =
           (self->m_pHandlingData->m_vecCentreOfMass).z;
      RVar73 = (self->m_pHandlingData->m_vecCentreOfMass).y;
      pCVar37->x = (self->m_pHandlingData->m_vecCentreOfMass).x;
      pCVar37->y = RVar73;
    }
  }
                    
  bVar15 = false;
  if ((((uint32)(self->m_nFlags) >> 4 & 1) == 0) &&
     (((uint8)CVar24 & 0xf0) == 0x20)) {
    bool bikePcSkipPostStuckBlockClear = false;
    if (((uint8)self->nBikeFlags >> 3 & 1) == 0) {
                    
      if ((self->m_nVehicleUpperFlags & 1) == 0) {
        fVar48 = self->m_vecMoveSpeed.x;
        if ((((fVar48 == 0.0) &&
             (self->m_vecMoveSpeed.y == 0.0)) &&
            (self->m_vecMoveSpeed.z == 0.0)) &&
           (self->m_aRatioHistory[3] != 1.0)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
      }
      else {
        fVar48 = self->m_vecMoveSpeed.x;
        bVar15 = false;
      }
                    
      pCVar8 = (CVehicle*)self;
                    
                    
                    
      uVar65 = std::bit_cast<uint32>(self->m_vecTorque.y);
      uVar68 = std::bit_cast<uint32>(self->m_vecTorque.z);
      uVar70 = std::bit_cast<uint32>(self->m_vecTurnSpeed.y);
      uVar72 = std::bit_cast<uint32>(self->m_vecTurnSpeed.z);
      lVar30 = (uint32)(((uint8)CVar24 & 0xf8) == 0x28) * 4;
      fVar74 = (self->m_vecForce.x + fVar48)
               * 0.5f;
      fVar75 = (self->m_vecForce.y +
               pCVar8->m_vecMoveSpeed.y) * 0.5f;
      fVar64 = (self->m_vecForce.z +
               self->m_vecMoveSpeed.z) * 0.5f;
      fVar48 = (self->m_vecTorque.x +
               self->m_vecTurnSpeed.x) * 0.5f;
      fVar57 = (std::bit_cast<float>(uVar65) + std::bit_cast<float>(uVar70)) * 0.5f;
      fVar61 = (std::bit_cast<float>(uVar68) + std::bit_cast<float>(uVar72)) * 0.5f;
      fVar71 = StaticRef<float>(0x840e2c + lVar30);
      self->m_vecForce.x = fVar74;
      self->m_vecForce.y = fVar75;
      self->m_vecForce.z = fVar64;
      self->m_vecTorque.x = fVar48;
      self->m_vecTorque.y = fVar57;
      self->m_vecTorque.z = fVar61;
                    
                    
                    
      {
        if ((fVar71 * CTimer::ms_fTimeStep * fVar71 * CTimer::ms_fTimeStep <
             fVar75 * fVar75 + fVar74 * fVar74 + fVar64 * fVar64) ||
           (StaticRef<float>(0x8618a0 + (uint32)(((uint8)CVar24 & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep *
            StaticRef<float>(0x8618a0 + (uint32)(((uint8)CVar24 & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep < fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
          if (!bVar15) {
            bVar15 = false;
            self->m_nFakePhysics = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &self->m_nFakePhysics;
            *puVar41 = *puVar41 + '\x01';
            puVar41 = &self->m_nFakePhysics;
                        
            pCVar34 = self->m_matrix;
            pCVar2 = &self->m_placement;
            if (pCVar34 != nullptr) {
              pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&pCVar34->GetPosition();
            }
            bVar16 = CCarCtrl::MapCouldMoveInThisArea
                               ((pCVar2->m_vPosn.x),
                                (pCVar2->m_vPosn.y));
            if (!bVar16) {
              if ((!bVar15) || (10 < *puVar41)) {
                *puVar41 = '\n';
              }
              self->m_vecMoveSpeed.x = 0.0;
              self->m_vecTurnSpeed.z = 0.0;
              pCVar8->m_vecMoveSpeed.y = 0.0;
              pCVar8->m_vecMoveSpeed.z = 0.0;
              self->m_vecTurnSpeed.x = 0.0;
              self->m_vecTurnSpeed.y = 0.0;
              bVar15 = true;
              bikePcSkipPostStuckBlockClear = true;
            }
          }
        }
        else {
          if (!bVar15 &&
              StaticRef<float>(0x861898 + lVar30) <=
              self->m_fMovingSpeed) {
            bVar15 = false;
            self->m_nFakePhysics = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &self->m_nFakePhysics;
            bVar40 = *puVar41 + 1;
            *puVar41 = bVar40;
            if ((bool)(bVar15 | (10 < bVar40))) {
              puVar41 = &self->m_nFakePhysics;
                          
              pCVar34 = self->m_matrix;
              pCVar2 = &self->m_placement;
              if (pCVar34 != nullptr) {
                pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&pCVar34->GetPosition();
              }
              bVar16 = CCarCtrl::MapCouldMoveInThisArea
                                 ((pCVar2->m_vPosn.x),
                                  (pCVar2->m_vPosn.y));
              if (!bVar16) {
                if ((!bVar15) || (10 < *puVar41)) {
                  *puVar41 = '\n';
                }
                self->m_vecMoveSpeed.x = 0.0;
                self->m_vecTurnSpeed.z = 0.0;
                pCVar8->m_vecMoveSpeed.y = 0.0;
                pCVar8->m_vecMoveSpeed.z = 0.0;
                self->m_vecTurnSpeed.x = 0.0;
                self->m_vecTurnSpeed.y = 0.0;
                bVar15 = true;
                bikePcSkipPostStuckBlockClear = true;
              }
            }
          }
        }
      }
    }
    if (!bikePcSkipPostStuckBlockClear) {
      bVar15 = false;
    }
  }
  bVar9 = CWorld::bForceProcessControl;
  pCVar31 = self->m_aGroundPhysicalPtrs[0];
  if (((((pCVar31 == nullptr) ||
        (self->m_nVehicleUpperFlags =
              (uint64)((uint32)self->m_nVehicleUpperFlags | 0x200000000),
        bVar9 == '\0')) || ((*(uint8 *)&pCVar31->m_nFlags >> 5 & 1) == 0)) &&
      (((pCVar31 = self->m_aGroundPhysicalPtrs[1], pCVar31 == nullptr ||
        (self->m_nVehicleUpperFlags =
              (uint64)((uint32)self->m_nVehicleUpperFlags | 0x200000000),
        bVar9 == '\0')) || ((*(uint8 *)&pCVar31->m_nFlags >> 5 & 1) == 0)))) &&
     (((pCVar31 = self->m_aGroundPhysicalPtrs[2], pCVar31 == nullptr ||
       (self->m_nVehicleUpperFlags =
             (uint64)((uint32)self->m_nVehicleUpperFlags | 0x200000000),
       bVar9 == '\0')) || ((*(uint8 *)&pCVar31->m_nFlags >> 5 & 1) == 0)))) {
    pCVar31 = self->m_aGroundPhysicalPtrs[3];
    CVar25 = self->m_nVehicleUpperFlags;
    if (pCVar31 != nullptr) {
      CVar25 = (uint64)((uint32)CVar25 | 0x200000000);
      self->m_nVehicleUpperFlags = CVar25;
      if ((bVar9 != '\0') && ((*(uint8 *)&pCVar31->m_nFlags >> 5 & 1) != 0)) {
        self->m_nFlags =
             (uint32)((uint32)self->m_nFlags | 0x40);
        return;
      }
    }
    if (((uint32)CVar25 >> 0x21 & 1) != 0) {
      bVar15 = false;
      self->m_nFakePhysics = '\0';
    }
    self->SkipPhysics();
                    
                    
    if (((self->m_fDamageIntensity <= 0.0) ||
        (pCVar34 = self->m_matrix,
        uVar52 = self->m_vecLastCollisionImpactVelocity.y,
        uVar55 = self->m_vecLastCollisionImpactVelocity.z,
        uVar58 = pCVar34->GetRight().y, uVar62 = pCVar34->GetRight().z,
        std::fabs((float)uVar52 * (float)uVar58 +
            pCVar34->GetRight().x * self->m_vecLastCollisionImpactVelocity.x +
            (float)uVar55 * (float)uVar62) <= 0.5)) ||
       (fVar48 = self->m_vecMoveSpeed.x,
       fVar57 = self->m_vecMoveSpeed.y,
       fVar61 = self->m_vecMoveSpeed.z,
       0.1 <= fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
      bVar40 = (uint8)self->nBikeFlags >> 3 & 1;
    }
    else {
      bVar40 = 1;
    }
    if (!bVar15) {
                    
      if ((self->m_nVehicleUpperFlags & 1) == 0) {
        self->ProcessControlInputs(1u);
      }
      if ((((uint8)local_a4 >> 1 & 1) == 0) && (((uint8)self->nBikeFlags & 0x18) == 0)) {
                    
        fVar48 = self->m_fSteerAngle;
        {
          bool bikePcSkipSteerDelta = false;
          if (0.0 <= self->m_matrix->GetRight().z) {
            if (0.43633232 <= fVar48) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = 0.008726646f;
            }
          } else {
            if (fVar48 <= -0.43633232f) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = -0.008726646f;
            }
          }
          if (!bikePcSkipSteerDelta) {
            self->m_fSteerAngle = fVar48 + fVar57 * CTimer::ms_fTimeStep;
          }
        }
      }
      fVar48 = self->m_fAirResistance;
                    
      if (((bikepc_GetEntityInfo(self) < 8) &&
          (pCVar20 = self->m_pDriver, pCVar20 != nullptr)) &&
         ((pCVar21 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)pCVar20->m_pRwObject,199)
          , pCVar21 != nullptr &&
          (((0.5 < pCVar21->m_BlendAmount && (0.06 < pCVar21->m_CurrentTime)) &&
           (pCVar21->m_CurrentTime < 0.14)))))) {
        bVar16 = CCullZones::DoExtraAirResistanceForPlayer();
        fVar61 = self->m_GasPedal;
        fVar57 = 0.85;
        if (!bVar16) {
          fVar57 = 0.6;
        }
        self->m_fAirResistance =
             self->m_fAirResistance * fVar57;
        if (0.5 < fVar61) {
          pCVar34 = self->m_matrix;
                    
          if (0.25 < self->m_vecMoveSpeed.y *
                     pCVar34->GetForward().y +
                     pCVar34->GetForward().x *
                     self->m_vecMoveSpeed.x +
                     pCVar34->GetForward().z *
                     self->m_vecMoveSpeed.z) {
                    
            fVar57 = CTimer::ms_fTimeStep *
                     self->m_fMass * 0.2 * 0.008;
                    
            vecForce_00.x = pCVar34->GetForward().x * fVar57;
            vecForce_00.y = pCVar34->GetForward().y * fVar57;
            vecForce_00.z = pCVar34->GetForward().z * fVar57;
            self->ApplyMoveForce(vecForce_00);
            self->nBikeFlags = (uint8)((uint8)self->nBikeFlags | 0x20);
          }
        }
      }
      CVar3 = self->m_nPhysicalFlags;
      self->CPhysical::ProcessControl();
      self->m_fAirResistance = fVar48;
      self->ProcessBuoyancy();
      if (((CVar3 >> 8 & 1) == 0) &&
         (((self->m_nPhysicalFlags >> 8) & 1) != 0)) {
        pCVar20 = self->m_pDriver;
        if ((pCVar20 == nullptr) || (bVar16 = pCVar20->IsPlayer(), !bVar16)) {
                    
          if (self->m_nMaxPassengers != '\0') {
            lVar30 = 0;
            do {
              pCVar20 = self->m_apPassengers[lVar30];
              if ((pCVar20 != nullptr) && (bVar16 = pCVar20->IsPlayer(), bVar16)) {
                static_cast<CPlayerPed*>(self->m_apPassengers[lVar30])->ResetPlayerBreath();
              }
              lVar30 = lVar30 + 1;
            } while (lVar30 < (long)(uint32)self->m_nMaxPassengers);
          }
        }
        else {
          static_cast<CPlayerPed*>(self->m_pDriver)->ResetPlayerBreath();
        }
      }
      fVar75 = 1.0;
      fVar48 = 1.0 - self->m_fSuspensionLength[0] / self->m_fLineLength[0];
      fVar61 = 1.0 - self->m_fSuspensionLength[1] / self->m_fLineLength[1];
      fVar48 = (self->m_aWheelRatios[0] - fVar48) / (1.0 - fVar48);
      fVar71 = self->m_aWheelRatios[2];
      fVar74 = self->m_aWheelRatios[3];
      fVar64 = 1.0 - self->m_fSuspensionLength[2] / self->m_fLineLength[2];
      fVar57 = 1.0 - self->m_fSuspensionLength[3] / self->m_fLineLength[3];
      self->m_aWheelRatios[1] = (self->m_aWheelRatios[1] - fVar61) / (1.0 - fVar61);
      pfVar39 = self->m_aWheelRatios.data() + 1;
      pRVar42 = &self->m_aWheelColPoints[0].m_vecPoint.z;
      pCVar37 = (CVector *)local_e8;
      pfVar44 = (float *)((uint32)&local_148 | 4);
      lVar30 = 0x18;
      self->m_aWheelRatios[0] = fVar48;
      self->m_aWheelRatios[2] = (fVar71 - fVar64) / (1.0 - fVar64);
      self->m_aWheelRatios[3] = (fVar74 - fVar57) / (1.0 - fVar57);
      pfVar7 = pfVar39;
      {
        bool bikePcNeedSuspLine = (fVar48 < 1.0f);
        for (;;) {
          if (bikePcNeedSuspLine) {
            bikePcNeedSuspLine = false;
                    
            pCVar34 = self->m_matrix;
                    
            fVar48 = pRVar42[-1];
            fVar57 = *pRVar42;
            pCVar2 = &self->m_placement;
            if (pCVar34 != nullptr) {
              pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&pCVar34->GetPosition();
            }
            fVar61 = (pCVar2->m_vPosn).y;
            fVar64 = (pCVar2->m_vPosn).z;
            pfVar44[-1] = ((RwV3d *)(pRVar42 + -2))->x - (pCVar2->m_vPosn).x;
            *pfVar44 = fVar48 - fVar61;
            pfVar44[1] = fVar57 - fVar64;
                    
            pfVar7 = (float *)((long)&((pCVar46->m_pLines)->m_vecStart).x +
                              lVar30);
            local_118.z = *pfVar7 - pfVar7[-4];
            local_118.y = pfVar7[-1] - pfVar7[-5];
            local_118.x = pfVar7[-2] - pfVar7[-6];
            CVar76 = pCVar34->TransformVector(*reinterpret_cast<CVector*>(&local_118));
            pCVar37->x = CVar76.x;
            pCVar37->y = CVar76.y;
            pCVar37->z = CVar76.z;
            pCVar37->Normalise();
            pfVar7 = pfVar39;
          }
          if (lVar30 == 0x78) {
            break;
          }
          pfVar39 = pfVar7 + 1;
          fVar48 = *pfVar7;
          pCVar37 = pCVar37 + 1;
          lVar30 = lVar30 + 0x20;
          pfVar44 = pfVar44 + 3;
          pRVar42 = pRVar42 + 0xb;
          pfVar7 = pfVar39;
          if (fVar48 < 1.0f) {
            bikePcNeedSuspLine = true;
            continue;
          }
        }
      }
      self->m_aWheelSkidmarkType[1] = eSkidmarkType::DEFAULT;
      self->m_aWheelSkidmarkType[0] = eSkidmarkType::DEFAULT;
      self->m_bMoreSkidMarks[0] = false;
      self->m_bMoreSkidMarks[1] = false;
      lVar47 = 0;
      lVar30 = 0;
      pCVar36 = (CVector *)local_e8;
      pCVar37 = &local_148;
      pfVar39 = &local_b4;
      lVar45 = 0x10;
      do {
        fVar48 = self->m_aWheelRatios[lVar30];
        if (1.0 <= fVar48) {
                    
          CVar76 = self->m_matrix->TransformVector(*(CVector *)
                                       ((long)&((pCVar46->m_pLines)->m_vecStart).x + lVar45));
          pCVar37->x = CVar76.x;
          pCVar37->y = CVar76.y;
          pCVar37->z = CVar76.z;
        }
        else {
                    
          ptVar29 = self->m_pHandlingData;
          fVar64 = ptVar29->m_fSuspensionBiasBetweenFrontAndRear;
          fVar61 = ptVar29->m_fSuspensionForceLevel;
          fVar57 = 1.0 - fVar64;
          if ((lVar30 | 1) != 3) {
            fVar57 = fVar64;
          }
          if (*(float *)((long)&self->m_aWheelColPoints[0].m_vecNormal.z + lVar47) <=
              0.35) {
            self->ApplySpringCollision(fVar61,*pCVar36,*pCVar37,fVar48,fVar57,*pfVar39);
          }
          else {
            self->ApplySpringCollisionAlt(fVar61,*pCVar36,*pCVar37,fVar48,fVar57,
                       *(CVector *)
                       ((long)&self->m_aWheelColPoints[0].m_vecNormal.x + lVar47),
                       *pfVar39);
          }
          eVar17 = (eSkidmarkType)g_surfaceInfos.GetSkidmarkType(
                              (SurfaceId)(*(&self->m_aWheelColPoints[0].m_nSurfaceTypeB + lVar47)));
          self->m_aWheelSkidmarkType[1 < lVar30] = eVar17;
          if (eVar17 == eSkidmarkType::SANDY) {
            self->m_bMoreSkidMarks[1 < lVar30] = true;
          }
        }
        lVar30 = lVar30 + 1;
        pCVar36 = pCVar36 + 1;
        pCVar37 = pCVar37 + 1;
        pfVar39 = pfVar39 + 1;
        lVar45 = lVar45 + 0x20;
        lVar47 = lVar47 + 0x2c;
      } while (lVar30 != 4);
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_02.x = *(uint32 *)((long)&local_148.x + lVar45);
        vecOffset_02.y = *(uint32 *)((long)&local_148.y + lVar45);
        vecOffset_02.z = *(RwReal *)((long)&local_148.z + lVar45);
        CVar76 = self->GetSpeed(vecOffset_02);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.z;
        pCVar31 = *(CPhysical **)((char*)self->m_aGroundPhysicalPtrs.data() + lVar30);
        if (pCVar31 != nullptr) {
          pRVar42 = (RwReal *)((long)&self->m_aGroundOffsets[0].z + lVar45);
          vecOffset_03.z = *pRVar42;
          vecOffset_03.x = pRVar42[-2];
          vecOffset_03.y = pRVar42[-1];
          CVar76 = pCVar31->GetSpeed(vecOffset_03);
                    
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      fVar48 = self->m_aWheelRatios[0];
      if ((fVar48 < 1.0) || (fVar57 = self->m_aWheelRatios[1], fVar57 < 1.0)) {
        bVar16 = 1.0 <= fVar48;
        fVar57 = self->m_aWheelColPoints[bVar16].m_vecNormal.z;
        if (0.35 < fVar57) {
                    
          local_e8_z = -fVar57;
          local_e8_x = -self->m_aWheelColPoints[bVar16].m_vecNormal.x;
          local_e8_y = -self->m_aWheelColPoints[bVar16].m_vecNormal.y;
        }
        fVar57 = self->m_aWheelRatios[1];
        bVar16 = fVar57 < 1.0;
        fVar61 = self->m_aWheelColPoints[bVar16].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_dc.z = -fVar61;
          local_dc.x = -self->m_aWheelColPoints[bVar16].m_vecNormal.x;
          local_dc.y = -self->m_aWheelColPoints[bVar16].m_vecNormal.y;
        }
      }
      if ((self->m_aWheelRatios[2] < 1.0) || (self->m_aWheelRatios[3] < 1.0)) {
        lVar30 = 2;
        if (1.0 <= self->m_aWheelRatios[2]) {
          lVar30 = 3;
        }
        fVar61 = self->m_aWheelColPoints[lVar30].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_d0.z = -fVar61;
          local_d0.x = -self->m_aWheelColPoints[lVar30].m_vecNormal.x;
          local_d0.y = -self->m_aWheelColPoints[lVar30].m_vecNormal.y;
        }
        lVar30 = 3;
        if (1.0 <= self->m_aWheelRatios[3]) {
          lVar30 = 2;
        }
        fVar61 = self->m_aWheelColPoints[lVar30].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_c4.z = -fVar61;
          local_c4.x = -self->m_aWheelColPoints[lVar30].m_vecNormal.x;
          local_c4.y = -self->m_aWheelColPoints[lVar30].m_vecNormal.y;
        }
      }
      if (fVar48 < 1.0) {
        self->ApplySpringDampening((self->m_pHandlingData)->m_fSuspensionDampingLevel,local_b4
                   ,*(CVector *)local_e8,local_148,*(CVector *)&local_118);
        fVar57 = self->m_aWheelRatios[1];
      }
      if (fVar57 < 1.0) {
        self->ApplySpringDampening((self->m_pHandlingData)->m_fSuspensionDampingLevel,local_b0
                   ,local_dc,local_13c,CStack_10c);
      }
      if (self->m_aWheelRatios[2] < 1.0) {
        self->ApplySpringDampening((self->m_pHandlingData)->m_fSuspensionDampingLevel,local_ac
                   ,local_d0,*(CVector *)&local_130,CStack_100);
      }
      if (self->m_aWheelRatios[3] < 1.0) {
        self->ApplySpringDampening((self->m_pHandlingData)->m_fSuspensionDampingLevel,local_a8
                   ,local_c4,CStack_124,CStack_f4);
      }
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_04.x = *(uint32 *)((long)&local_148.x + lVar45);
        vecOffset_04.y = *(uint32 *)((long)&local_148.y + lVar45);
        vecOffset_04.z = *(RwReal *)((long)&local_148.z + lVar45);
        CVar76 = self->GetSpeed(vecOffset_04);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.z;
        pCVar31 = *(CPhysical **)((char*)self->m_aGroundPhysicalPtrs.data() + lVar30);
        if (pCVar31 != nullptr) {
          pRVar42 = (RwReal *)((long)&self->m_aGroundOffsets[0].z + lVar45);
          vecOffset_05.z = *pRVar42;
          vecOffset_05.x = pRVar42[-2];
          vecOffset_05.y = pRVar42[-1];
          CVar76 = pCVar31->GetSpeed(vecOffset_05);
                    
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      pCVar34 = self->m_matrix;
                    
      pfVar39 = &self->m_GasPedal;
                    
      local_14c = self->m_vecMoveSpeed.y * pCVar34->GetForward().y
                  + pCVar34->GetForward().x *
                    self->m_vecMoveSpeed.x +
                  pCVar34->GetForward().z * self->m_vecMoveSpeed.z;
      fVar57 = (self->m_pHandlingData)->m_transmissionData.CalculateDriveAcceleration(
                          *pfVar39, self->m_nCurrentGear,
                          self->m_fGearChangeCount, local_14c, (float *)0x0,
                          (float *)0x0, self->m_NumDriveWheelsOnGround, CCheat::IsActive(CHEAT_PERFECT_HANDLING));
      fVar48 = CTimer::ms_fTimeStep;
      ptVar29 = self->m_pHandlingData;
                    
                    
      if (((uint8)(bikepc_GetEntityInfo(self) >> 3 | 8) == 8)
         || (((uint8)ptVar29->m_nHandlingFlags >> 3 & 1) == 0)) {
        fVar64 = ptVar29->m_fBrakeBias;
        bVar16 = false;
        fVar75 = ptVar29->m_fTractionBias + ptVar29->m_fTractionBias;
        fVar61 = fVar64 + fVar64;
        fVar64 = (1.0 - fVar64) + (1.0 - fVar64);
      }
      else {
        bVar16 = true;
        fVar61 = fVar75;
        fVar64 = fVar75;
      }
      fVar57 = fVar57 / self->m_fVelocityFrequency;
      uVar32 = 0;
      fVar71 = self->m_BrakePedal * ptVar29->m_fBrakeDeceleration *
               CTimer::ms_fTimeStep;
      pCVar37 = &self->m_vecAveGroundNormal;
      pfVar44 = self->m_WheelCounts.data();
      pCVar36 = &self->m_aWheelColPoints[0].m_vecNormal;
      self->m_NumDriveWheelsOnGroundLastFrame = self->m_NumDriveWheelsOnGround;
      self->m_nNoOfContactWheels = '\0';
      self->m_NumDriveWheelsOnGround = '\0';
      do {
        fVar74 = 4.0;
        if ((pfVar44[-8] < 1.0) || (fVar74 = *pfVar44 - fVar48, 0.0 < fVar74)) {
          *pfVar44 = fVar74;
          UVar6 = self->m_nNoOfContactWheels;
          self->m_nNoOfContactWheels = UVar6 + '\x01';
          if ((uVar32 & 0xfffe) == 2) {
            self->m_NumDriveWheelsOnGround = '\x01';
          }
          if (UVar6 == '\0') {
            (self->m_vecAveGroundNormal).z = pCVar36->z;
            RVar73 = pCVar36->y;
            pCVar37->x = pCVar36->x;
            pCVar37->y = RVar73;
          }
          else {
                    
            fVar66 = (self->m_vecAveGroundNormal).y;
            (self->m_vecAveGroundNormal).x =
                 pCVar36->x + (self->m_vecAveGroundNormal).x;
            fVar74 = (self->m_vecAveGroundNormal).z;
            (self->m_vecAveGroundNormal).y = pCVar36->y + fVar66;
            (self->m_vecAveGroundNormal).z = pCVar36->z + fVar74;
          }
        }
        else {
          *pfVar44 = 0.0;
        }
        uVar32 = uVar32 + 1;
        pfVar44 = pfVar44 + 1;
        pCVar36 = (CVector *)((long)(pCVar36 + 3) + 8);
      } while (uVar32 != 4);
      fVar74 = 1.0;
      fVar48 = fVar74;
      if (!bVar16) {
        fVar48 = 2.0 - fVar75;
      }
      if (self->m_nNoOfContactWheels == 0) {
        (self->m_vecAveGroundNormal).x = 0.0;
        (self->m_vecAveGroundNormal).y = 0.0;
        pCVar34 = self->m_matrix;
        (self->m_vecAveGroundNormal).z = 1.0;
      }
      else {
                    
        pCVar34 = self->m_matrix;
        fVar66 = 1.0 / (float)self->m_nNoOfContactWheels;
        fVar59 = fVar66 * (self->m_vecAveGroundNormal).x;
        fVar53 = fVar66 * (self->m_vecAveGroundNormal).y;
        fVar66 = fVar66 * (self->m_vecAveGroundNormal).z;
        (self->m_vecAveGroundNormal).x = fVar59;
        (self->m_vecAveGroundNormal).y = fVar53;
        (self->m_vecAveGroundNormal).z = fVar66;
                    
        if (fVar53 * pCVar34->GetUp().y + pCVar34->GetUp().x * fVar59 + pCVar34->GetUp().z * fVar66 < -0.5) {
                    
          (self->m_vecAveGroundNormal).x = -fVar59;
          (self->m_vecAveGroundNormal).y = -fVar53;
          (self->m_vecAveGroundNormal).z = -fVar66;
        }
      }
      local_168.x = 0.0;
      bVar16 = self->m_aWheelRatios[1] <= self->m_aWheelRatios[0];
      local_168.y = ((pCVar46->m_pLines)->m_vecStart).y;
      local_168.z =
           (((pCVar46->m_pLines)->m_vecStart).z -
           self->m_fSuspensionLength[0] * self->m_aWheelRatios[bVar16]) -
           static_cast<CVehicleModelInfo*>(pCVar43)->m_fWheelSizeFront * 0.5f;
      CVar76 = pCVar34->TransformVector(local_168);
      local_168.z = CVar76.z;
      local_168.y = CVar76.y;
      local_168.x = CVar76.x;
      local_15c.x = 0.0;
      local_15c.y = pCVar46->m_pLines[3].m_vecStart.y;
      lVar30 = 2;
      if (self->m_aWheelRatios[3] <= self->m_aWheelRatios[2]) {
        lVar30 = 3;
      }
      local_15c.z =
           (pCVar46->m_pLines[2].m_vecStart.z -
           self->m_fSuspensionLength[2] * self->m_aWheelRatios[lVar30]) -
           static_cast<CVehicleModelInfo*>(pCVar43)->m_fWheelSizeRear * 0.5f;
      CVar76 = self->m_matrix->TransformVector(local_15c);
      local_15c.z = CVar76.z;
      local_15c.y = CVar76.y;
      local_15c.x = CVar76.x;
      ptVar29 = self->m_pHandlingData;
      CVar24 = bikepc_GetEntityInfo(self);
      fVar66 = self->m_fExtraTractionMult * 0.0039999997 * ptVar29->m_fTractionMultiplier * 0.25;
      if (((uint8)CVar24 < 8) || (((uint8)self->nBikeFlags & 0x18) != 0x10)) {
        if ((0.01 <= std::fabs(self->m_vecMoveSpeed.x)) ||
           ((0.01 <= std::fabs(self->m_vecMoveSpeed.y) ||
            (self->m_fSteerAngle != 0.0)))) {
                    
          if ((local_14c <= 0.01) ||
             ((self->m_WheelCounts[0] <= 0.0 && (self->m_WheelCounts[1] <= 0.0)))) {
            fVar53 = 1.0;
          }
          else {
            fVar53 = 1.0;
            if ((uint8)CVar24 < 8) {
                    
                    
              local_198.m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
              local_198.m_nSurfaceTypeB = static_cast<eSurfaceType>(1);
              fVar53 = self->m_BikeHandling->m_fSpeedSteer;
              fVar59 = g_surfaceInfos.GetAdhesiveLimit(&local_198);
                    
              fVar59 = fVar59 * fVar66 * fVar53 * 4.0;
              iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                  (SurfaceId)self->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
              if ((iVar18 == 3) ||
                 (iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                      (SurfaceId)self->m_aWheelColPoints[lVar30].m_nSurfaceTypeB),
                 iVar18 == 4)) {
                fVar59 = fVar59 * self->m_BikeHandling->m_fSlipSteer;
              }
              fVar53 = std::min(fVar59 / (local_14c * local_14c), std::bit_cast<float>((uint32)0x3f800000));
              fVar53 = asinf(fVar53);
              ptVar29 = self->m_pHandlingData;
              fVar59 = self->m_fSteerAngle;
              fVar53 = fVar53 / ((ptVar29->m_fSteeringLock * 3.1415927) / 180.0);
              if (((fVar59 < 0.0) && (self->m_RideAnimData.LeanAngle < 0.0)) ||
                 ((0.0 < fVar59 && (0.0 < self->m_RideAnimData.LeanAngle)))) {
                fVar53 = fVar53 + fVar53;
              }
              CVar24 = bikepc_GetEntityInfo(self);
              fVar53 = std::min(fVar53, std::bit_cast<float>((uint32)0x3f800000));
            }
          }
          if (7 < (uint8)CVar24) {
            fVar53 = 1.0;
          }
          fVar53 = self->m_fSteerAngle * fVar53;
        }
        else {
                    
          fVar53 = powf(0.96,CTimer::ms_fTimeStep);
          fVar53 = fVar53 * self->m_RideAnimData.BarSteerAngle;
        }
        self->m_RideAnimData.BarSteerAngle = fVar53;
      }
      else {
        fVar53 = self->m_RideAnimData.BarSteerAngle;
        if (fVar53 < 0.34906587) {
          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;
        }
        self->m_RideAnimData.BarSteerAngle = fVar53;
      }
      fVar49 = self->m_vecMoveSpeed.x;
      fVar59 = self->m_vecMoveSpeed.y;
      uVar4 = ptVar29->m_nHandlingFlags;
      fVar50 = self->m_vecMoveSpeed.z;
      if ((uVar4 >> 0x17 & 1) == 0) {
        if ((0.0 < self->m_WheelCounts[0]) || (0.0 < self->m_WheelCounts[1])) {
                    
          fVar51 = sinf(fVar53);
                    
          local_198.m_vecPoint.y = cosf(fVar53);
          local_198.m_vecPoint.x = -fVar51;
                    
          local_198.m_vecPoint.z = 0.0;
          CVar76 = self->m_matrix->TransformVector(local_198.m_vecPoint);
                    
          fVar53 = self->m_aWheelColPoints[bVar16].m_vecNormal.y;
          fVar51 = self->m_aWheelColPoints[bVar16].m_vecNormal.x;
          fVar67 = self->m_aWheelColPoints[bVar16].m_vecNormal.z;
          fVar69 = CVar76.y * fVar53 + fVar51 * CVar76.x +
                   fVar67 * CVar76.z;
                    
          local_1a8.z = CVar76.z - fVar69 * fVar67;
          local_1a8.y = CVar76.y - fVar69 * fVar53;
          local_1a8.x = CVar76.x - fVar69 * fVar51;
          reinterpret_cast<CVector*>(&local_1a8)->Normalise();
          CVar76 = CrossProduct(*reinterpret_cast<CVector*>(&local_1a8), self->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.x = CVar76.x;
          local_1b8.y = CVar76.y;
          local_1b8.z = CVar76.z;
          reinterpret_cast<CVector*>(&local_1b8)->Normalise();
          if (bVar40 != 0) {
            local_1b8.z = 0.0;
          }
                    
          fThrustPc = 0.0;
          self->m_aWheelColPoints[bVar16].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
          fVar53 = g_surfaceInfos.GetAdhesiveLimit(
                              &self->m_aWheelColPoints[bVar16]);
          if (0.0 < self->m_fBrakingSlide) {
                    
            iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                (SurfaceId)self->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar74 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar74 = 1.0;
            }
          }
          fVar53 = fVar66 * fVar53;
          if (bikepc_GetEntityInfo(self) < 8) {
                    
            fVar51 = g_surfaceInfos.GetWetMultiplier(
                                (SurfaceId)self->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar53 = fVar53 * fVar51;
          }
          wheelStatePc[0] = self->m_WheelStates[0];
          vecOffset.y = local_168.y;
          vecOffset.x = local_168.x;
          vecOffset.z = local_168.z;
          fVar51 = fVar53 * 0.4;
          if (self->m_nWheelStatus[0] != '\x01') {
            fVar51 = fVar53;
          }
          CVar76 = self->GetSpeed(vecOffset);
          local_198.m_vecPoint.z = CVar76.z;
          local_198.m_vecPoint.y = CVar76.y;
          local_198.m_vecPoint.x = CVar76.x;
          if (self->m_aGroundPhysicalPtrs[bVar16] != nullptr) {
            CVar76 = self->m_aGroundPhysicalPtrs[bVar16]->GetSpeed(self->m_aGroundOffsets[bVar16]);
                    
            local_198.m_vecPoint.x =
                 local_198.m_vecPoint.x - CVar76.x;
            local_198.m_vecPoint.y =
                 local_198.m_vecPoint.y - CVar76.y;
            local_198.m_vecPoint.z =
                 local_198.m_vecPoint.z - CVar76.z;
          }
          self->ProcessBikeWheel(*(CVector *)&local_1a8,*(CVector *)&local_1b8,
                     local_198.m_vecPoint,local_168,2,fThrustPc,fVar71 * fVar61,
                     fVar75 * fVar51,fVar74,'\0',self->m_aWheelAngularVelocity.data(),
                     wheelStatePc,(eBikeWheelSpecial)0,(uint16)self->m_nWheelStatus[0]);
          if ((((uint8)local_a4 >> 2 & 1) != 0) && (wheelStatePc[0] - WHEEL_STATE_SPINNING < 2))
          {
            wheelStatePc[0] = WHEEL_STATE_NORMAL;
          }
        }
        else {
          fVar74 = self->m_aWheelAngularVelocity[0] * 0.95;
          self->m_aWheelAngularVelocity[0] = fVar74;
          self->m_aWheelPitchAngles[0] = fVar74 + self->m_aWheelPitchAngles[0];
        }
      }
      if ((0.0 < self->m_WheelCounts[2]) || (0.0 < self->m_WheelCounts[3])) {
                    
        pCVar34 = self->m_matrix;
        uVar28 = pCVar34->GetForward().x;
        uVar33 = pCVar34->GetForward().y;
                    
        local_1b8.x = pCVar34->GetRight().x;
        local_1b8.y = pCVar34->GetRight().y;
        local_1b8.z = pCVar34->GetRight().z;
        fVar74 = self->m_aWheelColPoints[lVar30].m_vecNormal.y;
        fVar53 = self->m_aWheelColPoints[lVar30].m_vecNormal.x;
        fVar51 = self->m_aWheelColPoints[lVar30].m_vecNormal.z;
        fVar67 = (float)uVar33 * fVar74 + fVar53 * (float)uVar28 + fVar51 * pCVar34->GetForward().z;
                    
        local_1a8.z = pCVar34->GetForward().z - fVar67 * fVar51;
        local_1a8.y = (float)uVar33 - fVar67 * fVar74;
        local_1a8.x = (float)uVar28 - fVar67 * fVar53;
        reinterpret_cast<CVector*>(&local_1a8)->Normalise();
        CVar76 = CrossProduct(*reinterpret_cast<CVector*>(&local_1a8), self->m_aWheelColPoints[lVar30].m_vecNormal);
        local_1b8.x = CVar76.x;
        local_1b8.y = CVar76.y;
        local_1b8.z = CVar76.z;
        reinterpret_cast<CVector*>(&local_1b8)->Normalise();
        if (bVar40 != 0) {
          local_1b8.z = 0.0;
        }
        fVar74 = fVar66;
        if ((*(uint8 *)&self->m_nVehicleUpperFlags >> 5 & 1) == 0) {
          if (self->m_nBrakesOn == 0) {
            fVar51 = self->m_fTyreTemp;
            fVar53 = fVar71;
            if ((fVar51 < 1.0) && (0.75 < *pfVar39)) {
              fVar74 = self->m_fSteerAngle;
              pCVar34 = self->m_matrix
              ;
                    
              fVar74 = (fVar74 - fVar74 * fVar51) *
                       self->m_fTurnMass * -0.0007;
                    
              vecOffset_09.x = pCVar34->GetRight().x * fVar74 * CTimer::ms_fTimeStep;
              vecOffset_09.y = fVar74 * pCVar34->GetRight().y * CTimer::ms_fTimeStep;
              vecOffset_09.z = fVar74 * pCVar34->GetRight().z * CTimer::ms_fTimeStep;
              self->ApplyTurnForce((CVector)local_130,vecOffset_09);
              fVar74 = fVar66 * fVar51;
            }
          }
          else {
            pCVar34 = self->m_matrix;
            fVar74 = self->m_fSteerAngle *
                     self->m_fTurnMass * -0.0007;
                    
                    
            vecOffset_08.x = pCVar34->GetRight().x * fVar74 * CTimer::ms_fTimeStep;
            vecOffset_08.y = fVar74 * pCVar34->GetRight().y * CTimer::ms_fTimeStep;
            vecOffset_08.z = fVar74 * pCVar34->GetRight().z * CTimer::ms_fTimeStep;
            self->ApplyTurnForce((CVector)local_130,vecOffset_08);
            fVar53 = 0.0;
            fVar74 = 0.0;
          }
        }
        else {
          fVar53 = 20000.0;
          self->m_fTyreTemp = 1.0;
        }
        fVar51 = fThrustPc;
        fThrustPc = fVar57;
                    
        self->m_aWheelColPoints[lVar30].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
        bVar12 = false;
        bVar13 = true;
        bVar14 = false;
        if (0.0 < fVar51) {
          bVar12 = false;
          bVar13 = false;
          bVar14 = true;
          if (fVar71 == fVar71) {
            bVar12 = fVar71 < 0.0;
            bVar13 = fVar71 == 0.0;
            bVar14 = false;
          }
        }
        fVar57 = 0.0;
        if (bVar13 || bVar12 != bVar14) {
          fVar57 = fVar71;
        }
        fVar71 = fVar57;
        fVar57 = g_surfaceInfos.GetAdhesiveLimit(
                            &self->m_aWheelColPoints[lVar30]);
        if (self->m_fBrakingSlide <= 0.0) {
          fVar51 = 1.0;
        }
        else {
                    
          iVar18 = g_surfaceInfos.GetAdhesionGroup(
                              (SurfaceId)self->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
          fVar51 = 0.7;
          if (2 < iVar18 - 1U) {
            fVar51 = 1.0;
          }
        }
        fVar74 = fVar74 * fVar57;
        if (bikepc_GetEntityInfo(self) < 8) {
                    
          fVar57 = g_surfaceInfos.GetWetMultiplier(
                              (SurfaceId)self->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
          fVar74 = fVar74 * fVar57;
        }
        wheelStatePc[1] = self->m_WheelStates[1];
        vecOffset_01.y = local_15c.y;
        vecOffset_01.x = local_15c.x;
        vecOffset_01.z = local_15c.z;
        fVar57 = fVar74 * 0.4;
        if (self->m_nWheelStatus[1] != '\x01') {
          fVar57 = fVar74;
        }
        CVar76 = self->GetSpeed(vecOffset_01);
        local_198.m_vecPoint.z = CVar76.z;
        local_198.m_vecPoint.y = CVar76.y;
        local_198.m_vecPoint.x = CVar76.x;
        if (self->m_aGroundPhysicalPtrs[lVar30] != nullptr) {
          CVar76 = self->m_aGroundPhysicalPtrs[lVar30]->GetSpeed(self->m_aGroundOffsets[lVar30]);
                    
          local_198.m_vecPoint.x =
               local_198.m_vecPoint.x - CVar76.x;
          local_198.m_vecPoint.y =
               local_198.m_vecPoint.y - CVar76.y;
          local_198.m_vecPoint.z =
               local_198.m_vecPoint.z - CVar76.z;
        }
        self->ProcessBikeWheel(*(CVector *)&local_1a8,*(CVector *)&local_1b8,
                   local_198.m_vecPoint,local_15c,2,fThrustPc,fVar64 * fVar53,
                   fVar48 * fVar57,fVar51,'\x01',self->m_aWheelAngularVelocity.data() + 1,
                   wheelStatePc + 1,(eBikeWheelSpecial)1,(uint16)self->m_nWheelStatus[1]);
        if (!((((uint8)local_a4 >> 2 & 1) == 0) || (1 < wheelStatePc[1] - WHEEL_STATE_SPINNING))) {
          wheelStatePc[1] = WHEEL_STATE_NORMAL;
          if (self->m_nBrakesOn == 0) {
            if (self->m_fTyreTemp < 1.0) {
              self->m_fTyreTemp = self->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
            }
          }
        }
      }
      else {
        if ((*(uint8 *)&self->m_nVehicleUpperFlags >> 5 & 1) == 0) {
          if (fVar57 == 0.0) {
            fVar48 = self->m_aWheelAngularVelocity[1];
          }
          else {
            fVar48 = self->m_aWheelAngularVelocity[1];
            if (fVar57 <= 0.0) {
              if (-1.0 < fVar48) {
                fVar57 = 0.05;
                fVar48 = fVar48 + fVar57;
                self->m_aWheelAngularVelocity[1] = fVar48;
              }
            }
            else if (fVar48 < 1.0) {
              fVar57 = -0.1;
              fVar48 = fVar48 + fVar57;
              self->m_aWheelAngularVelocity[1] = fVar48;
            }
          }
        }
        else {
          self->m_aWheelAngularVelocity[1] = 0.0;
          fVar48 = 0.0;
        }
        self->m_aWheelPitchAngles[1] = self->m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar48;
        if ((self->m_nBrakesOn == 0) || (self->m_WheelStates[1] != WHEEL_STATE_SPINNING)) {
          if (self->m_fTyreTemp < 1.0) {
            self->m_fTyreTemp = self->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
          }
        }
        else {
          fVar48 = self->m_fTyreTemp + CTimer::ms_fTimeStep * -0.002;
          self->m_fTyreTemp = fVar48;
          if (fVar48 < 0.0) {
            self->m_fTyreTemp = 0.0;
          }
        }
      }
      if ((uVar4 >> 0x17 & 1) != 0) {
        if ((0.0 < self->m_WheelCounts[0]) || (0.0 < self->m_WheelCounts[1])) {
                    
          fVar57 = self->m_RideAnimData.BarSteerAngle;
                    
          fVar48 = sinf(fVar57);
                    
          local_1a8.y = cosf(fVar57);
          local_1a8.x = -fVar48;
                    
          local_1a8.z = 0.0;
          CVar76 = self->m_matrix->TransformVector(*reinterpret_cast<CVector*>(&local_1a8));
                    
          fVar48 = self->m_aWheelColPoints[bVar16].m_vecNormal.y;
          fVar57 = self->m_aWheelColPoints[bVar16].m_vecNormal.x;
          fVar64 = self->m_aWheelColPoints[bVar16].m_vecNormal.z;
          fVar74 = CVar76.y * fVar48 + fVar57 * CVar76.x +
                   fVar64 * CVar76.z;
                    
          local_1a8.z = CVar76.z - fVar74 * fVar64;
          local_1a8.y = CVar76.y - fVar74 * fVar48;
          local_1a8.x = CVar76.x - fVar74 * fVar57;
          reinterpret_cast<CVector*>(&local_1a8)->Normalise();
          CVar76 = CrossProduct(*reinterpret_cast<CVector*>(&local_1a8), self->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.x = CVar76.x;
          local_1b8.y = CVar76.y;
          local_1b8.z = CVar76.z;
          reinterpret_cast<CVector*>(&local_1b8)->Normalise();
                    
          fThrustPc = 0.0;
          self->m_aWheelColPoints[bVar16].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
          fVar48 = g_surfaceInfos.GetAdhesiveLimit(
                              &self->m_aWheelColPoints[bVar16]);
          if (self->m_fBrakingSlide <= 0.0) {
            fVar57 = 1.0;
          }
          else {
                    
            iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                (SurfaceId)self->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar57 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar57 = 1.0;
            }
          }
          fVar66 = fVar66 * fVar48;
          if (bikepc_GetEntityInfo(self) < 8) {
                    
            fVar48 = g_surfaceInfos.GetWetMultiplier(
                                (SurfaceId)self->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar66 = fVar66 * fVar48;
          }
          wheelStatePc[0] = self->m_WheelStates[0];
          vecOffset_00.y = local_168.y;
          vecOffset_00.x = local_168.x;
          vecOffset_00.z = local_168.z;
          fVar48 = fVar66 * 0.4;
          if (self->m_nWheelStatus[0] != '\x01') {
            fVar48 = fVar66;
          }
          CVar76 = self->GetSpeed(vecOffset_00);
          local_198.m_vecPoint.z = CVar76.z;
          local_198.m_vecPoint.y = CVar76.y;
          local_198.m_vecPoint.x = CVar76.x;
          if (self->m_aGroundPhysicalPtrs[bVar16] != nullptr) {
            CVar76 = self->m_aGroundPhysicalPtrs[bVar16]->GetSpeed(self->m_aGroundOffsets[bVar16]);
                    
            local_198.m_vecPoint.x =
                 local_198.m_vecPoint.x - CVar76.x;
            local_198.m_vecPoint.y =
                 local_198.m_vecPoint.y - CVar76.y;
            local_198.m_vecPoint.z =
                 local_198.m_vecPoint.z - CVar76.z;
          }
          self->ProcessBikeWheel(*(CVector *)&local_1a8,*(CVector *)&local_1b8,
                     local_198.m_vecPoint,local_168,2,fThrustPc,fVar61 * fVar71,
                     fVar75 * fVar48,fVar57,'\0',self->m_aWheelAngularVelocity.data(),
                     wheelStatePc,(eBikeWheelSpecial)0,(uint16)self->m_nWheelStatus[0]);
          if ((((uint8)local_a4 >> 2 & 1) != 0) && (wheelStatePc[0] - WHEEL_STATE_SPINNING < 2))
          {
            wheelStatePc[0] = WHEEL_STATE_NORMAL;
          }
        }
        else {
          fVar48 = self->m_aWheelAngularVelocity[0] * 0.95;
          self->m_aWheelAngularVelocity[0] = fVar48;
          self->m_aWheelPitchAngles[0] =
               self->m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar48;
        }
      }
      fVar48 = 0.0;
      self->m_aGroundPhysicalPtrs[1] = nullptr;
      self->m_aGroundPhysicalPtrs[0] = nullptr;
      self->m_aGroundPhysicalPtrs[3] = nullptr;
      self->m_aGroundPhysicalPtrs[2] = nullptr;
      pCVar20 = self->m_pDriver;
      if ((pCVar20 != nullptr) &&
         (pCVar21 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)pCVar20->m_pRwObject,0xc3)
         , pCVar21 != nullptr)) {
        fVar48 = pCVar21->m_BlendAmount * 0.17453294;
      }
      if (bVar40 != 0) {
                    
        (self->m_vecAveGroundNormal).x = 0.0;
        (self->m_vecAveGroundNormal).y = 0.0;
        pCVar34 = self->m_matrix;
        (self->m_vecAveGroundNormal).z = 1.0;
        CVar76 = CrossProduct(pCVar34->GetForward(), *pCVar37);
        local_1a8.x = CVar76.x;
        local_1a8.y = CVar76.y;
        local_1a8.z = CVar76.z;
        reinterpret_cast<CVector*>(&local_1a8)->Normalise();
        CVar76 = CrossProduct(*(CVector *)&local_1a8,
                              self->m_matrix->GetForward());
        (self->m_vecAveGroundNormal).x = CVar76.x;
        (self->m_vecAveGroundNormal).y = CVar76.y;
        (self->m_vecAveGroundNormal).z = CVar76.z;
        pCVar37->Normalise();
      }
      if ((((uint8)local_a4 >> 1 & 1) == 0) && (((uint8)self->nBikeFlags >> 3 & 1) == 0)) {
        if (((uint8)self->nBikeFlags >> 4 & 1) == 0) {
                    
          fVar48 = powf(0.95,CTimer::ms_fTimeStep);
          fVar48 = fVar48 * self->m_RideAnimData.DesiredLeanAngle;
        }
        else {
                    
          fVar57 = powf(0.97,CTimer::ms_fTimeStep);
          fVar64 = self->m_RideAnimData.DesiredLeanAngle;
                    
          fVar61 = asinf(self->m_matrix->GetRight().z);
          fVar48 = fVar48 + fVar61 + 0.2617994;
          fVar48 = fVar57 * fVar64 - (fVar48 - fVar48 * fVar57);
        }
        self->m_RideAnimData.DesiredLeanAngle = fVar48;
      }
      else {
                    
        CVar76 = CrossProduct(self->m_matrix->GetForward(), *pCVar37);
        (self->m_vecGroundRight).x = CVar76.x;
        (self->m_vecGroundRight).y = CVar76.y;
        (self->m_vecGroundRight).z = CVar76.z;
        self->m_vecGroundRight.Normalise();
        fVar57 = 0.0;
        if (self->m_pAttachedTo == (CEntity *)0x0) {
          if (self->m_nNoOfContactWheels == '\0') {
            fVar57 = CTimer::ms_fTimeStep *
                     (self->m_fSteerAngle /
                     (((self->m_pHandlingData)->m_fSteeringLock * 3.1415927) / 180.0)) *
                     -0.5 * 0.008;
          }
          else {
            if ((*(uint8 *)&self->m_nPhysicalFlags >> 2 & 1) == 0) {
                    
              fVar49 = self->m_vecMoveSpeed.x - fVar49;
              fVar59 = self->m_vecMoveSpeed.y - fVar59;
              fVar64 = self->m_vecMoveSpeed.z - fVar50;
            }
            else {
                    
              fVar57 = (self->m_vecOldSpeedForPlayback).x;
              fVar61 = (self->m_vecOldSpeedForPlayback).y;
              fVar64 = (self->m_vecOldSpeedForPlayback).z;
              (self->m_vecOldSpeedForPlayback).x = fVar49;
              fVar49 = fVar49 - fVar57;
              (self->m_vecOldSpeedForPlayback).y = fVar59;
              fVar59 = fVar59 - fVar61;
              fVar64 = fVar50 - fVar64;
              (self->m_vecOldSpeedForPlayback).z = fVar50;
            }
                    
            fVar57 = fVar59 * (self->m_vecGroundRight).y +
                     (self->m_vecGroundRight).x * fVar49 +
                     (self->m_vecGroundRight).z * fVar64;
          }
        }
        fVar61 = self->m_BikeHandling->m_fMaxLean;
        fVar57 = fVar57 / (CTimer::ms_fTimeStep * 0.008);
        if (self->m_nWheelStatus[0] == '\x01') {
          fVar64 = fVar61 * 0.4;
          if (fVar57 <= fVar61 * 0.4) {
            fVar61 = fVar61 * -0.4;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
        }
        else {
          if (fVar57 <= fVar61) {
            fVar61 = -fVar61;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
          else {
            fVar64 = fVar61;
          }
        }
                    
        fVar57 = powf(self->m_BikeHandling->m_fDesLean,CTimer::ms_fTimeStep);
        fVar71 = self->m_RideAnimData.DesiredLeanAngle;
                    
        fVar61 = asinf(fVar64);
        fVar48 = ((fVar61 - fVar48) - (fVar61 - fVar48) * fVar57) + fVar71 * fVar57;
        self->m_RideAnimData.DesiredLeanAngle = fVar48;
      }
      self->m_RideAnimData.LeanAngle = fVar48;
      tVar11 = wheelStatePc[1];
      fVar48 = self->m_GasPedal;
      self->m_WheelStates[0] = wheelStatePc[0];
      CVar24 = bikepc_GetEntityInfo(self);
      bVar16 = false;
      bVar12 = false;
      if (tVar11 == WHEEL_STATE_SPINNING) {
        bVar16 = false;
        bVar12 = true;
        if (fVar48 == fVar48) {
          bVar16 = fVar48 < 0.0;
          bVar12 = false;
        }
      }
      self->m_WheelStates[1] = tVar11;
      tVar1 = WHEEL_STATE_NORMAL;
      if (bVar16 == bVar12) {
        tVar1 = tVar11;
      }
      self->m_WheelStates[1] = tVar1;
      if ((uint8)CVar24 < 8) {
        self->ProcessSirenAndHorn(true);
      }
      else {
                    
        UVar5 = self->m_HornCounter;
        if (UVar5 != 0) {
          self->m_HornCounter = UVar5 - 1;
        }
      }
    }
    else {
    self->SkipPhysics();
    CVar27 = self->nBikeFlags;
    self->m_nVehicleUpperFlags =
         (uint64)((uint32)self->m_nVehicleUpperFlags & 0xffffffffdeffffff);
    if (((uint8)CVar27 >> 4 & 1) != 0) {
      fVar48 = self->m_RideAnimData.BarSteerAngle;
      if (fVar48 < 0.34906587) {
                    
        self->m_RideAnimData.BarSteerAngle = fVar48 + CTimer::ms_fTimeStep * 0.017453292;
      }
                    
                    
      fVar48 = powf(0.97,CTimer::ms_fTimeStep);
      fVar57 = self->m_matrix->GetRight().z;
      if ((1.0 < fVar57) || (-1.0 <= fVar57)) {
        fVar61 = 1.0;
        if (fVar57 <= 1.0) {
          fVar61 = fVar57;
        }
      }
      else {
        fVar61 = -1.0;
      }
      fVar64 = self->m_RideAnimData.DesiredLeanAngle;
                    
      fVar57 = asinf(fVar61);
      fVar48 = fVar48 * fVar64 - ((fVar57 + 0.2617994) - (fVar57 + 0.2617994) * fVar48);
      self->m_RideAnimData.DesiredLeanAngle = fVar48;
      self->m_RideAnimData.LeanAngle = fVar48;
    }
    }
    if ((250.0 <= self->m_fHealth) ||
       ((bikepc_GetEntityInfo(self) & 0xf8) == 0x28)) {
      pFVar22 = self->m_pFireParticle;
      self->m_BlowUpTimer = 0.0;
      if (pFVar22 != nullptr) {
        pFVar22->Kill();
        self->m_pFireParticle = nullptr;
      }
    }
    else {
                    
      if (((self->m_nVehicleType != 10) &&
          (pRVar26 = self->m_pRwObject,
          pRVar26 != nullptr)) &&
         (self->m_pFireParticle == nullptr)) {
                    
        {
          auto* pExhaustPos = (RwV3d*)((char*)CModelInfo::GetModelInfo(self->m_nModelIndex) + 0x54);
          local_118.x = pExhaustPos->x;
          local_118.y = pExhaustPos->y;
          local_118.z = pExhaustPos->z;
        }
        pFVar22 = g_fxMan.CreateFxSystem("fire_bike",*reinterpret_cast<CVector*>(&local_118),
                             (RwMatrix *)((char*)pRVar26->parent + 0x20),false);
        self->m_pFireParticle = pFVar22;
        if (pFVar22 != nullptr) {
                    
          pFVar22->Play();
          {
            CEventVehicleOnFire evt{(CVehicle*)self};
            GetEventGlobalGroup()->Add(&evt, false);
          }
        }
      }
                    
      fVar48 = self->m_BlowUpTimer + (float)(uint32)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      self->m_BlowUpTimer = fVar48;
      if (5000.0 < fVar48) {
        self->BlowUpCar(self->m_Damager, 0);
      }
    }
    self->ProcessDelayedExplosion();
    pCVar37 = &self->m_vecMoveSpeed;
                    
    fVar61 = pCVar37->x;
    fVar64 = self->m_vecMoveSpeed.y;
    fVar71 = self->m_vecMoveSpeed.z;
    lVar30 = 0;
    fVar57 = 0.0;
    fVar48 = 0.0;
    pfVar39 = self->m_aWheelRatios.data();
    do {
      fVar74 = *pfVar39;
      if (((0.040000003 < fVar64 * fVar64 + fVar61 * fVar61 + fVar71 * fVar71) && (lVar30 == 0)) &&
         (fVar75 = pfVar39[4] - fVar74, 0.3 < fVar75)) {
                    
        bVar40 = bikepc_GetEntityInfo(self) >> 3;
        if (bVar40 == 0) {
                    
          if (fVar57 < fVar75) {
            fVar57 = fVar75;
          }
        }
        else if ((fVar57 < fVar75) && (bVar40 == 3)) {
          fVar57 = fVar75;
        }
      }
      if ((fVar74 < 1.0) && (bikepc_GetEntityInfo(self) < 8))
      {
                    
        iVar18 = g_surfaceInfos.GetRoughness(
                            (SurfaceId)(*(&self->m_aWheelColPoints[0].m_nSurfaceTypeB + lVar30)));
        fVar74 = *pfVar39;
        if (fVar48 <= (float)iVar18 * 0.1) {
          fVar48 = (float)iVar18 * 0.1;
        }
      }
      lVar30 = lVar30 + 0x2c;
      pfVar39[4] = fVar74;
      *pfVar39 = 1.0;
      pfVar39 = pfVar39 + 1;
    } while (lVar30 != 0xb0);
                    
    fVar61 = fVar57;
    if (0.29 <= fVar48) {
      fVar61 = 0.0;
    }
    fVar64 = 0.0;
    if ((CTimer::m_snTimeInMilliseconds & 0x7ff) < 0x321) {
      fVar61 = fVar57;
      fVar64 = fVar48;
    }
                    
    if ((((0.0 < fVar61) || (0.0 < fVar64)) &&
        (bikepc_GetEntityInfo(self) < 8)) &&
       (fVar48 = self->m_vecMoveSpeed.x,
       fVar57 = self->m_vecMoveSpeed.y,
       fVar71 = self->m_vecMoveSpeed.z,
       fVar48 = fVar57 * fVar57 + fVar48 * fVar48 + fVar71 * fVar71, 0.010000001 < fVar48)) {
                    
      fVar48 = std::sqrt(fVar48);
      if (fVar61 <= 0.0) {
                    
                    
        fVar57 = std::min((float)((fVar64 * 200.0 * fVar48 * 2000.0) /
                                    self->m_fMass + 40.0), std::bit_cast<float>((uint32)0x43160000));
        fVar48 = CTimer::ms_fTimeStep * 5000.0;
      }
      else {
                    
                    
        fVar57 = std::min((float)((fVar61 * 200.0 * fVar48 * 2000.0) /
                                    self->m_fMass + 100.0), std::bit_cast<float>((uint32)0x437a0000));
        fVar48 = CTimer::ms_fTimeStep * 20000.0;
      }
      this_01 = CPad::GetPad(0);
      this_01->StartShake((int16)(int)(fVar48 / (float)(uint32)(int)fVar57),(uint8)(int)fVar57,0);
    }
    CVar25 = self->m_nVehicleUpperFlags;
    self->m_nVehicleUpperFlags = (uint64)((uint32)CVar25 & 0xffffffffdeffffff);
    if (((uint32)CVar25 >> 0xd & 1) == 0) {
      CCarCtrl::ScanForPedDanger((CVehicle*)self);
    }
    if ((~self->m_nPhysicalFlags & 0xc) == 0) {
      self->m_vecFrictionMoveSpeed.x = 0.0;
      self->m_vecFrictionMoveSpeed.y = 0.0;
      self->m_vecTurnSpeed.y = 0.0;
      self->m_vecTurnSpeed.z = 0.0;
      self->m_vecFrictionTurnSpeed.y = 0.0;
      self->m_vecFrictionTurnSpeed.z = 0.0;
      *(uint64 *)&self->m_vecFrictionMoveSpeed.z = 0;
      *(uint64 *)&self->m_vecMoveSpeed.z = 0;
      pCVar37->x = 0.0;
      pCVar37->y = 0.0;
    }
    else {
      if ((((!bVar15) &&
           ((self->m_GasPedal == 0.0 ||
            ((bikepc_GetEntityInfo(self) & 0xf8) == 0x28))))
          && (std::fabs(pCVar37->x) < 0.005)) &&
         (((std::fabs(self->m_vecMoveSpeed.y) < 0.005 &&
           (std::fabs(self->m_vecMoveSpeed.z) < 0.005)) &&
          ((self->m_fDamageIntensity <= 0.0 ||
           (pCVar38 = (CPlayerPed *)self->m_pDamageEntity,
           pCVar23 = FindPlayerPed(-1), pCVar38 != pCVar23)))))) {
        self->m_vecMoveSpeed.x = 0.0;
        self->m_vecMoveSpeed.y = 0.0;
        self->m_vecMoveSpeed.z = 0.0;
        self->m_vecTurnSpeed.z = 0.0;
      }
    }
    if ((((uint8)local_a4 >> 1 & 1) != 0) || (((uint8)self->nBikeFlags & 0x18) != 0)) {
                    
      pCVar34 = self->m_matrix;
                    
      uVar54 = (self->m_vecAveGroundNormal).y;
      uVar56 = (self->m_vecAveGroundNormal).z;
      uVar60 = pCVar34->GetRight().y;
      uVar63 = pCVar34->GetRight().z;
      fVar57 = (float)uVar60 * (float)uVar54 +
               (self->m_vecAveGroundNormal).x * pCVar34->GetRight().x +
               (float)uVar63 * (float)uVar56;
      fVar48 = 1.0;
      if ((fVar57 <= 1.0) && (fVar48 = fVar57, fVar57 < -1.0)) {
        fVar48 = -1.0;
      }
      CVar76 = pCVar34->TransformVector(self->m_vecCentreOfMass);
      fVar64 = CVar76.z;
      fVar61 = CVar76.y;
      fVar57 = CVar76.x;
      if (((uint8)local_a4 >> 1 & 1) == 0) {
                    
        pCVar34 = self->m_matrix;
                    
                    
        fVar48 = fVar48 * -0.1 * self->m_fTurnMass;
                    
                    
        vecForce_01.x = fVar48 * pCVar34->GetUp().x * CTimer::ms_fTimeStep;
        vecForce_01.y = fVar48 * pCVar34->GetUp().y * CTimer::ms_fTimeStep;
        vecForce_01.z = fVar48 * pCVar34->GetUp().z * CTimer::ms_fTimeStep;
        vecOffset_10.x = fVar57 + pCVar34->GetRight().x;
        vecOffset_10.y = fVar61 + pCVar34->GetRight().y;
        vecOffset_10.z = fVar64 + pCVar34->GetRight().z;
        self->ApplyTurnForce(vecForce_01,vecOffset_10);
      }
      else {
                    
        pCVar34 = self->m_matrix;
                    
                    
        fVar48 = fVar48 * -0.07 * self->m_fTurnMass;
                    
                    
        vecForce_02.x = fVar48 * pCVar34->GetUp().x * CTimer::ms_fTimeStep;
        vecForce_02.y = fVar48 * pCVar34->GetUp().y * CTimer::ms_fTimeStep;
        vecForce_02.z = fVar48 * pCVar34->GetUp().z * CTimer::ms_fTimeStep;
        vecOffset_11.x = fVar57 + pCVar34->GetRight().x;
        vecOffset_11.y = fVar61 + pCVar34->GetRight().y;
        vecOffset_11.z = fVar64 + pCVar34->GetRight().z;
        self->ApplyTurnForce(vecForce_02,vecOffset_11);
        self->nBikeFlags = (uint8)((uint8)self->nBikeFlags & 0xef);
      }
      if (bikepc_GetEntityInfo(self) < 8) {
                    
        if ((((0.0 < self->m_WheelCounts[0]) || (0.0 < self->m_WheelCounts[1])) ||
            (fVar48 = self->m_matrix->GetForward().z, fVar48 <= 0.0)) ||
           ((self->m_WheelCounts[2] <= 0.0 && (self->m_WheelCounts[3] <= 0.0)))) {
          if (((self->m_WheelCounts[2] <= 0.0) &&
              ((self->m_WheelCounts[3] <= 0.0 &&
               (fVar48 = self->m_matrix->GetForward().z, fVar48 < 0.0)))) &&
             ((0.0 < self->m_WheelCounts[0] || (0.0 < self->m_WheelCounts[1])))) {
                    
            fVar48 = self->m_BikeHandling->m_fStoppieAng - fVar48;
            if (fVar48 <= 0.15) {
              if (fVar48 < -0.15) {
                fVar48 = std::min(-0.3f - fVar48, 0.0f);
              }
            }
            else {
              fVar48 = 0.3f - fVar48;
              if (fVar48 <= 0.0) {
                fVar48 = 0.0;
              }
            }
                    
            fVar74 = self->m_vecMoveSpeed.x;
            fVar71 = self->m_vecMoveSpeed.y;
            fVar66 = self->m_vecMoveSpeed.z;
            fVar75 = self->m_BikeHandling->m_fStoppieStabMult;
            fVar74 = std::min((float)std::sqrt(fVar71 * fVar71 + fVar74 * fVar74 + fVar66 * fVar66), std::bit_cast<float>((uint32)0x3dcccccd));
            fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_12);
                    
            pCVar34 = self->m_matrix;
                    
                    
            fVar48 = self->m_fTurnMass *
                     CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar75 * fVar74;
            vecForce_06.x = pCVar34->GetUp().x * fVar48;
            vecForce_06.y = pCVar34->GetUp().y * fVar48;
            vecForce_06.z = pCVar34->GetUp().z * fVar48;
            vecOffset_14.x = fVar57 + pCVar34->GetForward().x;
            vecOffset_14.y = fVar61 + pCVar34->GetForward().y;
            vecOffset_14.z = fVar64 + pCVar34->GetForward().z;
            self->ApplyTurnForce(vecForce_06,vecOffset_14);
            pCVar34 = self->m_matrix;
                    
            local_118.x = 0.0;
            local_118.y = 0.0;
                    
            fVar48 = (self->m_vecMoveSpeed.y *
                      pCVar34->GetRight().y +
                      pCVar34->GetRight().x *
                      self->m_vecMoveSpeed.x +
                     pCVar34->GetRight().z *
                     self->m_vecMoveSpeed.z) *
                     self->m_fTurnMass * -0.05 *
                     CTimer::ms_fTimeStep;
            local_118.z = 1.0;
            CVar76 = CrossProduct(*reinterpret_cast<CVector*>(&local_118), pCVar34->GetRight());
            local_e8_z = CVar76.z;
            local_e8_y = CVar76.y;
            local_e8_x = CVar76.x;
            reinterpret_cast<CVector*>(local_e8)->Normalise();
            pCVar34 = self->m_matrix;
                    
                    
            vecOffset_15.x = -local_e8_x;
            vecOffset_15.y = -local_e8_y;
            vecForce_07.x = pCVar34->GetRight().x * fVar48;
            vecForce_07.y = pCVar34->GetRight().y * fVar48;
            vecForce_07.z = pCVar34->GetRight().z * fVar48;
            vecOffset_15.z = -local_e8_z;
            self->ApplyTurnForce(vecForce_07,vecOffset_15);
          }
        }
        else {
                    
          fVar48 = self->m_BikeHandling->m_fWheelieAng - fVar48;
          if (fVar48 <= 0.15) {
            if (fVar48 < -0.08) {
              fVar48 = std::min(-0.14f - fVar48, 0.0f);
            }
          }
          else {
            fVar48 = 0.3f - fVar48;
            if (fVar48 <= 0.0) {
              fVar48 = 0.0;
            }
          }
                    
          fVar74 = self->m_vecMoveSpeed.x;
          fVar71 = self->m_vecMoveSpeed.y;
          fVar75 = self->m_vecMoveSpeed.z;
          fVar66 = self->m_BikeHandling->m_fWheelieStabMult;
          fVar74 = std::min((float)std::sqrt(fVar71 * fVar71 + fVar74 * fVar74 + fVar75 * fVar75), std::bit_cast<float>((uint32)0x3dcccccd));
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_12);
                    
          pCVar34 = self->m_matrix;
                    
                    
          fVar48 = self->m_fTurnMass *
                   CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar66 * fVar74;
          vecForce_03.x = pCVar34->GetUp().x * fVar48;
          vecForce_03.y = pCVar34->GetUp().y * fVar48;
          vecForce_03.z = pCVar34->GetUp().z * fVar48;
          vecOffset_12.x = fVar57 + pCVar34->GetForward().x;
          vecOffset_12.y = fVar61 + pCVar34->GetForward().y;
          vecOffset_12.z = fVar64 + pCVar34->GetForward().z;
          self->ApplyTurnForce(vecForce_03,vecOffset_12);
          pCVar34 = self->m_matrix;
                    
                    
          fVar48 = CTimer::ms_fTimeStep * 0.5 * self->m_RideAnimData.BarSteerAngle *
                   self->m_BikeHandling->m_fWheelieSteer *
                   self->m_fTurnMass;
          vecOffset_13.y = fVar61 + pCVar34->GetForward().y;
          vecOffset_13.x = fVar57 + pCVar34->GetForward().x;
          vecForce_04.x = fVar48 * pCVar34->GetRight().x;
          vecForce_04.y = fVar48 * pCVar34->GetRight().y;
          vecForce_04.z = fVar48 * pCVar34->GetRight().z;
          vecOffset_13.z = fVar64 + pCVar34->GetForward().z;
          self->ApplyTurnForce(vecForce_04,vecOffset_13);
                    
          fVar48 = self->m_vecMoveSpeed.x;
          fVar57 = self->m_vecMoveSpeed.y;
          fVar61 = self->m_vecMoveSpeed.z;
          pCVar34 = self->m_matrix;
          fVar57 = std::sqrt(fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61);
                    
          fVar48 = self->m_fMass *
                   self->m_BikeHandling->m_fWheelieSteer *
                   self->m_RideAnimData.BarSteerAngle * CTimer::ms_fTimeStep * fVar57 * 0.01;
                    
          vecForce_05.x = fVar57 * pCVar34->GetRight().x * fVar48;
          vecForce_05.y = fVar57 * pCVar34->GetRight().y * fVar48;
          vecForce_05.z = fVar57 * fVar48 * pCVar34->GetRight().z;
          self->ApplyMoveForce(vecForce_05);
          self->m_RideAnimData.LeanAngle =
               self->m_RideAnimData.LeanAngle +
               self->m_RideAnimData.BarSteerAngle * CTimer::ms_fTimeStep * -0.1;
        }
      }
    }
  }
  else {
                    
    self->m_nFlags =
         (uint32)((uint32)self->m_nFlags | 0x40);
  }
}

} // namespace notsa::bike_pc

#pragma warning(pop)

// NOLINTEND(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//           cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)

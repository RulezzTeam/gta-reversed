"""Emit C++ preview from structured Ghidra C (`_bike_pc_structured.c`).

DEPRECATED as a path into the game tree: `CBike::ProcessControl` lives in
`source/game_sa/Entity/Vehicle/Bike.cpp` only. This script writes a **preview** file under
`scripts/` for diffing; it does **not** overwrite `Bike.cpp`. Merge any changes manually.
"""
from __future__ import annotations

import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parents[1]
STRUCTURED = ROOT / "scripts/_bike_pc_structured.c"
OUT = ROOT / "scripts/_bike_pc_process_control_emit_preview.cpp"


def xform(s: str) -> str:
    # ── Pre-pass: join split -> field accesses (Ghidra wraps at col 80) ──
    s = re.sub(r"->\s*\n\s*(\w+)", r"->\1", s)

    # ── Ghidra intrinsics ──
    s = re.sub(r"\(float\)\(float16\)ZEXT416\(\(uint\)\(([^)]+)\)\.(x|y|z)\)", r"\1.\2", s)
    s = re.sub(r"\(float\)\(float16\)ZEXT416\(\(uint\)([^)]+)\)", r"\1", s)
    s = re.sub(r"\(float16\)", "", s)
    s = re.sub(r"ZEXT416\(([^)]+)\)", r"\1", s)
    s = re.sub(r"\bSQRT\(", "std::sqrt(", s)
    s = re.sub(r"SUB84\(([^,]+),\s*0\)", r"(uint32)(\1)", s)
    def _fminnm_replace(m):
        a, b = m.group(1).strip(), m.group(2).strip()
        if re.match(r"^0x[0-9a-fA-F]+$", b):
            return f"std::min({a}, std::bit_cast<float>((uint32){b}))"
        elif b == "0":
            return f"std::min({a}, 0.0f)"
        else:
            return f"std::min({a}, {b})"
    s = re.sub(r"\(float\)NEON_fminnm\(", "NEON_fminnm_MARKER(", s)
    # Handle multiline NEON_fminnm — find balanced parens
    def _fminnm_full(m):
        inner = m.group(1)
        depth = 0
        comma_pos = -1
        for i, c in enumerate(inner):
            if c == '(': depth += 1
            elif c == ')': depth -= 1
            elif c == ',' and depth == 0:
                comma_pos = i
                break
        if comma_pos < 0:
            return f"/*NEON_fminnm_ERR*/{inner}"
        a = inner[:comma_pos].strip()
        b = inner[comma_pos+1:].strip()
        if re.match(r"^0x[0-9a-fA-F]+$", b):
            return f"std::min({a}, std::bit_cast<float>((uint32){b}))"
        elif b == "0":
            return f"std::min({a}, 0.0f)"
        else:
            return f"std::min({a}, {b})"
    # Simple single-line cases first
    s = re.sub(r"NEON_fminnm_MARKER\(([^()]+),\s*([^()]+)\)", _fminnm_replace, s)
    # Remaining (multiline / nested parens): manual balanced paren parse
    while "NEON_fminnm_MARKER(" in s:
        idx = s.index("NEON_fminnm_MARKER(")
        start = idx + len("NEON_fminnm_MARKER(")
        depth = 1
        i = start
        while i < len(s) and depth > 0:
            if s[i] == '(': depth += 1
            elif s[i] == ')': depth -= 1
            i += 1
        inner = s[start:i-1]
        replacement = _fminnm_full(type('M', (), {'group': lambda self, n: inner})())
        s = s[:idx] + replacement + s[i:]

    # ── vtable calls (before this→self) ──
    s = re.sub(
        r"\(\*\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\."
        r"_vptr_CPlaceable\[0x43\]\)\s*\(this,&local_a4\);",
        "if (self->ProcessAI(local_a4)) return;",
        s, flags=re.DOTALL,
    )
    s = re.sub(
        r"\(\*\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\."
        r"_vptr_CPlaceable\[0x39\]\)\s*\(this,0,0,0,0,0x31\);",
        "self->SkipPhysics();",
        s, flags=re.DOTALL,
    )
    s = re.sub(
        r"\(\*\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\."
        r"_vptr_CPlaceable\s*\[0x18\]\)\(this,1\);",
        "self->ProcessControlInputs(1u);",
        s, flags=re.DOTALL,
    )
    # blow-up vtable [0x2a]
    s = re.sub(
        r"\(\*\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\."
        r"_vptr_CPlaceable\s*\[0x2a\]\)\s*\(this,([^,]+),(\d+)\);",
        r"self->BlowUpCar(\1, \2);",
        s, flags=re.DOTALL,
    )

    # ── this → self ──
    s = s.replace("(CEntity *)this", "(CEntity*)self")
    s = s.replace("(CPhysical *)this", "(CPhysical*)self")
    s = s.replace("this->", "self->")

    # ── Ghidra primitive types ──
    s = re.sub(r"\bundefined4\b", "uint32", s)
    s = re.sub(r"\bundefined8\b", "uint64", s)
    s = re.sub(r"\bundefined1\b", "uint8", s)
    s = re.sub(r"\bbool8\b", "bool", s)
    s = re.sub(r"\bUInt32\b", "uint32", s)
    s = re.sub(r"\bUInt8\b", "uint8", s)
    s = re.sub(r"\bInt16\b", "int16", s)
    s = re.sub(r"\buint local_a4\b", "uint32 local_a4", s)
    s = re.sub(r"\buint uVar4\b", "uint32 uVar4", s)
    s = re.sub(r"\bulong uVar32\b", "uint32 uVar32", s)
    s = re.sub(r"\bulong\b", "uint32", s)
    s = re.sub(r"\blong lVar(\d+)\b", r"int32 lVar\1", s)
    s = re.sub(r"\blong lVar", "int32 lVar", s)
    s = re.sub(r"\bbyte\b", "uint8", s)
    s = s.replace("CPhysicalFlags ", "uint32 ")
    s = s.replace("CVehicleFlags ", "uint64 ")
    s = s.replace("CBikeFlags ", "uint8 ")
    s = s.replace("(CBikeFlags)", "(uint8)")
    s = s.replace("(CVehicleFlags)", "(uint64)")
    s = s.replace("(CFlags)", "(uint32)")
    s = s.replace("CEntityInfo ", "CEntity::CEntityInfo ")
    s = s.replace("(CMatrix *)0x0", "nullptr")
    s = s.replace("(CPed *)0x0", "nullptr")
    s = s.replace("(CPhysical *)0x0", "nullptr")
    s = s.replace("(FxSystem_c *)0x0", "nullptr")
    s = s.replace("(CAnimBlendAssociation *)0x0", "nullptr")
    s = s.replace("(RwObject *)0x0", "nullptr")

    # ── .super_RwV3d.{x,y,z} → .{x,y,z} ──
    s = s.replace(".super_RwV3d.x", ".x")
    s = s.replace(".super_RwV3d.y", ".y")
    s = s.replace(".super_RwV3d.z", ".z")

    # ── Flatten inheritance: longest paths first ──
    s = s.replace("(self->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.", "self->")
    s = s.replace("(self->super_CVehicle).super_CPhysical.super_CEntity.", "self->")
    s = s.replace("(self->super_CVehicle).super_CPhysical.", "self->")
    s = s.replace("(self->super_CVehicle).", "self->")
    s = s.replace("self->super_CVehicle.", "self->")
    # For other entities (ground physical, damage entity, ped, etc.)
    s = re.sub(r"\((\w+)->super_CPhysical\)\.super_CEntity\.", r"\1->", s)
    s = re.sub(r"\((\w+)->super_CPhysical\)\.", r"\1->", s)
    s = re.sub(r"\((\w+)->super_CEntity\)\.", r"\1->", s)

    # ── CEntity::GetColModel ──
    s = s.replace("CEntity::GetColModel((CEntity*)self)", "self->GetColModel()")

    # ── m_info access (protected) → public getters ──
    s = re.sub(r"self->m_info", "self->m_info", s)  # keep for now, fix compile errors

    # ── Matrix field mapping: Ghidra RwMatrix → CMatrix accessors ──
    # pCVar34->xx etc. → pCVar34->GetRight().x etc.
    # Right column: xx, yx, zx
    s = re.sub(r"(\w+)->xx\b", r"\1->GetRight().x", s)
    s = re.sub(r"(\w+)->yx\b", r"\1->GetRight().y", s)
    s = re.sub(r"(\w+)->zx\b", r"\1->GetRight().z", s)
    # Forward column: xy, yy, zy
    s = re.sub(r"(\w+)->xy\b", r"\1->GetForward().x", s)
    s = re.sub(r"(\w+)->yy\b", r"\1->GetForward().y", s)
    s = re.sub(r"(\w+)->zy\b", r"\1->GetForward().z", s)
    # Up column: xz, yz, zz
    s = re.sub(r"(\w+)->xz\b", r"\1->GetUp().x", s)
    s = re.sub(r"(\w+)->yz\b", r"\1->GetUp().y", s)
    s = re.sub(r"(\w+)->zz\b", r"\1->GetUp().z", s)
    # Position: tx → GetPosition()  (used in CSimpleTransform fallback path)
    s = re.sub(r"&(\w+)->tx\b", r"(CSimpleTransform*)&\1->GetPosition()", s)

    # ── Vehicle flags: the union is accessed by name in the project, not as m_nVehicleFlags ──
    s = s.replace("self->m_nVehicleFlags", "self->m_nVehicleUpperFlags")
    s = re.sub(r"\(self->m_nVehicleFlags\)", "self->m_nVehicleUpperFlags", s)
    s = s.replace(".field_0x3", "")  # bit field byte access hack

    # ── Vehicle flags: accessed as union in project ──
    s = re.sub(r"self->m_nVehicleFlags\.field_0x3\s*&\s*1", "self->vehicleFlags.bVehicleColProcessed", s)
    s = s.replace("self->m_nVehicleFlags", "self->m_nVehicleUpperFlags")

    # ── CEntityInfo: m_info is protected. Use helper. ──
    s = re.sub(r"CEntity::CEntityInfo (\w+);", r"uint8 \1;", s)
    s = re.sub(r"(\w+) = self->m_info;", r"\1 = bikepc_GetEntityInfo(self);", s)
    s = re.sub(r"\(uint8\)self->m_info\b", "bikepc_GetEntityInfo(self)", s)
    s = re.sub(r"self->m_info\b", "bikepc_GetEntityInfo(self)", s)

    # ── (pCVar37->super_RwV3d).x → pCVar37->x ──
    s = re.sub(r"\((\w+)->super_RwV3d\)\.(x|y|z)", r"\1->\2", s)
    s = re.sub(r"\((\w+)\.super_RwV3d\)\.(x|y|z)", r"\1.\2", s)

    # ── &self->super_CVehicle → (CVehicle*)self ──
    s = re.sub(r"&self->super_CVehicle\b", "(CVehicle*)self", s)
    s = re.sub(r"self->super_CVehicle\b", "(*(CVehicle*)self)", s)
    s = re.sub(r"self->super_CPlaceable\b", "(*(CPlaceable*)self)", s)

    # ── m_aWheelCounts → m_WheelCounts ──
    s = s.replace("m_aWheelCounts", "m_WheelCounts")

    # ── Anim blend fields ──
    s = s.replace("m_fBlendAmount", "m_BlendAmount")
    s = s.replace("m_fCurrentTime", "m_CurrentTime")

    # ── m_fGasPedal → m_GasPedal ──
    s = s.replace("self->m_fGasPedal", "self->m_GasPedal")
    s = s.replace("m_fGasPedal", "m_GasPedal")

    # ── CColPoint fields ──
    s = s.replace("m_vecPosition", "m_vecPoint")

    # ── Skidmark type enum ──
    s = s.replace("SKIDMARKTYPE_DEFAULT", "eSkidmarkType::DEFAULT")
    s = s.replace("SKIDMARKTYPE_SANDY", "eSkidmarkType::SANDY")
    s = s.replace("SKIDMARKTYPE_MUDDY", "eSkidmarkType::MUDDY")

    # ── CPhysical::ProcessControl() in free func → self->... ──
    s = s.replace("CPhysical::ProcessControl();", "self->CPhysical::ProcessControl();")
    s = re.sub(r"\bProcessBuoyancy\(self\);?", "self->ProcessBuoyancy();", s)

    # ── (uint)CVar3 → CVar3 (already uint32) ──
    s = re.sub(r"\(uint\)(\w+)", r"\1", s)

    # ── ResetPlayerBreath → no arg ──
    s = re.sub(r"(\w+)->ResetPlayerBreath\(\w+\)", r"\1->ResetPlayerBreath()", s)

    # ── DAT_ globals → StaticRef ──
    s = s.replace("*(float *)(&DAT_00840e2c + lVar30)", "StaticRef<float>(0x840e2c + lVar30)")
    s = re.sub(r"\*\(float \*\)\(&DAT_008618a0 \+ ([^)]+)\)", r"StaticRef<float>(0x8618a0 + \1)", s)
    s = s.replace("*(float *)(&DAT_00861898 + lVar30)", "StaticRef<float>(0x861898 + lVar30)")
    s = re.sub(r"\*\(float \*\)\(&DAT_(\w+) \+ ([^)]+)\)", r"StaticRef<float>(0x\1 + \2)", s)
    s = re.sub(r"\bDAT_(\w+)\b", r"StaticRef<uint32>(0x\1)", s)

    # ── Multiply3x3: Ghidra emits Multiply3x3(mat, vec) = mat->TransformVector(vec) ──
    # Handle all combinations including multiline, pointer casts, address-of
    s = re.sub(r"Multiply3x3\(\s*&([^,]+?)\s*,\s*(\S+?)\s*\)", r"\2->TransformVector(\1)", s, flags=re.DOTALL)
    s = re.sub(r"Multiply3x3\(\s*(\w+)\s*,\s*\(CVector\s*\*\)\s*&([^)]+)\s*\)", r"\1->TransformVector(*reinterpret_cast<CVector*>(&\2))", s, flags=re.DOTALL)
    s = re.sub(r"Multiply3x3\(\s*(\w+)\s*,\s*\(CVector\s*\*\)([^)]+)\s*\)", r"\1->TransformVector(*reinterpret_cast<CVector*>(\2))", s, flags=re.DOTALL)
    s = re.sub(r"Multiply3x3\(\s*(\w+)\s*,\s*&([^)]+)\s*\)", r"\1->TransformVector(\2)", s, flags=re.DOTALL)
    s = re.sub(r"Multiply3x3\(\s*(\w+)\s*,\s*(\w+)\s*\)", r"\1->TransformVector(*\2)", s, flags=re.DOTALL)

    # m_transform remnant → m_placement
    s = s.replace("self->m_transform", "self->m_placement")

    # ── Member renames ──
    s = s.replace("m_VehicleAudioEntity", "m_vehicleAudio")
    s = re.sub(r"\bself->pDriver\b", "self->m_pDriver", s)
    s = re.sub(r"\bself->pPassengers\[", "self->m_apPassengers[", s)
    s = re.sub(r"\bself->pHandling\b", "self->m_pHandlingData", s)
    s = s.replace("self->pBikeHandling", "self->m_BikeHandling")
    s = s.replace("ptVar35->fNoRiderCOMz", "self->m_BikeHandling->m_fNoPlayerCOMz")
    s = s.replace("->fStoppieBalancePoint", "->m_fStoppieAng")
    s = s.replace("->fWheelieBalancePoint", "->m_fWheelieAng")
    s = s.replace("->fWheelieSteerMult", "->m_fWheelieSteer")
    s = s.replace("->fWheelieStabMult", "->m_fWheelieStabMult")
    s = s.replace("->fStoppieStabMult", "->m_fStoppieStabMult")
    s = s.replace("->fFrontBalanceMult", "->m_fStoppieStabMult")
    s = s.replace("->fRearBalanceMult", "->m_fWheelieStabMult")
    s = s.replace("m_vecCOM", "m_vecCentreOfMass")
    s = s.replace("ptVar29->CentreOfMass", "self->m_pHandlingData->m_vecCentreOfMass")
    s = s.replace("(self->RideAnimData)", "self->m_RideAnimData")
    s = s.replace("self->RideAnimData", "self->m_RideAnimData")
    s = s.replace("self->nBrakesOn", "self->m_nBrakesOn")
    s = s.replace("self->m_bLeanMatrix", "self->m_bLeanMatrixCalculated")
    s = s.replace("self->m_nBikeFlags", "self->nBikeFlags")
    s = s.replace("self->aWheelSkidmarkType", "self->m_aWheelSkidmarkType")
    s = s.replace("self->bMoreSkidMarks", "self->m_bMoreSkidMarks")
    s = s.replace("(pCVar46->field_9).m_pLineArray", "pCVar46->m_pLines")
    s = s.replace("pCVar46->field_9", "pCVar46->m_pLines")
    s = s.replace("ProcessControl::fThrust", "fThrustPc")
    s = s.replace("ProcessControl::WheelState", "wheelStatePc")

    # Android field → PC field
    s = s.replace("m_vecAverageMoveSpeed", "m_vecForce")
    s = s.replace("m_vecAverageTurnSpeed", "m_vecTorque")
    s = s.replace("m_nNoOfStaticFrames", "m_nFakePhysics")
    s = s.replace("m_fTrueDistanceTravelled", "m_fMovingSpeed")
    s = s.replace("m_vecMoveFriction", "m_vecFrictionMoveSpeed")
    s = s.replace("m_vecTurnFriction", "m_vecFrictionTurnSpeed")
    s = s.replace("m_vecDamageNormal", "m_vecLastCollisionImpactVelocity")
    s = s.replace("m_fDamageImpulseMagnitude", "m_fDamageIntensity")

    # Placeable/matrix
    s = s.replace("m_pMat", "m_matrix")
    s = re.sub(r"self->m_matrix\b", "self->m_matrix", s)
    s = s.replace("super_CPlaceable.m_transform", "m_placement")
    s = s.replace("m_translate", "m_vPosn")

    # ── Static function calls → member calls ──
    s = re.sub(r"CAEVehicleAudioEntity::Service\(&self->m_vehicleAudio\);?", "self->m_vehicleAudio.Service();", s)
    s = re.sub(r"CVehicle::ProcessCarAlarm\(&self->[^)]*\);?", "self->ProcessCarAlarm();", s)
    s = re.sub(r"CVehicle::ActivateBombWhenEntered\(&self->[^)]*\);?", "self->ActivateBombWhenEntered();", s)
    s = re.sub(r"CVehicle::UpdateClumpAlpha\(&self->[^)]*\);?", "self->UpdateClumpAlpha();", s)
    s = re.sub(r"CPed::IsPlayer\((\w+)\)", r"\1->IsPlayer()", s)
    s = re.sub(r"CPlayerPed::ResetPlayerBreath\((\w+)\)", r"\1->ResetPlayerBreath()", s)
    s = re.sub(r"CVector::Normalise\((\w+)\)", r"\1->Normalise()", s)

    # CVehicle static→member
    s = re.sub(r"CVehicle::ProcessBikeWheel\s*\n?\s*\(&self->super_CVehicle,", "self->ProcessBikeWheel(", s)
    s = re.sub(r"CVehicle::ProcessBikeWheel\s*\n?\s*\(\(CVehicle\*\)self,", "self->ProcessBikeWheel(", s)
    s = re.sub(r"CVehicle::ProcessSirenAndHorn\(&self->super_CVehicle,", "self->ProcessSirenAndHorn(", s)
    s = re.sub(r"CVehicle::ProcessSirenAndHorn\(\(CVehicle\*\)self,", "self->ProcessSirenAndHorn(", s)
    s = re.sub(r"CVehicle::ProcessDelayedExplosion\(&self->super_CVehicle\)", "self->ProcessDelayedExplosion()", s)
    s = re.sub(r"CVehicle::ProcessDelayedExplosion\(\(CVehicle\*\)self\)", "self->ProcessDelayedExplosion()", s)

    # CPhysical static→member
    s = re.sub(r"CPhysical::ApplyTurnForce\(\(CPhysical\*\)self,", "self->ApplyTurnForce(", s)
    s = re.sub(r"CPhysical::ApplyMoveForce\(\(CPhysical\*\)self,", "self->ApplyMoveForce(", s)
    s = re.sub(r"CPhysical::ProcessControl\(\(CPhysical\*\)self\);?", "CPhysical::ProcessControl();", s)
    s = re.sub(r"CPhysical::GetSpeed\((\w+),", r"\1->GetSpeed(", s)
    s = re.sub(r"CPhysical::ApplySpringCollision\(\(CPhysical\*\)self,", "self->ApplySpringCollision(", s)
    s = re.sub(r"CPhysical::ApplySpringCollisionAlt\(\(CPhysical\*\)self,", "self->ApplySpringCollisionAlt(", s)
    s = re.sub(r"CPhysical::ApplySpringDampening\(\(CPhysical\*\)self,", "self->ApplySpringDampening(", s)

    # Multiply3x3 → TransformVector
    s = re.sub(r"Multiply3x3\((\w+),(\w+)\)", r"\1->TransformVector(*\2)", s)
    s = re.sub(r"Multiply3x3\(&([^,]+),\s*(\w+)\)", r"\2->TransformVector(\1)", s)

    # ABS → std::fabs
    s = re.sub(r"\bABS\(", "std::fabs(", s)

    # Stat enums
    s = s.replace("STAT_MODIFIER_BIKE_BALANCE_FORCE", "STAT_MOD_12")
    s = s.replace("STAT_MODIFIER_BIKE_BALANCE_DAMPING", "STAT_MOD_13")

    # Cheat access: CCheat::m_aCheatsActive[0x23] → CCheat::IsActive(CHEAT_...)
    s = re.sub(r"CCheat::m_aCheatsActive\[0x23\]", "CCheat::IsActive(CHEAT_PERFECT_HANDLING)", s)

    # CModelInfo::ms_modelInfoPtrs[...] → CModelInfo::GetModelInfo(...)
    s = re.sub(
        r"CModelInfo::ms_modelInfoPtrs\s*\[self->m_nModelIndex\]",
        "CModelInfo::GetModelInfo(self->m_nModelIndex)",
        s,
    )

    # ── Clean up Ghidra comments ──
    s = re.sub(r"/\*.*?Begin:.*?\*/", "", s, flags=re.DOTALL)
    s = re.sub(r"/\*.*?Unresolved.*?\*/", "", s, flags=re.DOTALL)
    s = re.sub(r"/\*.*?End:.*?\*/", "", s, flags=re.DOTALL)

    # ── Remove redundant blank lines ──
    s = re.sub(r"\n{3,}", "\n\n", s)

    return s


def main() -> None:
    body = STRUCTURED.read_text(encoding="utf-8", errors="replace")
    body = xform(body)

    hdr = '''\
// Restored CBike::ProcessControl (PC 0x6B9250, Android 0x782BC8)
// Mechanical port from Ghidra decompilation via make_bike_process_control_cpp.py
// NOLINTBEGIN(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//             cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)

#include "StdInc.h"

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

'''
    ftr = '''\

}

} // namespace notsa::bike_pc

// NOLINTEND(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//           cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)
'''
    OUT.write_text(hdr + body + ftr, encoding="utf-8")
    print("Wrote", OUT, "bytes", OUT.stat().st_size)


if __name__ == "__main__":
    main()

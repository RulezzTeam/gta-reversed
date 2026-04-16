"""Generate Bike_ProcessControl.gen.cpp from Ghidra C + mechanical substitutions."""
from __future__ import annotations

import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parents[1]
RAW = ROOT / "scripts/_bike_pc_raw.c"
OUT = ROOT / "source/game_sa/Entity/Vehicle/Bike_ProcessControl.gen.cpp"


def transform(s: str) -> str:
    # Ghidra types
    s = re.sub(r"\bundefined4\b", "uint32", s)
    s = re.sub(r"\bundefined1\b", "uint8", s)
    s = re.sub(r"\bbool8\b", "bool", s)
    s = re.sub(r"\bUInt32\b", "uint32", s)
    s = re.sub(r"\bUInt8\b", "uint8", s)
    s = re.sub(r"\bint32\b", "int32", s)

    # NEON
    s = re.sub(r"\(float\)NEON_fminnm\(([^,]+),([^)]+)\)", r"std::min(\1,\2)", s)

    # CVector components
    s = s.replace(".super_RwV3d.x", ".x")
    s = s.replace(".super_RwV3d.y", ".y")
    s = s.replace(".super_RwV3d.z", ".z")

    # Inheritance paths -> CBike/CVehicle/CPhysical members (CBike IS a CVehicle)
    s = s.replace("(this->super_CVehicle).super_CPhysical.", "")
    s = s.replace("(this->super_CVehicle).", "")
    s = s.replace("this->super_CVehicle.", "")

    s = s.replace("CAEVehicleAudioEntity::Service(&(this->super_CVehicle).m_VehicleAudioEntity);", "m_vehicleAudio.Service();")
    s = s.replace("CVehicle::ProcessCarAlarm(&this->super_CVehicle);", "ProcessCarAlarm();")
    s = s.replace("CVehicle::ActivateBombWhenEntered(&this->super_CVehicle);", "ActivateBombWhenEntered();")
    s = s.replace("CVehicle::UpdateClumpAlpha(&this->super_CVehicle);", "UpdateClumpAlpha();")

    # Audio entity name in Android DWARF
    s = s.replace("m_VehicleAudioEntity", "m_vehicleAudio")

    s = s.replace("pHandling", "m_pHandlingData")
    s = s.replace("this->pBikeHandling", "m_BikeHandling")
    s = s.replace("ptVar35->fNoRiderCOMz", "m_BikeHandling->m_fNoPlayerCOMz")
    s = s.replace("->fStoppieBalancePoint", "->m_fStoppieAng")
    s = s.replace("->fWheelieBalancePoint", "->m_fWheelieAng")
    s = s.replace("->fSpeedSteerFrac", "->m_fSpeedSteer")  # verify handling - may need different field
    s = s.replace("->fSlippySpeedSteerMult", "->m_fSlipSteer")

    s = s.replace("m_vecCOM", "m_vecCentreOfMass")
    s = s.replace("(ptVar29->CentreOfMass)", "(m_pHandlingData->m_vecCentreOfMass)")
    s = re.sub(r"\(ptVar29->CentreOfMass\)", "(m_pHandlingData->m_vecCentreOfMass)", s)
    s = s.replace("ptVar29->CentreOfMass", "m_pHandlingData->m_vecCentreOfMass")

    s = s.replace("(this->RideAnimData)", "m_RideAnimData")
    s = s.replace("this->RideAnimData", "m_RideAnimData")

    s = s.replace("this->nBrakesOn", "m_nBrakesOn")
    s = s.replace("this->m_bLeanMatrix", "m_bLeanMatrixCalculated")
    s = s.replace("this->m_nBikeFlags", "nBikeFlags")
    s = s.replace("this->aWheelSkidmarkType", "m_aWheelSkidmarkType")
    s = s.replace("this->bMoreSkidMarks", "m_bMoreSkidMarks")

    # Collision data lines
    s = s.replace("(pCVar46->field_9).m_pLineArray", "pCVar46->m_pLines")
    s = s.replace("pCVar46->field_9", "pCVar46->m_pLines")

    # ProcessControl statics -> locals (prepend in wrapper)
    s = s.replace("ProcessControl::fThrust", "fThrustPc")
    s = s.replace("ProcessControl::WheelState", "wheelStatePc")

    # Matrix pointer — use GetMatrix() where this uses m_pMat on entity
    s = s.replace("super_CEntity.super_CPlaceable.m_pMat", "m_matrix")
    s = s.replace("super_CPlaceable.m_pMat", "m_matrix")

    # Transform / matrix access: decompiler uses RwMatrix element names on CMatrix
    # Keep as-is if CMatrix has RwMatrix compatibility — may need RwMatrix* cast

    # Vehicle flags — use raw for now
    s = s.replace("m_nVehicleFlags", "/*vf*/m_nVehicleFlags")

    return s


def main() -> None:
    body = RAW.read_text(encoding="utf-8", errors="replace")
    body = transform(body)

    header = '''// AUTO-GENERATED from libGTASA CBike_ProcessControl_0x782bc8.md — do not edit by hand.
// NOLINTBEGIN(readability-*)

#include "StdInc.h"

#include "Bike.h"

#include "CarCtrl.h"
#include "Cheats.h"
#include "CullZones.h"
#include "General.h"
#include "Pad.h"
#include "Stats.h"
#include "SurfaceInfo_c.h"
#include "Timer.h"
#include "World.h"

#include "Animation/AnimManager.h"
#include "Core/Quaternion.h"
#include "Entity/Ped/PlayerPed.h"
#include "Enums/eEntityStatus.h"
#include "Enums/eStatModAbilities.h"
#include "Plugins/RpAnimBlendPlugin/RpAnimBlend.h"

namespace bike_pc_gen {

void CBike_ProcessControl_Generated(CBike* const thisPtr) {
  CBike& thisRef = *thisPtr;
  #define this (&thisRef)

  float fThrustPc = 0.f;
  tWheelState wheelStatePc[2];

'''

    footer = '''
  #undef this
}

} // namespace bike_pc_gen

void CBike::ProcessControl() {
    bike_pc_gen::CBike_ProcessControl_Generated(this);
}

// NOLINTEND
'''

    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text(header + body + footer, encoding="utf-8")
    print("Wrote", OUT)


if __name__ == "__main__":
    main()

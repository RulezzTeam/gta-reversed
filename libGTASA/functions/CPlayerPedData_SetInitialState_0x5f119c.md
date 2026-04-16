# Function: `SetInitialState`

> **Qualified Name:** `CPlayerPedData::SetInitialState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f119c` |
| **Signature** | `void SetInitialState(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5f119c` .. `0x5f125b` |

## Function Metadata

**Comment:**

player.cpp:2365
DWARF DIE: a4e531
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetInitialState(CPlayerPedData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f119c
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void SetInitialState(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: ushort | ushort
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2365
   DWARF DIE: a4e531
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetInitialState(CPlayerPedData * this) */

void __thiscall CPlayerPedData::SetInitialState(CPlayerPedData *this)

{
  ushort uVar1;
  float fVar2;
  
  uVar1 = *(ushort *)&this->field_0x48;
  this->m_nDrugLevel = '\0';
  this->m_nScriptLimitToGangSize = 'c';
  this->m_playersGangActive = '\x01';
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->m_nChosenWeapon = '\0';
  this->m_nCarDangerCounter = '\0';
  this->m_nStandStillTimer = 0;
  this->m_moveBlendRatio = 0.0;
  this->m_pDangerCar = (CAutomobile *)0x0;
  this->m_nHitAnimDelayTimer = 0;
  this->m_fAttackButtonCounter = 0.0;
  this->m_nDrunkenness = '\0';
  this->m_bFadeDrunkenness = '\0';
  this->m_AdrenalineEndTime = 0;
  this->m_fFPSMoveHeading = 0.0;
  this->m_fLookPitch = 0.0;
  this->m_fSkateBoardSpeed = 0.0;
  this->m_bPlayerSprintDisabled = false;
  this->m_bDontAllowWeaponChange = false;
  this->m_bForceInteriorLighting = false;
  this->m_DPadDownPressedInMilliseconds = 0;
  this->m_DPadUpPressedInMilliseconds = 0;
  (this->m_vecFightMovement).x = 0.0;
  (this->m_vecFightMovement).y = 0.0;
  this->m_ArrestingOfficer = (CCopPed *)0x0;
  this->m_LastTimeFiring = 0;
  this->m_nTargetBone = 0;
  this->m_fGunSpinSpeed = 0.0;
  this->m_fGunSpinAngle = 0.0;
  *(undefined8 *)&(this->m_vecTargetBoneOffset).super_RwV3d.z = 0;
  (this->m_vecTargetBoneOffset).super_RwV3d.x = 0.0;
  (this->m_vecTargetBoneOffset).super_RwV3d.y = 0.0;
  *(ushort *)&this->field_0x48 = uVar1 & 0xe7a0 | 0x1010;
  this->m_wetness = '\0';
  fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
  this->m_fSprintEnergy = fVar2;
  this->m_fSprintControlCounter = 0.0;
  fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER);
  this->m_fBreath = fVar2;
  this->m_FireHSMissilePressedTime = 0;
  this->m_pCurrentProstitutePed = (CPed *)0x0;
  this->m_pLastProstituteShagged = (CPed *)0x0;
  *(ushort *)&this->field_0x48 = *(ushort *)&this->field_0x48 & 0xff7f;
  this->m_LastHSMissileTarget = (CEntity *)0x0;
  *(undefined8 *)&this->m_nModelIndexOfLastBuildingShot = 0x80000000ffffffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f11ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 1 | `0x5f11ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f11ac` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x5f11b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5f11b4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f11b4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f11b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x63, 1)` | Store value to memory address |
| 7 | `0x5f11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x5f11bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f11c4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xe7a0, 2)` | Bitwise AND |
| 10 | `0x5f11d0` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x1010, 2)` | Bitwise OR |
| 11 | `0x5f11d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x5f11d8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f11d8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f11d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5f11dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5f11dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f11e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5f11e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f11e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x5f11e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x5f11e8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f11e8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5f11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5f11ec` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f11ec` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5f11f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5f11f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f11f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x5f11f4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f11f4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f11f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5f11f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x5f11f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f11fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x5f11fc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f11fc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f11fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x5f1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x5f1200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f1204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x5f1204` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f1204` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f1204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x5f1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5f1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x5f1208` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f1208` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f1208` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f1208` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f1208` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x5f120c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f120c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f120c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5f120c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5f120c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f120c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f120c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f120c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x5f120c` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 76 | `0x5f1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 77 | `0x5f1210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f1210` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 79 | `0x5f1214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x5f1214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f1218` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 82 | `0x5f1220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x5f1220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5f1224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5f1224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f1228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 87 | `0x5f122c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 88 | `0x5f122c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f122c` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x5f1238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x5f1238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f123c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 93 | `0x5f1240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x5f1240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x5f1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x5f1244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f1244` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f1248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 100 | `0x5f1248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f1248` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 102 | `0x5f124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x5f124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x80000000fffffff...` | Store value to memory address |
| 104 | `0x5f124c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f124c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f124c` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 107 | `0x5f1258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 254 | 327 | 73 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 18 | 217 | 199 |
| fVar2 | (register, 0x5000, 4) | ? | — | 98 | 101 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 106 | 114 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPedData * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 50

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f119c | — |
| stmt_0 | StmtNode | load | 0x5f11ac | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f11ac | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f11ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5f11b4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f11b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f11b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5f11b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x63, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5f11bc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f11bc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f11c4 | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xe7a0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f11d0 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x1010, 2) | — | — |
| stmt_22 | StmtNode | store | 0x5f11d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f11d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f11d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f11d8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5f11dc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f11dc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5f11e0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f11e0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5f11e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f11e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5f11e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f11e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f11e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5f11e8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5f11ec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f11ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f11ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5f11ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5f11f0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f11f0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5f11f4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f11f4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f11f4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5f11f4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5f11f8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f11f8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5f11fc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f11fc | 38 |
| expr_77 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f11fc | 39 |
| expr_79 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0xa1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5f11fc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x5f1200 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f1200 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5f1204 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f1204 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f1204 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5f1204 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | store | 0x5f1208 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5f1208 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f1208 | 49 |
| expr_99 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f1208 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f1208 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f1208 | 52 |
| expr_105 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f1208 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5f1208 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5f120c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x5f120c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5f120c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5f120c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f120c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f120c | 60 |
| expr_121 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f120c | 61 |
| expr_123 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f120c | 62 |
| expr_125 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f120c | 63 |
| expr_127 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5f120c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f120c | 65 |
| expr_131 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f120c | 66 |
| expr_133 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5f120c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f120c | 68 |
| expr_137 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f120c | 69 |
| expr_139 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f120c | 70 |
| expr_141 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f120c | 71 |
| expr_143 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f120c | 72 |
| expr_145 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f120c | 73 |
| expr_147 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5f120c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f120c | 75 |
| expr_151 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000022, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5f1210 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x5a100, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f1210 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f1210 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5f1214 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f1214 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5f1218 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5f1220 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f1220 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5f1224 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f1224 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5f1228 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5f122c | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f122c | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f122c | 89 |
| expr_179 | ExprNode | (unique, 0x10000252, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x5f1238 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f1238 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f123c | 92 |
| expr_185 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_186 | StmtNode | store | 0x5f1240 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f1240 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5f1244 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5f1244 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f1244 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f1244 | 98 |
| expr_197 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5f1248 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x24900, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f1248 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f1248 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5f124c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x5f124c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x80000000ffffffff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f124c | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f124c | 105 |
| expr_211 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f124c | 106 |
| expr_213 | ExprNode | (unique, 0x10000262, 8) (unique, 0x74100, 8) | — | — |
| stmt_214 | StmtNode | return | 0x5f1258 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f11ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 1 | 0x5f11ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x5f11ac | (unique, 0x1000023a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000023a, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x5f11b4 | *((unique, 0x1000015a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | exact |
| 4 | 0x5f11b4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 5 | 0x5f11b4 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 6 | 0x5f11b4 | *((unique, 0x10000162, 8)) = (const, 0x63, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x63, 1) | exact |
| 7 | 0x5f11bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x5f11bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa9, 8) | inferred |
| 9 | 0x5f11c4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xe7a0, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xe7a0, 2) | inferred |
| 10 | 0x5f11d0 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x1010, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x1010, 2) | inferred |
| 11 | 0x5f11d8 | *((unique, 0x1000016a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | exact |
| 12 | 0x5f11d8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x5f11d8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 14 | 0x5f11d8 | *((unique, 0x10000172, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | exact |
| 15 | 0x5f11dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x5f11dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x5f11e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x5f11e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5f11e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x5f11e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x5f11e8 | *((unique, 0x1000017a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | exact |
| 22 | 0x5f11e8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 23 | 0x5f11e8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x5f11e8 | *((unique, 0x10000182, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | exact |
| 25 | 0x5f11ec | *((unique, 0x1000018a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1) | exact |
| 26 | 0x5f11ec | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 27 | 0x5f11ec | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 28 | 0x5f11ec | *((unique, 0x10000192, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | exact |
| 29 | 0x5f11f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x5f11f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x5f11f4 | *((unique, 0x1000019a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | exact |
| 32 | 0x5f11f4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 33 | 0x5f11f4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 34 | 0x5f11f4 | *((unique, 0x100001a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | exact |
| 35 | 0x5f11f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x5f11f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x5f11fc | *((unique, 0x100001aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | exact |
| 38 | 0x5f11fc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 39 | 0x5f11fc | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0xa1, 8) | inferred |
| 40 | 0x5f11fc | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 41 | 0x5f1200 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 42 | 0x5f1200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 43 | 0x5f1204 | *((unique, 0x100001ba, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 2) | exact |
| 44 | 0x5f1204 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 45 | 0x5f1204 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 46 | 0x5f1204 | *((unique, 0x100001c2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 2) | exact |
| 47 | 0x5f1208 | *((unique, 0x100001d2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 4) | exact |
| 48 | 0x5f1208 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 49 | 0x5f1208 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x5f1208 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x5f1208 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f1208 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5f1208 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5f1208 | *((unique, 0x100001e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4) | exact |
| 55 | 0x5f120c | *((unique, 0x100001ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 4) | exact |
| 56 | 0x5f120c | *((unique, 0x100001fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4) | exact |
| 57 | 0x5f120c | *((unique, 0x10000242, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | exact |
| 58 | 0x5f120c | *((unique, 0x1000021a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4) | exact |
| 59 | 0x5f120c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 60 | 0x5f120c | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f120c | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5f120c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 63 | 0x5f120c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 64 | 0x5f120c | *((unique, 0x100001f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | exact |
| 65 | 0x5f120c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x5f120c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 67 | 0x5f120c | *((unique, 0x10000202, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4) | exact |
| 68 | 0x5f120c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 69 | 0x5f120c | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f120c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5f120c | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 72 | 0x5f120c | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f120c | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5f120c | *((unique, 0x10000232, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4) | exact |
| 75 | 0x5f120c | (unique, 0x10000242, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000022, 8) | inferred |
| 76 | 0x5f1210 | *((unique, 0x1000024a, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x5a100, 2) | exact |
| 77 | 0x5f1210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 78 | 0x5f1210 | (unique, 0x1000024a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000024a, 8) | (unique, 0xbe00, 8) | inferred |
| 79 | 0x5f1214 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x5f1214 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 81 | 0x5f1218 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 82 | 0x5f1220 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 83 | 0x5f1220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 84 | 0x5f1224 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 85 | 0x5f1224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x5f1228 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 87 | 0x5f122c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 88 | 0x5f122c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 89 | 0x5f122c | (unique, 0x10000252, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000252, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x5f1238 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x5f1238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 92 | 0x5f123c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 93 | 0x5f1240 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 94 | 0x5f1240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 95 | 0x5f1244 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 96 | 0x5f1244 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 97 | 0x5f1244 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 98 | 0x5f1244 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 99 | 0x5f1248 | *((unique, 0x1000025a, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x24900, 2) | exact |
| 100 | 0x5f1248 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 101 | 0x5f1248 | (unique, 0x1000025a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8) | inferred |
| 102 | 0x5f124c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 103 | 0x5f124c | *((unique, 0x10000262, 8)) = (const, 0x80000000ffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x80000000fffff... | exact |
| 104 | 0x5f124c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 105 | 0x5f124c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 106 | 0x5f124c | (unique, 0x10000262, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000262, 8) | (unique, 0x74100, 8) | inferred |
| 107 | 0x5f1258 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f119c\n0x5f1258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f119c | 0x5f1258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f119c\n0x5f125b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f119c | 0x5f125b | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x10000202, 8) |

## Call Graph

```mermaid
flowchart LR
    SetInitialState["SetInitialState"]
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetInitialState
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    SetInitialState -->|"call"| GetFatAndMuscleModifier_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    SetInitialState -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetInitialState` | `CPlayerPedData` | `0x324a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5f1218` | No | Yes | GetFatAndMuscleModifier |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5f1228` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435e0` | — | — | DATA | No | Yes |
| `0x324a6c` | CPlayerPedData::SetInitialState | CPlayerPedData | COMPUTED_CALL | Yes | Yes |
| `0x8791b0` | — | — | INDIRECTION | No | Yes |
| `0x8d29d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::SetInitialState | CPlayerPedData | WRITE | Yes | Yes |

## Class Context: `CPlayerPedData`

```mermaid
classDiagram
    class CPlayerPedData {
        CWanted * m_Wanted
        CPedClothesDesc * m_pClothes
        CCopPed * m_ArrestingOfficer
        CVector2D m_vecFightMovement
        float m_moveBlendRatio
        AllocateData()
        SetInitialState()
        DeAllocateData()
        ~CPlayerPedData()
        CPlayerPedData()
    }
    note "No inheritance relations found"
```


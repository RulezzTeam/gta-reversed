# Function: `CPlayerPedData`

> **Qualified Name:** `CPlayerPedData::CPlayerPedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f10cc` |
| **Signature** | `void CPlayerPedData(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5f10cc` .. `0x5f119b` |

## Function Metadata

**Comment:**

player.cpp:2327
DWARF DIE: a4e4d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPlayerPedData(CPlayerPedData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f10cc
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void CPlayerPedData(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2327
   DWARF DIE: a4e4d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPlayerPedData(CPlayerPedData * this) */

void __thiscall CPlayerPedData::CPlayerPedData(CPlayerPedData *this)

{
  ushort uVar1;
  float fVar2;
  
                    /* Begin: inline void SetInitialState(CPlayerPedData * this) */
  uVar1 = *(ushort *)&this->field_0x48;
  this->m_nScriptLimitToGangSize = 'c';
  this->m_playersGangActive = '\x01';
  this->m_MeleeWeaponAnimReferenced = ANIM_STD_PED;
  this->m_MeleeWeaponAnimReferencedExtra = ANIM_STD_PED;
  this->m_fFPSMoveHeading = 0.0;
  this->m_fLookPitch = 0.0;
  this->m_fSkateBoardSpeed = 0.0;
  this->m_nChosenWeapon = '\0';
  this->m_nCarDangerCounter = '\0';
  this->m_nStandStillTimer = 0;
  this->m_moveBlendRatio = 0.0;
  this->m_pDangerCar = (CAutomobile *)0x0;
  this->m_nHitAnimDelayTimer = 0;
  this->m_fAttackButtonCounter = 0.0;
  this->m_nDrugLevel = '\0';
  this->m_nDrunkenness = '\0';
  this->m_bFadeDrunkenness = '\0';
  this->m_AdrenalineEndTime = 0;
  this->m_DPadDownPressedInMilliseconds = 0;
  this->m_DPadUpPressedInMilliseconds = 0;
  this->m_bForceInteriorLighting = false;
  this->m_bPlayerSprintDisabled = false;
  this->m_bDontAllowWeaponChange = false;
  this->m_pClothes = (CPedClothesDesc *)0x0;
  this->m_Wanted = (CWanted *)0x0;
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
  this->m_pCurrentProstitutePed = (CPed *)0x0;
  this->m_pLastProstituteShagged = (CPed *)0x0;
  this->m_pSpecialAtomic = (RpAtomic *)0x0;
  this->m_FireHSMissilePressedTime = 0;
  this->m_LastHSMissileTarget = (CEntity *)0x0;
  *(ushort *)&this->field_0x48 = *(ushort *)&this->field_0x48 & 0xff7f;
  this->m_nModelIndexOfLastBuildingShot = -1;
  *(undefined4 *)&this->field_0xc4 = 0x80000000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f10dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 1 | `0x5f10dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f10dc` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x5f10e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1)` | Store value to memory address |
| 4 | `0x5f10e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f10ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x5f10ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f10f4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xe7a0, 2)` | Bitwise AND |
| 8 | `0x5f1100` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x1010, 2)` | Bitwise OR |
| 9 | `0x5f1108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x5f1108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5f110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5f110c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f110c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5f110c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f110c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x5f1110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x5f1110` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f1110` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f1110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5f1114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x5f1114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f1118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5f1118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x5f111c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f1120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5f1120` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f1120` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f1120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x5f1124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x5f1124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f1128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5f1128` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f1128` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f1128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5f112c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5f112c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f1130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x5f1130` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f1130` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f1130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x5f1134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5f1134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f1138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5f1138` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f1138` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f1138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x5f113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x5f113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x5f113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5f113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x5f113c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f113c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f113c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f113c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f113c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f113c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f113c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x5f1140` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f1140` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x5f1140` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x5f1140` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f1140` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f1140` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f1140` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5f1140` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 84 | `0x5f1144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 85 | `0x5f1144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f1144` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x5f1148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x5f1148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f114c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 90 | `0x5f1154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x5f1154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f1158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x5f1158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f115c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 95 | `0x5f1160` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 96 | `0x5f1160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f1160` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 98 | `0x5f1170` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 99 | `0x5f1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x5f1174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f1178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x5f1178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x5f1178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f1178` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x5f117c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f1180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x5f1180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f1184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x5f1184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f1188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 112 | `0x5f1188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5f1188` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 114 | `0x5f118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 115 | `0x5f118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 116 | `0x5f118c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f118c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f118c` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 119 | `0x5f1198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| uVar1 | (unique, 0x4a500, 2) | ? | — | 18 | 240 | 222 |
| fVar2 | (register, 0x5000, 4) | ? | — | 108 | 111 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 116 | 126 | 10 |
| this | (register, 0x4000, 8) | ? | — | 277 | 356 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPedData * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 56

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f10cc | — |
| stmt_0 | StmtNode | load | 0x5f10dc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f10dc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f10dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000272, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5f10e4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f10e4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f10ec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f10ec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa9, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f10f4 | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xe7a0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f1100 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x1010, 2) | — | — |
| stmt_18 | StmtNode | store | 0x5f1108 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f1108 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5f110c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5f110c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f110c | 13 |
| expr_27 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f110c | 14 |
| expr_29 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5f110c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f110c | 16 |
| expr_33 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f110c | 17 |
| expr_35 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5f110c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x5f1110 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f1110 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f1110 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5f1110 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5f1114 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f1114 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5f1118 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f1118 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5f111c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f111c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5f1120 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f1120 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f1120 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5f1120 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x5f1124 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f1124 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5f1128 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f1128 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f1128 | 37 |
| expr_75 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5f1128 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5f112c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f112c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5f1130 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f1130 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f1130 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5f1130 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | store | 0x5f1134 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f1134 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5f1138 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f1138 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f1138 | 49 |
| expr_99 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0xa1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5f1138 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x5f113c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5f113c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5f113c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5f113c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f113c | 55 |
| expr_111 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f113c | 56 |
| expr_113 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f113c | 57 |
| expr_115 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f113c | 58 |
| expr_117 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f113c | 59 |
| expr_119 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f113c | 60 |
| expr_121 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f113c | 61 |
| expr_123 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5f113c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5f1140 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5f1140 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | store | 0x5f1140 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5f1140 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f1140 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f1140 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f1140 | 69 |
| expr_139 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f1140 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f1140 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5f1140 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f1140 | 73 |
| expr_147 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f1140 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5f1140 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f1140 | 76 |
| expr_153 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f1140 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f1140 | 78 |
| expr_157 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f1140 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f1140 | 80 |
| expr_161 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f1140 | 81 |
| expr_163 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5f1140 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f1140 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5f1144 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x5a100, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f1144 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f1144 | 86 |
| expr_173 | ExprNode | (unique, 0x10000282, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5f1148 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f1148 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x5f114c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_180 | StmtNode | store | 0x5f1154 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f1154 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5f1158 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f1158 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | call | 0x5f115c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | load | 0x5f1160 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f1160 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f1160 | 97 |
| expr_195 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f1170 | 98 |
| expr_197 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_198 | StmtNode | store | 0x5f1174 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f1174 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5f1178 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5f1178 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f1178 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f1178 | 104 |
| expr_209 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5f117c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f117c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5f1180 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f1180 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5f1184 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f1184 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5f1188 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f1188 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f1188 | 113 |
| expr_227 | ExprNode | (unique, 0x10000292, 8) (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5f118c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_230 | StmtNode | store | 0x5f118c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x80000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f118c | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f118c | 117 |
| expr_235 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f118c | 118 |
| expr_237 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x73e00, 8) | — | — |
| stmt_238 | StmtNode | return | 0x5f1198 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f10dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 1 | 0x5f10dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x5f10dc | (unique, 0x10000272, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000272, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x5f10e4 | *((unique, 0xbc00, 8)) = (const, 0x63, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1) | exact |
| 4 | 0x5f10e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 5 | 0x5f10ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x5f10ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa9, 8) | inferred |
| 7 | 0x5f10f4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xe7a0, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xe7a0, 2) | inferred |
| 8 | 0x5f1100 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x1010, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x1010, 2) | inferred |
| 9 | 0x5f1108 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x5f1108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 11 | 0x5f110c | *((unique, 0x10000192, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | exact |
| 12 | 0x5f110c | *((unique, 0x100001a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 4) | exact |
| 13 | 0x5f110c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 14 | 0x5f110c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x5f110c | *((unique, 0x1000019a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | exact |
| 16 | 0x5f110c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 17 | 0x5f110c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x5f110c | *((unique, 0x100001aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | exact |
| 19 | 0x5f1110 | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 20 | 0x5f1110 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x5f1110 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 22 | 0x5f1110 | *((unique, 0x100001ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | exact |
| 23 | 0x5f1114 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x5f1114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x5f1118 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x5f1118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x5f111c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x5f111c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x5f1120 | *((unique, 0x100001c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4) | exact |
| 30 | 0x5f1120 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x5f1120 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x5f1120 | *((unique, 0x100001ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4) | exact |
| 33 | 0x5f1124 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x5f1124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 35 | 0x5f1128 | *((unique, 0x100001d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | exact |
| 36 | 0x5f1128 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 37 | 0x5f1128 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 38 | 0x5f1128 | *((unique, 0x100001da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | exact |
| 39 | 0x5f112c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x5f112c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 41 | 0x5f1130 | *((unique, 0x100001e2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2) | exact |
| 42 | 0x5f1130 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 43 | 0x5f1130 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 44 | 0x5f1130 | *((unique, 0x100001ea, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 2) | exact |
| 45 | 0x5f1134 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x5f1134 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 47 | 0x5f1138 | *((unique, 0x100001f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | exact |
| 48 | 0x5f1138 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 49 | 0x5f1138 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0xa1, 8) | inferred |
| 50 | 0x5f1138 | *((unique, 0x100001fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | exact |
| 51 | 0x5f113c | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 52 | 0x5f113c | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 53 | 0x5f113c | *((unique, 0x1000020a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 4) | exact |
| 54 | 0x5f113c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 55 | 0x5f113c | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x5f113c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f113c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5f113c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x5f113c | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5f113c | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x5f113c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 62 | 0x5f113c | *((unique, 0x1000021a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 4) | exact |
| 63 | 0x5f1140 | *((unique, 0x10000222, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 4) | exact |
| 64 | 0x5f1140 | *((unique, 0x10000232, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 4) | exact |
| 65 | 0x5f1140 | *((unique, 0x1000027a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | exact |
| 66 | 0x5f1140 | *((unique, 0x10000252, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 4) | exact |
| 67 | 0x5f1140 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 68 | 0x5f1140 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5f1140 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5f1140 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 71 | 0x5f1140 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 72 | 0x5f1140 | *((unique, 0x1000022a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4) | exact |
| 73 | 0x5f1140 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 74 | 0x5f1140 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 75 | 0x5f1140 | *((unique, 0x1000023a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 4) | exact |
| 76 | 0x5f1140 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 77 | 0x5f1140 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f1140 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5f1140 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 80 | 0x5f1140 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5f1140 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5f1140 | *((unique, 0x1000026a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4) | exact |
| 83 | 0x5f1140 | (unique, 0x1000027a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000002a, 8) | inferred |
| 84 | 0x5f1144 | *((unique, 0x10000282, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x5a100, 2) | exact |
| 85 | 0x5f1144 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 86 | 0x5f1144 | (unique, 0x10000282, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000282, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x5f1148 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 88 | 0x5f1148 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 89 | 0x5f114c | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 90 | 0x5f1154 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x5f1154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 92 | 0x5f1158 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x5f1158 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x5f115c | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 95 | 0x5f1160 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 96 | 0x5f1160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 97 | 0x5f1160 | (unique, 0x1000028a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028a, 8) | (unique, 0xbe00, 8) | inferred |
| 98 | 0x5f1170 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 99 | 0x5f1174 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x5f1174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 101 | 0x5f1178 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 102 | 0x5f1178 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 103 | 0x5f1178 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 104 | 0x5f1178 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 105 | 0x5f117c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 106 | 0x5f117c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 107 | 0x5f1180 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 108 | 0x5f1180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 109 | 0x5f1184 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x5f1184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 111 | 0x5f1188 | *((unique, 0x10000292, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x24900, 2) | exact |
| 112 | 0x5f1188 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 113 | 0x5f1188 | (unique, 0x10000292, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000292, 8) | (unique, 0xbe00, 8) | inferred |
| 114 | 0x5f118c | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 115 | 0x5f118c | *((unique, 0x1000029a, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x80000000, 4) | exact |
| 116 | 0x5f118c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 117 | 0x5f118c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 118 | 0x5f118c | (unique, 0x1000029a, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000029a, 8) | (unique, 0x73e00, 8) | inferred |
| 119 | 0x5f1198 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f10cc\n0x5f1198"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f10cc | 0x5f1198 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f10cc\n0x5f119b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f10cc | 0x5f119b | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x10000232, 8) |

## Call Graph

```mermaid
flowchart LR
    CPlayerPedData["CPlayerPedData"]
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    CPlayerPedData -->|"call"| GetFatAndMuscleModifier_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    CPlayerPedData -->|"call"| GetFatAndMuscleModifier_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5f114c` | No | Yes | GetFatAndMuscleModifier |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5f115c` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8791a8` | — | — | INDIRECTION | No | Yes |
| `0x8d29b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::CPlayerPedData | CPlayerPedData | WRITE | Yes | Yes |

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


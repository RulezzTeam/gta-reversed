# Function: `CPlayerInfo`

> **Qualified Name:** `CPlayerInfo::CPlayerInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed54c` |
| **Signature** | `void CPlayerInfo(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5ed54c` .. `0x5ed633` |

## Function Metadata

**Comment:**

player.cpp:102
DWARF DIE: a458c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPlayerInfo(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed54c
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void CPlayerInfo(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:102
   DWARF DIE: a458c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPlayerInfo(CPlayerInfo * this) */

void __thiscall CPlayerInfo::CPlayerInfo(CPlayerInfo *this)

{
  ushort uVar1;
  float fVar2;
  
                    /* Begin: inline void CPlayerPedData(CPlayerPedData * this)
                       Begin: inline void SetInitialState(CPlayerPedData * this) */
  uVar1 = *(ushort *)&(this->PlayerPedData).field_0x48;
  (this->PlayerPedData).m_nScriptLimitToGangSize = 'c';
  (this->PlayerPedData).m_playersGangActive = '\x01';
  (this->PlayerPedData).m_MeleeWeaponAnimReferenced = ANIM_STD_PED;
  (this->PlayerPedData).m_MeleeWeaponAnimReferencedExtra = ANIM_STD_PED;
  (this->PlayerPedData).m_nChosenWeapon = '\0';
  (this->PlayerPedData).m_nCarDangerCounter = '\0';
  (this->PlayerPedData).m_nStandStillTimer = 0;
  (this->PlayerPedData).m_moveBlendRatio = 0.0;
  (this->PlayerPedData).m_pDangerCar = (CAutomobile *)0x0;
  (this->PlayerPedData).m_nHitAnimDelayTimer = 0;
  (this->PlayerPedData).m_fAttackButtonCounter = 0.0;
  (this->PlayerPedData).m_AdrenalineEndTime = 0;
  (this->PlayerPedData).m_nDrunkenness = '\0';
  (this->PlayerPedData).m_bFadeDrunkenness = '\0';
  (this->PlayerPedData).m_nDrugLevel = '\0';
  (this->PlayerPedData).m_fFPSMoveHeading = 0.0;
  (this->PlayerPedData).m_fLookPitch = 0.0;
  (this->PlayerPedData).m_fSkateBoardSpeed = 0.0;
  (this->PlayerPedData).m_DPadDownPressedInMilliseconds = 0;
  (this->PlayerPedData).m_DPadUpPressedInMilliseconds = 0;
  (this->PlayerPedData).m_bForceInteriorLighting = false;
  (this->PlayerPedData).m_bPlayerSprintDisabled = false;
  (this->PlayerPedData).m_bDontAllowWeaponChange = false;
  (this->PlayerPedData).m_pClothes = (CPedClothesDesc *)0x0;
  (this->PlayerPedData).m_Wanted = (CWanted *)0x0;
  (this->PlayerPedData).m_vecFightMovement.x = 0.0;
  (this->PlayerPedData).m_vecFightMovement.y = 0.0;
  (this->PlayerPedData).m_ArrestingOfficer = (CCopPed *)0x0;
  *(undefined8 *)&(this->PlayerPedData).m_vecTargetBoneOffset.super_RwV3d.z = 0;
  (this->PlayerPedData).m_vecTargetBoneOffset.super_RwV3d.x = 0.0;
  (this->PlayerPedData).m_vecTargetBoneOffset.super_RwV3d.y = 0.0;
  (this->PlayerPedData).m_LastTimeFiring = 0;
  (this->PlayerPedData).m_nTargetBone = 0;
  (this->PlayerPedData).m_fGunSpinSpeed = 0.0;
  (this->PlayerPedData).m_fGunSpinAngle = 0.0;
  *(ushort *)&(this->PlayerPedData).field_0x48 = uVar1 & 0xe7a0 | 0x1010;
  (this->PlayerPedData).m_wetness = '\0';
  fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
  (this->PlayerPedData).m_fSprintEnergy = fVar2;
  (this->PlayerPedData).m_fSprintControlCounter = 0.0;
  fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER);
  uVar1 = *(ushort *)&(this->PlayerPedData).field_0x48;
  (this->PlayerPedData).m_nModelIndexOfLastBuildingShot = -1;
  *(undefined4 *)&(this->PlayerPedData).field_0xc4 = 0x80000000;
  (this->PlayerPedData).m_fBreath = fVar2;
  (this->PlayerPedData).m_pCurrentProstitutePed = (CPed *)0x0;
  (this->PlayerPedData).m_pLastProstituteShagged = (CPed *)0x0;
  (this->PlayerPedData).m_pSpecialAtomic = (RpAtomic *)0x0;
  (this->PlayerPedData).m_FireHSMissilePressedTime = 0;
  (this->PlayerPedData).m_LastHSMissileTarget = (CEntity *)0x0;
  this->m_pSkinTexture = (RwTexture *)0x0;
  this->m_bParachuteReferenced = false;
  *(ushort *)&(this->PlayerPedData).field_0x48 = uVar1 & 0xff7f;
  this->m_nRequireParachuteTimer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed55c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8)` | Load value from memory address |
| 1 | `0x5ed55c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ed55c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000032, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ed55c` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x5ed564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1)` | Store value to memory address |
| 5 | `0x5ed564` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ed564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ed56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x5ed56c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ed56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ed574` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xe7a0, 2)` | Bitwise AND |
| 11 | `0x5ed580` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x1010, 2)` | Bitwise OR |
| 12 | `0x5ed588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5ed588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x5ed588` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ed588` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ed588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000062, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ed588` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000072, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ed58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5ed58c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ed58c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ed58c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ed58c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ed58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x5ed590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5ed590` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ed590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ed594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x5ed594` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ed594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ed598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x5ed598` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ed598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ed59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000452, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5ed59c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ed59c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ed59c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ed59c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ed59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x5ed5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5ed5a0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ed5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ed5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x5ed5a4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ed5a4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ed5a4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ed5a4` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ed5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5ed5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5ed5a8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ed5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f2, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ed5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x5ed5ac` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ed5ac` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ed5ac` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ed5ac` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ed5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5ed5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5ed5b0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ed5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5ed5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x5ed5b4` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ed5b4` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ed5b4` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5ed5b4` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ed5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x5ed5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x5ed5b8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5ed5b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ed5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x5ed5bc` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ed5bc` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5ed5bc` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5ed5bc` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5ed5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x5ed5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x5ed5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x5ed5c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5ed5c0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ed5c0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ed5c0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5ed5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x5ed5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5ed5c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000172, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5ed5c4` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5ed5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x5ed5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x5ed5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100001aa, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5ed5c8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5ed5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x5ed5c8` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 108 | `0x5ed5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x5ed5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5ed5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5ed5cc` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000058a, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5ed5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x5ed5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 121 | `0x5ed5d0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5ed5d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001da, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5ed5d0` | **CAST** | `(unique, 0x100005aa, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 124 | `0x5ed5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x5ed5d4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ed5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ea, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ed5d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 128 | `0x5ed5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x5ed5e0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5ed5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5ed5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x5ed5e4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ed5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ed5e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 135 | `0x5ed5ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 136 | `0x5ed5ec` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5ed5ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5ed5ec` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 139 | `0x5ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 140 | `0x5ed5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 141 | `0x5ed5f8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5ed5f8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5ed5f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000022a, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5ed5f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000023a, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5ed5f8` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 146 | `0x5ed600` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 147 | `0x5ed604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x5ed604` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5ed604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5ed608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x5ed608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x5ed608` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5ed608` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5ed608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025a, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5ed608` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000026a, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5ed60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 157 | `0x5ed60c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5ed60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5ed610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x5ed610` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5ed610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5ed614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x5ed614` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5ed614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5ed618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 166 | `0x5ed618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5ed61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x5ed61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5ed620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 170 | `0x5ed620` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5ed620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ba, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5ed620` | **CAST** | `(unique, 0x100005c2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 173 | `0x5ed624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x5ed624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5ed630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| uVar1 | (unique, 0x4a500, 2) | ? | — | 18 | 253 | 235 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 122 | 277 | 155 |
| fVar2 | (register, 0x5000, 4) | ? | — | 112 | 115 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 120 | 136 | 16 |
| this | (register, 0x4000, 8) | ? | — | 290 | 470 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 61

## Decompiler AST

Nodes: 354 | Edges: 353

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed54c | — |
| stmt_0 | StmtNode | load | 0x5ed55c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000059a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ed55c | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ed55c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000032, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ed55c | 3 |
| expr_7 | ExprNode | (unique, 0x1000059a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5ed564 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ed564 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ed564 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x57, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5ed56c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ed56c | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ed56c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0xa9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ed574 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xe7a0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ed580 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x1010, 2) | — | — |
| stmt_24 | StmtNode | store | 0x5ed588 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x5ed588 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed588 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ed588 | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ed588 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000062, 8), (const, 0x5c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ed588 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000072, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5ed58c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ed58c | 19 |
| expr_39 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ed58c | 20 |
| expr_41 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ed58c | 21 |
| expr_43 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ed58c | 22 |
| expr_45 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x2d, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5ed58c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5ed590 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ed590 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ed590 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5ed594 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ed594 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ed594 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5ed598 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ed598 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ed598 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5ed59c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000452, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ed59c | 34 |
| expr_69 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ed59c | 35 |
| expr_71 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x34, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ed59c | 36 |
| expr_73 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ed59c | 37 |
| expr_75 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5ed59c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5ed5a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ed5a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ed5a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5ed5a4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ed5a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ed5a4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x54, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ed5a4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ed5a4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x55, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5ed5a4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5ed5a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ed5a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ed5a8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f2, 8), (const, 0x56, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5ed5ac | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ed5ac | 52 |
| expr_105 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ed5ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ed5ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ed5ac | 55 |
| expr_111 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x68, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5ed5ac | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5ed5b0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ed5b0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ed5b0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x6c, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5ed5b4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ed5b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ed5b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0xa4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ed5b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ed5b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0xa6, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5ed5b4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | store | 0x5ed5b8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ed5b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ed5b8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0xa2, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5ed5bc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ed5bc | 70 |
| expr_141 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ed5bc | 71 |
| expr_143 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (const, 0xa0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ed5bc | 72 |
| expr_145 | ExprNode | (unique, 0x100004da, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ed5bc | 73 |
| expr_147 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004da, 8), (const, 0xa1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5ed5bc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x5ed5c0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5ed5c0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ed5c0 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ed5c0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ed5c0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ed5c0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5ed5c4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5ed5c4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ed5c4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ed5c4 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000172, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ed5c4 | 85 |
| expr_171 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ed5c4 | 86 |
| expr_173 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ed5c4 | 87 |
| expr_175 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ed5c4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000502, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ed5c4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000502, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ed5c4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000050a, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5ed5c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x5ed5c8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5ed5c8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ed5c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ed5c8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001aa, 8), (const, 0x90, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ed5c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ed5c8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000412, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ed5c8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ed5c8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x90, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ed5c8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ed5c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ed5c8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ed5c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x90, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ed5c8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ed5c8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5ed5c8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ed5c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000022, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5ed5cc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x5ed5cc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ed5cc | 110 |
| expr_221 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ed5cc | 111 |
| expr_223 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000055a, 8), (const, 0x88, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ed5cc | 112 |
| expr_225 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ed5cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000056a, 8), (const, 0x8c, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5ed5cc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ed5cc | 115 |
| expr_231 | ExprNode | (unique, 0x1000057a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ed5cc | 116 |
| expr_233 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ed5cc | 117 |
| expr_235 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ed5cc | 118 |
| expr_237 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000058a, 8), (const, 0x84, 8) | — | — |
| stmt_238 | StmtNode | store | 0x5ed5cc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x5ed5d0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x5a100, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ed5d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ed5d0 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001da, 8), (const, 0x48, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ed5d0 | 123 |
| expr_247 | ExprNode | (unique, 0x100005aa, 8) (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5ed5d4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ed5d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ed5d4 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ea, 8), (const, 0xa8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x5ed5d8 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_256 | StmtNode | store | 0x5ed5e0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ed5e0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ed5e0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | store | 0x5ed5e4 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ed5e4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ed5e4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5ed5e8 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_270 | StmtNode | load | 0x5ed5ec | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100005b2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ed5ec | 136 |
| expr_273 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ed5ec | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ed5ec | 138 |
| expr_277 | ExprNode | (unique, 0x100005b2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_278 | StmtNode | store | 0x5ed5f8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | store | 0x5ed5f8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x80000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ed5f8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ed5f8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ed5f8 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000022a, 8), (const, 0xc0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ed5f8 | 144 |
| expr_289 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000023a, 8), (const, 0xc4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ed5f8 | 145 |
| expr_291 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x73e00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ed600 | 146 |
| expr_293 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_294 | StmtNode | store | 0x5ed604 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ed604 | 148 |
| expr_297 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ed604 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x58, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5ed608 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5ed608 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ed608 | 152 |
| expr_305 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ed608 | 153 |
| expr_307 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ed608 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025a, 8), (const, 0xc8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ed608 | 155 |
| expr_311 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000026a, 8), (const, 0xd0, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5ed60c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ed60c | 157 |
| expr_315 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ed60c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x78, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5ed610 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ed610 | 160 |
| expr_321 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ed610 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0xb0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5ed614 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ed614 | 163 |
| expr_327 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ed614 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0xb8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x5ed618 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ed618 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x5ed61c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ed61c | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5ed620 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x24900, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ed620 | 170 |
| expr_341 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ed620 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ba, 8), (const, 0x48, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ed620 | 172 |
| expr_345 | ExprNode | (unique, 0x100005c2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5ed624 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ed624 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_350 | StmtNode | return | 0x5ed630 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed55c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000059a, 8) | exact |
| 1 | 0x5ed55c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5ed55c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000032, 8), (const, 0x48, 8) | inferred |
| 3 | 0x5ed55c | (unique, 0x1000059a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000059a, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x5ed564 | *((unique, 0xbc00, 8)) = (const, 0x63, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x63, 1) | exact |
| 5 | 0x5ed564 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5ed564 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x57, 8) | inferred |
| 7 | 0x5ed56c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x5ed56c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5ed56c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xa9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0xa9, 8) | inferred |
| 10 | 0x5ed574 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xe7a0, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xe7a0, 2) | inferred |
| 11 | 0x5ed580 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x1010, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x1010, 2) | inferred |
| 12 | 0x5ed588 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 13 | 0x5ed588 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 14 | 0x5ed588 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5ed588 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5ed588 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000062, 8), (const, 0x5c, 8) | inferred |
| 17 | 0x5ed588 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x60, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000072, 8), (const, 0x60, 8) | inferred |
| 18 | 0x5ed58c | *((unique, 0x10000432, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1) | exact |
| 19 | 0x5ed58c | (unique, 0x1000042a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5ed58c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x2c, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x5ed58c | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5ed58c | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x2d, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x2d, 8) | inferred |
| 23 | 0x5ed58c | *((unique, 0x10000442, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 1) | exact |
| 24 | 0x5ed590 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x5ed590 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5ed590 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x30, 8) | inferred |
| 27 | 0x5ed594 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x5ed594 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5ed594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5ed598 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x5ed598 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5ed598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x40, 8) | inferred |
| 33 | 0x5ed59c | *((unique, 0x10000452, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000452, 8), (const, 0x0, 4) | exact |
| 34 | 0x5ed59c | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5ed59c | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x34, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x34, 8) | inferred |
| 36 | 0x5ed59c | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5ed59c | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x38, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x38, 8) | inferred |
| 38 | 0x5ed59c | *((unique, 0x10000462, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 4) | exact |
| 39 | 0x5ed5a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x5ed5a0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5ed5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x50, 8) | inferred |
| 42 | 0x5ed5a4 | *((unique, 0x10000472, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x0, 1) | exact |
| 43 | 0x5ed5a4 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5ed5a4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x54, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x54, 8) | inferred |
| 45 | 0x5ed5a4 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5ed5a4 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x55, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x55, 8) | inferred |
| 47 | 0x5ed5a4 | *((unique, 0x10000482, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x0, 1) | exact |
| 48 | 0x5ed5a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x5ed5a8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5ed5a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f2, 8), (const, 0x56, 8) | inferred |
| 51 | 0x5ed5ac | *((unique, 0x10000492, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4) | exact |
| 52 | 0x5ed5ac | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5ed5ac | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x64, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x64, 8) | inferred |
| 54 | 0x5ed5ac | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5ed5ac | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x68, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x68, 8) | inferred |
| 56 | 0x5ed5ac | *((unique, 0x100004a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4) | exact |
| 57 | 0x5ed5b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 58 | 0x5ed5b0 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5ed5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x6c, 8) | inferred |
| 60 | 0x5ed5b4 | *((unique, 0x100004b2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2) | exact |
| 61 | 0x5ed5b4 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5ed5b4 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0xa4, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0xa4, 8) | inferred |
| 63 | 0x5ed5b4 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5ed5b4 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0xa6, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0xa6, 8) | inferred |
| 65 | 0x5ed5b4 | *((unique, 0x100004c2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 2) | exact |
| 66 | 0x5ed5b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x5ed5b8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5ed5b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0xa2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0xa2, 8) | inferred |
| 69 | 0x5ed5bc | *((unique, 0x100004d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1) | exact |
| 70 | 0x5ed5bc | (unique, 0x100004ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5ed5bc | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0xa0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0xa0, 8) | inferred |
| 72 | 0x5ed5bc | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5ed5bc | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0xa1, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0xa1, 8) | inferred |
| 74 | 0x5ed5bc | *((unique, 0x100004e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 1) | exact |
| 75 | 0x5ed5c0 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 76 | 0x5ed5c0 | *((unique, 0x1000015a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8) | exact |
| 77 | 0x5ed5c0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5ed5c0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5ed5c0 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5ed5c0 | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5ed5c4 | *((unique, 0x100004fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 4) | exact |
| 82 | 0x5ed5c4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 83 | 0x5ed5c4 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5ed5c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000172, 8), (const, 0x10, 8) | inferred |
| 85 | 0x5ed5c4 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5ed5c4 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x18, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x18, 8) | inferred |
| 87 | 0x5ed5c4 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5ed5c4 | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5ed5c4 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x18, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x18, 8) | inferred |
| 90 | 0x5ed5c4 | (unique, 0x10000512, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5ed5c4 | *((unique, 0x10000512, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 4) | exact |
| 92 | 0x5ed5c8 | *((unique, 0x100005a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 8) | exact |
| 93 | 0x5ed5c8 | *((unique, 0x10000532, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 4) | exact |
| 94 | 0x5ed5c8 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5ed5c8 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x90, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001aa, 8), (const, 0x90, 8) | inferred |
| 96 | 0x5ed5c8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5ed5c8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5ed5c8 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5ed5c8 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x90, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x90, 8) | inferred |
| 100 | 0x5ed5c8 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5ed5c8 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5ed5c8 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5ed5c8 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x90, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x90, 8) | inferred |
| 104 | 0x5ed5c8 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5ed5c8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x4, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5ed5c8 | *((unique, 0x10000552, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 4) | exact |
| 107 | 0x5ed5c8 | (unique, 0x100005a2, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000022, 8) | inferred |
| 108 | 0x5ed5cc | *((unique, 0x10000562, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 4) | exact |
| 109 | 0x5ed5cc | *((unique, 0x10000582, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 4) | exact |
| 110 | 0x5ed5cc | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5ed5cc | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x88, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x88, 8) | inferred |
| 112 | 0x5ed5cc | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x5ed5cc | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8c, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (const, 0x8c, 8) | inferred |
| 114 | 0x5ed5cc | *((unique, 0x10000572, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4) | exact |
| 115 | 0x5ed5cc | (unique, 0x1000057a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5ed5cc | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x80, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x80, 8) | inferred |
| 117 | 0x5ed5cc | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5ed5cc | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x84, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000058a, 8), (const, 0x84, 8) | inferred |
| 119 | 0x5ed5cc | *((unique, 0x10000592, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 4) | exact |
| 120 | 0x5ed5d0 | *((unique, 0x100005aa, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x5a100, 2) | exact |
| 121 | 0x5ed5d0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5ed5d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001da, 8), (const, 0x48, 8) | inferred |
| 123 | 0x5ed5d0 | (unique, 0x100005aa, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005aa, 8) | (unique, 0xbe00, 8) | inferred |
| 124 | 0x5ed5d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 125 | 0x5ed5d4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5ed5d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ea, 8), (const, 0xa8, 8) | inferred |
| 127 | 0x5ed5d8 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 128 | 0x5ed5e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x5ed5e0 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 130 | 0x5ed5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x24, 8) | inferred |
| 131 | 0x5ed5e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 132 | 0x5ed5e4 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5ed5e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x28, 8) | inferred |
| 134 | 0x5ed5e8 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 135 | 0x5ed5ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 136 | 0x5ed5ec | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5ed5ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8), (const, 0x48, 8) | inferred |
| 138 | 0x5ed5ec | (unique, 0x100005b2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005b2, 8) | (unique, 0xbe00, 8) | inferred |
| 139 | 0x5ed5f8 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 140 | 0x5ed5f8 | *((unique, 0x100005ba, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x80000000, 4) | exact |
| 141 | 0x5ed5f8 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 142 | 0x5ed5f8 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5ed5f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (unique, 0x1000022a, 8), (const, 0xc0, 8) | inferred |
| 144 | 0x5ed5f8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0xc4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000023a, 8), (const, 0xc4, 8) | inferred |
| 145 | 0x5ed5f8 | (unique, 0x100005ba, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100005ba, 8) | (unique, 0x73e00, 8) | inferred |
| 146 | 0x5ed600 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 147 | 0x5ed604 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 148 | 0x5ed604 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x5ed604 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x58, 8) | inferred |
| 150 | 0x5ed608 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 151 | 0x5ed608 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 152 | 0x5ed608 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x5ed608 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5ed608 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025a, 8), (const, 0xc8, 8) | inferred |
| 155 | 0x5ed608 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0xd0, 8)) | (unique, 0x74100, 8) | (unique, 0x1000026a, 8), (const, 0xd0, 8) | inferred |
| 156 | 0x5ed60c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 157 | 0x5ed60c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 158 | 0x5ed60c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x78, 8) | inferred |
| 159 | 0x5ed610 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 160 | 0x5ed610 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5ed610 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0xb0, 8) | inferred |
| 162 | 0x5ed614 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 163 | 0x5ed614 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5ed614 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0xb8, 8) | inferred |
| 165 | 0x5ed618 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 166 | 0x5ed618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 167 | 0x5ed61c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 168 | 0x5ed61c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 169 | 0x5ed620 | *((unique, 0x100005c2, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x24900, 2) | exact |
| 170 | 0x5ed620 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5ed620 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ba, 8), (const, 0x48, 8) | inferred |
| 172 | 0x5ed620 | (unique, 0x100005c2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005c2, 8) | (unique, 0xbe00, 8) | inferred |
| 173 | 0x5ed624 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 174 | 0x5ed624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 175 | 0x5ed630 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed54c\n0x5ed630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed54c | 0x5ed630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed54c\n0x5ed633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ed54c | 0x5ed633 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000432, 8) |
| global_write | addr: (unique, 0x10000442, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000452, 8) |
| global_write | addr: (unique, 0x10000462, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000472, 8) |
| global_write | addr: (unique, 0x10000482, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000492, 8) |
| global_write | addr: (unique, 0x100004a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004b2, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004d2, 8) |
| global_write | addr: (unique, 0x100004e2, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0x100005a2, 8) |
| global_write | addr: (unique, 0x10000532, 8) |

## Call Graph

```mermaid
flowchart LR
    CPlayerInfo["CPlayerInfo"]
    CPlayerInfo_caller["CPlayerInfo"]
    CPlayerInfo_caller --> CPlayerInfo
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    CPlayerInfo -->|"call"| GetFatAndMuscleModifier_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    CPlayerInfo -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPlayerInfo` | `CPlayerInfo` | `0x32f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5ed5d8` | No | Yes | GetFatAndMuscleModifier |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x5ed5e8` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a10` | — | — | DATA | No | Yes |
| `0x32f2cc` | CPlayerInfo::CPlayerInfo | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879060` | — | — | INDIRECTION | No | Yes |
| `0x8d2488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::CPlayerInfo | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```


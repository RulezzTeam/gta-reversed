# Function: `MakeChangesForNewWeapon`

> **Qualified Name:** `CPlayerPed::MakeChangesForNewWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c43fc` |
| **Signature** | `void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType NewWeaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x6c43fc` .. `0x6c4527` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2061
DWARF DIE: e1904f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType NewWeaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c43fc
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType NewWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopWeaponEffect @ 0x329fb0 | CWeapon
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char | char
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2061
   DWARF DIE: e1904f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType
   NewWeaponType) */

void __thiscall CPlayerPed::MakeChangesForNewWeapon(CPlayerPed *this,eWeaponType NewWeaponType)

{
  eWeaponType WeaponType;
  char cVar1;
  int8 nSkillLevel;
  CWeaponInfo *pCVar2;
  CAnimBlendAssociation *pCVar3;
  uint uVar4;
  CPlayerPedData *pCVar5;
  int iVar6;
  
                    /* Unresolved local var: CWeapon * pCurrWeapon@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  CWeapon::StopWeaponEffect((this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon);
  if ((this->super_CPed).m_nPedState == PED_SNIPER_MODE) {
    CCamera::ClearPlayerWeaponMode(&TheCamera);
  }
  CPed::SetCurrentWeapon(&this->super_CPed,NewWeaponType);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon = (this->super_CPed).m_nCurrentWeapon;
  ((this->super_CPed).m_pPlayerData)->m_fAttackButtonCounter = 0.0;
  WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  cVar1 = (this->super_CPed).m_nCurrentWeapon;
  iVar6 = (this->super_CPed).m_WeaponSlots[cVar1].m_nAmmoTotal;
  if (pCVar2->m_nAmmo <= iVar6) {
    iVar6 = (int)pCVar2->m_nAmmo;
  }
  (this->super_CPed).m_WeaponSlots[cVar1].m_nAmmoInClip = iVar6;
  uVar4 = pCVar2->m_nFlags;
                    /* Begin: inline void ClearWeaponTarget(CPlayerPed * this) */
  if (((uVar4 & 1) == 0) && ((uint)(this->super_CPed).m_nPedType < 2)) {
    CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    CWeaponEffects::ClearCrossHair((this->super_CPed).m_nPedType);
    uVar4 = pCVar2->m_nFlags;
  }
  if ((uVar4 >> 3 & 1) == 0) {
    pCVar5 = (this->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar5->field_0x48 = *(ushort *)&pCVar5->field_0x48 & 0xfff7;
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0xe0);
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 9;
  }
  CCamera::ClearPlayerWeaponMode(&TheCamera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4410` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c4410` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c4410` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c4410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c441c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c441c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000009c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c441c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c4420` | **CALL** | `` | `(ram, 0x329fb0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6c4424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6c4424` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c4424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c4428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 12 | `0x6c442c` | **CBRANCH** | `` | `(ram, 0x6c443c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c4438` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 14 | `0x6c4438` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c4444` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x100002fc, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x6c4444` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c4448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6c4448` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c4448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c444c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6c444c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c444c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c4458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x6c4458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c445c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6c445c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c445c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c4460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6c4460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c4464` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6c4464` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6c4464` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c4464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c446c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 35 | `0x6c446c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c446c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000011c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c446c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6c446c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c4470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000304, 8)` | Direct function call |
| 40 | `0x6c4470` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c447c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 42 | `0x6c4480` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x6c4480` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c4480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c4480` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6c4480` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x6c4488` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x6c4488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c4490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6c4490` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c4490` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000015c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c4490` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6c4490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c4494` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x6c4498` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x6c4498` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6c4498` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6c4498` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6c449c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 60 | `0x6c449c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c449c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000016c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c449c` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000274, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6c449c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c44a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6c44a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c44a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 67 | `0x6c44a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x6c44a4` | **CBRANCH** | `` | `(ram, 0x6c44d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6c44a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6c44a8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c44a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c44b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000030c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 73 | `0x6c44b0` | **CBRANCH** | `` | `(ram, 0x6c44d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6c44b0` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 75 | `0x6c44bc` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000310, 8), (const, 0x0, 8)` | Direct function call |
| 76 | `0x6c44bc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c44c8` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000074, 8)` | Direct function call |
| 78 | `0x6c44c8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c44cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6c44cc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c44cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c44d0` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 83 | `0x6c44d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6c44d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c44d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6c44d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x6c44d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x6c44d8` | **CBRANCH** | `` | `(ram, 0x6c44f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6c44d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6c44dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6c44dc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c44dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c44e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 94 | `0x6c44e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c44e4` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 96 | `0x6c44e8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 97 | `0x6c44ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 98 | `0x6c44ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c44ec` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 100 | `0x6c44f0` | **LOAD** | `(unique, 0x10000328, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6c44f0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c44f0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c44f0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c44f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c44f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 106 | `0x6c44f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0, 4)` | Direct function call |
| 107 | `0x6c44fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x6c44fc` | **CBRANCH** | `` | `(ram, 0x6c4510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6c4500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x6c4500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c4508` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Bitwise OR |
| 112 | `0x6c450c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 113 | `0x6c450c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6c4524` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 115 | `0x6c4524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x6c4524` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 583 | 667 | 84 |
| WeaponType | (unique, 0x49a00, 4) | ? | — | 97 | 104 | 7 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 106 | 663 | 557 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 100 | 104 | 4 |
| NewWeaponType | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 104 | 619 | 515 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 202 | 627 | 425 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 140 | 490 | 350 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 178 | 490 | 312 |
| uVar4 | (register, 0x4040, 4) | ? | — | 180 | 490 | 310 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 186 | 623 | 437 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 138 | 267 | 129 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 121 | 267 | 146 |
| iVar6 | (register, 0x4050, 4) | ? | — | 267 | 456 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| NewWeaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x6c44d8 | INT_RIGHT@0x6c44d8 |
| iVar6 | (unique, 0x3b200, 4) | 0x6c4498 | STORE@0x6c449c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 52

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c43fc | — |
| block_1 | BlockNode | B1 | 0x6c4430 | — |
| block_2 | BlockNode | B2 | 0x6c443c | — |
| block_3 | BlockNode | B3 | 0x6c4498 | — |
| block_4 | BlockNode | B4 | 0x6c4498 | — |
| block_5 | BlockNode | B5 | 0x6c44a8 | — |
| block_6 | BlockNode | B6 | 0x6c44b4 | — |
| block_7 | BlockNode | B7 | 0x6c44d8 | — |
| block_8 | BlockNode | B8 | 0x6c44dc | — |
| block_9 | BlockNode | B9 | 0x6c44f0 | — |
| block_10 | BlockNode | B10 | 0x6c4500 | — |
| block_11 | BlockNode | B11 | 0x6c4510 | — |
| stmt_0 | StmtNode | load | 0x6c4410 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c4410 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c4410 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c4410 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x8dc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c441c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c441c | 5 |
| expr_11 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000009c, 8), (const, 0x730, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c441c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fc, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_14 | StmtNode | call | 0x6c4420 | 7 |
| expr_15 | ExprNode | None (ram, 0x329fb0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6c4424 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c4424 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4424 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x54c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4428 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6c442c | 12 |
| expr_25 | ExprNode | None (ram, 0x6c443c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6c4438 | 13 |
| expr_27 | ExprNode | None (ram, 0x326160, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4438 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6c4444 | 15 |
| expr_31 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x100002fc, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c4444 | 16 |
| expr_33 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6c4448 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c4448 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4448 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6c444c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c444c | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c444c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x540, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6c4458 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c4458 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6c445c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c445c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c445c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x540, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6c4460 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4460 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6c4464 | 30 |
| expr_61 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4464 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c4464 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c4464 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x8dc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6c446c | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c446c | 35 |
| expr_71 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c446c | 36 |
| expr_73 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000011c, 8), (const, 0x730, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c446c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x6c446c | 38 |
| expr_77 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6c4470 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000304, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c4470 | 40 |
| expr_81 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6c447c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x... | — | — |
| stmt_84 | StmtNode | load | 0x6c4480 | 42 |
| expr_85 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c4480 | 43 |
| expr_87 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c4480 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x8dc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c4480 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c4480 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6c4488 | 47 |
| expr_95 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c4488 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6c4490 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c4490 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c4490 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000015c, 8), (const, 0x730, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c4490 | 52 |
| expr_105 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000025c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x6c4490 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bc, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c4494 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c4498 | 55 |
| expr_111 | ExprNode | (unique, 0x3d00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6c4498 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c4498 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c4498 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_118 | StmtNode | store | 0x6c449c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c449c | 60 |
| expr_121 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c449c | 61 |
| expr_123 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000016c, 8), (const, 0x730, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c449c | 62 |
| expr_125 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000274, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x6c449c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6c44a0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c44a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c44a4 | 66 |
| expr_133 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c44a4 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6c44a4 | 68 |
| expr_137 | ExprNode | None (ram, 0x6c44d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6c44a8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c44a8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c44a8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x720, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c44b0 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000030c, 4), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6c44b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6c44d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c44b0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000030c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | call | 0x6c44bc | 75 |
| expr_151 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c44bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6c44c8 | 77 |
| expr_155 | ExprNode | None (ram, 0x326160, 8), (unique, 0x10000074, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c44c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6c44cc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c44cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c44cc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x720, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6c44d0 | 82 |
| expr_165 | ExprNode | None (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6c44d4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c44d4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c44d8 | 85 |
| expr_171 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c44d8 | 86 |
| expr_173 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c44d8 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6c44d8 | 88 |
| expr_177 | ExprNode | None (ram, 0x6c44f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c44d8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_180 | StmtNode | load | 0x6c44dc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c44dc | 91 |
| expr_183 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c44dc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8), (const, 0x540, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6c44e4 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c44e4 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c44e4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000318, 8) (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c44e8 | 96 |
| expr_193 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff7, 2) | — | — |
| stmt_194 | StmtNode | store | 0x6c44ec | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c44ec | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c44ec | 99 |
| expr_199 | ExprNode | (unique, 0x10000320, 8) (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6c44f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000328, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c44f0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c44f0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c44f0 | 103 |
| expr_207 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c44f0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c44f0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x10000328, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6c44f8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0... | — | — |
| stmt_214 | StmtNode | assignment | 0x6c44fc | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6c44fc | 108 |
| expr_217 | ExprNode | None (ram, 0x6c4510, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6c4500 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c4500 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c4508 | 111 |
| expr_223 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_224 | StmtNode | store | 0x6c450c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c450c | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6c4524 | 114 |
| expr_229 | ExprNode | None (ram, 0x326160, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_230 | StmtNode | return | 0x6c4524 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c4524 | 116 |
| expr_233 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4410 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c4410 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6c4410 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c4410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x8dc, 8) | inferred |
| 4 | 0x6c441c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c441c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x730, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000009c, 8), (const, 0x730, 8) | inferred |
| 6 | 0x6c441c | (unique, 0x23700, 8) = ptradd((unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6c4420 | (ram, 0x329fb0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fb0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6c4424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6c4424 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c4424 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x54c, 8) | inferred |
| 11 | 0x6c4428 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 12 | 0x6c442c | if ((register, 0x108, 1)) goto (ram, 0x6c443c, 1) |  | (ram, 0x6c443c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6c4438 | (ram, 0x326160, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x326160, 8), (unique, 0x1000006c, 8) | inferred |
| 14 | 0x6c4438 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x6c4444 | (ram, 0x320d90, 8)((unique, 0x100002fc, 8), (register, 0x4008, 4)) |  | (ram, 0x320d90, 8), (unique, 0x100002fc, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x6c4444 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6c4448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6c4448 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c4448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x6c444c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6c444c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c444c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x540, 8) | inferred |
| 23 | 0x6c4458 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x6c4458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x6c445c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6c445c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c445c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x540, 8) | inferred |
| 28 | 0x6c4460 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x6c4460 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 30 | 0x6c4464 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6c4464 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 32 | 0x6c4464 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c4464 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x8dc, 8) | inferred |
| 34 | 0x6c446c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 35 | 0x6c446c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c446c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x730, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000011c, 8), (const, 0x730, 8) | inferred |
| 37 | 0x6c446c | (unique, 0xe300, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6c446c | (unique, 0x100002ec, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c4470 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000304, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000304, 8) | inferred |
| 40 | 0x6c4470 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6c447c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 42 | 0x6c4480 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x6c4480 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6c4480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x8dc, 8) | inferred |
| 45 | 0x6c4480 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 46 | 0x6c4480 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 47 | 0x6c4488 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x6c4488 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6c4490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6c4490 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c4490 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x730, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000015c, 8), (const, 0x730, 8) | inferred |
| 52 | 0x6c4490 | (unique, 0x100002bc, 8) = ptradd((unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6c4490 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8), (const, 0xc, 8) | inferred |
| 54 | 0x6c4494 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 55 | 0x6c4498 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x3d00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x6c4498 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 57 | 0x6c4498 | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 58 | 0x6c4498 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 59 | 0x6c449c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 60 | 0x6c449c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6c449c | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x730, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000016c, 8), (const, 0x730, 8) | inferred |
| 62 | 0x6c449c | (unique, 0x100002cc, 8) = ptradd((unique, 0x10000274, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000274, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6c449c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6c44a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6c44a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6c44a4 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 67 | 0x6c44a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x6c44a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c44d8, 1) |  | (ram, 0x6c44d8, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x6c44a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6c44a8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6c44a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x720, 8) | inferred |
| 72 | 0x6c44b0 | (unique, 0x1d00, 1) = int_less((unique, 0x1000030c, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000030c, 4), (const, 0x2, 4) | inferred |
| 73 | 0x6c44b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c44d8, 1) |  | (ram, 0x6c44d8, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x6c44b0 | (unique, 0x1000030c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000030c, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x6c44bc | (ram, 0x321e30, 8)((unique, 0x10000310, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6c44bc | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6c44c8 | (ram, 0x326160, 8)((unique, 0x10000074, 8)) |  | (ram, 0x326160, 8), (unique, 0x10000074, 8) | inferred |
| 78 | 0x6c44c8 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 79 | 0x6c44cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6c44cc | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c44cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x720, 8) | inferred |
| 82 | 0x6c44d0 | (ram, 0x3230f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | inferred |
| 83 | 0x6c44d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6c44d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x6c44d8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 86 | 0x6c44d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 87 | 0x6c44d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x6c44d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c44f0, 1) |  | (ram, 0x6c44f0, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6c44d8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x6c44dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6c44dc | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6c44dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8), (const, 0x540, 8) | inferred |
| 93 | 0x6c44e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 94 | 0x6c44e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 95 | 0x6c44e4 | (unique, 0x10000318, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000318, 8) | (unique, 0xbe00, 8) | inferred |
| 96 | 0x6c44e8 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 97 | 0x6c44ec | *((unique, 0x10000320, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (unique, 0x24900, 2) | exact |
| 98 | 0x6c44ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 99 | 0x6c44ec | (unique, 0x10000320, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000320, 8) | (unique, 0xbe00, 8) | inferred |
| 100 | 0x6c44f0 | (unique, 0x10000328, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000328, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6c44f0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6c44f0 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6c44f0 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6c44f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6c44f0 | (register, 0x4000, 8) = cast((unique, 0x10000328, 8)) | (register, 0x4000, 8) | (unique, 0x10000328, 8) | inferred |
| 106 | 0x6c44f8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xe0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0, 4) | inferred |
| 107 | 0x6c44fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6c44fc | if ((unique, 0x31600, 1)) goto (ram, 0x6c4510, 1) |  | (ram, 0x6c4510, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x6c4500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x6c4500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 111 | 0x6c4508 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 112 | 0x6c450c | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 113 | 0x6c450c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 114 | 0x6c4524 | (ram, 0x326160, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x326160, 8), (unique, 0x1000007c, 8) | inferred |
| 115 | 0x6c4524 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x6c4524 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6c43fc\n0x6c442c"]
    BB1["Block 1\n0x6c4430\n0x6c4438"]
    BB2["Block 2\n0x6c443c\n0x6c4498"]
    BB3["Block 3\n0x6c4498\n0x6c4498"]
    BB4["Block 4\n0x6c4498\n0x6c44a4"]
    BB5["Block 5\n0x6c44a8\n0x6c44b0"]
    BB6["Block 6\n0x6c44b4\n0x6c44d4"]
    BB7["Block 7\n0x6c44d8\n0x6c44d8"]
    BB8["Block 8\n0x6c44dc\n0x6c44ec"]
    BB9["Block 9\n0x6c44f0\n0x6c44fc"]
    BB10["Block 10\n0x6c4500\n0x6c450c"]
    BB11["Block 11\n0x6c4510\n0x6c4524"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c43fc | 0x6c442c | 0 | 2 |
| 1 | 0x6c4430 | 0x6c4438 | 1 | 1 |
| 2 | 0x6c443c | 0x6c4498 | 2 | 2 |
| 3 | 0x6c4498 | 0x6c4498 | 1 | 1 |
| 4 | 0x6c4498 | 0x6c44a4 | 2 | 2 |
| 5 | 0x6c44a8 | 0x6c44b0 | 1 | 2 |
| 6 | 0x6c44b4 | 0x6c44d4 | 1 | 1 |
| 7 | 0x6c44d8 | 0x6c44d8 | 3 | 2 |
| 8 | 0x6c44dc | 0x6c44ec | 1 | 1 |
| 9 | 0x6c44f0 | 0x6c44fc | 2 | 2 |
| 10 | 0x6c4500 | 0x6c450c | 1 | 1 |
| 11 | 0x6c4510 | 0x6c4524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6c43fc\n0x6c442f"]
    BB1["Block 1\n0x6c4430\n0x6c443b"]
    BB2["Block 2\n0x6c443c\n0x6c44a7"]
    BB3["Block 3\n0x6c44a8\n0x6c44b3"]
    BB4["Block 4\n0x6c44b4\n0x6c44d7"]
    BB5["Block 5\n0x6c44d8\n0x6c44db"]
    BB6["Block 6\n0x6c44dc\n0x6c44ef"]
    BB7["Block 7\n0x6c44f0\n0x6c44ff"]
    BB8["Block 8\n0x6c4500\n0x6c450f"]
    BB9["Block 9\n0x6c4510\n0x6c4527"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c43fc | 0x6c442f | 13 |
| 1 | 0x6c4430 | 0x6c443b | 3 |
| 2 | 0x6c443c | 0x6c44a7 | 27 |
| 3 | 0x6c44a8 | 0x6c44b3 | 3 |
| 4 | 0x6c44b4 | 0x6c44d7 | 9 |
| 5 | 0x6c44d8 | 0x6c44db | 1 |
| 6 | 0x6c44dc | 0x6c44ef | 5 |
| 7 | 0x6c44f0 | 0x6c44ff | 4 |
| 8 | 0x6c4500 | 0x6c450f | 4 |
| 9 | 0x6c4510 | 0x6c4527 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | NewWeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329fb0, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x3230f0, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeChangesForNewWeapon["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> MakeChangesForNewWeapon
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> MakeChangesForNewWeapon
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> MakeChangesForNewWeapon
    StopWeaponEffect_callee["StopWeaponEffect"]
    MakeChangesForNewWeapon -->|"call"| StopWeaponEffect_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    MakeChangesForNewWeapon -->|"call"| ClearPlayerWeaponMode_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    MakeChangesForNewWeapon -->|"call"| SetCurrentWeapon_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    MakeChangesForNewWeapon -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    MakeChangesForNewWeapon -->|"call"| GetWeaponInfo_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    MakeChangesForNewWeapon -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    MakeChangesForNewWeapon -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    MakeChangesForNewWeapon -->|"call"| ClearCrossHair_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeChangesForNewWeapon -->|"call"| RpAnimBlendClumpGetAssociation_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    MakeChangesForNewWeapon -->|"call"| ClearPlayerWeaponMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c4314` |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x32aa80` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopWeaponEffect` | `CWeapon` | `0x329fb0` | `0x6c4420` | No | Yes | StopWeaponEffect |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c4438` | No | Yes | ClearPlayerWeaponMode |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6c4444` | No | Yes | SetCurrentWeapon |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c4470` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c447c` | No | Yes | GetWeaponInfo |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c44bc` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c44c8` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c44d0` | No | Yes | ClearCrossHair |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c44f8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c4524` | No | Yes | ClearPlayerWeaponMode |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465f0` | — | — | DATA | No | Yes |
| `0x32aa8c` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e0b0` | — | — | INDIRECTION | No | Yes |
| `0x8e79c0` | — | — | DATA | No | Yes |
| `0x6c3328` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4328` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`

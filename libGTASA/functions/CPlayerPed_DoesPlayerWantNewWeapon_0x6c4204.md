# Function: `DoesPlayerWantNewWeapon`

> **Qualified Name:** `CPlayerPed::DoesPlayerWantNewWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4204` |
| **Signature** | `bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon, bool bInCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6c4204` .. `0x6c430f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:1737
DWARF DIE: e18e26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon, bool bInCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c4204
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon, bool bInCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: ePedState | ePedState
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:1737
   DWARF DIE: e18e26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon,
   bool bInCar) */

bool __thiscall
CPlayerPed::DoesPlayerWantNewWeapon(CPlayerPed *this,eWeaponType newWeapon,bool bInCar)

{
  int iVar1;
  eWeaponType weaponType;
  ePedState eVar2;
  int8 iVar3;
  int32 nPadNumber;
  CWeaponInfo *pCVar4;
  CTaskSimpleJetPack *pCVar5;
  
                    /* Unresolved local var: eWeaponType playersWeapon@[???]
                       Unresolved local var: int32 slot@[???]
                       Unresolved local var: CPad * pPad@[???] */
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
  iVar1 = (this->super_CPed).m_nPedType;
  if (iVar1 == 1) {
    nPadNumber = 1;
  }
  else {
    if (iVar1 != 0) goto LAB_006c4244;
    nPadNumber = 0;
  }
  CPad::GetPad(nPadNumber);
LAB_006c4244:
  pCVar4 = CWeaponInfo::GetWeaponInfo(newWeapon,'\x01');
  iVar1 = pCVar4->m_nWeaponSlot;
  weaponType = (this->super_CPed).m_WeaponSlots[iVar1].m_eWeaponType;
  if (weaponType == newWeapon || weaponType == WEAPONTYPE_UNARMED) {
    return true;
  }
  if (bInCar) {
    return false;
  }
  pCVar5 = CPedIntelligence::GetTaskJetPack((this->super_CPed).m_pPedIntelligence);
  if ((pCVar5 != (CTaskSimpleJetPack *)0x0) && (iVar1 == (this->super_CPed).m_nCurrentWeapon)) {
    iVar3 = CPed::GetWeaponSkill(&this->super_CPed,weaponType);
    pCVar4 = CWeaponInfo::GetWeaponInfo(weaponType,iVar3);
    if (((byte)pCVar4->m_nFlags >> 1 & 1) != 0) {
      iVar3 = CPed::GetWeaponSkill(&this->super_CPed,weaponType);
      pCVar4 = CWeaponInfo::GetWeaponInfo(weaponType,iVar3);
      if (((byte)pCVar4->m_nFlags >> 1 & 1) == 0) {
        return false;
      }
    }
  }
  eVar2 = (this->super_CPed).m_nPedState;
  if (((eVar2 == PED_AIMGUN) || (eVar2 == PED_ATTACK)) &&
     (iVar1 == (this->super_CPed).m_nCurrentWeapon)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c421c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6c421c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c421c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c4228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x6c422c` | **CBRANCH** | `` | `(ram, 0x6c423c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c4230` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6c4230` | **CBRANCH** | `` | `(ram, 0x6c4244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c4234` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6c4238` | **BRANCH** | `` | `(ram, 0x6c4240, 1)` | Unconditional jump to target address |
| 9 | `0x6c423c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x6c4240` | **CALL** | `` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 11 | `0x6c4240` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6c424c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 13 | `0x6c4250` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6c4250` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6c4250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c4258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 17 | `0x6c4258` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c4258` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000091, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c4258` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6c4258` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c425c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 22 | `0x6c4264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x6c426c` | **BOOL_OR** | `(unique, 0x10000063, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 24 | `0x6c4270` | **CBRANCH** | `` | `(ram, 0x6c42fc, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6c4274` | **CBRANCH** | `` | `(ram, 0x6c42fc, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6c4278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6c4278` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c4278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c427c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x6c4280` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6c4280` | **CBRANCH** | `` | `(ram, 0x6c42d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6c4284` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6c4284` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c4284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c4288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 36 | `0x6c4288` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6c428c` | **CBRANCH** | `` | `(ram, 0x6c42d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6c4298` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000151, 8), (unique, 0x48f00, 4)` | Direct function call |
| 39 | `0x6c4298` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c42a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 41 | `0x6c42a8` | **LOAD** | `(unique, 0x10000149, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x6c42a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c42a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x6c42ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6c42ac` | **CBRANCH** | `` | `(ram, 0x6c42d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6c42ac` | **INT_RIGHT** | `(unique, 0x1000006a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x6c42ac` | **INT_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006a, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x6c42b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000159, 8), (unique, 0x48f00, 4)` | Direct function call |
| 49 | `0x6c42b8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c42c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 51 | `0x6c42c8` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x6c42c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c42c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x6c42cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x6c42cc` | **CBRANCH** | `` | `(ram, 0x6c42f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6c42cc` | **INT_RIGHT** | `(unique, 0x1000006c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x6c42cc` | **INT_AND** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006c, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x6c42d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6c42d0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c42d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c42d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 62 | `0x6c42d8` | **CBRANCH** | `` | `(ram, 0x6c42e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6c42dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 64 | `0x6c42e0` | **CBRANCH** | `` | `(ram, 0x6c42f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6c42e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x6c42e4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c42e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c42e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 69 | `0x6c42e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6c42ec` | **CBRANCH** | `` | `(ram, 0x6c42f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6c430c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x6c430c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x6c430c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x6c430c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x6c430c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x6c430c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x6c430c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x6c430c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x6c430c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x6c430c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 45 | 15 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 57 | 188 | 131 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 68 | 146 | 78 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 156 | 174 | 18 |
| iVar3 | (register, 0x4000, 1) | ? | — | 126 | 130 | 4 |
| iVar3 | (register, 0x4000, 1) | ? | — | 142 | 146 | 4 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 51 | 531 | 480 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 530 | 531 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 531 | 532 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 55 | 657 | 602 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 130 | 665 | 535 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 146 | 666 | 520 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| newWeapon | (register, 0x4008, 4) | ? | — | 55 | 74 | 19 |
| this | (register, 0x4000, 8) | ? | — | 655 | 694 | 39 |
| bInCar | (register, 0x4010, 1) | ? | — | 102 | 102 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newWeapon | eWeaponType | 1 |
| this | CPlayerPed * | 1 |
| bInCar | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | typedef int8 char | (register, 0x4000, 1) |
| iVar3 | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nPadNumber | (register, 0x4000, 4) | 0x6c4240 | CALL@0x6c4240 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c4204 | — |
| block_1 | BlockNode | B1 | 0x6c423c | — |
| block_2 | BlockNode | B2 | 0x6c4230 | — |
| block_3 | BlockNode | B3 | 0x6c4234 | — |
| block_4 | BlockNode | B4 | 0x6c4240 | — |
| block_5 | BlockNode | B5 | 0x6c4244 | — |
| block_6 | BlockNode | B6 | 0x6c42fc | — |
| block_7 | BlockNode | B7 | 0x6c4274 | — |
| block_8 | BlockNode | B8 | 0x6c42fc | — |
| block_9 | BlockNode | B9 | 0x6c4278 | — |
| block_10 | BlockNode | B10 | 0x6c4284 | — |
| block_11 | BlockNode | B11 | 0x6c4290 | — |
| block_12 | BlockNode | B12 | 0x6c42b0 | — |
| block_13 | BlockNode | B13 | 0x6c42f0 | — |
| block_14 | BlockNode | B14 | 0x6c42d0 | — |
| block_15 | BlockNode | B15 | 0x6c42dc | — |
| block_16 | BlockNode | B16 | 0x6c42e4 | — |
| block_17 | BlockNode | B17 | 0x6c42f8 | — |
| block_18 | BlockNode | B18 | 0x6c42f0 | — |
| stmt_0 | StmtNode | load | 0x6c421c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c421c | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c421c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x720, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c4228 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c422c | 4 |
| expr_9 | ExprNode | None (ram, 0x6c423c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4230 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6c4230 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c4244, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c4234 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6c4238 | 8 |
| expr_17 | ExprNode | None (ram, 0x6c4240, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c423c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | call | 0x6c4240 | 10 |
| expr_21 | ExprNode | None (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4240 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x6c424c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6c4250 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4250 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c4250 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6c4258 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c4258 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c4258 | 18 |
| expr_37 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000091, 8), (const, 0x730, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4258 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x6c4258 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c425c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c4264 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c426c | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6c4270 | 24 |
| expr_49 | ExprNode | None (ram, 0x6c42fc, 1), (unique, 0x10000063, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6c4274 | 25 |
| expr_51 | ExprNode | None (ram, 0x6c42fc, 1), (register, 0x4010, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6c4278 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4278 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4278 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6c427c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c4280 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6c4280 | 31 |
| expr_63 | ExprNode | None (ram, 0x6c42d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6c4284 | 32 |
| expr_65 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c4284 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c4284 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x8dc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c4288 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c4288 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6c428c | 37 |
| expr_75 | ExprNode | None (ram, 0x6c42d0, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6c4298 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x10000151, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x6c4298 | 39 |
| expr_79 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6c42a4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_82 | StmtNode | load | 0x6c42a8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000149, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c42a8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c42a8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000149, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c42ac | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006b, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6c42ac | 45 |
| expr_91 | ExprNode | None (ram, 0x6c42d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c42ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c42ac | 47 |
| expr_95 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x1000006a, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6c42b8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x10000159, 8), (unique, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x6c42b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6c42c4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_102 | StmtNode | load | 0x6c42c8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014d, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c42c8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c42c8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014d, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c42cc | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006d, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6c42cc | 55 |
| expr_111 | ExprNode | None (ram, 0x6c42f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c42cc | 56 |
| expr_113 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c42cc | 57 |
| expr_115 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x1000006c, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6c42d0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c42d0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c42d0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x54c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c42d4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6c42d8 | 62 |
| expr_125 | ExprNode | None (ram, 0x6c42e4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c42dc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6c42e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6c42f8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6c42e4 | 65 |
| expr_131 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c42e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c42e4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8), (const, 0x8dc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c42e8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c42e8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x6c42ec | 70 |
| expr_141 | ExprNode | None (ram, 0x6c42f8, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | return | 0x6c430c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c430c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c430c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | return | 0x6c430c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c430c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | return | 0x6c430c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c430c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | return | 0x6c430c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c430c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | return | 0x6c430c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c421c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6c421c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c421c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x720, 8) | inferred |
| 3 | 0x6c4228 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6c422c | if ((register, 0x108, 1)) goto (ram, 0x6c423c, 1) |  | (ram, 0x6c423c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6c4230 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6c4230 | if ((unique, 0x31300, 1)) goto (ram, 0x6c4244, 1) |  | (ram, 0x6c4244, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x6c4234 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6c4238 | branch((ram, 0x6c4240, 1)) |  | (ram, 0x6c4240, 1) | inferred |
| 9 | 0x6c423c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x6c4240 | (ram, 0x32fa20, 8)((register, 0x4000, 4)) |  | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x6c4240 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x6c424c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 13 | 0x6c4250 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6c4250 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x6c4250 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x6c4258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 17 | 0x6c4258 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c4258 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x730, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000091, 8), (const, 0x730, 8) | inferred |
| 19 | 0x6c4258 | (unique, 0xc000, 8) = ptradd((unique, 0x10000105, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6c4258 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c425c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x6c4264 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6c426c | (unique, 0x10000063, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000063, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6c4270 | if ((unique, 0x10000063, 1)) goto (ram, 0x6c42fc, 1) |  | (ram, 0x6c42fc, 1), (unique, 0x10000063, 1) | inferred |
| 25 | 0x6c4274 | if ((register, 0x4010, 1)) goto (ram, 0x6c42fc, 1) |  | (ram, 0x6c42fc, 1), (register, 0x4010, 1) | inferred |
| 26 | 0x6c4278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6c4278 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c4278 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x538, 8) | inferred |
| 29 | 0x6c427c | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6c4280 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c4280 | if ((unique, 0x31600, 1)) goto (ram, 0x6c42d0, 1) |  | (ram, 0x6c42d0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6c4284 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6c4284 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c4284 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x8dc, 8) | inferred |
| 35 | 0x6c4288 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x6c4288 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 37 | 0x6c428c | if ((register, 0x108, 1)) goto (ram, 0x6c42d0, 1) |  | (ram, 0x6c42d0, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6c4298 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000151, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000151, 8), (unique, 0x48f00, 4) | inferred |
| 39 | 0x6c4298 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x6c42a4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 41 | 0x6c42a8 | (unique, 0x10000149, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000149, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x6c42a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6c42a8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000149, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000149, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6c42ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006b, 1), (const, 0x0, 1) | inferred |
| 45 | 0x6c42ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6c42d0, 1) |  | (ram, 0x6c42d0, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x6c42ac | (unique, 0x1000006a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000006a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 47 | 0x6c42ac | (unique, 0x1000006b, 1) = int_and((unique, 0x1000006a, 1), (const, 0x1, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1000006a, 1), (const, 0x1, 1) | inferred |
| 48 | 0x6c42b8 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000159, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000159, 8), (unique, 0x48f00, 4) | inferred |
| 49 | 0x6c42b8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6c42c4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 51 | 0x6c42c8 | (unique, 0x1000014d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014d, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x6c42c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6c42c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014d, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014d, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6c42cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006d, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6c42cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6c42f0, 1) |  | (ram, 0x6c42f0, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x6c42cc | (unique, 0x1000006c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000006c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 57 | 0x6c42cc | (unique, 0x1000006d, 1) = int_and((unique, 0x1000006c, 1), (const, 0x1, 1)) | (unique, 0x1000006d, 1) | (unique, 0x1000006c, 1), (const, 0x1, 1) | inferred |
| 58 | 0x6c42d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6c42d0 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6c42d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x54c, 8) | inferred |
| 61 | 0x6c42d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 62 | 0x6c42d8 | if ((register, 0x108, 1)) goto (ram, 0x6c42e4, 1) |  | (ram, 0x6c42e4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6c42dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 64 | 0x6c42e0 | if ((register, 0x108, 1)) goto (ram, 0x6c42f8, 1) |  | (ram, 0x6c42f8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6c42e4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x6c42e4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c42e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8), (const, 0x8dc, 8) | inferred |
| 68 | 0x6c42e8 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x6c42e8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 70 | 0x6c42ec | if ((register, 0x108, 1)) goto (ram, 0x6c42f8, 1) |  | (ram, 0x6c42f8, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6c430c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x6c430c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x6c430c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x6c430c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x6c430c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x6c430c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x6c430c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x6c430c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x6c430c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x6c430c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4204\n0x6c422c"]
    BB1["Block 1\n0x6c423c\n0x6c423c"]
    BB2["Block 2\n0x6c4230\n0x6c4230"]
    BB3["Block 3\n0x6c4234\n0x6c4238"]
    BB4["Block 4\n0x6c4240\n0x6c4240"]
    BB5["Block 5\n0x6c4244\n0x6c4270"]
    BB6["Block 6\n0x6c42fc\n0x6c430c"]
    BB7["Block 7\n0x6c4274\n0x6c4274"]
    BB8["Block 8\n0x6c42fc\n0x6c430c"]
    BB9["Block 9\n0x6c4278\n0x6c4280"]
    BB10["Block 10\n0x6c4284\n0x6c428c"]
    BB11["Block 11\n0x6c4290\n0x6c42ac"]
    BB12["Block 12\n0x6c42b0\n0x6c42cc"]
    BB13["Block 13\n0x6c42f0\n0x6c430c"]
    BB14["Block 14\n0x6c42d0\n0x6c42d8"]
    BB15["Block 15\n0x6c42dc\n0x6c42e0"]
    BB16["Block 16\n0x6c42e4\n0x6c42ec"]
    BB17["Block 17\n0x6c42f8\n0x6c430c"]
    BB18["Block 18\n0x6c42f0\n0x6c430c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4204 | 0x6c422c | 0 | 2 |
| 1 | 0x6c423c | 0x6c423c | 1 | 1 |
| 2 | 0x6c4230 | 0x6c4230 | 1 | 2 |
| 3 | 0x6c4234 | 0x6c4238 | 1 | 1 |
| 4 | 0x6c4240 | 0x6c4240 | 2 | 1 |
| 5 | 0x6c4244 | 0x6c4270 | 2 | 2 |
| 6 | 0x6c42fc | 0x6c430c | 1 | 0 |
| 7 | 0x6c4274 | 0x6c4274 | 1 | 2 |
| 8 | 0x6c42fc | 0x6c430c | 1 | 0 |
| 9 | 0x6c4278 | 0x6c4280 | 1 | 2 |
| 10 | 0x6c4284 | 0x6c428c | 1 | 2 |
| 11 | 0x6c4290 | 0x6c42ac | 1 | 2 |
| 12 | 0x6c42b0 | 0x6c42cc | 1 | 2 |
| 13 | 0x6c42f0 | 0x6c430c | 1 | 0 |
| 14 | 0x6c42d0 | 0x6c42d8 | 4 | 2 |
| 15 | 0x6c42dc | 0x6c42e0 | 1 | 2 |
| 16 | 0x6c42e4 | 0x6c42ec | 2 | 2 |
| 17 | 0x6c42f8 | 0x6c430c | 2 | 0 |
| 18 | 0x6c42f0 | 0x6c430c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4204\n0x6c422f"]
    BB1["Block 1\n0x6c4230\n0x6c4233"]
    BB2["Block 2\n0x6c4234\n0x6c423b"]
    BB3["Block 3\n0x6c423c\n0x6c423f"]
    BB4["Block 4\n0x6c4240\n0x6c4243"]
    BB5["Block 5\n0x6c4244\n0x6c4273"]
    BB6["Block 6\n0x6c4274\n0x6c4277"]
    BB7["Block 7\n0x6c4278\n0x6c4283"]
    BB8["Block 8\n0x6c4284\n0x6c428f"]
    BB9["Block 9\n0x6c4290\n0x6c42af"]
    BB10["Block 10\n0x6c42b0\n0x6c42cf"]
    BB11["Block 11\n0x6c42d0\n0x6c42db"]
    BB12["Block 12\n0x6c42dc\n0x6c42e3"]
    BB13["Block 13\n0x6c42e4\n0x6c42ef"]
    BB14["Block 14\n0x6c42f0\n0x6c42f7"]
    BB15["Block 15\n0x6c42f8\n0x6c42fb"]
    BB16["Block 16\n0x6c42fc\n0x6c430f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c4204 | 0x6c422f | 11 |
| 1 | 0x6c4230 | 0x6c4233 | 1 |
| 2 | 0x6c4234 | 0x6c423b | 2 |
| 3 | 0x6c423c | 0x6c423f | 1 |
| 4 | 0x6c4240 | 0x6c4243 | 1 |
| 5 | 0x6c4244 | 0x6c4273 | 12 |
| 6 | 0x6c4274 | 0x6c4277 | 1 |
| 7 | 0x6c4278 | 0x6c4283 | 3 |
| 8 | 0x6c4284 | 0x6c428f | 3 |
| 9 | 0x6c4290 | 0x6c42af | 8 |
| 10 | 0x6c42b0 | 0x6c42cf | 8 |
| 11 | 0x6c42d0 | 0x6c42db | 3 |
| 12 | 0x6c42dc | 0x6c42e3 | 2 |
| 13 | 0x6c42e4 | 0x6c42ef | 3 |
| 14 | 0x6c42f0 | 0x6c42f7 | 2 |
| 15 | 0x6c42f8 | 0x6c42fb | 1 |
| 16 | 0x6c42fc | 0x6c430f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 9 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newWeapon | eWeaponType |
| parameter | this | CPlayerPed * |
| parameter | bInCar | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesPlayerWantNewWeapon["DoesPlayerWantNewWeapon"]
    DoesPlayerWantNewWeapon_caller["DoesPlayerWantNewWeapon"]
    DoesPlayerWantNewWeapon_caller --> DoesPlayerWantNewWeapon
    GetPad_callee["GetPad"]
    DoesPlayerWantNewWeapon -->|"call"| GetPad_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoesPlayerWantNewWeapon -->|"call"| GetWeaponInfo_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    DoesPlayerWantNewWeapon -->|"call"| GetTaskJetPack_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DoesPlayerWantNewWeapon -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoesPlayerWantNewWeapon -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DoesPlayerWantNewWeapon -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoesPlayerWantNewWeapon -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x31ccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c4240` | No | Yes | GetPad |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c424c` | No | Yes | GetWeaponInfo |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6c427c` | No | Yes | GetTaskJetPack |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c4298` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c42a4` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c42b8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c42c4` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f728` | — | — | DATA | No | Yes |
| `0x31ccfc` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e088` | — | — | INDIRECTION | No | Yes |
| `0x8e7930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | WRITE | Yes | Yes |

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

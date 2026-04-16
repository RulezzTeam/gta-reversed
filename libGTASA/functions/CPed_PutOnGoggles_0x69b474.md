# Function: `PutOnGoggles`

> **Qualified Name:** `CPed::PutOnGoggles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b474` |
| **Signature** | `void PutOnGoggles(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x69b474` .. `0x69b5a7` |

## Function Metadata

**Comment:**

Ped.cpp:6392
DWARF DIE: d56241
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PutOnGoggles(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b474
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PutOnGoggles(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool * | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6392
   DWARF DIE: d56241
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PutOnGoggles(CPed * this) */

void __thiscall CPed::PutOnGoggles(CPed *this)

{
  eWeaponType WeaponType;
  int weaponId;
  uint uVar1;
  CWeaponInfo *pCVar2;
  bool *pbVar3;
  CBaseModelInfo *pCVar4;
  long lVar5;
  
                    /* Unresolved local var: CWeaponInfo * pWepInfo@[???]
                       Unresolved local var: CWeapon * pWeapon@[???]
                       Unresolved local var: int32 modelId@[???] */
  pCVar2 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_INFRARED,'\x01');
  lVar5 = (long)pCVar2->m_nWeaponSlot;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = this->m_WeaponSlots[lVar5].m_eWeaponType;
  if ((WeaponType & ~WEAPONTYPE_BRASSKNUCKLE) != WEAPONTYPE_NIGHTVISION) {
    return;
  }
  pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
  weaponId = pCVar2->m_modelId;
  if (this->m_WeaponSlots[lVar5].m_eWeaponType == WEAPONTYPE_INFRARED) {
                    /* Begin: inline void AddGogglesModel(CPed * this, int32 weaponId, bool *
                       pbEffectFlag)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
    if (weaponId == -1) goto LAB_0069b568;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar4 = CModelInfo::ms_modelInfoPtrs[weaponId];
    if (this->m_pGogglesClump != (RpClump *)0x0) {
      RemoveGogglesModel(this);
    }
    uVar1 = (*pCVar4->_vptr_CBaseModelInfo[0xb])(pCVar4);
    this->m_pGogglesClump = (RpClump *)(ulong)uVar1;
    CBaseModelInfo::AddRef(pCVar4);
    pbVar3 = &CPostEffects::m_bInfraredVision;
  }
  else {
                    /* Begin: inline void AddGogglesModel(CPed * this, int32 weaponId, bool *
                       pbEffectFlag)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
    if (weaponId == -1) goto LAB_0069b568;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar4 = CModelInfo::ms_modelInfoPtrs[weaponId];
    if (this->m_pGogglesClump != (RpClump *)0x0) {
      RemoveGogglesModel(this);
    }
    uVar1 = (*pCVar4->_vptr_CBaseModelInfo[0xb])(pCVar4);
    this->m_pGogglesClump = (RpClump *)(ulong)uVar1;
    CBaseModelInfo::AddRef(pCVar4);
    pbVar3 = &CPostEffects::m_bNightVision;
  }
  this->m_pbGogglesEffect = pbVar3;
  *pbVar3 = true;
LAB_0069b568:
  this->m_WeaponSlots[lVar5].m_bDontPlaceInHand = true;
  if (lVar5 != this->m_nCurrentWeapon) {
    return;
  }
  RemoveWeaponModel(this,weaponId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b494` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b494` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x69b494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69b49c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 5 | `0x69b49c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69b49c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x69b49c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69b4a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x69b4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 10 | `0x69b4a8` | **CBRANCH** | `` | `(ram, 0x69b598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69b4b0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69b4b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000be, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x69b4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 14 | `0x69b4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 15 | `0x69b4b8` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b4bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x69b4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69b4bc` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x69b4bc` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x69b4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 21 | `0x69b4c4` | **CBRANCH** | `` | `(ram, 0x69b514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69b4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x69b4cc` | **CBRANCH** | `` | `(ram, 0x69b568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x69b4d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x69b4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69b4dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x69b4dc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69b4dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x69b4e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x69b4e0` | **CBRANCH** | `` | `(ram, 0x69b4ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69b4e8` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x69b4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 33 | `0x69b4ec` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69b4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x69b4f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x69b4f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x69b4f8` | **INT_ZEXT** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x69b4f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 39 | `0x69b4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x69b4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69b504` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 42 | `0x69b50c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6b4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69b510` | **BRANCH** | `` | `(ram, 0x69b55c, 1)` | Unconditional jump to target address |
| 44 | `0x69b514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 45 | `0x69b518` | **CBRANCH** | `` | `(ram, 0x69b568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x69b524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x69b524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69b528` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x69b528` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69b528` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x69b52c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x69b52c` | **CBRANCH** | `` | `(ram, 0x69b538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x69b534` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x69b538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 55 | `0x69b538` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69b540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x69b540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x69b544` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x69b544` | **INT_ZEXT** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x69b544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 61 | `0x69b548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x69b548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69b550` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 64 | `0x69b558` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6a4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x69b55c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x69b560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x69b560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69b564` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x69b570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 70 | `0x69b570` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69b570` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x69b570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69b574` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x69b574` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 75 | `0x69b574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69b578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 77 | `0x69b57c` | **CBRANCH** | `` | `(ram, 0x69b598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x69b594` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 79 | `0x69b594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x69b5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x69b5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weaponId | (unique, 0x4cd00, 4) | ? | — | 72 | 672 | 600 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 42 | 67 | 25 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 29 | 634 | 605 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 67 | 645 | 578 |
| uVar1 | (register, 0x4000, 4) | ? | — | 238 | 446 | 208 |
| uVar1 | (register, 0x4000, 4) | ? | — | 119 | 444 | 325 |
| this | (register, 0x4000, 8) | ? | — | 111 | 659 | 548 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 225 | 652 | 427 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 106 | 648 | 542 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 131 | 490 | 359 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 127 | 490 | 363 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 246 | 490 | 244 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 32 | 667 | 635 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x4040, 8) | 0x69b55c | STORE@0x69b560, STORE@0x69b564 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 49

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b474 | — |
| block_1 | BlockNode | B1 | 0x69b598 | — |
| block_2 | BlockNode | B2 | 0x69b4ac | — |
| block_3 | BlockNode | B3 | 0x69b514 | — |
| block_4 | BlockNode | B4 | 0x69b51c | — |
| block_5 | BlockNode | B5 | 0x69b530 | — |
| block_6 | BlockNode | B6 | 0x69b538 | — |
| block_7 | BlockNode | B7 | 0x69b4c8 | — |
| block_8 | BlockNode | B8 | 0x69b4d0 | — |
| block_9 | BlockNode | B9 | 0x69b4e4 | — |
| block_10 | BlockNode | B10 | 0x69b4ec | — |
| block_11 | BlockNode | B11 | 0x69b55c | — |
| block_12 | BlockNode | B12 | 0x69b568 | — |
| block_13 | BlockNode | B13 | 0x69b580 | — |
| block_14 | BlockNode | B14 | 0x69b598 | — |
| stmt_0 | StmtNode | call | 0x69b490 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b494 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b494 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b494 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69b49c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b49c | 5 |
| expr_11 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b49c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x69b49c | 7 |
| expr_15 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b4a0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b4a4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x69b4a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x69b598, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b4b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b4b0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000be, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_26 | StmtNode | call | 0x69b4b4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69b4b8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b4b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x69b4bc | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b4bc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b4bc | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b4bc | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69b4c0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x69b4c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x69b514, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b4c8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x69b4cc | 23 |
| expr_47 | ExprNode | None (ram, 0x69b568, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x69b4d8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69b4d8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_52 | StmtNode | load | 0x69b4dc | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b4dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69b4dc | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x69b4e0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x69b4e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x69b4ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x69b4e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x69b4ec | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69b4ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x69b4f4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69b4f4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x69b4f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69b4f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69b4f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x10000191, 8) | — | — |
| stmt_78 | StmtNode | store | 0x69b4fc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69b4fc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_82 | StmtNode | call | 0x69b504 | 41 |
| expr_83 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69b50c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6b4, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x69b510 | 43 |
| expr_87 | ExprNode | None (ram, 0x69b55c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x69b514 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x69b518 | 45 |
| expr_91 | ExprNode | None (ram, 0x69b568, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x69b524 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69b524 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_96 | StmtNode | load | 0x69b528 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69b528 | 49 |
| expr_99 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69b528 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x69b52c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x69b52c | 52 |
| expr_105 | ExprNode | None (ram, 0x69b538, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x69b534 | 53 |
| expr_107 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x69b538 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69b538 | 55 |
| expr_111 | ExprNode | (unique, 0x10000106, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x69b540 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69b540 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x69b544 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69b544 | 59 |
| expr_119 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69b544 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x10000189, 8) | — | — |
| stmt_122 | StmtNode | store | 0x69b548 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69b548 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_126 | StmtNode | call | 0x69b550 | 63 |
| expr_127 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69b558 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6a4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69b55c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | store | 0x69b560 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69b560 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_136 | StmtNode | store | 0x69b564 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | store | 0x69b570 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x69b570 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69b570 | 71 |
| expr_143 | ExprNode | (unique, 0x10000169, 8) (unique, 0x1000012e, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x69b570 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (const, 0x15, 8) | — | — |
| stmt_146 | StmtNode | load | 0x69b574 | 73 |
| expr_147 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69b574 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x69b574 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69b578 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x69b57c | 77 |
| expr_155 | ExprNode | None (ram, 0x69b598, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | call | 0x69b594 | 78 |
| expr_157 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | return | 0x69b594 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x69b5a4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x69b5a4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b490 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x2d, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b494 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b494 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x69b494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x69b49c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 5 | 0x69b49c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 6 | 0x69b49c | (unique, 0xc000, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 7 | 0x69b49c | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69b4a0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x69b4a4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x69b4a8 | if ((register, 0x108, 1)) goto (ram, 0x69b598, 1) |  | (ram, 0x69b598, 1), (register, 0x108, 1) | inferred |
| 11 | 0x69b4b0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 12 | 0x69b4b0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000be, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000be, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 13 | 0x69b4b4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 14 | 0x69b4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 15 | 0x69b4b8 | (unique, 0x10000181, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69b4bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x69b4bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x69b4bc | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x69b4bc | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x69b4c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x69b4c4 | if ((register, 0x108, 1)) goto (ram, 0x69b514, 1) |  | (ram, 0x69b514, 1), (register, 0x108, 1) | inferred |
| 22 | 0x69b4c8 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x69b4cc | if ((register, 0x108, 1)) goto (ram, 0x69b568, 1) |  | (ram, 0x69b568, 1), (register, 0x108, 1) | inferred |
| 24 | 0x69b4d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x69b4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 26 | 0x69b4dc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x69b4dc | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 28 | 0x69b4dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000066, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x69b4e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69b4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x69b4ec, 1) |  | (ram, 0x69b4ec, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x69b4e8 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x69b4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 33 | 0x69b4ec | (unique, 0x100000e6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69b4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x69b4f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 36 | 0x69b4f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 37 | 0x69b4f8 | (unique, 0x10000191, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000191, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x69b4f8 | (register, 0x4000, 8) = cast((unique, 0x10000191, 8)) | (register, 0x4000, 8) | (unique, 0x10000191, 8) | inferred |
| 39 | 0x69b4fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 40 | 0x69b4fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 41 | 0x69b504 | (ram, 0x3314b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3314b0, 8), (register, 0x40a8, 8) | inferred |
| 42 | 0x69b50c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6b4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6b4, 8) | inferred |
| 43 | 0x69b510 | branch((ram, 0x69b55c, 1)) |  | (ram, 0x69b55c, 1) | inferred |
| 44 | 0x69b514 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x69b518 | if ((register, 0x108, 1)) goto (ram, 0x69b568, 1) |  | (ram, 0x69b568, 1), (register, 0x108, 1) | inferred |
| 46 | 0x69b524 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x69b524 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 48 | 0x69b528 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x69b528 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 50 | 0x69b528 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 51 | 0x69b52c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x69b52c | if ((unique, 0x31600, 1)) goto (ram, 0x69b538, 1) |  | (ram, 0x69b538, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x69b534 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x69b538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 55 | 0x69b538 | (unique, 0x10000106, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x69b540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x69b540 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 58 | 0x69b544 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 59 | 0x69b544 | (unique, 0x10000189, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000189, 8) | (register, 0x4000, 4) | inferred |
| 60 | 0x69b544 | (register, 0x4000, 8) = cast((unique, 0x10000189, 8)) | (register, 0x4000, 8) | (unique, 0x10000189, 8) | inferred |
| 61 | 0x69b548 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x69b548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 63 | 0x69b550 | (ram, 0x3314b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3314b0, 8), (register, 0x40a8, 8) | inferred |
| 64 | 0x69b558 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6a4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6a4, 8) | inferred |
| 65 | 0x69b55c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x69b560 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 67 | 0x69b560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 68 | 0x69b564 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 69 | 0x69b570 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 70 | 0x69b570 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 71 | 0x69b570 | (unique, 0x10000169, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000169, 8) | (unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 72 | 0x69b570 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (const, 0x15, 8) | inferred |
| 73 | 0x69b574 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x69b574 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 75 | 0x69b574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 76 | 0x69b578 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x69b57c | if ((register, 0x108, 1)) goto (ram, 0x69b598, 1) |  | (ram, 0x69b598, 1), (register, 0x108, 1) | inferred |
| 78 | 0x69b594 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (unique, 0x4cd00, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x4cd00, 4) | inferred |
| 79 | 0x69b594 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x69b5a4 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x69b5a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x69b474\n0x69b4a8"]
    BB1["Block 1\n0x69b598\n0x69b5a4"]
    BB2["Block 2\n0x69b4ac\n0x69b4c4"]
    BB3["Block 3\n0x69b514\n0x69b518"]
    BB4["Block 4\n0x69b51c\n0x69b52c"]
    BB5["Block 5\n0x69b530\n0x69b534"]
    BB6["Block 6\n0x69b538\n0x69b558"]
    BB7["Block 7\n0x69b4c8\n0x69b4cc"]
    BB8["Block 8\n0x69b4d0\n0x69b4e0"]
    BB9["Block 9\n0x69b4e4\n0x69b4e8"]
    BB10["Block 10\n0x69b4ec\n0x69b510"]
    BB11["Block 11\n0x69b55c\n0x69b564"]
    BB12["Block 12\n0x69b568\n0x69b57c"]
    BB13["Block 13\n0x69b580\n0x69b594"]
    BB14["Block 14\n0x69b598\n0x69b5a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b474 | 0x69b4a8 | 0 | 2 |
| 1 | 0x69b598 | 0x69b5a4 | 1 | 0 |
| 2 | 0x69b4ac | 0x69b4c4 | 1 | 2 |
| 3 | 0x69b514 | 0x69b518 | 1 | 2 |
| 4 | 0x69b51c | 0x69b52c | 1 | 2 |
| 5 | 0x69b530 | 0x69b534 | 1 | 1 |
| 6 | 0x69b538 | 0x69b558 | 2 | 1 |
| 7 | 0x69b4c8 | 0x69b4cc | 1 | 2 |
| 8 | 0x69b4d0 | 0x69b4e0 | 1 | 2 |
| 9 | 0x69b4e4 | 0x69b4e8 | 1 | 1 |
| 10 | 0x69b4ec | 0x69b510 | 2 | 1 |
| 11 | 0x69b55c | 0x69b564 | 2 | 1 |
| 12 | 0x69b568 | 0x69b57c | 3 | 2 |
| 13 | 0x69b580 | 0x69b594 | 1 | 0 |
| 14 | 0x69b598 | 0x69b5a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x69b474\n0x69b4ab"]
    BB1["Block 1\n0x69b4ac\n0x69b4c7"]
    BB2["Block 2\n0x69b4c8\n0x69b4cf"]
    BB3["Block 3\n0x69b4d0\n0x69b4e3"]
    BB4["Block 4\n0x69b4e4\n0x69b4eb"]
    BB5["Block 5\n0x69b4ec\n0x69b513"]
    BB6["Block 6\n0x69b514\n0x69b51b"]
    BB7["Block 7\n0x69b51c\n0x69b52f"]
    BB8["Block 8\n0x69b530\n0x69b537"]
    BB9["Block 9\n0x69b538\n0x69b55b"]
    BB10["Block 10\n0x69b55c\n0x69b567"]
    BB11["Block 11\n0x69b568\n0x69b57f"]
    BB12["Block 12\n0x69b580\n0x69b597"]
    BB13["Block 13\n0x69b598\n0x69b5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b474 | 0x69b4ab | 14 |
| 1 | 0x69b4ac | 0x69b4c7 | 7 |
| 2 | 0x69b4c8 | 0x69b4cf | 2 |
| 3 | 0x69b4d0 | 0x69b4e3 | 5 |
| 4 | 0x69b4e4 | 0x69b4eb | 2 |
| 5 | 0x69b4ec | 0x69b513 | 10 |
| 6 | 0x69b514 | 0x69b51b | 2 |
| 7 | 0x69b51c | 0x69b52f | 5 |
| 8 | 0x69b530 | 0x69b537 | 2 |
| 9 | 0x69b538 | 0x69b55b | 9 |
| 10 | 0x69b55c | 0x69b567 | 3 |
| 11 | 0x69b568 | 0x69b57f | 6 |
| 12 | 0x69b580 | 0x69b597 | 6 |
| 13 | 0x69b598 | 0x69b5a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 2 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PutOnGoggles["PutOnGoggles"]
    PutOnGoggles_caller["PutOnGoggles"]
    PutOnGoggles_caller --> PutOnGoggles
    GetWeaponInfo_callee["GetWeaponInfo"]
    PutOnGoggles -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    PutOnGoggles -->|"call"| GetWeaponInfo_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    PutOnGoggles -->|"call"| RemoveGogglesModel_callee
    None_callee[""]
    PutOnGoggles --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    PutOnGoggles -->|"call"| AddRef_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    PutOnGoggles -->|"call"| RemoveGogglesModel_callee
    None_callee[""]
    PutOnGoggles --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    PutOnGoggles -->|"call"| AddRef_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    PutOnGoggles -->|"call"| RemoveWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PutOnGoggles` | `CPed` | `0x32ba30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b490` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b4b4` | No | Yes | GetWeaponInfo |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x69b4e8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69b4f8` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x69b504` | No | Yes | AddRef |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x69b534` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69b544` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x69b550` | No | Yes | AddRef |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x69b594` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946dc8` | — | — | DATA | No | Yes |
| `0x32ba3c` | CPed::PutOnGoggles | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cca0` | — | — | INDIRECTION | No | Yes |
| `0x8e27e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::PutOnGoggles | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`

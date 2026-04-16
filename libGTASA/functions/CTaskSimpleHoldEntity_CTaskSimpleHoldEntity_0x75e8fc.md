# Function: `CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e8fc` |
| **Signature** | `void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x75e8fc` .. `0x75e9db` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:785
DWARF DIE: 10627be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e8fc
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* TaskSecondary.cpp:785
   DWARF DIE: 10627be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity *
   pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock,
   CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags) */

void __thiscall
CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
          (CTaskSimpleHoldEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,CAnimBlock *pAnimBlock,CAnimBlendHierarchy *pAnimHierarchy,
          int32 nFlags)

{
  RwReal RVar1;
  CEntity **ppAddress;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  ppAddress = &this->m_pHoldEntity;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *ppAddress = pEntity;
  pCVar2 = &this->m_vecAttachOffset;
  (pCVar2->super_RwV3d).x = 0.0;
  this->m_nBoneId = nBone;
  this->m_nOrientateFlags = nOrientateFlags;
  (this->m_vecAttachOffset).super_RwV3d.y = 0.0;
  (this->m_vecAttachOffset).super_RwV3d.z = 0.0;
  this->m_fHeadingOffset = 0.0;
  this->m_nAnimId = ANIM_STD_NUM;
  this->m_nAnimGroup = ANIM_STD_PED;
  this->m_bIsFinished = false;
  this->m_bIsFirstTime = true;
  this->m_bDontDropWhenAnimDone = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???] */
  if (pVecOffset != (CVector *)0x0) {
    (this->m_vecAttachOffset).super_RwV3d.z = (pVecOffset->super_RwV3d).z;
    RVar1 = (pVecOffset->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pVecOffset->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  if (pEntity != (CEntity *)0x0) {
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x400);
    CEntity::RegisterReference(*ppAddress,ppAddress);
  }
  this->m_nAnimFlags = nFlags;
  this->m_pAnimBlock = pAnimBlock;
  this->m_pAnimHierarchy = pAnimHierarchy;
  CAnimManager::AddAnimBlockRef((int32)((ulong)(pAnimBlock + -0x65391) >> 5));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e934` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001dd, 8)` | Direct function call |
| 1 | `0x75e934` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001e5, 8)` | Store value to memory address |
| 3 | `0x75e950` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e950` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e950` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e950` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e950` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 8 | `0x75e958` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75e958` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x75e95c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e95c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75e95c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75e960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 15 | `0x75e960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75e964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 17 | `0x75e964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x75e968` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75e968` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75e968` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e968` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75e968` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75e968` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x75e96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x75e96c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75e96c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75e96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0xbf, 4)` | Store value to memory address |
| 30 | `0x75e970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x75e970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75e974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x75e974` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75e974` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75e974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x75e978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x75e978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75e97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x75e97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75e980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x75e980` | **CBRANCH** | `` | `(ram, 0x75e994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x75e984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x75e984` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75e984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x75e988` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75e988` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75e988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75e98c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75e98c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75e98c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75e98c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75e98c` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 54 | `0x75e98c` | **LOAD** | `(unique, 0x100001b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 55 | `0x75e990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001b5, 4)` | Store value to memory address |
| 56 | `0x75e990` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75e990` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75e990` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75e990` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75e990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001b9, 4)` | Store value to memory address |
| 61 | `0x75e994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x75e994` | **CBRANCH** | `` | `(ram, 0x75e9ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x75e998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x75e998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75e99c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001ed, 8), (const, 0x400, 8)` | Bitwise OR |
| 66 | `0x75e99c` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x75e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f5, 8)` | Store value to memory address |
| 68 | `0x75e9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75e9a0` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 70 | `0x75e9a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 71 | `0x75e9a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x75e9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4)` | Store value to memory address |
| 73 | `0x75e9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x75e9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8)` | Store value to memory address |
| 75 | `0x75e9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8)` | Store value to memory address |
| 76 | `0x75e9b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75e9b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75e9c4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x75e9d0` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100001fd, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 80 | `0x75e9d0` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x75e9d8` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 82 | `0x75e9d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x75e9d8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOffset | (register, 0x4010, 8) | ? | — | 95 | 364 | 269 |
| pEntity | (register, 0x4008, 8) | ? | — | 65 | 334 | 269 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 75 | 75 | 0 |
| nBone | (register, 0x4018, 1) | ? | — | 72 | 72 | 0 |
| pAnimHierarchy | (register, 0x4030, 8) | ? | — | 127 | 127 | 0 |
| pAnimBlock | (register, 0x4028, 8) | ? | — | 125 | 338 | 213 |
| this | (register, 0x4000, 8) | ? | — | 314 | 373 | 59 |
| nFlags | (register, 0x4038, 4) | ? | — | 118 | 118 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 65 | 315 | 250 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 316 | 370 | 54 |
| RVar1 | (unique, 0x100001b9, 4) | ? | — | 367 | 372 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| nBone | typedef uint8 uchar | 1 |
| pAnimHierarchy | CAnimBlendHierarchy * | 1 |
| pAnimBlock | CAnimBlock * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |
| nFlags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e8fc | — |
| block_1 | BlockNode | B1 | 0x75e984 | — |
| block_2 | BlockNode | B2 | 0x75e994 | — |
| block_3 | BlockNode | B3 | 0x75e998 | — |
| block_4 | BlockNode | B4 | 0x75e9ac | — |
| stmt_0 | StmtNode | call | 0x75e934 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e934 | 1 |
| expr_3 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75e950 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e950 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e950 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e950 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e950 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e950 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75e958 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e958 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75e95c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e95c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e95c | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e95c | 13 |
| expr_27 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75e960 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e960 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75e964 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e964 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_36 | StmtNode | store | 0x75e968 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75e968 | 19 |
| expr_39 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75e968 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e968 | 21 |
| expr_43 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75e968 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e968 | 23 |
| expr_47 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75e968 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x75e968 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x75e96c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x75e96c | 27 |
| expr_55 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75e96c | 28 |
| expr_57 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x75e96c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0xbf, 4) | — | — |
| stmt_60 | StmtNode | store | 0x75e970 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x75e970 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | store | 0x75e974 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x75e974 | 33 |
| expr_67 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75e974 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_70 | StmtNode | store | 0x75e974 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | store | 0x75e978 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x75e978 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_76 | StmtNode | store | 0x75e97c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e97c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75e980 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x75e980 | 41 |
| expr_83 | ExprNode | None (ram, 0x75e994, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x75e984 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75e984 | 43 |
| expr_87 | ExprNode | (unique, 0x10000095, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75e984 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x75e988 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x75e988 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75e988 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75e988 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e98c | 49 |
| expr_99 | ExprNode | (unique, 0x10000195, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75e98c | 50 |
| expr_101 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75e98c | 51 |
| expr_103 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75e98c | 52 |
| expr_105 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x75e98c | 53 |
| expr_107 | ExprNode | (unique, 0x100001b5, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_108 | StmtNode | load | 0x75e98c | 54 |
| expr_109 | ExprNode | (unique, 0x100001b9, 4) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_110 | StmtNode | store | 0x75e990 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001b5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x75e990 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75e990 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75e990 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e990 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x75e990 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001b9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x75e994 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x75e994 | 62 |
| expr_125 | ExprNode | None (ram, 0x75e9ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x75e998 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75e998 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75e99c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ed, 8), (const, 0x400, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e99c | 66 |
| expr_133 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | store | 0x75e9a0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75e9a0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75e9a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | load | 0x75e9a4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | call | 0x75e9a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | store | 0x75e9ac | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x75e9ac | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_148 | StmtNode | store | 0x75e9b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8) | — | — |
| stmt_150 | StmtNode | store | 0x75e9b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75e9b8 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75e9b8 | 77 |
| expr_155 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75e9c4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_158 | StmtNode | assignment | 0x75e9d0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x100001fd, 8), (const, 0x5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75e9d0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | call | 0x75e9d8 | 81 |
| expr_163 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | return | 0x75e9d8 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75e9d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e934 | (ram, 0x32b7f0, 8)((unique, 0x100001dd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001dd, 8) | inferred |
| 1 | 0x75e934 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75e950 | *((unique, 0x1000012d, 8)) = (unique, 0x100001e5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001e5, 8) | exact |
| 3 | 0x75e950 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x75e950 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e950 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75e950 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75e950 | (unique, 0x100001e5, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000025, 8) | inferred |
| 8 | 0x75e958 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75e958 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x75e95c | *((unique, 0x100000fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 4) | exact |
| 11 | 0x75e95c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x75e95c | (unique, 0x10000045, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75e95c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75e960 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 15 | 0x75e960 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x75e964 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 17 | 0x75e964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 18 | 0x75e968 | *((unique, 0x10000155, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | exact |
| 19 | 0x75e968 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x75e968 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75e968 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x4, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x4, 8) | inferred |
| 22 | 0x75e968 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x75e968 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75e968 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 25 | 0x75e968 | *((unique, 0x1000016d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4) | exact |
| 26 | 0x75e96c | *((unique, 0x10000175, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 4) | exact |
| 27 | 0x75e96c | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x75e96c | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x75e96c | *((unique, 0x1000017d, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0xbf, 4) | exact |
| 30 | 0x75e970 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x75e970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x75e974 | *((unique, 0x10000185, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | exact |
| 33 | 0x75e974 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x75e974 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 35 | 0x75e974 | *((unique, 0x1000018d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x1, 1) | exact |
| 36 | 0x75e978 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x75e978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 38 | 0x75e97c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x75e97c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 40 | 0x75e980 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75e980 | if ((unique, 0x31600, 1)) goto (ram, 0x75e994, 1) |  | (ram, 0x75e994, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x75e984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x75e984 | (unique, 0x10000095, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75e984 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 45 | 0x75e988 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x75e988 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x75e988 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75e988 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x75e98c | (unique, 0x10000195, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75e98c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 51 | 0x75e98c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75e98c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 53 | 0x75e98c | (unique, 0x100001b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b5, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 54 | 0x75e98c | (unique, 0x100001b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b9, 4) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 55 | 0x75e990 | *((unique, 0x100001c5, 8)) = (unique, 0x100001b5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001b5, 4) | exact |
| 56 | 0x75e990 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75e990 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75e990 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75e990 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 60 | 0x75e990 | *((unique, 0x100001d5, 8)) = (unique, 0x100001b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001b9, 4) | exact |
| 61 | 0x75e994 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75e994 | if ((unique, 0x31600, 1)) goto (ram, 0x75e9ac, 1) |  | (ram, 0x75e9ac, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x75e998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x75e998 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 65 | 0x75e99c | (register, 0x4040, 8) = int_or((unique, 0x100001ed, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100001ed, 8), (const, 0x400, 8) | inferred |
| 66 | 0x75e99c | (unique, 0x100001ed, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x75e9a0 | *((unique, 0xc200, 8)) = (unique, 0x100001f5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f5, 8) | exact |
| 68 | 0x75e9a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 69 | 0x75e9a0 | (unique, 0x100001f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f5, 8) | (register, 0x4040, 8) | inferred |
| 70 | 0x75e9a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 71 | 0x75e9a8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x75e9ac | *((unique, 0xc000, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | exact |
| 73 | 0x75e9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 74 | 0x75e9b8 | *((unique, 0xef00, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8) | exact |
| 75 | 0x75e9b8 | *((unique, 0x74100, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8) | exact |
| 76 | 0x75e9b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x75e9b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x75e9c4 | (register, 0x4040, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 79 | 0x75e9d0 | (register, 0x4000, 8) = int_right((unique, 0x100001fd, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100001fd, 8), (const, 0x5, 8) | inferred |
| 80 | 0x75e9d0 | (unique, 0x100001fd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x75e9d8 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x75e9d8 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x75e9d8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75e8fc\n0x75e980"]
    BB1["Block 1\n0x75e984\n0x75e990"]
    BB2["Block 2\n0x75e994\n0x75e994"]
    BB3["Block 3\n0x75e998\n0x75e9a8"]
    BB4["Block 4\n0x75e9ac\n0x75e9d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e8fc | 0x75e980 | 0 | 2 |
| 1 | 0x75e984 | 0x75e990 | 1 | 1 |
| 2 | 0x75e994 | 0x75e994 | 2 | 2 |
| 3 | 0x75e998 | 0x75e9a8 | 1 | 1 |
| 4 | 0x75e9ac | 0x75e9d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75e8fc\n0x75e983"]
    BB1["Block 1\n0x75e984\n0x75e993"]
    BB2["Block 2\n0x75e994\n0x75e997"]
    BB3["Block 3\n0x75e998\n0x75e9ab"]
    BB4["Block 4\n0x75e9ac\n0x75e9db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e8fc | 0x75e983 | 34 |
| 1 | 0x75e984 | 0x75e993 | 4 |
| 2 | 0x75e994 | 0x75e997 | 1 |
| 3 | 0x75e998 | 0x75e9ab | 5 |
| 4 | 0x75e9ac | 0x75e9db | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | nBone | typedef uint8 uchar |
| parameter | pAnimHierarchy | CAnimBlendHierarchy * |
| parameter | pAnimBlock | CAnimBlock * |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | nFlags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHoldEntity["CTaskSimpleHoldEntity"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleHoldEntity -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleHoldEntity -->|"call"| RegisterReference_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    CTaskSimpleHoldEntity -->|"call"| AddAnimBlockRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e934` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75e9a8` | No | Yes | RegisterReference |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x75e9d8` | No | Yes | AddAnimBlockRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f58` | — | — | INDIRECTION | No | Yes |
| `0x8fff58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`

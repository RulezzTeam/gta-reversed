# Function: `SetRelatedModelInfoCB`

> **Qualified Name:** `CFileLoader::SetRelatedModelInfoCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0364` |
| **Signature** | `RpAtomic * SetRelatedModelInfoCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x5d0364` .. `0x5d046b` |

## Function Metadata

**Comment:**

FileLoader.cpp:295
DWARF DIE: 9c24ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d0364
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: RpAtomic * SetRelatedModelInfoCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: GetNameAndDamage @ 0x5d022c | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetDamagedAtomic @ 0x31e2a0 | CDamageAtomicModelInfo
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: SetModelInfoIndex @ 0x320510 | CVisibilityPlugins
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: bool[4] | bool[4
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

/* FileLoader.cpp:295
   DWARF DIE: 9c24ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CFileLoader::SetRelatedModelInfoCB(RpAtomic *pAtomic,void *data)

{
  long lVar1;
  uint uVar2;
  char *pName;
  CDamageAtomicModelInfo *this;
  RwFrame *frame;
  bool local_64 [4];
  char acStack_60 [24];
  long local_48;
  long *plVar3;
  
                    /* Unresolved local var: char[21] objName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: bool bDamage@[???]
                       Unresolved local var: RwFrame * pNewFrame@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar2 = (*CModelInfo::ms_modelInfoPtrs[gpRelatedModelInfoIndex]->_vptr_CBaseModelInfo[2])
                    (CModelInfo::ms_modelInfoPtrs[gpRelatedModelInfoIndex]);
  plVar3 = (long *)(ulong)uVar2;
  pName = GetFrameNodeName((pAtomic->object).object.parent);
  GetNameAndDamage(pName,acStack_60,local_64);
  CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,(RpAtomicCallBackRender)0x0);
  if (local_64[0] == false) {
    (**(code **)(*plVar3 + 0x80))(plVar3,pAtomic);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CDamageAtomicModelInfo * pDamageInfo@[???] */
    this = (CDamageAtomicModelInfo *)(**(code **)(*plVar3 + 0x18))(plVar3);
    CDamageAtomicModelInfo::SetDamagedAtomic(this,pAtomic);
  }
  RpClumpRemoveAtomic(data,pAtomic);
  frame = RwFrameCreate();
  RpAtomicSetFrame(pAtomic,frame);
  CVisibilityPlugins::SetModelInfoIndex(pAtomic,gpRelatedModelInfoIndex);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pAtomic;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d037c` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d0380` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d0380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d0380` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 4 | `0x5d0394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcc11c4, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5d03a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x5d03a0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d03a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d03a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 9 | `0x5d03a4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d03ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5d03ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5d03b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x5d03b0` | **INT_ZEXT** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d03b0` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d03b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d03b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d03b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 18 | `0x5d03b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5d03b4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d03b4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d03b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d03c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4040, 8)` | Direct function call |
| 23 | `0x5d03c0` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d03c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d03c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d03c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d03c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d03cc` | **CALL** | `` | `(ram, 0x5d022c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 29 | `0x5d03cc` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d03cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d03cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d03d8` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 33 | `0x5d03d8` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d03d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d03d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d03e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x5d03e0` | **CBRANCH** | `` | `(ram, 0x5d0400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5d03e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 39 | `0x5d03ec` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 40 | `0x5d03ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5d03ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 42 | `0x5d03f0` | **CALLIND** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x5d03f0` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d03f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d03f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 46 | `0x5d03f8` | **CALL** | `` | `(ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x5d03f8` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d03f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d03fc` | **BRANCH** | `` | `(ram, 0x5d0414, 1)` | Unconditional jump to target address |
| 50 | `0x5d0400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 51 | `0x5d040c` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 52 | `0x5d040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x5d040c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 54 | `0x5d0410` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x5d0410` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d0410` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d0414` | **MULTIEQUAL** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d0414` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5d041c` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x5d041c` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d041c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d0420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 63 | `0x5d0420` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d0420` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d042c` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x5d042c` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d042c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d0438` | **CALL** | `` | `(ram, 0x320510, 8), (register, 0x4000, 8), (ram, 0xcc11c4, 4)` | Direct function call |
| 69 | `0x5d0438` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d0438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d043c` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 72 | `0x5d043c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5d043c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 74 | `0x5d0444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 75 | `0x5d0448` | **CBRANCH** | `` | `(ram, 0x5d0468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5d044c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x5d0464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x5d0464` | **COPY** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4)` | Direct copy/assignment of a value |
| 79 | `0x5d0468` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 80 | `0x5d0468` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x5d0468` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d0468` | **COPY** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4)` | Direct copy/assignment of a value |
| 83 | `0x5d0468` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 29 | 197 | 168 |
| pAtomic | (register, 0x4000, 8) | ? | — | 80 | 522 | 442 |
| plVar3 | (register, 0x4000, 8) | ? | — | 87 | 532 | 445 |
| data | (register, 0x4008, 8) | ? | — | 101 | 101 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 54 | 319 | 265 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 402 | 402 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 402 | 403 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 403 | 404 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 404 | 405 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 84 | 405 | 321 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 415 | 385 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 415 | 416 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 416 | 417 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 417 | 418 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 418 | 420 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 420 | 421 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 421 | 427 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 419 | 427 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 422 | 427 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 422 | 423 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 423 | 424 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 424 | 425 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 122 | 426 | 304 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 426 | 426 | 0 |
| this | (register, 0x4000, 8) | ? | — | 96 | 535 | 439 |
| pName | (register, 0x4000, 8) | ? | — | 60 | 76 | 16 |
| frame | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| plVar3 | long * | (register, 0x4000, 8) |
| this | CDamageAtomicModelInfo * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d0414 | INDIRECT@0x5d041c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 63

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d0364 | — |
| block_1 | BlockNode | B1 | 0x5d0400 | — |
| block_2 | BlockNode | B2 | 0x5d03e4 | — |
| block_3 | BlockNode | B3 | 0x5d0414 | — |
| block_4 | BlockNode | B4 | 0x5d0468 | — |
| block_5 | BlockNode | B5 | 0x5d044c | — |
| stmt_0 | StmtNode | call | 0x5d037c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0380 | 1 |
| expr_3 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d0380 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0380 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0394 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xcc11c4, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5d03a0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d03a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d03a0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x5d03a4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d03a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5d03ac | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d03ac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5d03b0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d03b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d03b0 | 14 |
| expr_29 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d03b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d03b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d03b0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d03b4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d03b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d03b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d03b4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5d03c0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d03c0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d03c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d03c0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d03c4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d03c8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5d03cc | 28 |
| expr_57 | ExprNode | None (ram, 0x5d022c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_58 | StmtNode | assignment | 0x5d03cc | 29 |
| expr_59 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d03cc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d03cc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | call | 0x5d03d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d03d8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d03d8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d03d8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d03e0 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5d03e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5d0400, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5d03e4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d03ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5d03ec | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d03ec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5d03f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d03f0 | 43 |
| expr_87 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d03f0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d03f0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5d03f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d03f8 | 47 |
| expr_95 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d03f8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5d03fc | 49 |
| expr_99 | ExprNode | None (ram, 0x5d0414, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5d0400 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d040c | 51 |
| expr_103 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5d040c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d040c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5d0410 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d0410 | 55 |
| expr_111 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0xab, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d0410 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d0414 | 57 |
| expr_115 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d0414 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | call | 0x5d041c | 59 |
| expr_119 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d041c | 60 |
| expr_121 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d041c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | call | 0x5d0420 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d0420 | 63 |
| expr_127 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d0420 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | call | 0x5d042c | 65 |
| expr_131 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d042c | 66 |
| expr_133 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d042c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |
| stmt_136 | StmtNode | call | 0x5d0438 | 68 |
| expr_137 | ExprNode | None (ram, 0x320510, 8), (register, 0x4000, 8), (ram, 0xcc11c4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d0438 | 69 |
| expr_139 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d0438 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d043c | 71 |
| expr_143 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5d043c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d043c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d0444 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5d0448 | 75 |
| expr_151 | ExprNode | None (ram, 0x5d0468, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d044c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x5d0464 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d0464 | 78 |
| expr_157 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5d0468 | 79 |
| expr_159 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x5d0468 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d0468 | 81 |
| expr_163 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d0468 | 82 |
| expr_165 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d0468 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d037c | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d0380 | (unique, 0x100000dd, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100000dd, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d0380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d0380 | (unique, 0xc200, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8) | inferred |
| 4 | 0x5d0394 | (register, 0x4040, 8) = int_sext((ram, 0xcc11c4, 4)) | (register, 0x4040, 8) | (ram, 0xcc11c4, 4) | inferred |
| 5 | 0x5d03a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x5d03a0 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x5d03a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5d03a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 9 | 0x5d03a4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5d03ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5d03ac | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5d03b0 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x5d03b0 | (unique, 0x100000e5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000e5, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x5d03b0 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x36, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x5d03b0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x36, 4) | inferred |
| 16 | 0x5d03b0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x36, 4) | inferred |
| 17 | 0x5d03b0 | (register, 0x4000, 8) = cast((unique, 0x100000e5, 8)) | (register, 0x4000, 8) | (unique, 0x100000e5, 8) | inferred |
| 18 | 0x5d03b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5d03b4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5d03b4 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d03b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5d03c0 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x5d03c0 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x3c, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x5d03c0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x5d03c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x5d03c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 27 | 0x5d03c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 28 | 0x5d03cc | (ram, 0x5d022c, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5d022c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 29 | 0x5d03cc | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x4c, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x5d03cc | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x4c, 4) | inferred |
| 31 | 0x5d03cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x5d03d8 | (ram, 0x32b420, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5d03d8 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x50, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x50, 4) | inferred |
| 34 | 0x5d03d8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x50, 4) | inferred |
| 35 | 0x5d03d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | inferred |
| 36 | 0x5d03e0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x0, 1) | inferred |
| 37 | 0x5d03e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d0400, 1) |  | (ram, 0x5d0400, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x5d03e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 39 | 0x5d03ec | (unique, 0x100000f5, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000f5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 40 | 0x5d03ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5d03ec | (unique, 0xc200, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8) | inferred |
| 42 | 0x5d03f0 | (unique, 0x100000fd, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x5d03f0 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x5d, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x5d03f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | inferred |
| 45 | 0x5d03f0 | (register, 0x4000, 8) = cast((unique, 0x100000fd, 8)) | (register, 0x4000, 8) | (unique, 0x100000fd, 8) | inferred |
| 46 | 0x5d03f8 | (ram, 0x31e2a0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x5d03f8 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x60, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x60, 4) | inferred |
| 48 | 0x5d03f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x60, 4) | inferred |
| 49 | 0x5d03fc | branch((ram, 0x5d0414, 1)) |  | (ram, 0x5d0414, 1) | inferred |
| 50 | 0x5d0400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 51 | 0x5d040c | (unique, 0x100000ed, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 52 | 0x5d040c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x5d040c | (unique, 0xc200, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8) | inferred |
| 54 | 0x5d0410 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x5d0410 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0xab, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0xab, 4) | inferred |
| 56 | 0x5d0410 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | inferred |
| 57 | 0x5d0414 | (ram, 0xcc11c4, 4) = phi((ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | inferred |
| 58 | 0x5d0414 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 59 | 0x5d041c | (ram, 0x329c40, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x5d041c | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x65, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x65, 4) | inferred |
| 61 | 0x5d041c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x65, 4) | inferred |
| 62 | 0x5d0420 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 63 | 0x5d0420 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x67, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x67, 4) | inferred |
| 64 | 0x5d0420 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | inferred |
| 65 | 0x5d042c | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x5d042c | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x6b, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x6b, 4) | inferred |
| 67 | 0x5d042c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |
| 68 | 0x5d0438 | (ram, 0x320510, 8)((register, 0x4000, 8), (ram, 0xcc11c4, 4)) |  | (ram, 0x320510, 8), (register, 0x4000, 8), (ram, 0xcc11c4, 4) | inferred |
| 69 | 0x5d0438 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x71, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x71, 4) | inferred |
| 70 | 0x5d0438 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | inferred |
| 71 | 0x5d043c | (unique, 0x10000105, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000105, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 72 | 0x5d043c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5d043c | (unique, 0xc200, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8) | inferred |
| 74 | 0x5d0444 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 75 | 0x5d0448 | if ((register, 0x108, 1)) goto (ram, 0x5d0468, 1) |  | (ram, 0x5d0468, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5d044c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x5d0464 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x5d0464 | (ram, 0xcc11c4, 4) = copy((ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4) | inferred |
| 79 | 0x5d0468 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 80 | 0x5d0468 | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x5d0468 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0xa0, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0xa0, 4) | inferred |
| 82 | 0x5d0468 | (ram, 0xcc11c4, 4) = copy((ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4) | inferred |
| 83 | 0x5d0468 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0364\n0x5d03e0"]
    BB1["Block 1\n0x5d0400\n0x5d0410"]
    BB2["Block 2\n0x5d03e4\n0x5d03fc"]
    BB3["Block 3\n0x5d0414\n0x5d0448"]
    BB4["Block 4\n0x5d0468\n0x5d0468"]
    BB5["Block 5\n0x5d044c\n0x5d0464"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0364 | 0x5d03e0 | 0 | 2 |
| 1 | 0x5d0400 | 0x5d0410 | 1 | 1 |
| 2 | 0x5d03e4 | 0x5d03fc | 1 | 1 |
| 3 | 0x5d0414 | 0x5d0448 | 2 | 2 |
| 4 | 0x5d0468 | 0x5d0468 | 1 | 0 |
| 5 | 0x5d044c | 0x5d0464 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0364\n0x5d03e3"]
    BB1["Block 1\n0x5d03e4\n0x5d03ff"]
    BB2["Block 2\n0x5d0400\n0x5d0413"]
    BB3["Block 3\n0x5d0414\n0x5d044b"]
    BB4["Block 4\n0x5d044c\n0x5d0467"]
    BB5["Block 5\n0x5d0468\n0x5d046b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d0364 | 0x5d03e3 | 32 |
| 1 | 0x5d03e4 | 0x5d03ff | 7 |
| 2 | 0x5d0400 | 0x5d0413 | 5 |
| 3 | 0x5d0414 | 0x5d044b | 14 |
| 4 | 0x5d044c | 0x5d0467 | 7 |
| 5 | 0x5d0468 | 0x5d046b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x5d022c, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e2a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x320510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetRelatedModelInfoCB["SetRelatedModelInfoCB"]
    None_callee[""]
    SetRelatedModelInfoCB -->|"call"| None_callee
    None_callee[""]
    SetRelatedModelInfoCB --->|"indirect"| None_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetRelatedModelInfoCB -->|"call"| GetFrameNodeName_callee
    GetNameAndDamage_callee["GetNameAndDamage"]
    SetRelatedModelInfoCB -->|"call"| GetNameAndDamage_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetRelatedModelInfoCB -->|"call"| SetAtomicRenderCallback_callee
    None_callee[""]
    SetRelatedModelInfoCB --->|"indirect"| None_callee
    SetDamagedAtomic_callee["SetDamagedAtomic"]
    SetRelatedModelInfoCB -->|"call"| SetDamagedAtomic_callee
    None_callee[""]
    SetRelatedModelInfoCB --->|"indirect"| None_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    SetRelatedModelInfoCB -->|"call"| RpClumpRemoveAtomic_callee
    RwFrameCreate_callee["RwFrameCreate"]
    SetRelatedModelInfoCB -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    SetRelatedModelInfoCB -->|"call"| RpAtomicSetFrame_callee
    SetModelInfoIndex_callee["SetModelInfoIndex"]
    SetRelatedModelInfoCB -->|"call"| SetModelInfoIndex_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetRelatedModelInfoCB -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d037c` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x5d03b0` | Yes | No |  |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x5d03c0` | No | Yes | GetFrameNodeName |
| `GetNameAndDamage` | `—` | `0x5d022c` | `0x5d03cc` | No | No |  |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x5d03d8` | No | Yes | SetAtomicRenderCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d03f0` | Yes | No |  |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x31e2a0` | `0x5d03f8` | No | Yes | SetDamagedAtomic |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0410` | Yes | No |  |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x5d041c` | No | Yes | RpClumpRemoveAtomic |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x5d0420` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x5d042c` | No | Yes | RpAtomicSetFrame |
| `SetModelInfoIndex` | `CVisibilityPlugins` | `0x320510` | `0x5d0438` | No | Yes | SetModelInfoIndex |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d0468` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d830` | — | — | DATA | No | Yes |
| `0x878410` | — | — | INDIRECTION | No | Yes |
| `0x8cf160` | — | — | DATA | No | Yes |
| `0x5d04f4` | CFileLoader::LoadAtomicFile | CFileLoader | PARAM | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```


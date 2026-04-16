# Function: `FindRelatedModelInfoCB`

> **Qualified Name:** `CFileLoader::FindRelatedModelInfoCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6546c8` |
| **Signature** | `RpAtomic * FindRelatedModelInfoCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6546c8` .. `0x6547bb` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:509
DWARF DIE: c049ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6546c8
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: RpAtomic * FindRelatedModelInfoCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: GetNameAndDamage @ 0x31c570 | (global)
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetDamagedAtomic @ 0x31e2a0 | CDamageAtomicModelInfo
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: SetModelInfoIndex @ 0x320510 | CVisibilityPlugins
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: char * | char
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool[4] | bool[4
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* FileLoader_overlay.cpp:509
   DWARF DIE: c049ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CFileLoader::FindRelatedModelInfoCB(RpAtomic *pAtomic,void *data)

{
  long lVar1;
  uint uVar2;
  char *pName;
  CBaseModelInfo *pCVar3;
  CDamageAtomicModelInfo *this;
  RwFrame *frame;
  bool local_58 [4];
  int32 local_54;
  char acStack_50 [24];
  long local_38;
  long *plVar4;
  
                    /* Unresolved local var: char[21] objName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: bool bDamage@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: RwFrame * pNewFrame@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pName = GetFrameNodeName((pAtomic->object).object.parent);
  GetNameAndDamage(pName,acStack_50,local_58);
  pCVar3 = CModelInfo::GetModelInfo(acStack_50,&local_54);
  if (pCVar3 != (CBaseModelInfo *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAtomicModelInfo * pAtomicModel@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
    uVar2 = (*pCVar3->_vptr_CBaseModelInfo[2])();
    plVar4 = (long *)(ulong)uVar2;
    CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,(RpAtomicCallBackRender)0x0);
    if (local_58[0] == false) {
      (**(code **)(*plVar4 + 0x80))(plVar4,pAtomic);
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CDamageAtomicModelInfo * pDamageModel@[???] */
      this = (CDamageAtomicModelInfo *)(**(code **)(*plVar4 + 0x18))(plVar4);
      CDamageAtomicModelInfo::SetDamagedAtomic(this,pAtomic);
    }
    RpClumpRemoveAtomic(data,pAtomic);
    frame = RwFrameCreate();
    RpAtomicSetFrame(pAtomic,frame);
    CVisibilityPlugins::SetModelInfoIndex(pAtomic,local_54);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pAtomic;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6546dc` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6546e0` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6546e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6546e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 4 | `0x6546f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6546f0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6546f0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6546f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6546f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6546f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6546f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6546f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6546f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6546fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x654700` | **CALL** | `` | `(ram, 0x31c570, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 15 | `0x654700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x654700` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x654700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x654704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x654708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65470c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x65470c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65470c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65470c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x654710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x654710` | **CBRANCH** | `` | `(ram, 0x654790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x654714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 27 | `0x654714` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x654718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x654718` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x65471c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x65471c` | **INT_ZEXT** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x65471c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65471c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65471c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65471c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 36 | `0x65472c` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 37 | `0x65472c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65472c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65472c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x654734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x654734` | **CBRANCH** | `` | `(ram, 0x654754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x654738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 43 | `0x654740` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x654740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x654740` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 46 | `0x654744` | **CALLIND** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x654744` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x654744` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x654744` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 50 | `0x65474c` | **CALL** | `` | `(ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x65474c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65474c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x654750` | **BRANCH** | `` | `(ram, 0x654768, 1)` | Unconditional jump to target address |
| 54 | `0x654754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 55 | `0x654760` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 56 | `0x654760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x654760` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 58 | `0x654764` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x654764` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x654764` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x654768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x654768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x654770` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x654770` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x654770` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x654774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 67 | `0x654774` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x654774` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x654780` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x654780` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x654780` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65478c` | **CALL** | `` | `(ram, 0x320510, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffac...` | Direct function call |
| 73 | `0x65478c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x654790` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 75 | `0x654790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x654790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x654790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 78 | `0x654798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 79 | `0x65479c` | **CBRANCH** | `` | `(ram, 0x6547b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6547a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x6547b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x6547b8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 83 | `0x6547b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 84 | `0x6547b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 77 | 346 | 269 |
| lVar1 | (unique, 0x10000075, 8) | ? | — | 27 | 199 | 172 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 568 | 500 |
| pName | (register, 0x4000, 8) | ? | — | 36 | 52 | 16 |
| this | (register, 0x4000, 8) | ? | — | 98 | 577 | 479 |
| plVar4 | (register, 0x4000, 8) | ? | — | 89 | 574 | 485 |
| frame | (register, 0x4000, 8) | ? | — | 105 | 109 | 4 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 455 | 427 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 455 | 456 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 456 | 457 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 457 | 468 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 458 | 459 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 459 | 461 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 461 | 462 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 462 | 469 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 460 | 469 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 463 | 469 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 463 | 464 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 464 | 465 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 465 | 466 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 466 | 468 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 124 | 468 | 344 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 467 | 467 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 440 | 440 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 440 | 441 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 441 | 442 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 442 | 443 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 443 | 444 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 444 | 446 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 446 | 447 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 447 | 454 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 445 | 454 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 448 | 454 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 448 | 449 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 449 | 450 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 115 | 450 | 335 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 425 | 425 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 425 | 426 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 426 | 427 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 427 | 428 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 428 | 429 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 86 | 429 | 343 |
| pAtomic | (register, 0x4000, 8) | ? | — | 82 | 562 | 480 |
| data | (register, 0x4008, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CBaseModelInfo * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |
| this | CDamageAtomicModelInfo * | (register, 0x4000, 8) |
| plVar4 | long * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x654768 | INDIRECT@0x654770 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x654790 | INT_EQUAL@0x654798, INDIRECT@0x6547b8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x654768 | INDIRECT@0x654770 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 99

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6546c8 | — |
| block_1 | BlockNode | B1 | 0x654714 | — |
| block_2 | BlockNode | B2 | 0x654754 | — |
| block_3 | BlockNode | B3 | 0x654738 | — |
| block_4 | BlockNode | B4 | 0x654768 | — |
| block_5 | BlockNode | B5 | 0x654790 | — |
| block_6 | BlockNode | B6 | 0x6547b8 | — |
| block_7 | BlockNode | B7 | 0x6547a0 | — |
| stmt_0 | StmtNode | call | 0x6546dc | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6546e0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6546e0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6546e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6546f0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6546f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6546f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6546f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6546f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6546f4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6546f4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6546f4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6546f8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6546fc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x654700 | 14 |
| expr_29 | ExprNode | None (ram, 0x31c570, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_30 | StmtNode | assignment | 0x654700 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x654700 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x654700 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x654704 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x654708 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_40 | StmtNode | call | 0x65470c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_42 | StmtNode | assignment | 0x65470c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65470c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65470c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x654710 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x654710 | 25 |
| expr_51 | ExprNode | None (ram, 0x654790, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x654714 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x654714 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x654718 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x654718 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x65471c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65471c | 31 |
| expr_63 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65471c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65471c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65471c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65471c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_72 | StmtNode | call | 0x65472c | 36 |
| expr_73 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65472c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65472c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65472c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x654734 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x654734 | 41 |
| expr_83 | ExprNode | None (ram, 0x654754, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x654738 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x654740 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x654740 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x654740 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_92 | StmtNode | call | 0x654744 | 46 |
| expr_93 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x654744 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x654744 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x654744 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000107, 8) | — | — |
| stmt_100 | StmtNode | call | 0x65474c | 50 |
| expr_101 | ExprNode | None (ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x65474c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65474c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x654750 | 53 |
| expr_107 | ExprNode | None (ram, 0x654768, 1) | — | — |
| stmt_108 | StmtNode | load | 0x654754 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x654760 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_112 | StmtNode | load | 0x654760 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x654760 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_116 | StmtNode | call | 0x654764 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x654764 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xab, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x654764 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x654768 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x654768 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | call | 0x654770 | 63 |
| expr_127 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x654770 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x654770 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | call | 0x654774 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x654774 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x654774 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | call | 0x654780 | 69 |
| expr_139 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x654780 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x654780 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | — | — |
| stmt_144 | StmtNode | call | 0x65478c | 72 |
| expr_145 | ExprNode | None (ram, 0x320510, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65478c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x654790 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | load | 0x654790 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x654790 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x654790 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x654798 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x65479c | 79 |
| expr_159 | ExprNode | None (ram, 0x6547b8, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6547a0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | return | 0x6547b4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6547b8 | 82 |
| expr_165 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_166 | StmtNode | return | 0x6547b8 | 83 |
| expr_167 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6547b8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6546dc | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6546e0 | (unique, 0x100000e7, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100000e7, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 2 | 0x6546e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6546e0 | (unique, 0xc200, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8) | inferred |
| 4 | 0x6546f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6546f0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6546f0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6546f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6546f4 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6546f4 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x24, 4) | inferred |
| 10 | 0x6546f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x24, 4) | inferred |
| 11 | 0x6546f4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 12 | 0x6546f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 13 | 0x6546fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x654700 | (ram, 0x31c570, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c570, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 15 | 0x654700 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x34, 4) | inferred |
| 16 | 0x654700 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x34, 4) | inferred |
| 17 | 0x654700 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x34, 4) | inferred |
| 18 | 0x654704 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 19 | 0x654708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 20 | 0x65470c | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x65470c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x44, 4) | inferred |
| 22 | 0x65470c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x44, 4) | inferred |
| 23 | 0x65470c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 24 | 0x654710 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x654710 | if ((unique, 0x31600, 1)) goto (ram, 0x654790, 1) |  | (ram, 0x654790, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x654714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 27 | 0x654714 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x654718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x654718 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 30 | 0x65471c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 31 | 0x65471c | (unique, 0x100000ef, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000ef, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x65471c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x4d, 4) | inferred |
| 33 | 0x65471c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | inferred |
| 34 | 0x65471c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | inferred |
| 35 | 0x65471c | (register, 0x4000, 8) = cast((unique, 0x100000ef, 8)) | (register, 0x4000, 8) | (unique, 0x100000ef, 8) | inferred |
| 36 | 0x65472c | (ram, 0x32b420, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x65472c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x52, 4) | inferred |
| 38 | 0x65472c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | inferred |
| 39 | 0x65472c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 40 | 0x654734 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x0, 1) | inferred |
| 41 | 0x654734 | if ((unique, 0x31500, 1)) goto (ram, 0x654754, 1) |  | (ram, 0x654754, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x654738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 43 | 0x654740 | (unique, 0x100000ff, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 44 | 0x654740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x654740 | (unique, 0xc200, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8) | inferred |
| 46 | 0x654744 | (unique, 0x10000107, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x654744 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x654744 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5f, 4) | inferred |
| 49 | 0x654744 | (register, 0x4000, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4000, 8) | (unique, 0x10000107, 8) | inferred |
| 50 | 0x65474c | (ram, 0x31e2a0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31e2a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x65474c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | inferred |
| 52 | 0x65474c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | inferred |
| 53 | 0x654750 | branch((ram, 0x654768, 1)) |  | (ram, 0x654768, 1) | inferred |
| 54 | 0x654754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 55 | 0x654760 | (unique, 0x100000f7, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 56 | 0x654760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x654760 | (unique, 0xc200, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8) | inferred |
| 58 | 0x654764 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x654764 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xab, 4) | inferred |
| 60 | 0x654764 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | inferred |
| 61 | 0x654768 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 62 | 0x654768 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 63 | 0x654770 | (ram, 0x329c40, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x654770 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | inferred |
| 65 | 0x654770 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |
| 66 | 0x654774 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 67 | 0x654774 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | inferred |
| 68 | 0x654774 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x69, 4) | inferred |
| 69 | 0x654780 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x654780 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6d, 4) | inferred |
| 71 | 0x654780 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | inferred |
| 72 | 0x65478c | (ram, 0x320510, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffac, 4)) |  | (ram, 0x320510, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 73 | 0x65478c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | inferred |
| 74 | 0x654790 | (unique, 0x1000010f, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 75 | 0x654790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x654790 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 77 | 0x654790 | (unique, 0xc200, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8) | inferred |
| 78 | 0x654798 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x65479c | if ((register, 0x108, 1)) goto (ram, 0x6547b8, 1) |  | (ram, 0x6547b8, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6547a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6547b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6547b8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 83 | 0x6547b8 | return  |  | (const, 0x1, 4) | inferred |
| 84 | 0x6547b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6546c8\n0x654710"]
    BB1["Block 1\n0x654714\n0x654734"]
    BB2["Block 2\n0x654754\n0x654764"]
    BB3["Block 3\n0x654738\n0x654750"]
    BB4["Block 4\n0x654768\n0x65478c"]
    BB5["Block 5\n0x654790\n0x65479c"]
    BB6["Block 6\n0x6547b8\n0x6547b8"]
    BB7["Block 7\n0x6547a0\n0x6547b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6546c8 | 0x654710 | 0 | 2 |
| 1 | 0x654714 | 0x654734 | 1 | 2 |
| 2 | 0x654754 | 0x654764 | 1 | 1 |
| 3 | 0x654738 | 0x654750 | 1 | 1 |
| 4 | 0x654768 | 0x65478c | 2 | 1 |
| 5 | 0x654790 | 0x65479c | 2 | 2 |
| 6 | 0x6547b8 | 0x6547b8 | 1 | 0 |
| 7 | 0x6547a0 | 0x6547b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6546c8\n0x654713"]
    BB1["Block 1\n0x654714\n0x654737"]
    BB2["Block 2\n0x654738\n0x654753"]
    BB3["Block 3\n0x654754\n0x654767"]
    BB4["Block 4\n0x654768\n0x65478f"]
    BB5["Block 5\n0x654790\n0x65479f"]
    BB6["Block 6\n0x6547a0\n0x6547b7"]
    BB7["Block 7\n0x6547b8\n0x6547bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6546c8 | 0x654713 | 19 |
| 1 | 0x654714 | 0x654737 | 9 |
| 2 | 0x654738 | 0x654753 | 7 |
| 3 | 0x654754 | 0x654767 | 5 |
| 4 | 0x654768 | 0x65478f | 10 |
| 5 | 0x654790 | 0x65479f | 4 |
| 6 | 0x6547a0 | 0x6547b7 | 6 |
| 7 | 0x6547b8 | 0x6547bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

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
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31c570, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    FindRelatedModelInfoCB["FindRelatedModelInfoCB"]
    None_callee[""]
    FindRelatedModelInfoCB -->|"call"| None_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    FindRelatedModelInfoCB -->|"call"| GetFrameNodeName_callee
    GetNameAndDamage_callee["GetNameAndDamage"]
    FindRelatedModelInfoCB -->|"call"| GetNameAndDamage_callee
    GetModelInfo_callee["GetModelInfo"]
    FindRelatedModelInfoCB -->|"call"| GetModelInfo_callee
    None_callee[""]
    FindRelatedModelInfoCB --->|"indirect"| None_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    FindRelatedModelInfoCB -->|"call"| SetAtomicRenderCallback_callee
    None_callee[""]
    FindRelatedModelInfoCB --->|"indirect"| None_callee
    SetDamagedAtomic_callee["SetDamagedAtomic"]
    FindRelatedModelInfoCB -->|"call"| SetDamagedAtomic_callee
    None_callee[""]
    FindRelatedModelInfoCB --->|"indirect"| None_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    FindRelatedModelInfoCB -->|"call"| RpClumpRemoveAtomic_callee
    RwFrameCreate_callee["RwFrameCreate"]
    FindRelatedModelInfoCB -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    FindRelatedModelInfoCB -->|"call"| RpAtomicSetFrame_callee
    SetModelInfoIndex_callee["SetModelInfoIndex"]
    FindRelatedModelInfoCB -->|"call"| SetModelInfoIndex_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindRelatedModelInfoCB -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6546dc` | No | No |  |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x6546f4` | No | Yes | GetFrameNodeName |
| `GetNameAndDamage` | `—` | `0x31c570` | `0x654700` | No | Yes | GetNameAndDamage |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x65470c` | No | Yes | GetModelInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x65471c` | Yes | No |  |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x65472c` | No | Yes | SetAtomicRenderCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654744` | Yes | No |  |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x31e2a0` | `0x65474c` | No | Yes | SetDamagedAtomic |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654764` | Yes | No |  |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x654770` | No | Yes | RpClumpRemoveAtomic |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x654774` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x654780` | No | Yes | RpAtomicSetFrame |
| `SetModelInfoIndex` | `CVisibilityPlugins` | `0x320510` | `0x65478c` | No | Yes | SetModelInfoIndex |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6547b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951ad8` | — | — | DATA | No | Yes |
| `0x87b3f8` | — | — | INDIRECTION | No | Yes |
| `0x8dbdd8` | — | — | DATA | No | Yes |
| `0x6524ec` | CFileLoader::LoadAtomicFile | CFileLoader | PARAM | No | Yes |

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


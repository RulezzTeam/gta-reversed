# Function: `_rwPluginRegistryAddPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381578` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPlugin(RwPluginRegistry * reg, RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x381578` .. `0x38184b` |

## Function Metadata

**Comment:**

batkreg.cpp:364
DWARF DIE: 13deee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381578
 * Signature: RwInt32 _rwPluginRegistryAddPlugin(RwPluginRegistry * reg, RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwGetNumEngineInstances @ 0x31e810 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: ulong | ulong
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* batkreg.cpp:364
   DWARF DIE: 13deee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rwPluginRegistryAddPlugin
                  (RwPluginRegistry *reg,RwInt32 size,RwUInt32 pluginID,
                  RwPluginObjectConstructor constructCB,RwPluginObjectDestructor destructCB,
                  RwPluginObjectCopy copyCB)

{
  int iVar1;
  uint uVar2;
  RwPluginRegistry **ppRVar3;
  RwPluginRegistry **ppRVar4;
  RwUInt32 RVar5;
  RwPluginRegistry **ppRVar6;
  ulong uVar7;
  long lVar8;
  RwPluginRegistry **ppRVar9;
  RwPluginRegistry **ppRVar10;
  ulong uVar11;
  RwPluginRegEntry *pRVar12;
  ulong uVar13;
  RwPluginRegistry *pRVar14;
  RwPluginRegistry *pRVar15;
  RwPluginRegistry *pRVar16;
  RwError local_68;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???]
                       Unresolved local var: int unatsize@[???]
                       Unresolved local var: RwInt32 newStructSize@[???]
                       Unresolved local var: int val@[???] */
  if (toolkitRegEntries == (RwFreeList *)0x0) {
    return -1;
  }
  RVar5 = _rwGetNumEngineInstances();
  if (RVar5 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_68.pluginID = 0;
    local_68.errorCode = _rwerror(-0x7fffffe9);
    RwErrorSet(&local_68);
    return -1;
  }
  if (*(code **)((long)RwEngineInstance + 0x268) == _rwFreeListAllocReal) goto LAB_00381750;
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 i@[???] */
  if (numRegToolkits == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    do {
      if (toolkitNonFLRegList[lVar8] == reg) break;
      lVar8 = lVar8 + 1;
    } while ((uint)lVar8 < numRegToolkits);
  }
  if (numRegToolkits != (RwUInt32)lVar8) goto LAB_00381750;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwPluginRegistry * * newRegistryList@[???] */
  ppRVar6 = (RwPluginRegistry **)
            (**(code **)((long)RwEngineInstance + 0x248))((ulong)(numRegToolkits + 1) << 3);
  ppRVar4 = toolkitNonFLRegList;
  if (toolkitNonFLRegList == (RwPluginRegistry **)0x0) {
    uVar13 = 0;
  }
  else {
    uVar7 = (ulong)numRegToolkits;
    if (numRegToolkits == 0) {
      uVar13 = 0;
    }
    else {
      if (numRegToolkits < 4) {
        uVar13 = 0;
      }
      else {
        uVar2 = numRegToolkits & 3;
        uVar13 = uVar7 - uVar2;
        if (uVar13 != 0) {
          if ((ppRVar6 < toolkitNonFLRegList + uVar7) && (toolkitNonFLRegList < ppRVar6 + uVar7)) {
            uVar13 = 0;
          }
          else {
            ppRVar9 = toolkitNonFLRegList + 2;
            ppRVar10 = ppRVar6 + 2;
            uVar11 = uVar13;
            do {
              ppRVar3 = ppRVar9 + -1;
              pRVar14 = ppRVar9[-2];
              pRVar16 = ppRVar9[1];
              pRVar15 = *ppRVar9;
              ppRVar9 = ppRVar9 + 4;
              uVar11 = uVar11 - 4;
              ppRVar10[-1] = *ppRVar3;
              ppRVar10[-2] = pRVar14;
              ppRVar10[1] = pRVar16;
              *ppRVar10 = pRVar15;
              ppRVar10 = ppRVar10 + 4;
            } while (uVar11 != 0);
            if (uVar2 == 0) goto LAB_0038171c;
          }
        }
      }
      do {
        uVar11 = uVar13 + 1;
        ppRVar6[uVar13] = ppRVar4[uVar13];
        uVar13 = uVar11;
      } while (uVar11 < uVar7);
    }
LAB_0038171c:
    (**(code **)((long)RwEngineInstance + 0x250))(ppRVar4);
  }
  ppRVar6[uVar13 & 0xffffffff] = reg;
  numRegToolkits = numRegToolkits + 1;
  toolkitNonFLRegList = ppRVar6;
LAB_00381750:
  for (pRVar12 = reg->firstRegEntry; pRVar12 != (RwPluginRegEntry *)0x0;
      pRVar12 = pRVar12->nextRegEntry) {
    if (pRVar12->pluginID == pluginID) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_68.pluginID = 0;
      local_68.errorCode = _rwerror(-0x7fffffe9);
      RwErrorSet(&local_68);
      return pRVar12->offset;
    }
  }
  iVar1 = reg->sizeOfStruct + (size + 7U & 0xfffffff8);
  if (((reg->maxSizeOfStruct == 0) || (iVar1 <= reg->maxSizeOfStruct)) &&
     (pRVar12 = (RwPluginRegEntry *)(**(code **)((long)RwEngineInstance + 0x268))(toolkitRegEntries)
     , pRVar12 != (RwPluginRegEntry *)0x0)) {
    if (constructCB == (RwPluginObjectConstructor)0x0) {
      constructCB = PluginDefaultConstructor;
    }
    if (destructCB == (RwPluginObjectDestructor)0x0) {
      destructCB = PluginDefaultDestructor;
    }
    if (copyCB == (RwPluginObjectCopy)0x0) {
      copyCB = PluginDefaultCopy;
    }
    pRVar12->offset = reg->sizeOfStruct;
    reg->sizeOfStruct = iVar1;
    pRVar12->size = size;
    pRVar12->pluginID = pluginID;
    pRVar12->writeCB = (RwPluginDataChunkWriteCallBack)0x0;
    pRVar12->readCB = (RwPluginDataChunkReadCallBack)0x0;
    pRVar12->alwaysCB = (RwPluginDataChunkAlwaysCallBack)0x0;
    pRVar12->getSizeCB = (RwPluginDataChunkGetSizeCallBack)0x0;
    pRVar12->rightsCB = (RwPluginDataChunkRightsCallBack)0x0;
    pRVar12->constructCB = constructCB;
    pRVar12->destructCB = destructCB;
    pRVar12->copyCB = copyCB;
    pRVar12->errStrCB = (RwPluginErrorStrCallBack)0x0;
    pRVar12->nextRegEntry = (RwPluginRegEntry *)0x0;
    pRVar12->prevRegEntry = (RwPluginRegEntry *)0x0;
    pRVar12->parentRegistry = reg;
    if (reg->firstRegEntry == (RwPluginRegEntry *)0x0) {
      reg->firstRegEntry = pRVar12;
    }
    else {
      reg->lastRegEntry->nextRegEntry = pRVar12;
      pRVar12->prevRegEntry = reg->lastRegEntry;
    }
    reg->lastRegEntry = pRVar12;
    return pRVar12->offset;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3815b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a958, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3815b8` | **CBRANCH** | `` | `(ram, 0x3815e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3815bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e810, 8)` | Direct function call |
| 3 | `0x3815bc` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3815bc` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3815bc` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3815bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3815c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3815c0` | **CBRANCH** | `` | `(ram, 0x381604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3815cc` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3815d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000017, 4)` | Direct function call |
| 11 | `0x3815d0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3815d0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3815d0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3815d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3815d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3815d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3815dc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x3815dc` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3815dc` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3815dc` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3815dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3815dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3815dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3815e0` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3815e0` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3815e0` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3815e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3815e4` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 29 | `0x3815e4` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 30 | `0x3815e4` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 31 | `0x3815e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 32 | `0x381600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x381600` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 34 | `0x381600` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 35 | `0x381600` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 36 | `0x381600` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 37 | `0x381600` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 38 | `0x381600` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 39 | `0x381600` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 40 | `0x381600` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 41 | `0x381600` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 42 | `0x381600` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 43 | `0x381600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x381600` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x381600` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 46 | `0x381600` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 47 | `0x381600` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 48 | `0x381600` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x381600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x381600` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x381600` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 52 | `0x381600` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 53 | `0x381600` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 54 | `0x381600` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 55 | `0x381600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x381600` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x381600` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 58 | `0x381600` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 59 | `0x381600` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 60 | `0x381600` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 61 | `0x381600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x381614` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x268, 8)` | Integer addition |
| 63 | `0x381614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x381614` | **CAST** | `(unique, 0x100002c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 65 | `0x381614` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 66 | `0x38161c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x100000df, 8)` | Integer equality comparison (==) |
| 67 | `0x38161c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x37f584, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x381620` | **CBRANCH** | `` | `(ram, 0x381750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x381620` | **COPY** | `(unique, 0x100002ab, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 70 | `0x38162c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a960, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x38162c` | **CBRANCH** | `` | `(ram, 0x381658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x381638` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x38163c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x38163c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x38163c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99a968, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x381640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 77 | `0x381644` | **CBRANCH** | `` | `(ram, 0x38165c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x381648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x38164c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (ram, 0x99a960, 4)` | Unsigned integer less-than (<) |
| 80 | `0x38164c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x381650` | **CBRANCH** | `` | `(ram, 0x38163c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x381658` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x38165c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a960, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 84 | `0x38165c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x38165c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x381660` | **CBRANCH** | `` | `(ram, 0x381750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x381660` | **COPY** | `(unique, 0x100002b3, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 88 | `0x381664` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x248, 8)` | Integer addition |
| 89 | `0x381664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x381664` | **CAST** | `(unique, 0x100002d3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x381664` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 92 | `0x381668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a960, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x381668` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x38166c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 95 | `0x381670` | **CALLIND** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x381670` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x381670` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x381670` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x381670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x381670` | **COPY** | `(unique, 0x1000026b, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 101 | `0x381670` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 102 | `0x381680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a968, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x381680` | **CBRANCH** | `` | `(ram, 0x38169c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x381684` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a960, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x381688` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a960, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x381688` | **CBRANCH** | `` | `(ram, 0x3816a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x38168c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99a960, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 108 | `0x381690` | **CBRANCH** | `` | `(ram, 0x3816ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x381694` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x381698` | **BRANCH** | `` | `(ram, 0x381704, 1)` | Unconditional jump to target address |
| 111 | `0x381698` | **COPY** | `(unique, 0x10000293, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 112 | `0x38169c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x3816a0` | **BRANCH** | `` | `(ram, 0x381734, 1)` | Unconditional jump to target address |
| 114 | `0x3816a4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x3816a8` | **BRANCH** | `` | `(ram, 0x38171c, 1)` | Unconditional jump to target address |
| 116 | `0x3816ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x99a960, 4), (const, 0x3, 4)` | Bitwise AND |
| 117 | `0x3816ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3816b0` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 119 | `0x3816b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x3816b4` | **CBRANCH** | `` | `(ram, 0x381704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3816bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0x99a968, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3816c0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 123 | `0x3816c4` | **CBRANCH** | `` | `(ram, 0x3816dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3816c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3816d0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x99a968, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 126 | `0x3816d0` | **CBRANCH** | `` | `(ram, 0x3816dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3816d4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x3816d8` | **BRANCH** | `` | `(ram, 0x381704, 1)` | Unconditional jump to target address |
| 129 | `0x3816dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0x99a968, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3816e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3816e4` | **COPY** | `(unique, 0x1000028b, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 132 | `0x3816e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 133 | `0x3816e8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x3816e8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 135 | `0x3816e8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 136 | `0x3816e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3816e8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3816e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000028b, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3816e8` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3816e8` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3816e8` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3816e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3816e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3816e8` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3816e8` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3816ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3816f0` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer subtraction |
| 148 | `0x3816f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8)` | Store value to memory address |
| 149 | `0x3816f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 150 | `0x3816f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 8)` | Store value to memory address |
| 151 | `0x3816f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8)` | Store value to memory address |
| 152 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3816f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3816f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3816f4` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3816f4` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3816f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3816fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x3816fc` | **CBRANCH** | `` | `(ram, 0x3816e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x381700` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x381700` | **CBRANCH** | `` | `(ram, 0x38171c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x381704` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000029b, 8), (register, 0x40e0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x381704` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x381704` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x381704` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x381704` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x381708` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x381708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026b, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x38170c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x381710` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 185 | `0x381714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 186 | `0x381714` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x381714` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x381714` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x381714` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x381714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x381718` | **CBRANCH** | `` | `(ram, 0x381704, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 192 | `0x381718` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 193 | `0x38171c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x1000029b, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x38171c` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x38171c` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x38171c` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x38171c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x381724` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x250, 8)` | Integer addition |
| 199 | `0x381724` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x381724` | **CAST** | `(unique, 0x100002eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 201 | `0x381724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 202 | `0x381728` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x1000026b, 8)` | Indirect (virtual/computed) function call |
| 203 | `0x381728` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x381728` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x381728` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x381728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x381734` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x381734` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x381734` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x381734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x381738` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 212 | `0x381738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 213 | `0x381738` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x381738` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x381738` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x381738` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x381748` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a960, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x38174c` | **COPY** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 219 | `0x381750` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x381750` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x381750` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x381750` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x381750` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x381750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x381754` | **INT_NOTEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x381754` | **CBRANCH** | `` | `(ram, 0x38176c, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 227 | `0x381754` | **MULTIEQUAL** | `(unique, 0x100000d6, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x381758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x381758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x38175c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 231 | `0x381760` | **CBRANCH** | `` | `(ram, 0x381814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x381764` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x381764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x38176c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 235 | `0x38176c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x381770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x381770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x381774` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer addition |
| 239 | `0x381778` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 240 | `0x38177c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer addition |
| 241 | `0x381780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x381780` | **CBRANCH** | `` | `(ram, 0x38178c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x381788` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 244 | `0x381788` | **CBRANCH** | `` | `(ram, 0x3815e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 245 | `0x381794` | **INT_ADD** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x268, 8)` | Integer addition |
| 246 | `0x381794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x381794` | **CAST** | `(unique, 0x100002fb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 248 | `0x381794` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8)` | Type cast without changing bit representation |
| 249 | `0x381798` | **CALLIND** | `(unique, 0x1000030b, 8)` | `(register, 0x4040, 8), (ram, 0x99a958, 8)` | Indirect (virtual/computed) function call |
| 250 | `0x381798` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x381798` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x381798` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x381798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x381798` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 255 | `0x38179c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x38179c` | **CBRANCH** | `` | `(ram, 0x3815e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3817a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 258 | `0x3817a4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3817a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x38184c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3817ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x3817b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3817b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4018, 8), (unique, 0x10000283, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3817b4` | **COPY** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 264 | `0x3817b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x381850, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3817bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x3817c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3817c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4020, 8), (unique, 0x1000027b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3817c4` | **COPY** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 269 | `0x3817c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x381854, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3817cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 271 | `0x3817d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3817d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4028, 8), (unique, 0x10000273, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3817d0` | **COPY** | `(unique, 0x10000273, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x3817d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 275 | `0x3817d8` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3817d8` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3817d8` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3817d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3817d8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3817dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 281 | `0x3817dc` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3817dc` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3817dc` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3817dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3817dc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3817e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 287 | `0x3817e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 288 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3817e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3817e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3817e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3817e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 299 | `0x3817e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 300 | `0x3817e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 301 | `0x3817e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 302 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3817e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3817e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3817e4` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3817e4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3817e4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3817e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 323 | `0x3817e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 324 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3817e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3817e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3817e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3817ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 335 | `0x3817ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 336 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3817ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3817ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3817ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3817f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 347 | `0x3817f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 348 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3817f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3817f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3817f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3817f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 359 | `0x3817f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 360 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3817f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3817f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3817f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3817f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x3817f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3817fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 373 | `0x3817fc` | **CBRANCH** | `` | `(ram, 0x381838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x381800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 375 | `0x381800` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x381804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 377 | `0x381804` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x381804` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x381804` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x381804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x381804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x381808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 383 | `0x38180c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 384 | `0x38180c` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x38180c` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x38180c` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x38180c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x38180c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x381810` | **BRANCH** | `` | `(ram, 0x381840, 1)` | Unconditional jump to target address |
| 390 | `0x38181c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 391 | `0x381820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000017, 4)` | Direct function call |
| 392 | `0x381820` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x381820` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x381820` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x381820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x381820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x381828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x38182c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 399 | `0x38182c` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x38182c` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x38182c` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x38182c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x38182c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x38182c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x381830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 406 | `0x381830` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x381838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 408 | `0x381838` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x381838` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x381838` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x381838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x381838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x381840` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 414 | `0x381840` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x381840` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x381840` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x381840` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x381840` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x381840` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x381840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x381840` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x381840` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x381844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 424 | `0x381844` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar14 | (register, 0x5000, 8) | ? | — | 659 | 668 | 9 |
| pRVar15 | (register, 0x5020, 8) | ? | — | 671 | 674 | 3 |
| pRVar16 | (register, 0x5028, 8) | ? | — | 670 | 673 | 3 |
| ppRVar10 | (unique, 0x23700, 8) | ? | — | 1297 | 1872 | 575 |
| ppRVar10 | (unique, 0x23700, 8) | ? | — | 1297 | 1880 | 583 |
| ppRVar10 | (register, 0x4060, 8) | ? | — | 674 | 1880 | 1206 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 246 | 1975 | 1729 |
| uVar11 | (unique, 0x1000028b, 8) | ? | — | 1314 | 1973 | 659 |
| uVar11 | (register, 0x4068, 8) | ? | — | 615 | 1314 | 699 |
| uVar11 | (register, 0x4068, 8) | ? | — | 615 | 1314 | 699 |
| pRVar12 | (unique, 0x100000d6, 8) | ? | — | 303 | 1911 | 1608 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 368 | 1989 | 1621 |
| pRVar12 | (register, 0x40c8, 8) | ? | — | 302 | 1821 | 1519 |
| pRVar12 | (register, 0x40c8, 8) | ? | — | 319 | 1821 | 1502 |
| uVar13 | (unique, 0x10000293, 8) | ? | — | 1343 | 1974 | 631 |
| uVar13 | (unique, 0x1000029b, 8) | ? | — | 1343 | 1975 | 632 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 281 | 1345 | 1064 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 1344 | 1345 | 1 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 246 | 1882 | 1636 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 543 | 1973 | 1430 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 583 | 1343 | 760 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 631 | 1344 | 713 |
| uVar13 | (register, 0x40e0, 8) | ? | — | 633 | 1345 | 712 |
| ppRVar6 | (register, 0x4000, 8) | ? | — | 554 | 1984 | 1430 |
| uVar7 | (register, 0x4048, 8) | ? | — | 221 | 1870 | 1649 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 173 | 1270 | 1097 |
| lVar8 | (register, 0x4050, 8) | ? | — | 1252 | 1270 | 18 |
| lVar8 | (register, 0x4050, 8) | ? | — | 173 | 1868 | 1695 |
| lVar8 | (register, 0x4050, 8) | ? | — | 154 | 1269 | 1115 |
| lVar8 | (register, 0x4050, 8) | ? | — | 636 | 1270 | 634 |
| ppRVar9 | (unique, 0x23700, 8) | ? | — | 1280 | 1871 | 591 |
| ppRVar9 | (unique, 0x23700, 8) | ? | — | 1280 | 1876 | 596 |
| ppRVar9 | (register, 0x4058, 8) | ? | — | 671 | 1876 | 1205 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 541 | 629 | 88 |
| ppRVar3 | (unique, 0x10000048, 8) | ? | — | 658 | 1874 | 1216 |
| ppRVar4 | (unique, 0x1000026b, 8) | ? | — | 274 | 1969 | 1695 |
| RVar5 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 340 | 450 | 110 |
| reg | (register, 0x4000, 8) | ? | — | 164 | 1913 | 1749 |
| size | (register, 0x4008, 4) | ? | — | 331 | 454 | 123 |
| pluginID | (register, 0x4010, 4) | ? | — | 312 | 456 | 144 |
| constructCB | (unique, 0x3b500, 8) | ? | — | 467 | 883 | 416 |
| constructCB | (unique, 0x10000283, 8) | ? | — | 883 | 1972 | 1089 |
| constructCB | (register, 0x4018, 8) | ? | — | 386 | 883 | 497 |
| destructCB | (unique, 0x3b500, 8) | ? | — | 471 | 882 | 411 |
| destructCB | (unique, 0x1000027b, 8) | ? | — | 882 | 1971 | 1089 |
| destructCB | (register, 0x4020, 8) | ? | — | 409 | 882 | 473 |
| copyCB | (unique, 0x3b500, 8) | ? | — | 473 | 880 | 407 |
| copyCB | (unique, 0x10000273, 8) | ? | — | 880 | 1970 | 1090 |
| copyCB | (register, 0x4028, 8) | ? | — | 432 | 880 | 448 |
| local_68 | (register, 0x4000, 4) | ? | — | 67 | 1662 | 1595 |
| local_68 | (register, 0x4000, 4) | ? | — | 525 | 1659 | 1134 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1662 | 1662 | 0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1659 | 1659 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| size | typedef RwInt32 sdword | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| constructCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 3 |
| destructCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 3 |
| copyCB | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar5 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar10 | (register, 0x4060, 8) | 0x3816e8 | PTRADD@0x3816f4, PTRADD@0x3816f4, PTRADD@0x3816f4, STORE@0x3816f4, PTRADD@0x3816f8 |
| uVar11 | (register, 0x4068, 8) | 0x3816e8 | INT_SUB@0x3816f0 |
| pRVar12 | (unique, 0x100000d6, 8) | 0x381754 | INT_NOTEQUAL@0x381754, PTRSUB@0x381758, PTRSUB@0x381830, PTRSUB@0x381764 |
| uVar13 | (register, 0x40e0, 8) | 0x381734 | INT_AND@0x381738 |
| uVar13 | (register, 0x40e0, 8) | 0x38171c | MULTIEQUAL@0x381734 |
| uVar13 | (register, 0x40e0, 8) | 0x381704 | PTRADD@0x381708, INT_ADD@0x38170c, PTRADD@0x381714 |
| lVar8 | (register, 0x4050, 8) | 0x38165c | SUBPIECE@0x38165c |
| lVar8 | (register, 0x4050, 8) | 0x38163c | PTRADD@0x38163c, INT_ADD@0x381648, MULTIEQUAL@0x38165c |
| ppRVar9 | (register, 0x4058, 8) | 0x3816e8 | PTRADD@0x3816e8, PTRADD@0x3816e8, PTRADD@0x3816e8, LOAD@0x3816e8, PTRADD@0x3816ec |
| constructCB | (unique, 0x3b500, 8) | 0x3817b4 | STORE@0x3817e8 |
| destructCB | (unique, 0x3b500, 8) | 0x3817c4 | STORE@0x3817ec |
| copyCB | (unique, 0x3b500, 8) | 0x3817d0 | STORE@0x3817ec |

### SSA Def-Use Graph

Nodes: 54 | Edges: 171

## Decompiler AST

Nodes: 897 | Edges: 896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381578 | — |
| block_1 | BlockNode | B1 | 0x3815e0 | — |
| block_2 | BlockNode | B2 | 0x3815bc | — |
| block_3 | BlockNode | B3 | 0x3815c4 | — |
| block_4 | BlockNode | B4 | 0x381604 | — |
| block_5 | BlockNode | B5 | 0x381624 | — |
| block_6 | BlockNode | B6 | 0x381658 | — |
| block_7 | BlockNode | B7 | 0x381630 | — |
| block_8 | BlockNode | B8 | 0x38163c | — |
| block_9 | BlockNode | B9 | 0x381648 | — |
| block_10 | BlockNode | B10 | 0x38165c | — |
| block_11 | BlockNode | B11 | 0x381664 | — |
| block_12 | BlockNode | B12 | 0x38169c | — |
| block_13 | BlockNode | B13 | 0x381684 | — |
| block_14 | BlockNode | B14 | 0x3816a4 | — |
| block_15 | BlockNode | B15 | 0x38168c | — |
| block_16 | BlockNode | B16 | 0x3816ac | — |
| block_17 | BlockNode | B17 | 0x3816b8 | — |
| block_18 | BlockNode | B18 | 0x3816c8 | — |
| block_19 | BlockNode | B19 | 0x3816dc | — |
| block_20 | BlockNode | B20 | 0x3816e8 | — |
| block_21 | BlockNode | B21 | 0x381700 | — |
| block_22 | BlockNode | B22 | 0x3816d4 | — |
| block_23 | BlockNode | B23 | 0x381694 | — |
| block_24 | BlockNode | B24 | 0x381704 | — |
| block_25 | BlockNode | B25 | 0x38171c | — |
| block_26 | BlockNode | B26 | 0x381734 | — |
| block_27 | BlockNode | B27 | 0x381750 | — |
| block_28 | BlockNode | B28 | 0x381754 | — |
| block_29 | BlockNode | B29 | 0x381758 | — |
| block_30 | BlockNode | B30 | 0x3815e4 | — |
| block_31 | BlockNode | B31 | 0x381764 | — |
| block_32 | BlockNode | B32 | 0x38176c | — |
| block_33 | BlockNode | B33 | 0x381784 | — |
| block_34 | BlockNode | B34 | 0x38178c | — |
| block_35 | BlockNode | B35 | 0x3817a0 | — |
| block_36 | BlockNode | B36 | 0x3817b4 | — |
| block_37 | BlockNode | B37 | 0x3817b4 | — |
| block_38 | BlockNode | B38 | 0x3817c4 | — |
| block_39 | BlockNode | B39 | 0x3817c4 | — |
| block_40 | BlockNode | B40 | 0x3817d0 | — |
| block_41 | BlockNode | B41 | 0x3817d0 | — |
| block_42 | BlockNode | B42 | 0x381838 | — |
| block_43 | BlockNode | B43 | 0x381800 | — |
| block_44 | BlockNode | B44 | 0x3815e4 | — |
| block_45 | BlockNode | B45 | 0x3815e0 | — |
| stmt_0 | StmtNode | assignment | 0x3815b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a958, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3815b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3815e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3815bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31e810, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3815bc | 3 |
| expr_7 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3815bc | 4 |
| expr_9 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3815bc | 5 |
| expr_11 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3815bc | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3815c0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3815c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x381604, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3815cc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3815d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000017, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3815d0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3815d0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3815d0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3815d0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3815d0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3815d8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3815dc | 17 |
| expr_35 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3815dc | 18 |
| expr_37 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3815dc | 19 |
| expr_39 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3815dc | 20 |
| expr_41 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3815dc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3815dc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3815dc | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3815e0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3815e0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3815e0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3815e0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3815e4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3815e4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3815e4 | 30 |
| expr_61 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3815e4 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | return | 0x381600 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x381600 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x381600 | 34 |
| expr_69 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x381600 | 35 |
| expr_71 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x381600 | 36 |
| expr_73 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x381600 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x381600 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x381600 | 39 |
| expr_79 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x381600 | 40 |
| expr_81 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x381600 | 41 |
| expr_83 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x381600 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | return | 0x381600 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x381600 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x381600 | 45 |
| expr_91 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x381600 | 46 |
| expr_93 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x381600 | 47 |
| expr_95 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x381600 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | return | 0x381600 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x381600 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x381600 | 51 |
| expr_103 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x381600 | 52 |
| expr_105 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x381600 | 53 |
| expr_107 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x381600 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | return | 0x381600 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x381600 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x381600 | 57 |
| expr_115 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x381600 | 58 |
| expr_117 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x381600 | 59 |
| expr_119 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x381600 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | return | 0x381600 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x381614 | 62 |
| expr_125 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x268, 8) | — | — |
| stmt_126 | StmtNode | load | 0x381614 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x381614 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x381614 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38161c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x100000df, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38161c | 67 |
| expr_135 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x37f584, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x381620 | 68 |
| expr_137 | ExprNode | None (ram, 0x381750, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x381620 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ab, 8) (ram, 0x99a968, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38162c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a960, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x38162c | 71 |
| expr_143 | ExprNode | None (ram, 0x381658, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x381638 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x38163c | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38163c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38163c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (ram, 0x99a968, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x381640 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x381644 | 77 |
| expr_155 | ExprNode | None (ram, 0x38165c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x381648 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38164c | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (ram, 0x99a960, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38164c | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x381650 | 81 |
| expr_163 | ExprNode | None (ram, 0x38163c, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x381658 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38165c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0x99a960, 4), (register, 0x4050, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38165c | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38165c | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (unique, ... | — | — |
| stmt_172 | StmtNode | branch | 0x381660 | 86 |
| expr_173 | ExprNode | None (ram, 0x381750, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x381660 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b3, 8) (ram, 0x99a968, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x381664 | 88 |
| expr_177 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x248, 8) | — | — |
| stmt_178 | StmtNode | load | 0x381664 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x381664 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x381664 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x381668 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a960, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x381668 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38166c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | call | 0x381670 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x381670 | 96 |
| expr_193 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0xd4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x381670 | 97 |
| expr_195 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0xd4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x381670 | 98 |
| expr_197 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0xd4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x381670 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x381670 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026b, 8) (ram, 0x99a968, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x381670 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x381680 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a968, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x381680 | 103 |
| expr_207 | ExprNode | None (ram, 0x38169c, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x381684 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (ram, 0x99a960, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x381688 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a960, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x381688 | 106 |
| expr_213 | ExprNode | None (ram, 0x3816a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x38168c | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (ram, 0x99a960, 4), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x381690 | 108 |
| expr_217 | ExprNode | None (ram, 0x3816ac, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x381694 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x381698 | 110 |
| expr_221 | ExprNode | None (ram, 0x381704, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x381698 | 111 |
| expr_223 | ExprNode | (unique, 0x10000293, 8) (register, 0x40e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38169c | 112 |
| expr_225 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3816a0 | 113 |
| expr_227 | ExprNode | None (ram, 0x381734, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3816a4 | 114 |
| expr_229 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3816a8 | 115 |
| expr_231 | ExprNode | None (ram, 0x38171c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3816ac | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (ram, 0x99a960, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3816ac | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3816b0 | 118 |
| expr_237 | ExprNode | (register, 0x40e0, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3816b4 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3816b4 | 120 |
| expr_241 | ExprNode | None (ram, 0x381704, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3816bc | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (ram, 0x99a968, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3816c0 | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3816c4 | 123 |
| expr_247 | ExprNode | None (ram, 0x3816dc, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3816c8 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x3816d0 | 125 |
| expr_251 | ExprNode | (unique, 0x2000, 1) (ram, 0x99a968, 8), (unique, 0x24100, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3816d0 | 126 |
| expr_253 | ExprNode | None (ram, 0x3816dc, 1), (unique, 0x2000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3816d4 | 127 |
| expr_255 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3816d8 | 128 |
| expr_257 | ExprNode | None (ram, 0x381704, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3816dc | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (ram, 0x99a968, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3816e0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3816e4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000028b, 8) (register, 0x40e0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3816e8 | 132 |
| expr_265 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3816e8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3816e8 | 134 |
| expr_269 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3816e8 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3816e8 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3816e8 | 137 |
| expr_275 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3816e8 | 138 |
| expr_277 | ExprNode | (register, 0x4068, 8) (unique, 0x1000028b, 8), (register, 0x4068, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3816e8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3816e8 | 140 |
| expr_281 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3816e8 | 141 |
| expr_283 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3816e8 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3816e8 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_288 | StmtNode | assignment | 0x3816e8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000048, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x3816e8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000068, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3816ec | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3816f0 | 147 |
| expr_295 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3816f4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3816f4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3816f4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3816f4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3816f4 | 152 |
| expr_305 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x29b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3816f4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x29c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3816f4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x2a1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3816f4 | 155 |
| expr_311 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x2a2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3816f4 | 156 |
| expr_313 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x29b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3816f4 | 157 |
| expr_315 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x29c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3816f4 | 158 |
| expr_317 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x2a1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3816f4 | 159 |
| expr_319 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x2a2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3816f4 | 160 |
| expr_321 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x29b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3816f4 | 161 |
| expr_323 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x29c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3816f4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x2a1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3816f4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x2a2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3816f4 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3816f4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3816f4 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3816f4 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3816f4 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_338 | StmtNode | assignment | 0x3816f4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_340 | StmtNode | assignment | 0x3816f4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000070, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3816f8 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3816fc | 172 |
| expr_345 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x3816fc | 173 |
| expr_347 | ExprNode | None (ram, 0x3816e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x381700 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x381700 | 175 |
| expr_351 | ExprNode | None (ram, 0x38171c, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x381704 | 176 |
| expr_353 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000293, 8), (unique, 0x1000029b, 8), (regi... | — | — |
| stmt_354 | StmtNode | assignment | 0x381704 | 177 |
| expr_355 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x381704 | 178 |
| expr_357 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x381704 | 179 |
| expr_359 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x381704 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_362 | StmtNode | load | 0x381708 | 181 |
| expr_363 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x381708 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026b, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x38170c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x381710 | 184 |
| expr_369 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | store | 0x381714 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x381714 | 186 |
| expr_373 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x108, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x381714 | 187 |
| expr_375 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x108, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x381714 | 188 |
| expr_377 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x108, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x381714 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x381714 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8... | — | — |
| stmt_382 | StmtNode | branch | 0x381718 | 191 |
| expr_383 | ExprNode | None (ram, 0x381704, 1), (register, 0x105, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x381718 | 192 |
| expr_385 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38171c | 193 |
| expr_387 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000029b, 8), (register, 0x40e0, 8), (regist... | — | — |
| stmt_388 | StmtNode | assignment | 0x38171c | 194 |
| expr_389 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38171c | 195 |
| expr_391 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x38171c | 196 |
| expr_393 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x38171c | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x381724 | 198 |
| expr_397 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x250, 8) | — | — |
| stmt_398 | StmtNode | load | 0x381724 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x381724 | 200 |
| expr_401 | ExprNode | (unique, 0x100002eb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x381724 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_404 | StmtNode | call | 0x381728 | 202 |
| expr_405 | ExprNode | None (register, 0x4048, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x381728 | 203 |
| expr_407 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x112, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x381728 | 204 |
| expr_409 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x112, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x381728 | 205 |
| expr_411 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x112, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x381728 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x112, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x381734 | 207 |
| expr_415 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x381734 | 208 |
| expr_417 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x381734 | 209 |
| expr_419 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x381734 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x381738 | 211 |
| expr_423 | ExprNode | (unique, 0xab00, 8) (register, 0x40e0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_424 | StmtNode | store | 0x381738 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x381738 | 213 |
| expr_427 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x11d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x381738 | 214 |
| expr_429 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x11d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x381738 | 215 |
| expr_431 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x381738 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x381748 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a960, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x38174c | 218 |
| expr_437 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | load | 0x381750 | 219 |
| expr_439 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x381750 | 220 |
| expr_441 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x381750 | 221 |
| expr_443 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4), (unique, 0x22f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x381750 | 222 |
| expr_445 | ExprNode | (ram, 0x99a968, 8) (unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique,... | — | — |
| stmt_446 | StmtNode | assignment | 0x381750 | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x381750 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x381754 | 225 |
| expr_451 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x381754 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3815b8 | (unique, 0x31600, 1) = int_equal((ram, 0x99a958, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a958, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3815b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3815e0, 1) |  | (ram, 0x3815e0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3815bc | (register, 0x4000, 4) = (ram, 0x31e810, 8)() | (register, 0x4000, 4) | (ram, 0x31e810, 8) | inferred |
| 3 | 0x3815bc | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x38, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x38, 4) | inferred |
| 4 | 0x3815bc | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x38, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x38, 4) | inferred |
| 5 | 0x3815bc | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x38, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x38, 4) | inferred |
| 6 | 0x3815bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 7 | 0x3815c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3815c0 | if ((unique, 0x31500, 1)) goto (ram, 0x381604, 1) |  | (ram, 0x381604, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3815cc | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3815d0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000017, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000017, 4) | inferred |
| 11 | 0x3815d0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x43, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x43, 4) | inferred |
| 12 | 0x3815d0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x43, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x43, 4) | inferred |
| 13 | 0x3815d0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x43, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x43, 4) | inferred |
| 14 | 0x3815d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | inferred |
| 15 | 0x3815d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 16 | 0x3815d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 17 | 0x3815dc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x3815dc | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x4e, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x4e, 4) | inferred |
| 19 | 0x3815dc | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x4e, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x3815dc | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x4e, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x4e, 4) | inferred |
| 21 | 0x3815dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x3815dc | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x3815dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x3815e0 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 25 | 0x3815e0 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 26 | 0x3815e0 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 27 | 0x3815e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x3815e4 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 29 | 0x3815e4 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 30 | 0x3815e4 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 31 | 0x3815e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x381600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x381600 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 34 | 0x381600 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 35 | 0x381600 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 36 | 0x381600 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 37 | 0x381600 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x381600 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x381600 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 40 | 0x381600 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 41 | 0x381600 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 42 | 0x381600 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x381600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x381600 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x381600 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 46 | 0x381600 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 47 | 0x381600 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 48 | 0x381600 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x381600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x381600 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 51 | 0x381600 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 52 | 0x381600 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 53 | 0x381600 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 54 | 0x381600 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 55 | 0x381600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x381600 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x381600 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 58 | 0x381600 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 59 | 0x381600 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 60 | 0x381600 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x381600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x381614 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (const, 0x268, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x268, 8) | exact |
| 63 | 0x381614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x381614 | (unique, 0x100002c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c3, 8) | (ram, 0x99a358, 8) | inferred |
| 65 | 0x381614 | (unique, 0xc200, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8) | inferred |
| 66 | 0x38161c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x100000df, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x100000df, 8) | inferred |
| 67 | 0x38161c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x37f584, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x37f584, 8) | inferred |
| 68 | 0x381620 | if ((register, 0x108, 1)) goto (ram, 0x381750, 1) |  | (ram, 0x381750, 1), (register, 0x108, 1) | inferred |
| 69 | 0x381620 | (unique, 0x100002ab, 8) = copy((ram, 0x99a968, 8)) | (unique, 0x100002ab, 8) | (ram, 0x99a968, 8) | inferred |
| 70 | 0x38162c | (unique, 0x31500, 1) = int_equal((ram, 0x99a960, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a960, 4), (const, 0x0, 4) | inferred |
| 71 | 0x38162c | if ((unique, 0x31500, 1)) goto (ram, 0x381658, 1) |  | (ram, 0x381658, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x381638 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x38163c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x38163c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x38163c | (unique, 0xe300, 8) = ptradd((ram, 0x99a968, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99a968, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 76 | 0x381640 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x381644 | if ((register, 0x108, 1)) goto (ram, 0x38165c, 1) |  | (ram, 0x38165c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x381648 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 79 | 0x38164c | (register, 0x105, 1) = int_less((register, 0x4050, 4), (ram, 0x99a960, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (ram, 0x99a960, 4) | inferred |
| 80 | 0x38164c | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x381650 | if ((register, 0x105, 1)) goto (ram, 0x38163c, 1) |  | (ram, 0x38163c, 1), (register, 0x105, 1) | inferred |
| 82 | 0x381658 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x38165c | (register, 0x108, 1) = int_notequal((ram, 0x99a960, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0x99a960, 4), (register, 0x4050, 4) | inferred |
| 84 | 0x38165c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 85 | 0x38165c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x381660 | if ((register, 0x108, 1)) goto (ram, 0x381750, 1) |  | (ram, 0x381750, 1), (register, 0x108, 1) | inferred |
| 87 | 0x381660 | (unique, 0x100002b3, 8) = copy((ram, 0x99a968, 8)) | (unique, 0x100002b3, 8) | (ram, 0x99a968, 8) | inferred |
| 88 | 0x381664 | (unique, 0x100002db, 8) = (unique, 0x100002d3, 8) + (const, 0x248, 8) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x248, 8) | exact |
| 89 | 0x381664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x381664 | (unique, 0x100002d3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002d3, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x381664 | (unique, 0xc200, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8) | inferred |
| 92 | 0x381668 | (unique, 0x22f00, 4) = (ram, 0x99a960, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a960, 4), (const, 0x1, 4) | exact |
| 93 | 0x381668 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x38166c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 95 | 0x381670 | (unique, 0x100002e3, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x381670 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0xd4, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0xd4, 4) | inferred |
| 97 | 0x381670 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0xd4, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0xd4, 4) | inferred |
| 98 | 0x381670 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0xd4, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0xd4, 4) | inferred |
| 99 | 0x381670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 100 | 0x381670 | (unique, 0x1000026b, 8) = copy((ram, 0x99a968, 8)) | (unique, 0x1000026b, 8) | (ram, 0x99a968, 8) | inferred |
| 101 | 0x381670 | (register, 0x4000, 8) = cast((unique, 0x100002e3, 8)) | (register, 0x4000, 8) | (unique, 0x100002e3, 8) | inferred |
| 102 | 0x381680 | (unique, 0x31600, 1) = int_equal((ram, 0x99a968, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a968, 8), (const, 0x0, 8) | inferred |
| 103 | 0x381680 | if ((unique, 0x31600, 1)) goto (ram, 0x38169c, 1) |  | (ram, 0x38169c, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x381684 | (register, 0x4048, 8) = int_zext((ram, 0x99a960, 4)) | (register, 0x4048, 8) | (ram, 0x99a960, 4) | inferred |
| 105 | 0x381688 | (unique, 0x31500, 1) = int_equal((ram, 0x99a960, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a960, 4), (const, 0x0, 4) | inferred |
| 106 | 0x381688 | if ((unique, 0x31500, 1)) goto (ram, 0x3816a4, 1) |  | (ram, 0x3816a4, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x38168c | (register, 0x105, 1) = int_less((ram, 0x99a960, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (ram, 0x99a960, 4), (const, 0x4, 4) | inferred |
| 108 | 0x381690 | if ((register, 0x105, 1)) goto (ram, 0x3816ac, 1) |  | (ram, 0x3816ac, 1), (register, 0x105, 1) | inferred |
| 109 | 0x381694 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x381698 | branch((ram, 0x381704, 1)) |  | (ram, 0x381704, 1) | inferred |
| 111 | 0x381698 | (unique, 0x10000293, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000293, 8) | (register, 0x40e0, 8) | inferred |
| 112 | 0x38169c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x3816a0 | branch((ram, 0x381734, 1)) |  | (ram, 0x381734, 1) | inferred |
| 114 | 0x3816a4 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x3816a8 | branch((ram, 0x38171c, 1)) |  | (ram, 0x38171c, 1) | inferred |
| 116 | 0x3816ac | (unique, 0x24300, 4) = int_and((ram, 0x99a960, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (ram, 0x99a960, 4), (const, 0x3, 4) | inferred |
| 117 | 0x3816ac | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 118 | 0x3816b0 | (register, 0x40e0, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x40e0, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 119 | 0x3816b4 | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3816b4 | if ((unique, 0x31600, 1)) goto (ram, 0x381704, 1) |  | (ram, 0x381704, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x3816bc | (unique, 0x24100, 8) = ptradd((ram, 0x99a968, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (ram, 0x99a968, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3816c0 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 123 | 0x3816c4 | if ((register, 0x105, 1)) goto (ram, 0x3816dc, 1) |  | (ram, 0x3816dc, 1), (register, 0x105, 1) | inferred |
| 124 | 0x3816c8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3816d0 | (unique, 0x2000, 1) = int_less((ram, 0x99a968, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (ram, 0x99a968, 8), (unique, 0x24100, 8) | inferred |
| 126 | 0x3816d0 | if ((unique, 0x2000, 1)) goto (ram, 0x3816dc, 1) |  | (ram, 0x3816dc, 1), (unique, 0x2000, 1) | inferred |
| 127 | 0x3816d4 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x3816d8 | branch((ram, 0x381704, 1)) |  | (ram, 0x381704, 1) | inferred |
| 129 | 0x3816dc | (unique, 0x23700, 8) = ptradd((ram, 0x99a968, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0x99a968, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 130 | 0x3816e0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3816e4 | (unique, 0x1000028b, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000028b, 8) | (register, 0x40e0, 8) | inferred |
| 132 | 0x3816e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 133 | 0x3816e8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x3816e8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 135 | 0x3816e8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 136 | 0x3816e8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x3816e8 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x3816e8 | (register, 0x4068, 8) = phi((unique, 0x1000028b, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x1000028b, 8), (register, 0x4068, 8) | inferred |
| 139 | 0x3816e8 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 140 | 0x3816e8 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 141 | 0x3816e8 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 142 | 0x3816e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 143 | 0x3816e8 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3816e8 | (unique, 0x10000048, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3816e8 | (unique, 0x10000068, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3816ec | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3816f0 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x4, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x4, 8) | exact |
| 148 | 0x3816f4 | *((unique, 0x10000060, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8) | exact |
| 149 | 0x3816f4 | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 150 | 0x3816f4 | *((unique, 0x10000070, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 8) | exact |
| 151 | 0x3816f4 | *((register, 0x4060, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8) | exact |
| 152 | 0x3816f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x29b, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x29b, 4) | inferred |
| 153 | 0x3816f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x29c, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x29c, 4) | inferred |
| 154 | 0x3816f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x2a1, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x2a1, 4) | inferred |
| 155 | 0x3816f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x2a2, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x2a2, 4) | inferred |
| 156 | 0x3816f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x29b, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x29b, 4) | inferred |
| 157 | 0x3816f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x29c, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x29c, 4) | inferred |
| 158 | 0x3816f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x2a1, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x2a1, 4) | inferred |
| 159 | 0x3816f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x2a2, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x2a2, 4) | inferred |
| 160 | 0x3816f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x29b, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x29b, 4) | inferred |
| 161 | 0x3816f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x29c, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x29c, 4) | inferred |
| 162 | 0x3816f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x2a1, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x2a1, 4) | inferred |
| 163 | 0x3816f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x2a2, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x2a2, 4) | inferred |
| 164 | 0x3816f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29b, 4) | inferred |
| 165 | 0x3816f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29c, 4) | inferred |
| 166 | 0x3816f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a1, 4) | inferred |
| 167 | 0x3816f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a2, 4) | inferred |
| 168 | 0x3816f4 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3816f4 | (unique, 0x10000060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3816f4 | (unique, 0x10000070, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3816f8 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3816fc | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3816fc | if ((unique, 0x31400, 1)) goto (ram, 0x3816e8, 1) |  | (ram, 0x3816e8, 1), (unique, 0x31400, 1) | inferred |
| 174 | 0x381700 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 175 | 0x381700 | if ((unique, 0x31500, 1)) goto (ram, 0x38171c, 1) |  | (ram, 0x38171c, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x381704 | (register, 0x40e0, 8) = phi((unique, 0x10000293, 8), (unique, 0x1000029b, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x10000293, 8), (unique, 0x1000029b, 8), (register, 0x40e0... | inferred |
| 177 | 0x381704 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0... | inferred |
| 178 | 0x381704 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0... | inferred |
| 179 | 0x381704 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0... | inferred |
| 180 | 0x381704 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 181 | 0x381708 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x381708 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026b, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026b, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 183 | 0x38170c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 184 | 0x381710 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 185 | 0x381714 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 186 | 0x381714 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x108, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x108, 4) | inferred |
| 187 | 0x381714 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x108, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x108, 4) | inferred |
| 188 | 0x381714 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x108, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x108, 4) | inferred |
| 189 | 0x381714 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 190 | 0x381714 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 191 | 0x381718 | if ((register, 0x105, 1)) goto (ram, 0x381704, 1) |  | (ram, 0x381704, 1), (register, 0x105, 1) | inferred |
| 192 | 0x381718 | (unique, 0x1000029b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029b, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x38171c | (register, 0x40e0, 8) = phi((unique, 0x1000029b, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x1000029b, 8), (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 194 | 0x38171c | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 195 | 0x38171c | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 196 | 0x38171c | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 197 | 0x38171c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 198 | 0x381724 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (const, 0x250, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x250, 8) | exact |
| 199 | 0x381724 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x381724 | (unique, 0x100002eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002eb, 8) | (ram, 0x99a358, 8) | inferred |
| 201 | 0x381724 | (unique, 0xc200, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8) | inferred |
| 202 | 0x381728 | (register, 0x4048, 8)((unique, 0x1000026b, 8)) |  | (register, 0x4048, 8), (unique, 0x1000026b, 8) | inferred |
| 203 | 0x381728 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x112, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x112, 4) | inferred |
| 204 | 0x381728 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x112, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x112, 4) | inferred |
| 205 | 0x381728 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x112, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x112, 4) | inferred |
| 206 | 0x381728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x112, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x112, 4) | inferred |
| 207 | 0x381734 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 208 | 0x381734 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 209 | 0x381734 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 210 | 0x381734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 211 | 0x381738 | (unique, 0xab00, 8) = int_and((register, 0x40e0, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x40e0, 8), (const, 0xffffffff, 8) | inferred |
| 212 | 0x381738 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 213 | 0x381738 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x11d, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x11d, 4) | inferred |
| 214 | 0x381738 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x11d, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x11d, 4) | inferred |
| 215 | 0x381738 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 216 | 0x381738 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 217 | 0x381748 | (unique, 0x22f00, 4) = (ram, 0x99a960, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a960, 4), (const, 0x1, 4) | exact |
| 218 | 0x38174c | (unique, 0x100002bb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x381750 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x381750 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 221 | 0x381750 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4), (unique, 0x22f00, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4), (unique, 0x22f00, 4) | inferred |
| 222 | 0x381750 | (ram, 0x99a968, 8) = phi((unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (ram, 0x99a968, 8) | (unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002... | inferred |
| 223 | 0x381750 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 224 | 0x381750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 225 | 0x381754 | (unique, 0x100000de, 1) = int_notequal((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 1) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 226 | 0x381754 | if ((unique, 0x100000de, 1)) goto (ram, 0x38176c, 1) |  | (ram, 0x38176c, 1), (unique, 0x100000de, 1) | inferred |
| 227 | 0x381754 | (unique, 0x100000d6, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100000d6, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 228 | 0x381758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x381758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 230 | 0x38175c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 231 | 0x381760 | if ((register, 0x108, 1)) goto (ram, 0x381814, 1) |  | (ram, 0x381814, 1), (register, 0x108, 1) | inferred |
| 232 | 0x381764 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x381764 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x58, 8) | inferred |
| 234 | 0x38176c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 235 | 0x38176c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x381770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x381770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 238 | 0x381774 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 239 | 0x381778 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 240 | 0x38177c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 241 | 0x381780 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x381780 | if ((unique, 0x31500, 1)) goto (ram, 0x38178c, 1) |  | (ram, 0x38178c, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x381788 | (unique, 0x2800, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 244 | 0x381788 | if ((unique, 0x2800, 1)) goto (ram, 0x3815e0, 1) |  | (ram, 0x3815e0, 1), (unique, 0x2800, 1) | inferred |
| 245 | 0x381794 | (unique, 0x10000303, 8) = (unique, 0x100002fb, 8) + (const, 0x268, 8) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x268, 8) | exact |
| 246 | 0x381794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x381794 | (unique, 0x100002fb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002fb, 8) | (ram, 0x99a358, 8) | inferred |
| 248 | 0x381794 | (unique, 0xc200, 8) = cast((unique, 0x10000303, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8) | inferred |
| 249 | 0x381798 | (unique, 0x1000030b, 8) = (register, 0x4040, 8)((ram, 0x99a958, 8)) | (unique, 0x1000030b, 8) | (register, 0x4040, 8), (ram, 0x99a958, 8) | inferred |
| 250 | 0x381798 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x16f, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x16f, 4) | inferred |
| 251 | 0x381798 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x16f, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x16f, 4) | inferred |
| 252 | 0x381798 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x16f, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x16f, 4) | inferred |
| 253 | 0x381798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16f, 4) | inferred |
| 254 | 0x381798 | (register, 0x4000, 8) = cast((unique, 0x1000030b, 8)) | (register, 0x4000, 8) | (unique, 0x1000030b, 8) | inferred |
| 255 | 0x38179c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x38179c | if ((unique, 0x31600, 1)) goto (ram, 0x3815e0, 1) |  | (ram, 0x3815e0, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x3817a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 258 | 0x3817a4 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3817a8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x38184c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x38184c, 8) | inferred |
| 260 | 0x3817ac | (register, 0x108, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3817b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x3817b4 | (unique, 0x3b500, 8) = phi((register, 0x4018, 8), (unique, 0x10000283, 8)) | (unique, 0x3b500, 8) | (register, 0x4018, 8), (unique, 0x10000283, 8) | inferred |
| 263 | 0x3817b4 | (unique, 0x10000283, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x3817b8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x381850, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x381850, 8) | inferred |
| 265 | 0x3817bc | (register, 0x108, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3817c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 267 | 0x3817c4 | (unique, 0x3b500, 8) = phi((register, 0x4020, 8), (unique, 0x1000027b, 8)) | (unique, 0x3b500, 8) | (register, 0x4020, 8), (unique, 0x1000027b, 8) | inferred |
| 268 | 0x3817c4 | (unique, 0x1000027b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x3817c8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x381854, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x381854, 8) | inferred |
| 270 | 0x3817cc | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3817d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x3817d0 | (unique, 0x3b500, 8) = phi((register, 0x4028, 8), (unique, 0x10000273, 8)) | (unique, 0x3b500, 8) | (register, 0x4028, 8), (unique, 0x10000273, 8) | inferred |
| 273 | 0x3817d0 | (unique, 0x10000273, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000273, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x3817d8 | *((unique, 0x1000019f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x48f00, 4) | exact |
| 275 | 0x3817d8 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1c0, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1c0, 4) | inferred |
| 276 | 0x3817d8 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1c0, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1c0, 4) | inferred |
| 277 | 0x3817d8 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1c0, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1c0, 4) | inferred |
| 278 | 0x3817d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 279 | 0x3817d8 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x3817dc | *((unique, 0x100001a7, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x23d00, 4) | exact |
| 281 | 0x3817dc | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1c2, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1c2, 4) | inferred |
| 282 | 0x3817dc | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1c2, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1c2, 4) | inferred |
| 283 | 0x3817dc | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1c2, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1c2, 4) | inferred |
| 284 | 0x3817dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c2, 4) | inferred |
| 285 | 0x3817dc | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3817e0 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 287 | 0x3817e0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 288 | 0x3817e0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1c6, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1c6, 4) | inferred |
| 289 | 0x3817e0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1c8, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1c8, 4) | inferred |
| 290 | 0x3817e0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1c6, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1c6, 4) | inferred |
| 291 | 0x3817e0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1c8, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1c8, 4) | inferred |
| 292 | 0x3817e0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1c6, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1c6, 4) | inferred |
| 293 | 0x3817e0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1c8, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1c8, 4) | inferred |
| 294 | 0x3817e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c6, 4) | inferred |
| 295 | 0x3817e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c8, 4) | inferred |
| 296 | 0x3817e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 297 | 0x3817e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3817e4 | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 299 | 0x3817e4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 300 | 0x3817e4 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 301 | 0x3817e4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 302 | 0x3817e4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x295, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x295, 4) | inferred |
| 303 | 0x3817e4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x296, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x296, 4) | inferred |
| 304 | 0x3817e4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x298, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x298, 4) | inferred |
| 305 | 0x3817e4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x299, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x299, 4) | inferred |
| 306 | 0x3817e4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x295, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x295, 4) | inferred |
| 307 | 0x3817e4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x296, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x296, 4) | inferred |
| 308 | 0x3817e4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x298, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x298, 4) | inferred |
| 309 | 0x3817e4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x299, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x299, 4) | inferred |
| 310 | 0x3817e4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x295, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x295, 4) | inferred |
| 311 | 0x3817e4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x296, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x296, 4) | inferred |
| 312 | 0x3817e4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x298, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x298, 4) | inferred |
| 313 | 0x3817e4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x299, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x299, 4) | inferred |
| 314 | 0x3817e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x295, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x295, 4) | inferred |
| 315 | 0x3817e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x296, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x296, 4) | inferred |
| 316 | 0x3817e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x298, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x298, 4) | inferred |
| 317 | 0x3817e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x299, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x299, 4) | inferred |
| 318 | 0x3817e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 319 | 0x3817e4 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 320 | 0x3817e4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 321 | 0x3817e4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 322 | 0x3817e8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 323 | 0x3817e8 | *((unique, 0x74100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | exact |
| 324 | 0x3817e8 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1d1, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1d1, 4) | inferred |
| 325 | 0x3817e8 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1d3, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1d3, 4) | inferred |
| 326 | 0x3817e8 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1d1, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1d1, 4) | inferred |
| 327 | 0x3817e8 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1d3, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1d3, 4) | inferred |
| 328 | 0x3817e8 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1d1, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1d1, 4) | inferred |
| 329 | 0x3817e8 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1d3, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1d3, 4) | inferred |
| 330 | 0x3817e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d1, 4) | inferred |
| 331 | 0x3817e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d3, 4) | inferred |
| 332 | 0x3817e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 333 | 0x3817e8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 334 | 0x3817ec | *((unique, 0xef00, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b500, 8) | exact |
| 335 | 0x3817ec | *((unique, 0x74100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | exact |
| 336 | 0x3817ec | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1d7, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1d7, 4) | inferred |
| 337 | 0x3817ec | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1d9, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1d9, 4) | inferred |
| 338 | 0x3817ec | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1d7, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1d7, 4) | inferred |
| 339 | 0x3817ec | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1d9, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1d9, 4) | inferred |
| 340 | 0x3817ec | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1d7, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1d7, 4) | inferred |
| 341 | 0x3817ec | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1d9, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1d9, 4) | inferred |
| 342 | 0x3817ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d7, 4) | inferred |
| 343 | 0x3817ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d9, 4) | inferred |
| 344 | 0x3817ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 345 | 0x3817ec | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 346 | 0x3817f0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 347 | 0x3817f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 348 | 0x3817f0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1df, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1df, 4) | inferred |
| 349 | 0x3817f0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1e1, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1e1, 4) | inferred |
| 350 | 0x3817f0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1df, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1df, 4) | inferred |
| 351 | 0x3817f0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1e1, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1e1, 4) | inferred |
| 352 | 0x3817f0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1df, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1df, 4) | inferred |
| 353 | 0x3817f0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1e1, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1e1, 4) | inferred |
| 354 | 0x3817f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1df, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1df, 4) | inferred |
| 355 | 0x3817f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e1, 4) | inferred |
| 356 | 0x3817f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 357 | 0x3817f0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 358 | 0x3817f4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 359 | 0x3817f4 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 360 | 0x3817f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1e6, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1e6, 4) | inferred |
| 361 | 0x3817f4 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1e8, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1e8, 4) | inferred |
| 362 | 0x3817f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1e6, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1e6, 4) | inferred |
| 363 | 0x3817f4 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1e8, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1e8, 4) | inferred |
| 364 | 0x3817f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1e6, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1e6, 4) | inferred |
| 365 | 0x3817f4 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1e8, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1e8, 4) | inferred |
| 366 | 0x3817f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e6, 4) | inferred |
| 367 | 0x3817f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 368 | 0x3817f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 369 | 0x3817f4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 370 | 0x3817f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x3817f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 372 | 0x3817fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x3817fc | if ((unique, 0x31600, 1)) goto (ram, 0x381838, 1) |  | (ram, 0x381838, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x381800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 375 | 0x381800 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 376 | 0x381804 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 377 | 0x381804 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1f0, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1f0, 4) | inferred |
| 378 | 0x381804 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1f0, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1f0, 4) | inferred |
| 379 | 0x381804 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1f0, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1f0, 4) | inferred |
| 380 | 0x381804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f0, 4) | inferred |
| 381 | 0x381804 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 382 | 0x381808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 383 | 0x38180c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 384 | 0x38180c | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1f4, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1f4, 4) | inferred |
| 385 | 0x38180c | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1f4, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1f4, 4) | inferred |
| 386 | 0x38180c | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1f4, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1f4, 4) | inferred |
| 387 | 0x38180c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f4, 4) | inferred |
| 388 | 0x38180c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 389 | 0x381810 | branch((ram, 0x381840, 1)) |  | (ram, 0x381840, 1) | inferred |
| 390 | 0x38181c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 391 | 0x381820 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000017, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000017, 4) | inferred |
| 392 | 0x381820 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x20d, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x20d, 4) | inferred |
| 393 | 0x381820 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x20d, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x20d, 4) | inferred |
| 394 | 0x381820 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x20d, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x20d, 4) | inferred |
| 395 | 0x381820 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20d, 4) | inferred |
| 396 | 0x381820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20d, 4) | inferred |
| 397 | 0x381828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 398 | 0x38182c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 399 | 0x38182c | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x218, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x218, 4) | inferred |
| 400 | 0x38182c | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x218, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x218, 4) | inferred |
| 401 | 0x38182c | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x218, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x218, 4) | inferred |
| 402 | 0x38182c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x218, 4) | inferred |
| 403 | 0x38182c | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x218, 4) | inferred |
| 404 | 0x38182c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x218, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x218, 4) | inferred |
| 405 | 0x381830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 406 | 0x381830 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 407 | 0x381838 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 408 | 0x381838 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1fd, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1fd, 4) | inferred |
| 409 | 0x381838 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1fd, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1fd, 4) | inferred |
| 410 | 0x381838 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1fd, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1fd, 4) | inferred |
| 411 | 0x381838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fd, 4) | inferred |
| 412 | 0x381838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 413 | 0x381840 | *((register, 0x4098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | exact |
| 414 | 0x381840 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1f7, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1f7, 4) | inferred |
| 415 | 0x381840 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 416 | 0x381840 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1f7, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1f7, 4) | inferred |
| 417 | 0x381840 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 418 | 0x381840 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x1f7, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x1f7, 4) | inferred |
| 419 | 0x381840 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 420 | 0x381840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f7, 4) | inferred |
| 421 | 0x381840 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 422 | 0x381840 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 423 | 0x381844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 424 | 0x381844 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x381578\n0x3815b8"]
    BB1["Block 1\n0x3815e0\n0x381600"]
    BB2["Block 2\n0x3815bc\n0x3815c0"]
    BB3["Block 3\n0x3815c4\n0x381600"]
    BB4["Block 4\n0x381604\n0x381620"]
    BB5["Block 5\n0x381624\n0x38162c"]
    BB6["Block 6\n0x381658\n0x381658"]
    BB7["Block 7\n0x381630\n0x381638"]
    BB8["Block 8\n0x38163c\n0x381644"]
    BB9["Block 9\n0x381648\n0x381650"]
    BB10["Block 10\n0x38165c\n0x381660"]
    BB11["Block 11\n0x381664\n0x381680"]
    BB12["Block 12\n0x38169c\n0x3816a0"]
    BB13["Block 13\n0x381684\n0x381688"]
    BB14["Block 14\n0x3816a4\n0x3816a8"]
    BB15["Block 15\n0x38168c\n0x381690"]
    BB16["Block 16\n0x3816ac\n0x3816b4"]
    BB17["Block 17\n0x3816b8\n0x3816c4"]
    BB18["Block 18\n0x3816c8\n0x3816d0"]
    BB19["Block 19\n0x3816dc\n0x3816e4"]
    BB20["Block 20\n0x3816e8\n0x3816fc"]
    BB21["Block 21\n0x381700\n0x381700"]
    BB22["Block 22\n0x3816d4\n0x3816d8"]
    BB23["Block 23\n0x381694\n0x381698"]
    BB24["Block 24\n0x381704\n0x381718"]
    BB25["Block 25\n0x38171c\n0x381730"]
    BB26["Block 26\n0x381734\n0x38174c"]
    BB27["Block 27\n0x381750\n0x381754"]
    BB28["Block 28\n0x381754\n0x381754"]
    BB29["Block 29\n0x381758\n0x381760"]
    BB30["Block 30\n0x3815e4\n0x381834"]
    BB31["Block 31\n0x381764\n0x381768"]
    BB32["Block 32\n0x38176c\n0x381780"]
    BB33["Block 33\n0x381784\n0x381788"]
    BB34["Block 34\n0x38178c\n0x38179c"]
    BB35["Block 35\n0x3817a0\n0x3817b4"]
    BB36["Block 36\n0x3817b4\n0x3817b4"]
    BB37["Block 37\n0x3817b4\n0x3817c4"]
    BB38["Block 38\n0x3817c4\n0x3817c4"]
    BB39["Block 39\n0x3817c4\n0x3817d0"]
    BB40["Block 40\n0x3817d0\n0x3817d0"]
    BB41["Block 41\n0x3817d0\n0x3817fc"]
    BB42["Block 42\n0x381838\n0x38183c"]
    BB43["Block 43\n0x381800\n0x381810"]
    BB44["Block 44\n0x3815e4\n0x381848"]
    BB45["Block 45\n0x3815e0\n0x381600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB44
    BB31 -->|"fallthrough"| BB28
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381578 | 0x3815b8 | 0 | 2 |
| 1 | 0x3815e0 | 0x381600 | 1 | 0 |
| 2 | 0x3815bc | 0x3815c0 | 1 | 2 |
| 3 | 0x3815c4 | 0x381600 | 1 | 0 |
| 4 | 0x381604 | 0x381620 | 1 | 2 |
| 5 | 0x381624 | 0x38162c | 1 | 2 |
| 6 | 0x381658 | 0x381658 | 1 | 1 |
| 7 | 0x381630 | 0x381638 | 1 | 1 |
| 8 | 0x38163c | 0x381644 | 2 | 2 |
| 9 | 0x381648 | 0x381650 | 1 | 2 |
| 10 | 0x38165c | 0x381660 | 3 | 2 |
| 11 | 0x381664 | 0x381680 | 1 | 2 |
| 12 | 0x38169c | 0x3816a0 | 1 | 1 |
| 13 | 0x381684 | 0x381688 | 1 | 2 |
| 14 | 0x3816a4 | 0x3816a8 | 1 | 1 |
| 15 | 0x38168c | 0x381690 | 1 | 2 |
| 16 | 0x3816ac | 0x3816b4 | 1 | 2 |
| 17 | 0x3816b8 | 0x3816c4 | 1 | 2 |
| 18 | 0x3816c8 | 0x3816d0 | 1 | 2 |
| 19 | 0x3816dc | 0x3816e4 | 2 | 1 |
| 20 | 0x3816e8 | 0x3816fc | 2 | 2 |
| 21 | 0x381700 | 0x381700 | 1 | 2 |
| 22 | 0x3816d4 | 0x3816d8 | 1 | 1 |
| 23 | 0x381694 | 0x381698 | 1 | 1 |
| 24 | 0x381704 | 0x381718 | 5 | 2 |
| 25 | 0x38171c | 0x381730 | 3 | 1 |
| 26 | 0x381734 | 0x38174c | 2 | 1 |
| 27 | 0x381750 | 0x381754 | 3 | 1 |
| 28 | 0x381754 | 0x381754 | 2 | 2 |
| 29 | 0x381758 | 0x381760 | 1 | 2 |
| 30 | 0x3815e4 | 0x381834 | 1 | 0 |
| 31 | 0x381764 | 0x381768 | 1 | 1 |
| 32 | 0x38176c | 0x381780 | 1 | 2 |
| 33 | 0x381784 | 0x381788 | 1 | 2 |
| 34 | 0x38178c | 0x38179c | 2 | 2 |
| 35 | 0x3817a0 | 0x3817b4 | 1 | 2 |
| 36 | 0x3817b4 | 0x3817b4 | 1 | 1 |
| 37 | 0x3817b4 | 0x3817c4 | 2 | 2 |
| 38 | 0x3817c4 | 0x3817c4 | 1 | 1 |
| 39 | 0x3817c4 | 0x3817d0 | 2 | 2 |
| 40 | 0x3817d0 | 0x3817d0 | 1 | 1 |
| 41 | 0x3817d0 | 0x3817fc | 2 | 2 |
| 42 | 0x381838 | 0x38183c | 1 | 1 |
| 43 | 0x381800 | 0x381810 | 1 | 1 |
| 44 | 0x3815e4 | 0x381848 | 2 | 0 |
| 45 | 0x3815e0 | 0x381600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x381578\n0x3815bb"]
    BB1["Block 1\n0x3815bc\n0x3815c3"]
    BB2["Block 2\n0x3815c4\n0x3815df"]
    BB3["Block 3\n0x3815e0\n0x3815e3"]
    BB4["Block 4\n0x3815e4\n0x381603"]
    BB5["Block 5\n0x381604\n0x381623"]
    BB6["Block 6\n0x381624\n0x38162f"]
    BB7["Block 7\n0x381630\n0x38163b"]
    BB8["Block 8\n0x38163c\n0x381647"]
    BB9["Block 9\n0x381648\n0x381653"]
    BB10["Block 10\n0x381654\n0x381657"]
    BB11["Block 11\n0x381658\n0x38165b"]
    BB12["Block 12\n0x38165c\n0x381663"]
    BB13["Block 13\n0x381664\n0x381683"]
    BB14["Block 14\n0x381684\n0x38168b"]
    BB15["Block 15\n0x38168c\n0x381693"]
    BB16["Block 16\n0x381694\n0x38169b"]
    BB17["Block 17\n0x38169c\n0x3816a3"]
    BB18["Block 18\n0x3816a4\n0x3816ab"]
    BB19["Block 19\n0x3816ac\n0x3816b7"]
    BB20["Block 20\n0x3816b8\n0x3816c7"]
    BB21["Block 21\n0x3816c8\n0x3816d3"]
    BB22["Block 22\n0x3816d4\n0x3816db"]
    BB23["Block 23\n0x3816dc\n0x3816e7"]
    BB24["Block 24\n0x3816e8\n0x3816ff"]
    BB25["Block 25\n0x381700\n0x381703"]
    BB26["Block 26\n0x381704\n0x38171b"]
    BB27["Block 27\n0x38171c\n0x381733"]
    BB28["Block 28\n0x381734\n0x38174f"]
    BB29["Block 29\n0x381750\n0x381757"]
    BB30["Block 30\n0x381758\n0x381763"]
    BB31["Block 31\n0x381764\n0x38176b"]
    BB32["Block 32\n0x38176c\n0x381783"]
    BB33["Block 33\n0x381784\n0x38178b"]
    BB34["Block 34\n0x38178c\n0x38179f"]
    BB35["Block 35\n0x3817a0\n0x3817ff"]
    BB36["Block 36\n0x381800\n0x381813"]
    BB37["Block 37\n0x381814\n0x381837"]
    BB38["Block 38\n0x381838\n0x38183f"]
    BB39["Block 39\n0x381840\n0x38184b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB29
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB3
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB3
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"UNCONDITIONAL JUMP"| BB4
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381578 | 0x3815bb | 17 |
| 1 | 0x3815bc | 0x3815c3 | 2 |
| 2 | 0x3815c4 | 0x3815df | 7 |
| 3 | 0x3815e0 | 0x3815e3 | 1 |
| 4 | 0x3815e4 | 0x381603 | 8 |
| 5 | 0x381604 | 0x381623 | 8 |
| 6 | 0x381624 | 0x38162f | 3 |
| 7 | 0x381630 | 0x38163b | 3 |
| 8 | 0x38163c | 0x381647 | 3 |
| 9 | 0x381648 | 0x381653 | 3 |
| 10 | 0x381654 | 0x381657 | 1 |
| 11 | 0x381658 | 0x38165b | 1 |
| 12 | 0x38165c | 0x381663 | 2 |
| 13 | 0x381664 | 0x381683 | 8 |
| 14 | 0x381684 | 0x38168b | 2 |
| 15 | 0x38168c | 0x381693 | 2 |
| 16 | 0x381694 | 0x38169b | 2 |
| 17 | 0x38169c | 0x3816a3 | 2 |
| 18 | 0x3816a4 | 0x3816ab | 2 |
| 19 | 0x3816ac | 0x3816b7 | 3 |
| 20 | 0x3816b8 | 0x3816c7 | 4 |
| 21 | 0x3816c8 | 0x3816d3 | 3 |
| 22 | 0x3816d4 | 0x3816db | 2 |
| 23 | 0x3816dc | 0x3816e7 | 3 |
| 24 | 0x3816e8 | 0x3816ff | 6 |
| 25 | 0x381700 | 0x381703 | 1 |
| 26 | 0x381704 | 0x38171b | 6 |
| 27 | 0x38171c | 0x381733 | 6 |
| 28 | 0x381734 | 0x38174f | 7 |
| 29 | 0x381750 | 0x381757 | 2 |
| 30 | 0x381758 | 0x381763 | 3 |
| 31 | 0x381764 | 0x38176b | 2 |
| 32 | 0x38176c | 0x381783 | 6 |
| 33 | 0x381784 | 0x38178b | 2 |
| 34 | 0x38178c | 0x38179f | 5 |
| 35 | 0x3817a0 | 0x3817ff | 24 |
| 36 | 0x381800 | 0x381813 | 5 |
| 37 | 0x381814 | 0x381837 | 9 |
| 38 | 0x381838 | 0x38183f | 2 |
| 39 | 0x381840 | 0x38184b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 15 | 23 |
| 15 | 24 |
| 13 | 25 |
| 11 | 26 |
| 4 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 41 | 42 |
| 41 | 43 |
| 0 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | size | typedef RwInt32 sdword |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | constructCB | typedef RwPluginObjectConstructor _fu... |
| parameter | destructCB | typedef RwPluginObjectDestructor _fun... |
| parameter | copyCB | typedef RwPluginObjectCopy _func_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e810, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPlugin["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin_caller["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin_caller --> _rwPluginRegistryAddPlugin
    _rwGetNumEngineInstances_callee["_rwGetNumEngineInstances"]
    _rwPluginRegistryAddPlugin -->|"call"| _rwGetNumEngineInstances_callee
    _rwerror_callee["_rwerror"]
    _rwPluginRegistryAddPlugin -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwPluginRegistryAddPlugin -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rwPluginRegistryAddPlugin --->|"indirect"| None_callee
    None_callee[""]
    _rwPluginRegistryAddPlugin --->|"indirect"| None_callee
    None_callee[""]
    _rwPluginRegistryAddPlugin --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwPluginRegistryAddPlugin -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwPluginRegistryAddPlugin -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwGetNumEngineInstances` | `—` | `0x31e810` | `0x3815bc` | No | Yes | _rwGetNumEngineInstances |
| `_rwerror` | `—` | `0x32c620` | `0x3815d0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3815dc` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381670` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x381728` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381798` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x381820` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38182c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946050` | — | — | DATA | No | Yes |
| `0x329f4c` | _rwPluginRegistryAddPlugin | — | COMPUTED_CALL | Yes | Yes |
| `0x869638` | — | — | INDIRECTION | No | Yes |
| `0x892210` | — | — | DATA | No | Yes |

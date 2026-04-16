# Function: `RpHAnimHierarchyCreateFromHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35570c` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyCreateFromHierarchy(RpHAnimHierarchy * hierarchy, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x35570c` .. `0x35589f` |

## Function Metadata

**Comment:**

rphanim.cpp:1307
DWARF DIE: 6eb59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35570c
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyCreateFromHierarchy(RpHAnimHierarchy * hierarchy, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: void * | void
 * TYPE: RpHAnimNodeInfo * | RpHAnimNodeInfo
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchyFlag | RpHAnimHierarchyFlag
 */

/* rphanim.cpp:1307
   DWARF DIE: 6eb59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy *
RpHAnimHierarchyCreateFromHierarchy
          (RpHAnimHierarchy *hierarchy,RpHAnimHierarchyFlag flags,RwInt32 maxInterpKeyFrameSize)

{
  uint numNodes;
  RpHAnimHierarchy *pRVar1;
  RtAnimInterpolator *pRVar2;
  void *pvVar3;
  RpHAnimNodeInfo *pRVar4;
  RwMatrix *pRVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
                    /* Unresolved local var: RwInt32 numNodes@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimHierarchy * pNewHierarchy@[???] */
                    /* Begin: inline RpHAnimHierarchy * RpHAnimHierarchyCreate(RwInt32 numNodes,
                       RwUInt32 * nodeFlags, RwInt32 * nodeIDs, RpHAnimHierarchyFlag flags, RwInt32
                       maxInterpKeyFrameSize)
                       Unresolved local var: void * ptr@[???]
                       Unresolved local var: int node@[???] */
  numNodes = hierarchy->numNodes;
  pRVar1 = (RpHAnimHierarchy *)
           (**(code **)((long)RwEngineInstance + 0x268))(RpHAnimAtomicGlobals.HAnimFreeList);
  pRVar2 = RtAnimInterpolatorCreate(numNodes,maxInterpKeyFrameSize);
  pRVar1->currentAnim = pRVar2;
  pRVar1->flags = flags;
  pRVar1->numNodes = numNodes;
  pRVar1->parentFrame = (RwFrame *)0x0;
  if ((flags >> 1 & 1) == 0) {
    pvVar3 = (void *)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)numNodes << 6 | 0xf);
    pRVar5 = (RwMatrix *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
  }
  else {
    pRVar5 = (RwMatrix *)0x0;
    pvVar3 = (void *)0x0;
  }
  pRVar1->pMatrixArray = pRVar5;
  pRVar1->pMatrixArrayUnaligned = pvVar3;
  pRVar4 = (RpHAnimNodeInfo *)
           (**(code **)((long)RwEngineInstance + 0x248))((long)(int)numNodes * 0x18);
  pRVar1->pNodeInfo = pRVar4;
  if (0 < (int)numNodes) {
    pRVar4->pFrame = (RwFrame *)0x0;
    pRVar1->pNodeInfo->nodeIndex = 0;
    if (numNodes != 1) {
      lVar6 = 0;
      uVar8 = 1;
      do {
        *(undefined8 *)((long)&pRVar1->pNodeInfo[1].pFrame + lVar6) = 0;
        *(int *)((long)&pRVar1->pNodeInfo[1].nodeIndex + lVar6) = (int)uVar8;
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + 0x18;
      } while (numNodes != uVar8);
    }
  }
  pRVar1->parentHierarchy = pRVar1;
  if (0 < pRVar1->numNodes) {
    lVar7 = 0;
    lVar6 = 0;
    do {
      lVar6 = lVar6 + 1;
      *(undefined8 *)((long)&pRVar1->pNodeInfo->pFrame + lVar7) = 0;
      *(undefined4 *)((long)&pRVar1->pNodeInfo->flags + lVar7) =
           *(undefined4 *)((long)&hierarchy->pNodeInfo->flags + lVar7);
      *(undefined4 *)((long)&pRVar1->pNodeInfo->nodeIndex + lVar7) =
           *(undefined4 *)((long)&hierarchy->pNodeInfo->nodeIndex + lVar7);
      *(undefined4 *)((long)&pRVar1->pNodeInfo->nodeID + lVar7) =
           *(undefined4 *)((long)&hierarchy->pNodeInfo->nodeID + lVar7);
      lVar7 = lVar7 + 0x18;
    } while (lVar6 < pRVar1->numNodes);
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x355734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x355748` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x268, 8)` | Integer addition |
| 3 | `0x355748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x355748` | **CAST** | `(unique, 0x1000023b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x355748` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 6 | `0x355750` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000024b, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x355750` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x355754` | **CALLIND** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (ram, 0x9944b8, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x355754` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x355754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x355754` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 12 | `0x355764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (unique, 0x48f00, 4), (register, 0x4010, 4)` | Direct function call |
| 13 | `0x355764` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x355764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x355768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x355768` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x355768` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x355768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35576c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x4008, 4)` | Store value to memory address |
| 20 | `0x35576c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x35576c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35576c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35576c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35576c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35576c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35576c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x355770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x355770` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x355770` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x355770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x355774` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x355774` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x355774` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x355774` | **CBRANCH** | `` | `(ram, 0x355798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x355780` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x10000034, 8), (const, 0xf, 8)` | Bitwise OR |
| 36 | `0x355780` | **INT_LEFT** | `(unique, 0x10000034, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8)` | Left bit shift |
| 37 | `0x355784` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x248, 8)` | Integer addition |
| 38 | `0x355784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x355784` | **CAST** | `(unique, 0x10000257, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x355784` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 41 | `0x355788` | **CALLIND** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (unique, 0x29600, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x355788` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x355788` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x355788` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 45 | `0x35578c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026f, 8), (const, 0xf, 8)` | Integer addition |
| 46 | `0x35578c` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x355790` | **INT_AND** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 48 | `0x355790` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 49 | `0x355794` | **BRANCH** | `` | `(ram, 0x3557a0, 1)` | Unconditional jump to target address |
| 50 | `0x355798` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x35579c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3557a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 53 | `0x3557a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x3557a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3557a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3557a0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3557a0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3557a0` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3557a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3557a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3557a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3557a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3557a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3557ac` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer multiplication |
| 65 | `0x3557b0` | **INT_ADD** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x248, 8)` | Integer addition |
| 66 | `0x3557b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3557b0` | **CAST** | `(unique, 0x1000027f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x3557b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 69 | `0x3557b4` | **CALLIND** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x3557b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3557b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3557b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 73 | `0x3557bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x3557bc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3557bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3557bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3557c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000297, 4)` | Signed integer less-than (<) |
| 78 | `0x3557c0` | **CBRANCH** | `` | `(ram, 0x35580c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3557c0` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 80 | `0x3557c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x3557c4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3557c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3557c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3557c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3557c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3557cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3557d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x3557d0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3557d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3557d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3557d4` | **CBRANCH** | `` | `(ram, 0x35580c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3557d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x3557dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3557e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 95 | `0x3557e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3557e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3557e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3557e4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3557e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3557e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3557ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x3557ec` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3557ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3557ec` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3557ec` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3557ec` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8)` | Integer addition |
| 107 | `0x3557ec` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 108 | `0x3557ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 109 | `0x3557f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3557f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3557f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 112 | `0x3557f8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3557f8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3557f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3557f8` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3557f8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3557f8` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (register, 0x4040, 8)` | Integer addition |
| 118 | `0x3557f8` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 119 | `0x3557f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 120 | `0x3557fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x355800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 122 | `0x355804` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 123 | `0x355808` | **CBRANCH** | `` | `(ram, 0x3557e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x35580c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x35580c` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x35580c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x35580c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x355810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 129 | `0x355810` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x355810` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x355810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x355818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 133 | `0x355818` | **CBRANCH** | `` | `(ram, 0x355884, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35581c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x355820` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x355824` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x355824` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x355824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x355824` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x355824` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x355824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x355828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x355830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x355830` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x355830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x355830` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x355830` | **INT_ADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (register, 0x4040, 8)` | Integer addition |
| 148 | `0x355830` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 149 | `0x355830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 150 | `0x355834` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x355834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x355838` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x355838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x355840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x355840` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x355840` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (register, 0x4040, 8)` | Integer addition |
| 157 | `0x355840` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 158 | `0x355840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 159 | `0x355848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x355848` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x355848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x355848` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x355848` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (register, 0x4040, 8)` | Integer addition |
| 164 | `0x355848` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 165 | `0x355848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 166 | `0x35584c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x35584c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x355850` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x355850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x355858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x355858` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x355858` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (register, 0x4040, 8)` | Integer addition |
| 173 | `0x355858` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 174 | `0x355858` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 175 | `0x355860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x355860` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x355860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x355860` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x355860` | **INT_ADD** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (register, 0x4040, 8)` | Integer addition |
| 180 | `0x355860` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 181 | `0x355860` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8)` | Type cast without changing bit representation |
| 182 | `0x355864` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x355864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x355868` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x355868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x35586c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x35586c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x35586c` | **INT_ADD** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (register, 0x4040, 8)` | Integer addition |
| 189 | `0x35586c` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 190 | `0x35586c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000313, 8)` | Type cast without changing bit representation |
| 191 | `0x355870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 192 | `0x355870` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x355870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x355870` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x355870` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (register, 0x4040, 8)` | Integer addition |
| 196 | `0x355870` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 197 | `0x355870` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 198 | `0x355874` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x355874` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x355874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x355878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 202 | `0x355880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 203 | `0x355880` | **CBRANCH** | `` | `(ram, 0x355824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x355884` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 205 | `0x355884` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x355884` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x35589c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 208 | `0x35589c` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 209 | `0x35589c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 324 | 560 | 236 |
| lVar7 | (register, 0x4040, 8) | ? | — | 324 | 778 | 454 |
| lVar7 | (register, 0x4040, 8) | ? | — | 235 | 560 | 325 |
| maxInterpKeyFrameSize | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 196 | 583 | 387 |
| uVar8 | (register, 0x4050, 8) | ? | — | 196 | 583 | 387 |
| uVar8 | (register, 0x4050, 8) | ? | — | 169 | 583 | 414 |
| numNodes | (unique, 0x48f00, 4) | ? | — | 40 | 792 | 752 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 222 | 783 | 561 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 117 | 536 | 419 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 536 | 787 | 251 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 370 | 536 | 166 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 145 | 791 | 646 |
| hierarchy | (register, 0x4000, 8) | ? | — | 723 | 773 | 50 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 115 | 563 | 448 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 563 | 788 | 225 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 369 | 563 | 194 |
| flags | (register, 0x4008, 4) | ? | — | 66 | 72 | 6 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 212 | 562 | 350 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 242 | 569 | 327 |
| lVar6 | (register, 0x4040, 8) | ? | — | 212 | 745 | 533 |
| lVar6 | (register, 0x4040, 8) | ? | — | 167 | 562 | 395 |
| lVar6 | (register, 0x4048, 8) | ? | — | 242 | 569 | 327 |
| lVar6 | (register, 0x4048, 8) | ? | — | 236 | 569 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |
| flags | RpHAnimHierarchyFlag | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pRVar4 | RpHAnimNodeInfo * | (register, 0x4000, 8) |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4040, 8) | 0x355824 | INT_ADD@0x355830, INT_ADD@0x355840, INT_ADD@0x355848, INT_ADD@0x355858, INT_ADD@0x35586... |
| uVar8 | (register, 0x4050, 8) | 0x3557e4 | SUBPIECE@0x3557f8, INT_ADD@0x3557fc |
| pvVar3 | (register, 0x4000, 8) | 0x3557a0 | STORE@0x3557a0 |
| pRVar5 | (register, 0x4040, 8) | 0x3557a0 | STORE@0x3557a0 |
| lVar6 | (register, 0x4040, 8) | 0x3557e4 | INT_ADD@0x3557ec, INT_ADD@0x3557f8, INT_ADD@0x355804 |
| lVar6 | (register, 0x4048, 8) | 0x355824 | INT_ADD@0x355828 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 88

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35570c | — |
| block_1 | BlockNode | B1 | 0x355798 | — |
| block_2 | BlockNode | B2 | 0x355778 | — |
| block_3 | BlockNode | B3 | 0x3557a0 | — |
| block_4 | BlockNode | B4 | 0x3557c4 | — |
| block_5 | BlockNode | B5 | 0x3557d8 | — |
| block_6 | BlockNode | B6 | 0x3557e4 | — |
| block_7 | BlockNode | B7 | 0x35580c | — |
| block_8 | BlockNode | B8 | 0x35581c | — |
| block_9 | BlockNode | B9 | 0x355824 | — |
| block_10 | BlockNode | B10 | 0x355884 | — |
| stmt_0 | StmtNode | load | 0x355734 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x355734 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355748 | 2 |
| expr_5 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x268, 8) | — | — |
| stmt_6 | StmtNode | load | 0x355748 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355748 | 4 |
| expr_9 | ExprNode | (unique, 0x1000023b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x355748 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355750 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000024b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x355750 | 7 |
| expr_15 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x355754 | 8 |
| expr_17 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x355754 | 9 |
| expr_19 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x355754 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x355754 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_24 | StmtNode | call | 0x355764 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x355764 | 13 |
| expr_27 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x355764 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | store | 0x355768 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355768 | 16 |
| expr_33 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x355768 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x355768 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | store | 0x35576c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | store | 0x35576c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35576c | 21 |
| expr_43 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35576c | 22 |
| expr_45 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35576c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35576c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35576c | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35576c | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x355770 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x355770 | 28 |
| expr_57 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x355770 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x355770 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x355774 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x355774 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x355774 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x355774 | 34 |
| expr_69 | ExprNode | None (ram, 0x355798, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x355780 | 35 |
| expr_71 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000034, 8), (const, 0xf, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355780 | 36 |
| expr_73 | ExprNode | (unique, 0x10000034, 8) (register, 0x40c0, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x355784 | 37 |
| expr_75 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x248, 8) | — | — |
| stmt_76 | StmtNode | load | 0x355784 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x355784 | 39 |
| expr_79 | ExprNode | (unique, 0x10000257, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x355784 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_82 | StmtNode | call | 0x355788 | 41 |
| expr_83 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8), (unique, 0x29600, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x355788 | 42 |
| expr_85 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x355788 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x355788 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x10000267, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35578c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026f, 8), (const, 0xf, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35578c | 46 |
| expr_93 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x355790 | 47 |
| expr_95 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x355790 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000277, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x355794 | 49 |
| expr_99 | ExprNode | None (ram, 0x3557a0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x355798 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35579c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3557a0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3557a0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3557a0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3557a0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3557a0 | 56 |
| expr_113 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3557a0 | 57 |
| expr_115 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3557a0 | 58 |
| expr_117 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3557a0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3557a0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3557a0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3557a0 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3557a0 | 63 |
| expr_127 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3557ac | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3557b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x248, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3557b0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3557b0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3557b0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3557b4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3557b4 | 70 |
| expr_141 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3557b4 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3557b4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3557bc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3557bc | 74 |
| expr_149 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x91, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3557bc | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3557bc | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3557c0 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000297, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3557c0 | 78 |
| expr_157 | ExprNode | None (ram, 0x35580c, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3557c0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000297, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3557c4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3557c4 | 81 |
| expr_163 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3557c4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3557c4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3557c8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3557c8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3557cc | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3557d0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3557d0 | 88 |
| expr_177 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3557d0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3557d0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3557d4 | 91 |
| expr_183 | ExprNode | None (ram, 0x35580c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3557d8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3557dc | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3557e0 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3557e4 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3557e4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3557e4 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3557e4 | 98 |
| expr_197 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3557e4 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3557e4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3557ec | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3557ec | 102 |
| expr_205 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3557ec | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3557ec | 104 |
| expr_209 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3557ec | 105 |
| expr_211 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3557ec | 106 |
| expr_213 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3557ec | 107 |
| expr_215 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3557ec | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3557f0 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3557f0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3557f8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3557f8 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3557f8 | 113 |
| expr_227 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3557f8 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3557f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000113, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3557f8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3557f8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3557f8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3557f8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3557fc | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x355800 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x355804 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x355808 | 123 |
| expr_247 | ExprNode | None (ram, 0x3557e4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x35580c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35580c | 125 |
| expr_251 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35580c | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35580c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x355810 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x355810 | 129 |
| expr_259 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xde, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x355810 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x355810 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x355818 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x355818 | 133 |
| expr_267 | ExprNode | None (ram, 0x355884, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x35581c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x355820 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x355824 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x355824 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x355824 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x355824 | 139 |
| expr_279 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x355824 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x355824 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x355828 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | store | 0x355830 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x355830 | 144 |
| expr_289 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x355830 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x355830 | 146 |
| expr_293 | ExprNode | (unique, 0x10000153, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x355830 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x355830 | 148 |
| expr_297 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x10000153, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x355830 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_300 | StmtNode | load | 0x355834 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x355834 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | load | 0x355838 | 152 |
| expr_305 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x355838 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | load | 0x355840 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x355840 | 155 |
| expr_311 | ExprNode | (unique, 0x10000183, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x355840 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x355840 | 157 |
| expr_315 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000183, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x355840 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_318 | StmtNode | store | 0x355848 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x355848 | 160 |
| expr_321 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x116, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x355848 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x116, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x355848 | 162 |
| expr_325 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x355848 | 163 |
| expr_327 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x355848 | 164 |
| expr_329 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x355848 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_332 | StmtNode | load | 0x35584c | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x35584c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | load | 0x355850 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x355850 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | load | 0x355858 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x355858 | 171 |
| expr_343 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x355858 | 172 |
| expr_345 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x355858 | 173 |
| expr_347 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x355858 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_350 | StmtNode | store | 0x355860 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x355860 | 176 |
| expr_353 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x12d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x355860 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x355860 | 178 |
| expr_357 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x355860 | 179 |
| expr_359 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x355860 | 180 |
| expr_361 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x355860 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000303, 8) | — | — |
| stmt_364 | StmtNode | load | 0x355864 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x355864 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | load | 0x355868 | 184 |
| expr_369 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x355868 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x35586c | 186 |
| expr_373 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x35586c | 187 |
| expr_375 | ExprNode | (unique, 0x10000213, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35586c | 188 |
| expr_377 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35586c | 189 |
| expr_379 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000213, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x35586c | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000313, 8) | — | — |
| stmt_382 | StmtNode | store | 0x355870 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x355870 | 192 |
| expr_385 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x13d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x355870 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x355870 | 194 |
| expr_389 | ExprNode | (unique, 0x10000223, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x355870 | 195 |
| expr_391 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x355870 | 196 |
| expr_393 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000223, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x355870 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000323, 8) | — | — |
| stmt_396 | StmtNode | load | 0x355874 | 198 |
| expr_397 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x355874 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x355874 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x355878 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x355880 | 202 |
| expr_405 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x355880 | 203 |
| expr_407 | ExprNode | None (ram, 0x355824, 1), (unique, 0x2400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x355884 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x355884 | 205 |
| expr_411 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x355884 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_414 | StmtNode | return | 0x35589c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35589c | 208 |
| expr_417 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35589c | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x355734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x355748 | (unique, 0x10000243, 8) = (unique, 0x1000023b, 8) + (const, 0x268, 8) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x268, 8) | exact |
| 3 | 0x355748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x355748 | (unique, 0x1000023b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000023b, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x355748 | (unique, 0xc200, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8) | inferred |
| 6 | 0x355750 | (register, 0x40c0, 8) = int_sext((unique, 0x1000024b, 4)) | (register, 0x40c0, 8) | (unique, 0x1000024b, 4) | inferred |
| 7 | 0x355750 | (unique, 0x1000024b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000024b, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x355754 | (unique, 0x1000024f, 8) = (register, 0x4040, 8)((ram, 0x9944b8, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (ram, 0x9944b8, 8) | inferred |
| 9 | 0x355754 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x37, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x37, 4) | inferred |
| 10 | 0x355754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 11 | 0x355754 | (register, 0x4000, 8) = cast((unique, 0x1000024f, 8)) | (register, 0x4000, 8) | (unique, 0x1000024f, 8) | inferred |
| 12 | 0x355764 | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 13 | 0x355764 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x3c, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x3c, 4) | inferred |
| 14 | 0x355764 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x355768 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x355768 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x3e, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x355768 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x355768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x35576c | *((unique, 0x10000083, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x4008, 4) | exact |
| 20 | 0x35576c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x35576c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x42, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x42, 4) | inferred |
| 22 | 0x35576c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x44, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x44, 4) | inferred |
| 23 | 0x35576c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 24 | 0x35576c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 25 | 0x35576c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35576c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x355770 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x355770 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x47, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x47, 4) | inferred |
| 29 | 0x355770 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 30 | 0x355770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x355774 | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 32 | 0x355774 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x355774 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x355774 | if ((unique, 0x30c00, 1)) goto (ram, 0x355798, 1) |  | (ram, 0x355798, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x355780 | (unique, 0x29600, 8) = int_or((unique, 0x10000034, 8), (const, 0xf, 8)) | (unique, 0x29600, 8) | (unique, 0x10000034, 8), (const, 0xf, 8) | inferred |
| 36 | 0x355780 | (unique, 0x10000034, 8) = int_left((register, 0x40c0, 8), (const, 0x6, 8)) | (unique, 0x10000034, 8) | (register, 0x40c0, 8), (const, 0x6, 8) | inferred |
| 37 | 0x355784 | (unique, 0x1000025f, 8) = (unique, 0x10000257, 8) + (const, 0x248, 8) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x248, 8) | exact |
| 38 | 0x355784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x355784 | (unique, 0x10000257, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000257, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x355784 | (unique, 0xc200, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8) | inferred |
| 41 | 0x355788 | (unique, 0x10000267, 8) = (register, 0x4040, 8)((unique, 0x29600, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (unique, 0x29600, 8) | inferred |
| 42 | 0x355788 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x66, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x66, 4) | inferred |
| 43 | 0x355788 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 44 | 0x355788 | (register, 0x4000, 8) = cast((unique, 0x10000267, 8)) | (register, 0x4000, 8) | (unique, 0x10000267, 8) | inferred |
| 45 | 0x35578c | (unique, 0x23700, 8) = (unique, 0x1000026f, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x1000026f, 8), (const, 0xf, 8) | exact |
| 46 | 0x35578c | (unique, 0x1000026f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x355790 | (unique, 0x10000277, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 48 | 0x355790 | (register, 0x4040, 8) = cast((unique, 0x10000277, 8)) | (register, 0x4040, 8) | (unique, 0x10000277, 8) | inferred |
| 49 | 0x355794 | branch((ram, 0x3557a0, 1)) |  | (ram, 0x3557a0, 1) | inferred |
| 50 | 0x355798 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x35579c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3557a0 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 53 | 0x3557a0 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 54 | 0x3557a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3557a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x3557a0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x73, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x73, 4) | inferred |
| 57 | 0x3557a0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x75, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x75, 4) | inferred |
| 58 | 0x3557a0 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 59 | 0x3557a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 60 | 0x3557a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 61 | 0x3557a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x3557a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3557a0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x3557ac | (register, 0x4000, 8) = int_mult((register, 0x40c0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 65 | 0x3557b0 | (unique, 0x10000287, 8) = (unique, 0x1000027f, 8) + (const, 0x248, 8) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x248, 8) | exact |
| 66 | 0x3557b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3557b0 | (unique, 0x1000027f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027f, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x3557b0 | (unique, 0xc200, 8) = cast((unique, 0x10000287, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8) | inferred |
| 69 | 0x3557b4 | (unique, 0x1000028f, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000028f, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3557b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x85, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x85, 4) | inferred |
| 71 | 0x3557b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 72 | 0x3557b4 | (register, 0x4000, 8) = cast((unique, 0x1000028f, 8)) | (register, 0x4000, 8) | (unique, 0x1000028f, 8) | inferred |
| 73 | 0x3557bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 74 | 0x3557bc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x91, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x91, 4) | inferred |
| 75 | 0x3557bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 76 | 0x3557bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x3557c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000297, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000297, 4) | inferred |
| 78 | 0x3557c0 | if ((unique, 0x2400, 1)) goto (ram, 0x35580c, 1) |  | (ram, 0x35580c, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x3557c0 | (unique, 0x10000297, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000297, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x3557c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 81 | 0x3557c4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x96, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x96, 4) | inferred |
| 82 | 0x3557c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 83 | 0x3557c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 84 | 0x3557c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3557c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x3557cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 87 | 0x3557d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x3557d0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa5, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa5, 4) | inferred |
| 89 | 0x3557d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 90 | 0x3557d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 91 | 0x3557d4 | if ((register, 0x108, 1)) goto (ram, 0x35580c, 1) |  | (ram, 0x35580c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3557d8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x3557dc | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x3557e0 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 95 | 0x3557e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3557e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x3557e4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x3557e4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 99 | 0x3557e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 100 | 0x3557e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x3557ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 102 | 0x3557ec | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb5, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb5, 4) | inferred |
| 103 | 0x3557ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 104 | 0x3557ec | (unique, 0x100000e3, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e3, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x3557ec | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x10, 8) | inferred |
| 106 | 0x3557ec | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (register, 0x4040, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (register, 0x4040, 8) | exact |
| 107 | 0x3557ec | (unique, 0x1000029b, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100000eb, 8) | inferred |
| 108 | 0x3557ec | (unique, 0xc200, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8) | inferred |
| 109 | 0x3557f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3557f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x3557f8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 112 | 0x3557f8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3557f8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc0, 4) | inferred |
| 114 | 0x3557f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 115 | 0x3557f8 | (unique, 0x10000113, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 116 | 0x3557f8 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3557f8 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (register, 0x4040, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (register, 0x4040, 8) | exact |
| 118 | 0x3557f8 | (unique, 0x100002ab, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000011b, 8) | inferred |
| 119 | 0x3557f8 | (unique, 0xc000, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8) | inferred |
| 120 | 0x3557fc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 121 | 0x355800 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x355804 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 123 | 0x355808 | if ((register, 0x108, 1)) goto (ram, 0x3557e4, 1) |  | (ram, 0x3557e4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x35580c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x35580c | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 126 | 0x35580c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 127 | 0x35580c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x355810 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 129 | 0x355810 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xde, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xde, 4) | inferred |
| 130 | 0x355810 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 131 | 0x355810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x355818 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x355818 | if ((unique, 0x2400, 1)) goto (ram, 0x355884, 1) |  | (ram, 0x355884, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x35581c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x355820 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x355824 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x355824 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x355824 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x355824 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 140 | 0x355824 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 141 | 0x355824 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x355828 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 143 | 0x355830 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 144 | 0x355830 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xff, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xff, 4) | inferred |
| 145 | 0x355830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 146 | 0x355830 | (unique, 0x10000153, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 147 | 0x355830 | (unique, 0x100002c3, 8) = (unique, 0x100002bb, 8) + (register, 0x4040, 8) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (register, 0x4040, 8) | exact |
| 148 | 0x355830 | (unique, 0x100002bb, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x100002bb, 8) | (unique, 0x10000153, 8) | inferred |
| 149 | 0x355830 | (unique, 0xc200, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8) | inferred |
| 150 | 0x355834 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x355834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x355838 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x355838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 154 | 0x355840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x355840 | (unique, 0x10000183, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x10000183, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 156 | 0x355840 | (unique, 0x100002d3, 8) = (unique, 0x100002cb, 8) + (register, 0x4040, 8) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (register, 0x4040, 8) | exact |
| 157 | 0x355840 | (unique, 0x100002cb, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000183, 8) | inferred |
| 158 | 0x355840 | (unique, 0xc000, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8) | inferred |
| 159 | 0x355848 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x355848 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x116, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x116, 4) | inferred |
| 161 | 0x355848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 162 | 0x355848 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 163 | 0x355848 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (register, 0x4040, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (register, 0x4040, 8) | exact |
| 164 | 0x355848 | (unique, 0x100002db, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001a3, 8) | inferred |
| 165 | 0x355848 | (unique, 0xc000, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8) | inferred |
| 166 | 0x35584c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x35584c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 168 | 0x355850 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x355850 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 170 | 0x355858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x355858 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 172 | 0x355858 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (register, 0x4040, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (register, 0x4040, 8) | exact |
| 173 | 0x355858 | (unique, 0x100002eb, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001d3, 8) | inferred |
| 174 | 0x355858 | (unique, 0xc000, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8) | inferred |
| 175 | 0x355860 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x355860 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x12d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x12d, 4) | inferred |
| 177 | 0x355860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 178 | 0x355860 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100001f3, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 179 | 0x355860 | (unique, 0x10000303, 8) = (unique, 0x100002fb, 8) + (register, 0x4040, 8) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (register, 0x4040, 8) | exact |
| 180 | 0x355860 | (unique, 0x100002fb, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001f3, 8) | inferred |
| 181 | 0x355860 | (unique, 0xc000, 8) = cast((unique, 0x10000303, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8) | inferred |
| 182 | 0x355864 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x355864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x355868 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x355868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x35586c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x35586c | (unique, 0x10000213, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 188 | 0x35586c | (unique, 0x10000313, 8) = (unique, 0x1000030b, 8) + (register, 0x4040, 8) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (register, 0x4040, 8) | exact |
| 189 | 0x35586c | (unique, 0x1000030b, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000213, 8) | inferred |
| 190 | 0x35586c | (unique, 0xe300, 8) = cast((unique, 0x10000313, 8)) | (unique, 0xe300, 8) | (unique, 0x10000313, 8) | inferred |
| 191 | 0x355870 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 192 | 0x355870 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x13d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x13d, 4) | inferred |
| 193 | 0x355870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 194 | 0x355870 | (unique, 0x10000223, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 195 | 0x355870 | (unique, 0x10000323, 8) = (unique, 0x1000031b, 8) + (register, 0x4040, 8) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (register, 0x4040, 8) | exact |
| 196 | 0x355870 | (unique, 0x1000031b, 8) = cast((unique, 0x10000223, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000223, 8) | inferred |
| 197 | 0x355870 | (unique, 0xe300, 8) = cast((unique, 0x10000323, 8)) | (unique, 0xe300, 8) | (unique, 0x10000323, 8) | inferred |
| 198 | 0x355874 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x355874 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 200 | 0x355874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 201 | 0x355878 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 202 | 0x355880 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 203 | 0x355880 | if ((unique, 0x2400, 1)) goto (ram, 0x355824, 1) |  | (ram, 0x355824, 1), (unique, 0x2400, 1) | inferred |
| 204 | 0x355884 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x355884 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 206 | 0x355884 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 207 | 0x35589c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x35589c | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 209 | 0x35589c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35570c\n0x355774"]
    BB1["Block 1\n0x355798\n0x35579c"]
    BB2["Block 2\n0x355778\n0x355794"]
    BB3["Block 3\n0x3557a0\n0x3557c0"]
    BB4["Block 4\n0x3557c4\n0x3557d4"]
    BB5["Block 5\n0x3557d8\n0x3557e0"]
    BB6["Block 6\n0x3557e4\n0x355808"]
    BB7["Block 7\n0x35580c\n0x355818"]
    BB8["Block 8\n0x35581c\n0x355820"]
    BB9["Block 9\n0x355824\n0x355880"]
    BB10["Block 10\n0x355884\n0x35589c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35570c | 0x355774 | 0 | 2 |
| 1 | 0x355798 | 0x35579c | 1 | 1 |
| 2 | 0x355778 | 0x355794 | 1 | 1 |
| 3 | 0x3557a0 | 0x3557c0 | 2 | 2 |
| 4 | 0x3557c4 | 0x3557d4 | 1 | 2 |
| 5 | 0x3557d8 | 0x3557e0 | 1 | 1 |
| 6 | 0x3557e4 | 0x355808 | 2 | 2 |
| 7 | 0x35580c | 0x355818 | 3 | 2 |
| 8 | 0x35581c | 0x355820 | 1 | 1 |
| 9 | 0x355824 | 0x355880 | 2 | 2 |
| 10 | 0x355884 | 0x35589c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35570c\n0x355777"]
    BB1["Block 1\n0x355778\n0x355797"]
    BB2["Block 2\n0x355798\n0x35579f"]
    BB3["Block 3\n0x3557a0\n0x3557c3"]
    BB4["Block 4\n0x3557c4\n0x3557d7"]
    BB5["Block 5\n0x3557d8\n0x3557e3"]
    BB6["Block 6\n0x3557e4\n0x35580b"]
    BB7["Block 7\n0x35580c\n0x35581b"]
    BB8["Block 8\n0x35581c\n0x355823"]
    BB9["Block 9\n0x355824\n0x355883"]
    BB10["Block 10\n0x355884\n0x35589f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35570c | 0x355777 | 27 |
| 1 | 0x355778 | 0x355797 | 8 |
| 2 | 0x355798 | 0x35579f | 2 |
| 3 | 0x3557a0 | 0x3557c3 | 9 |
| 4 | 0x3557c4 | 0x3557d7 | 5 |
| 5 | 0x3557d8 | 0x3557e3 | 3 |
| 6 | 0x3557e4 | 0x35580b | 10 |
| 7 | 0x35580c | 0x35581b | 4 |
| 8 | 0x35581c | 0x355823 | 2 |
| 9 | 0x355824 | 0x355883 | 24 |
| 10 | 0x355884 | 0x35589f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | flags | RpHAnimHierarchyFlag |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyCreateFromHierarchy["RpHAnimHierarchyCreateFromHierarchy"]
    RpHAnimHierarchyCreateFromHierarchy_caller["RpHAnimHierarchyCreateFromHierarchy"]
    RpHAnimHierarchyCreateFromHierarchy_caller --> RpHAnimHierarchyCreateFromHierarchy
    None_callee[""]
    RpHAnimHierarchyCreateFromHierarchy --->|"indirect"| None_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    RpHAnimHierarchyCreateFromHierarchy -->|"call"| RtAnimInterpolatorCreate_callee
    None_callee[""]
    RpHAnimHierarchyCreateFromHierarchy --->|"indirect"| None_callee
    None_callee[""]
    RpHAnimHierarchyCreateFromHierarchy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimHierarchyCreateFromHierarchy` | `—` | `0x325bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355754` | Yes | No |  |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x355764` | No | Yes | RtAnimInterpolatorCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355788` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3557b4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e98` | — | — | DATA | No | Yes |
| `0x325bdc` | RpHAnimHierarchyCreateFromHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x867a60` | — | — | INDIRECTION | No | Yes |
| `0x88b540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpHAnimHierarchyCreateFromHierarchy | — | WRITE | Yes | Yes |

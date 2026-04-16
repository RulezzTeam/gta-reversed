# Function: `RpHAnimHierarchyCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355390` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyCreate(RwInt32 numNodes, RwUInt32 * nodeFlags, RwInt32 * nodeIDs, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x355390` .. `0x3554d3` |

## Function Metadata

**Comment:**

rphanim.cpp:1045
DWARF DIE: 6e9da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355390
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyCreate(RwInt32 numNodes, RwUInt32 * nodeFlags, RwInt32 * nodeIDs, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwInt32 * | RwInt32
 * TYPE: RpHAnimHierarchyFlag | RpHAnimHierarchyFlag
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: void * | void
 * TYPE: RpHAnimNodeInfo * | RpHAnimNodeInfo
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long | long
 * TYPE: RwUInt32 * | RwUInt32
 */

/* rphanim.cpp:1045
   DWARF DIE: 6e9da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy *
RpHAnimHierarchyCreate
          (RwInt32 numNodes,RwUInt32 *nodeFlags,RwInt32 *nodeIDs,RpHAnimHierarchyFlag flags,
          RwInt32 maxInterpKeyFrameSize)

{
  RpHAnimHierarchy *pRVar1;
  RtAnimInterpolator *pRVar2;
  void *pvVar3;
  RpHAnimNodeInfo *pRVar4;
  RwMatrix *pRVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: void * ptr@[???]
                       Unresolved local var: int node@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  pRVar1 = (RpHAnimHierarchy *)
           (**(code **)((long)RwEngineInstance + 0x268))(RpHAnimAtomicGlobals.HAnimFreeList);
  pRVar2 = RtAnimInterpolatorCreate(numNodes,maxInterpKeyFrameSize);
  pRVar1->currentAnim = pRVar2;
  pRVar1->flags = flags;
  pRVar1->numNodes = numNodes;
  pRVar1->parentFrame = (RwFrame *)0x0;
  if ((flags >> 1 & 1) == 0) {
    pvVar3 = (void *)(**(code **)((long)RwEngineInstance + 0x248))((long)numNodes << 6 | 0xf);
    pRVar5 = (RwMatrix *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
  }
  else {
    pRVar5 = (RwMatrix *)0x0;
    pvVar3 = (void *)0x0;
  }
  pRVar1->pMatrixArray = pRVar5;
  pRVar1->pMatrixArrayUnaligned = pvVar3;
  pRVar4 = (RpHAnimNodeInfo *)(**(code **)((long)RwEngineInstance + 0x248))((long)numNodes * 0x18);
  pRVar1->pNodeInfo = pRVar4;
  if (0 < numNodes) {
    lVar6 = 0;
    lVar7 = 0;
    while( true ) {
      *(undefined8 *)((long)&pRVar4->pFrame + lVar6) = 0;
      if (nodeIDs != (RwInt32 *)0x0) {
        *(RwInt32 *)((long)&pRVar1->pNodeInfo->nodeID + lVar6) = nodeIDs[lVar7];
      }
      *(int *)((long)&pRVar1->pNodeInfo->nodeIndex + lVar6) = (int)lVar7;
      if (nodeFlags != (RwUInt32 *)0x0) {
        *(RwUInt32 *)((long)&pRVar1->pNodeInfo->flags + lVar6) = nodeFlags[lVar7];
      }
      if ((ulong)(uint)numNodes - 1 == lVar7) break;
      pRVar4 = pRVar1->pNodeInfo;
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x18;
    }
  }
  pRVar1->parentHierarchy = pRVar1;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3553cc` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x268, 8)` | Integer addition |
| 1 | `0x3553cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3553cc` | **CAST** | `(unique, 0x1000014c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3553cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 4 | `0x3553dc` | **CALLIND** | `(unique, 0x1000015c, 8)` | `(register, 0x4050, 8), (ram, 0x9944b8, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3553dc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3553dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3553dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 8 | `0x3553ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (register, 0x4000, 4), (register, 0x4020, 4)` | Direct function call |
| 9 | `0x3553ec` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3553ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3553f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x3553f0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3553f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3553f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3553f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x4018, 4)` | Store value to memory address |
| 16 | `0x3553f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x3553f4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3553f4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3553f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3553f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3553f4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3553f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3553f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3553f8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3553f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3553f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3553fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3553fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x3553fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3553fc` | **CBRANCH** | `` | `(ram, 0x355424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x355404` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x35540c` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x10000034, 8), (const, 0xf, 8)` | Bitwise OR |
| 33 | `0x35540c` | **INT_LEFT** | `(unique, 0x10000034, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8)` | Left bit shift |
| 34 | `0x355410` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x248, 8)` | Integer addition |
| 35 | `0x355410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x355410` | **CAST** | `(unique, 0x10000164, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x355410` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 38 | `0x355414` | **CALLIND** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8), (unique, 0x29600, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x355414` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x355414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x355414` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 42 | `0x355418` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017c, 8), (const, 0xf, 8)` | Integer addition |
| 43 | `0x355418` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x35541c` | **INT_AND** | `(unique, 0x10000184, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 45 | `0x35541c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 46 | `0x355420` | **BRANCH** | `` | `(ram, 0x355430, 1)` | Unconditional jump to target address |
| 47 | `0x355424` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x355428` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x355430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 50 | `0x355430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x355430` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x355430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x355430` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x355430` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x355430` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x355430` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x355430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x355430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x355430` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x355430` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x355430` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35543c` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Integer multiplication |
| 63 | `0x355440` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x248, 8)` | Integer addition |
| 64 | `0x355440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x355440` | **CAST** | `(unique, 0x1000018c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 66 | `0x355440` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 67 | `0x355444` | **CALLIND** | `(unique, 0x1000019c, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x355444` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x355444` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x355444` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 71 | `0x35544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 72 | `0x35544c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x35544c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x35544c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x355450` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 76 | `0x355450` | **CBRANCH** | `` | `(ram, 0x3554b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x355454` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001a4, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x355454` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 79 | `0x355458` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x35545c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x355460` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 82 | `0x355464` | **BRANCH** | `` | `(ram, 0x355474, 1)` | Unconditional jump to target address |
| 83 | `0x355468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x355468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x35546c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x355470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 87 | `0x355474` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x355474` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x355474` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x355474` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x355474` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x355478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x355478` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x355478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x355478` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x355478` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (register, 0x4040, 8)` | Integer addition |
| 97 | `0x355478` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 98 | `0x355478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 99 | `0x35547c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x35547c` | **CBRANCH** | `` | `(ram, 0x35548c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x355480` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x355480` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x355484` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x355484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x355488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 106 | `0x355488` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x355488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x355488` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x355488` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (register, 0x4040, 8)` | Integer addition |
| 110 | `0x355488` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 111 | `0x355488` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 112 | `0x35548c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x35548c` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x35548c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x35548c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x355494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 117 | `0x355494` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x355494` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x355494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x355494` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x355494` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (register, 0x4040, 8)` | Integer addition |
| 122 | `0x355494` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 123 | `0x355494` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 124 | `0x355498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x355498` | **CBRANCH** | `` | `(ram, 0x3554ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x35549c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x35549c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3554a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x3554a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3554a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 131 | `0x3554a8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3554a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3554a8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3554a8` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (register, 0x4040, 8)` | Integer addition |
| 135 | `0x3554a8` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 136 | `0x3554a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 137 | `0x3554ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 138 | `0x3554ac` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3554ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3554b0` | **CBRANCH** | `` | `(ram, 0x355468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3554b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 142 | `0x3554b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3554b4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3554b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3554b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3554b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3554b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 148 | `0x3554d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x3554d0` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 150 | `0x3554d0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nodeIDs | (register, 0x4010, 8) | ? | — | 163 | 618 | 455 |
| flags | (register, 0x4018, 4) | ? | — | 65 | 71 | 6 |
| maxInterpKeyFrameSize | (register, 0x4020, 4) | ? | — | 59 | 59 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 221 | 636 | 415 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 59 | 61 | 2 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 117 | 420 | 303 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 420 | 640 | 220 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 269 | 420 | 151 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 418 | 616 | 198 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 145 | 644 | 499 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 253 | 418 | 165 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 115 | 452 | 337 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 452 | 641 | 189 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 268 | 452 | 184 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 264 | 450 | 186 |
| lVar6 | (register, 0x4040, 8) | ? | — | 264 | 632 | 368 |
| lVar6 | (register, 0x4040, 8) | ? | — | 149 | 450 | 301 |
| numNodes | (register, 0x4000, 4) | ? | — | 59 | 645 | 586 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 257 | 458 | 201 |
| lVar7 | (register, 0x4048, 8) | ? | — | 213 | 628 | 415 |
| lVar7 | (register, 0x4048, 8) | ? | — | 150 | 458 | 308 |
| nodeFlags | (register, 0x4008, 8) | ? | — | 190 | 628 | 438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nodeIDs | RwInt32 * | 1 |
| flags | RpHAnimHierarchyFlag | 1 |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |
| numNodes | typedef RwInt32 sdword | 1 |
| nodeFlags | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pRVar4 | RpHAnimNodeInfo * | (register, 0x4000, 8) |
| pRVar4 | RpHAnimNodeInfo * | (register, 0x4000, 8) |
| pRVar4 | RpHAnimNodeInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar3 | (register, 0x4000, 8) | 0x355430 | STORE@0x355430 |
| pRVar4 | (register, 0x4000, 8) | 0x355474 | PTRSUB@0x355478 |
| pRVar5 | (register, 0x4040, 8) | 0x355430 | STORE@0x355430 |
| lVar6 | (register, 0x4040, 8) | 0x355474 | INT_ADD@0x355478, INT_ADD@0x355488, INT_ADD@0x355494, INT_ADD@0x3554a8, INT_ADD@0x355470 |
| lVar7 | (register, 0x4048, 8) | 0x355474 | PTRADD@0x355480, SUBPIECE@0x355494, PTRADD@0x3554a0, INT_EQUAL@0x3554ac, INT_ADD@0x35546c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 70

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355390 | — |
| block_1 | BlockNode | B1 | 0x355424 | — |
| block_2 | BlockNode | B2 | 0x355400 | — |
| block_3 | BlockNode | B3 | 0x355430 | — |
| block_4 | BlockNode | B4 | 0x355454 | — |
| block_5 | BlockNode | B5 | 0x355474 | — |
| block_6 | BlockNode | B6 | 0x355480 | — |
| block_7 | BlockNode | B7 | 0x35548c | — |
| block_8 | BlockNode | B8 | 0x35549c | — |
| block_9 | BlockNode | B9 | 0x3554ac | — |
| block_10 | BlockNode | B10 | 0x355468 | — |
| block_11 | BlockNode | B11 | 0x3554b4 | — |
| stmt_0 | StmtNode | assignment | 0x3553cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x268, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3553cc | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3553cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3553cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3553dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4050, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3553dc | 5 |
| expr_11 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3553dc | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3553dc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3553ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3553ec | 9 |
| expr_19 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3553ec | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3553f0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3553f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3553f0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3553f0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3553f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3553f4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3553f4 | 17 |
| expr_35 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3553f4 | 18 |
| expr_37 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3553f4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3553f4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3553f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3553f4 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3553f8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3553f8 | 24 |
| expr_49 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3553f8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3553f8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3553fc | 27 |
| expr_55 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3553fc | 28 |
| expr_57 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3553fc | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3553fc | 30 |
| expr_61 | ExprNode | None (ram, 0x355424, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x355404 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35540c | 32 |
| expr_65 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000034, 8), (const, 0xf, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35540c | 33 |
| expr_67 | ExprNode | (unique, 0x10000034, 8) (register, 0x40b8, 8), (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x355410 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x248, 8) | — | — |
| stmt_70 | StmtNode | load | 0x355410 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355410 | 36 |
| expr_73 | ExprNode | (unique, 0x10000164, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x355410 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_76 | StmtNode | call | 0x355414 | 38 |
| expr_77 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8), (unique, 0x29600, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x355414 | 39 |
| expr_79 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x355414 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x355414 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000174, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x355418 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017c, 8), (const, 0xf, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x355418 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35541c | 44 |
| expr_89 | ExprNode | (unique, 0x10000184, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35541c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x10000184, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x355420 | 46 |
| expr_93 | ExprNode | None (ram, 0x355430, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x355424 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x355428 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x355430 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | store | 0x355430 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x355430 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x355430 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x355430 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x355430 | 54 |
| expr_109 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x355430 | 55 |
| expr_111 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x355430 | 56 |
| expr_113 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x355430 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x355430 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x355430 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x355430 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x355430 | 61 |
| expr_123 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35543c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x355440 | 63 |
| expr_127 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x248, 8) | — | — |
| stmt_128 | StmtNode | load | 0x355440 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x355440 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x355440 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_134 | StmtNode | call | 0x355444 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x355444 | 68 |
| expr_137 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x355444 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x355444 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_142 | StmtNode | store | 0x35544c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35544c | 72 |
| expr_145 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35544c | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35544c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x355450 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x355450 | 76 |
| expr_153 | ExprNode | None (ram, 0x3554b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x355454 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x355454 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a4, 4) (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x355458 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35545c | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x355460 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x355464 | 82 |
| expr_165 | ExprNode | None (ram, 0x355474, 1) | — | — |
| stmt_166 | StmtNode | load | 0x355468 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x355468 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35546c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x355470 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x355474 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x355474 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x355474 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x355474 | 90 |
| expr_181 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x355474 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_184 | StmtNode | store | 0x355478 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x355478 | 93 |
| expr_187 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x355478 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x355478 | 95 |
| expr_191 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x355478 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x355478 | 97 |
| expr_195 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x355478 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35547c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x35547c | 100 |
| expr_201 | ExprNode | None (ram, 0x35548c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x355480 | 101 |
| expr_203 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x355480 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | load | 0x355484 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x355484 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | store | 0x355488 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x355488 | 106 |
| expr_213 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x355488 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x355488 | 108 |
| expr_217 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x355488 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x355488 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x355488 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x35548c | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35548c | 113 |
| expr_227 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35548c | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35548c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | store | 0x355494 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x355494 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x355494 | 118 |
| expr_237 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x355494 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x355494 | 120 |
| expr_241 | ExprNode | (unique, 0x10000104, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x355494 | 121 |
| expr_243 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x355494 | 122 |
| expr_245 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000104, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x355494 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x355498 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x355498 | 125 |
| expr_251 | ExprNode | None (ram, 0x3554ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | load | 0x35549c | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35549c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3554a0 | 128 |
| expr_257 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3554a0 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | store | 0x3554a8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3554a8 | 131 |
| expr_263 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3554a8 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3554a8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000134, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3554a8 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3554a8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000134, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3554a8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3554ac | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3554ac | 138 |
| expr_277 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3554ac | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x3554b0 | 140 |
| expr_281 | ExprNode | None (ram, 0x355468, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | store | 0x3554b4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3554b4 | 142 |
| expr_285 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xdd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3554b4 | 143 |
| expr_287 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3554b4 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3554b4 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3554b4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3554b8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | return | 0x3554d0 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3554d0 | 149 |
| expr_299 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3554d0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3553cc | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x268, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x268, 8) | exact |
| 1 | 0x3553cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3553cc | (unique, 0x1000014c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014c, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3553cc | (unique, 0xc200, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8) | inferred |
| 4 | 0x3553dc | (unique, 0x1000015c, 8) = (register, 0x4050, 8)((ram, 0x9944b8, 8)) | (unique, 0x1000015c, 8) | (register, 0x4050, 8), (ram, 0x9944b8, 8) | inferred |
| 5 | 0x3553dc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x36, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x36, 4) | inferred |
| 6 | 0x3553dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 7 | 0x3553dc | (register, 0x4000, 8) = cast((unique, 0x1000015c, 8)) | (register, 0x4000, 8) | (unique, 0x1000015c, 8) | inferred |
| 8 | 0x3553ec | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((register, 0x4000, 4), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (register, 0x4000, 4), (register, 0x4020, 4) | inferred |
| 9 | 0x3553ec | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x3b, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x3553ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x3553f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 12 | 0x3553f0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x3d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x3553f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x3553f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x3553f4 | *((unique, 0x10000074, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x4018, 4) | exact |
| 16 | 0x3553f4 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 17 | 0x3553f4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x41, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x41, 4) | inferred |
| 18 | 0x3553f4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x43, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x43, 4) | inferred |
| 19 | 0x3553f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 20 | 0x3553f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 21 | 0x3553f4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3553f4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3553f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x3553f8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x46, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x46, 4) | inferred |
| 25 | 0x3553f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 26 | 0x3553f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x3553fc | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 28 | 0x3553fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 29 | 0x3553fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3553fc | if ((unique, 0x30c00, 1)) goto (ram, 0x355424, 1) |  | (ram, 0x355424, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x355404 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x35540c | (unique, 0x29600, 8) = int_or((unique, 0x10000034, 8), (const, 0xf, 8)) | (unique, 0x29600, 8) | (unique, 0x10000034, 8), (const, 0xf, 8) | inferred |
| 33 | 0x35540c | (unique, 0x10000034, 8) = int_left((register, 0x40b8, 8), (const, 0x6, 8)) | (unique, 0x10000034, 8) | (register, 0x40b8, 8), (const, 0x6, 8) | inferred |
| 34 | 0x355410 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x248, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x248, 8) | exact |
| 35 | 0x355410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x355410 | (unique, 0x10000164, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000164, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x355410 | (unique, 0xc200, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8) | inferred |
| 38 | 0x355414 | (unique, 0x10000174, 8) = (register, 0x4040, 8)((unique, 0x29600, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8), (unique, 0x29600, 8) | inferred |
| 39 | 0x355414 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x66, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x66, 4) | inferred |
| 40 | 0x355414 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 41 | 0x355414 | (register, 0x4000, 8) = cast((unique, 0x10000174, 8)) | (register, 0x4000, 8) | (unique, 0x10000174, 8) | inferred |
| 42 | 0x355418 | (unique, 0x23700, 8) = (unique, 0x1000017c, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x1000017c, 8), (const, 0xf, 8) | exact |
| 43 | 0x355418 | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x35541c | (unique, 0x10000184, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000184, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 45 | 0x35541c | (register, 0x4040, 8) = cast((unique, 0x10000184, 8)) | (register, 0x4040, 8) | (unique, 0x10000184, 8) | inferred |
| 46 | 0x355420 | branch((ram, 0x355430, 1)) |  | (ram, 0x355430, 1) | inferred |
| 47 | 0x355424 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x355428 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x355430 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 50 | 0x355430 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 51 | 0x355430 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x355430 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x355430 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x355430 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x73, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x73, 4) | inferred |
| 55 | 0x355430 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x75, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x75, 4) | inferred |
| 56 | 0x355430 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 57 | 0x355430 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 58 | 0x355430 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 59 | 0x355430 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x355430 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x355430 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x35543c | (register, 0x4000, 8) = int_mult((register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 63 | 0x355440 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x248, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x248, 8) | exact |
| 64 | 0x355440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x355440 | (unique, 0x1000018c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018c, 8) | (ram, 0x99a358, 8) | inferred |
| 66 | 0x355440 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 67 | 0x355444 | (unique, 0x1000019c, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000019c, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x355444 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x85, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x85, 4) | inferred |
| 69 | 0x355444 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 70 | 0x355444 | (register, 0x4000, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4000, 8) | (unique, 0x1000019c, 8) | inferred |
| 71 | 0x35544c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 72 | 0x35544c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x91, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x91, 4) | inferred |
| 73 | 0x35544c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 74 | 0x35544c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x355450 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 76 | 0x355450 | if ((unique, 0x2400, 1)) goto (ram, 0x3554b4, 1) |  | (ram, 0x3554b4, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x355454 | (register, 0x4050, 8) = int_zext((unique, 0x100001a4, 4)) | (register, 0x4050, 8) | (unique, 0x100001a4, 4) | inferred |
| 78 | 0x355454 | (unique, 0x100001a4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001a4, 4) | (register, 0x4000, 4) | inferred |
| 79 | 0x355458 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x35545c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x355460 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 82 | 0x355464 | branch((ram, 0x355474, 1)) |  | (ram, 0x355474, 1) | inferred |
| 83 | 0x355468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x355468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x35546c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 86 | 0x355470 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 87 | 0x355474 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x355474 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x355474 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x355474 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 91 | 0x355474 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 92 | 0x355478 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 93 | 0x355478 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa2, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa2, 4) | inferred |
| 94 | 0x355478 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 95 | 0x355478 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x355478 | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (register, 0x4040, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (register, 0x4040, 8) | exact |
| 97 | 0x355478 | (unique, 0x100001a8, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000bc, 8) | inferred |
| 98 | 0x355478 | (unique, 0xc200, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8) | inferred |
| 99 | 0x35547c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35547c | if ((unique, 0x31600, 1)) goto (ram, 0x35548c, 1) |  | (ram, 0x35548c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x355480 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x355480 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 103 | 0x355484 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x355484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x355488 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 106 | 0x355488 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb2, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb2, 4) | inferred |
| 107 | 0x355488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 108 | 0x355488 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 109 | 0x355488 | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (register, 0x4040, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (register, 0x4040, 8) | exact |
| 110 | 0x355488 | (unique, 0x100001b8, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000dc, 8) | inferred |
| 111 | 0x355488 | (unique, 0xe300, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8) | inferred |
| 112 | 0x35548c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x35548c | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 114 | 0x35548c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x35548c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x355494 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 117 | 0x355494 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 118 | 0x355494 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xbd, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xbd, 4) | inferred |
| 119 | 0x355494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 120 | 0x355494 | (unique, 0x10000104, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000104, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 121 | 0x355494 | (unique, 0x100001d0, 8) = (unique, 0x100001c8, 8) + (register, 0x4040, 8) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (register, 0x4040, 8) | exact |
| 122 | 0x355494 | (unique, 0x100001c8, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000104, 8) | inferred |
| 123 | 0x355494 | (unique, 0xc000, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8) | inferred |
| 124 | 0x355498 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x355498 | if ((unique, 0x31600, 1)) goto (ram, 0x3554ac, 1) |  | (ram, 0x3554ac, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x35549c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x35549c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 128 | 0x3554a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x3554a0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3554a8 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 131 | 0x3554a8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd0, 4) | inferred |
| 132 | 0x3554a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 133 | 0x3554a8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3554a8 | (unique, 0x100001e0, 8) = (unique, 0x100001d8, 8) + (register, 0x4040, 8) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (register, 0x4040, 8) | exact |
| 135 | 0x3554a8 | (unique, 0x100001d8, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000134, 8) | inferred |
| 136 | 0x3554a8 | (unique, 0xc000, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8) | inferred |
| 137 | 0x3554ac | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 138 | 0x3554ac | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 139 | 0x3554ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 140 | 0x3554b0 | if ((register, 0x108, 1)) goto (ram, 0x355468, 1) |  | (ram, 0x355468, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3554b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 142 | 0x3554b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xdd, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xdd, 4) | inferred |
| 143 | 0x3554b4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 144 | 0x3554b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 145 | 0x3554b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 146 | 0x3554b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 147 | 0x3554b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x3554d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x3554d0 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 150 | 0x3554d0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x355390\n0x3553fc"]
    BB1["Block 1\n0x355424\n0x35542c"]
    BB2["Block 2\n0x355400\n0x355420"]
    BB3["Block 3\n0x355430\n0x355450"]
    BB4["Block 4\n0x355454\n0x355464"]
    BB5["Block 5\n0x355474\n0x35547c"]
    BB6["Block 6\n0x355480\n0x355488"]
    BB7["Block 7\n0x35548c\n0x355498"]
    BB8["Block 8\n0x35549c\n0x3554a8"]
    BB9["Block 9\n0x3554ac\n0x3554b0"]
    BB10["Block 10\n0x355468\n0x355470"]
    BB11["Block 11\n0x3554b4\n0x3554d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355390 | 0x3553fc | 0 | 2 |
| 1 | 0x355424 | 0x35542c | 1 | 1 |
| 2 | 0x355400 | 0x355420 | 1 | 1 |
| 3 | 0x355430 | 0x355450 | 2 | 2 |
| 4 | 0x355454 | 0x355464 | 1 | 1 |
| 5 | 0x355474 | 0x35547c | 2 | 2 |
| 6 | 0x355480 | 0x355488 | 1 | 1 |
| 7 | 0x35548c | 0x355498 | 2 | 2 |
| 8 | 0x35549c | 0x3554a8 | 1 | 1 |
| 9 | 0x3554ac | 0x3554b0 | 2 | 2 |
| 10 | 0x355468 | 0x355470 | 1 | 1 |
| 11 | 0x3554b4 | 0x3554d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x355390\n0x3553ff"]
    BB1["Block 1\n0x355400\n0x355423"]
    BB2["Block 2\n0x355424\n0x35542f"]
    BB3["Block 3\n0x355430\n0x355453"]
    BB4["Block 4\n0x355454\n0x355467"]
    BB5["Block 5\n0x355468\n0x355473"]
    BB6["Block 6\n0x355474\n0x35547f"]
    BB7["Block 7\n0x355480\n0x35548b"]
    BB8["Block 8\n0x35548c\n0x35549b"]
    BB9["Block 9\n0x35549c\n0x3554ab"]
    BB10["Block 10\n0x3554ac\n0x3554b3"]
    BB11["Block 11\n0x3554b4\n0x3554d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355390 | 0x3553ff | 28 |
| 1 | 0x355400 | 0x355423 | 9 |
| 2 | 0x355424 | 0x35542f | 3 |
| 3 | 0x355430 | 0x355453 | 9 |
| 4 | 0x355454 | 0x355467 | 5 |
| 5 | 0x355468 | 0x355473 | 3 |
| 6 | 0x355474 | 0x35547f | 3 |
| 7 | 0x355480 | 0x35548b | 3 |
| 8 | 0x35548c | 0x35549b | 4 |
| 9 | 0x35549c | 0x3554ab | 4 |
| 10 | 0x3554ac | 0x3554b3 | 2 |
| 11 | 0x3554b4 | 0x3554d3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nodeIDs | RwInt32 * |
| parameter | flags | RpHAnimHierarchyFlag |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |
| parameter | numNodes | typedef RwInt32 sdword |
| parameter | nodeFlags | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyCreate["RpHAnimHierarchyCreate"]
    None_callee[""]
    RpHAnimHierarchyCreate --->|"indirect"| None_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    RpHAnimHierarchyCreate -->|"call"| RtAnimInterpolatorCreate_callee
    None_callee[""]
    RpHAnimHierarchyCreate --->|"indirect"| None_callee
    None_callee[""]
    RpHAnimHierarchyCreate --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3553dc` | Yes | No |  |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x3553ec` | No | Yes | RtAnimInterpolatorCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355414` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355444` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a48` | — | — | INDIRECTION | No | Yes |
| `0x88b4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpHAnimHierarchyCreate | — | WRITE | Yes | Yes |

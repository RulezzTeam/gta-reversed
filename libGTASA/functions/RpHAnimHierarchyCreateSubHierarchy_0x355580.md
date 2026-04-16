# Function: `RpHAnimHierarchyCreateSubHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355580` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyCreateSubHierarchy(RpHAnimHierarchy * parentHierarchy, RwInt32 startNode, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x355580` .. `0x35570b` |

## Function Metadata

**Comment:**

rphanim.cpp:1194
DWARF DIE: 6ea6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355580
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyCreateSubHierarchy(RpHAnimHierarchy * parentHierarchy, RwInt32 startNode, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorCreateSubInterpolator @ 0x322330 | (global)
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpHAnimNodeInfo * | RpHAnimNodeInfo
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: RpHAnimHierarchyFlag | RpHAnimHierarchyFlag
 * TYPE: uint | uint
 * TYPE: RwInt32 * | RwInt32
 */

/* rphanim.cpp:1194
   DWARF DIE: 6ea6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy *
RpHAnimHierarchyCreateSubHierarchy
          (RpHAnimHierarchy *parentHierarchy,RwInt32 startNode,RpHAnimHierarchyFlag flags,
          RwInt32 maxInterpKeyFrameSize)

{
  RpHAnimNodeInfo *pRVar1;
  RpHAnimHierarchy *pRVar2;
  RtAnimInterpolator *pRVar3;
  RwInt32 *pRVar4;
  ulong uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  RpHAnimNodeInfo *pRVar9;
  long lVar10;
  RwInt32 RVar11;
  ulong uVar12;
  int numNodes;
  uint auStack_d0 [32];
  
                    /* Unresolved local var: RwInt32 framesOnStack@[???]
                       Unresolved local var: RwInt32 numNodes@[???]
                       Unresolved local var: RpHAnimNodeInfo * pNodeInfo@[???]
                       Unresolved local var: void * ptr@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  puVar8 = auStack_d0;
  pRVar9 = parentHierarchy->pNodeInfo + startNode;
  if ((pRVar9->flags & 1U) == 0) {
    uVar6 = pRVar9->flags & 1;
    pRVar1 = pRVar9 + 1;
    if (uVar6 != 0) {
      pRVar1 = pRVar9;
    }
    uVar6 = uVar6 ^ 1;
    numNodes = 1;
    pRVar4 = &pRVar1->flags;
    do {
      numNodes = numNodes + 1;
      uVar6 = (((uint)*pRVar4 >> 1 & 1) + uVar6) - (*pRVar4 & 1U);
      pRVar4 = pRVar4 + 6;
    } while (uVar6 != 0);
  }
  else {
    numNodes = 1;
  }
  pRVar2 = (RpHAnimHierarchy *)
           (**(code **)((long)RwEngineInstance + 0x268))(RpHAnimAtomicGlobals.HAnimFreeList);
  pRVar2->flags = flags | rpHANIMHIERARCHYSUBHIERARCHY;
  pRVar2->numNodes = numNodes;
  pRVar3 = RtAnimInterpolatorCreateSubInterpolator
                     (parentHierarchy->currentAnim,startNode,numNodes,maxInterpKeyFrameSize);
  pRVar2->currentAnim = pRVar3;
  if (startNode == 0) {
    pRVar2->rootParentOffset = -1;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32[32] pNodeStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 parentNode@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 * pNodeStackPtr@[???] */
    if (startNode < 1) {
      RVar11 = -1;
    }
    else {
      pRVar9 = parentHierarchy->pNodeInfo;
      uVar5 = 0;
      uVar12 = 0xffffffff;
      lVar10 = 8;
      do {
        uVar6 = *(uint *)((long)&pRVar9->nodeID + lVar10);
        if ((uVar6 >> 1 & 1) == 0) {
          puVar7 = puVar8;
          if ((uVar6 & 1) != 0) goto LAB_0035568c;
LAB_00355674:
          uVar12 = uVar5 & 0xffffffff;
        }
        else {
          puVar7 = puVar8 + 1;
          *puVar8 = (uint)uVar12;
          pRVar9 = parentHierarchy->pNodeInfo;
          puVar8 = puVar7;
          if ((*(uint *)((long)&pRVar9->nodeID + lVar10) & 1) == 0) goto LAB_00355674;
LAB_0035568c:
          puVar8 = puVar7 + -1;
          uVar12 = (ulong)*puVar8;
        }
        RVar11 = (RwInt32)uVar12;
        uVar5 = uVar5 + 1;
        lVar10 = lVar10 + 0x18;
      } while ((uint)startNode != uVar5);
    }
    pRVar2->rootParentOffset = RVar11;
  }
  pRVar2->parentFrame = parentHierarchy->pNodeInfo[startNode].pFrame;
  pRVar2->pMatrixArray = parentHierarchy->pMatrixArray + startNode;
  pRVar2->pMatrixArrayUnaligned = (void *)0x0;
  pRVar9 = parentHierarchy->pNodeInfo;
  pRVar2->parentHierarchy = parentHierarchy;
  pRVar2->pNodeInfo = pRVar9 + startNode;
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355580` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000183, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x355580` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x355580` | **CAST** | `(unique, 0x10000183, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x3555a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3555a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3555b0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3555b0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3555b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3555b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3555bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x3555bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3555bc` | **CBRANCH** | `` | `(ram, 0x3555f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3555c0` | **INT_AND** | `(unique, 0x24f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x3555c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x3555c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3555c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3555c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3555c8` | **COPY** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x3555c8` | **COPY** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x3555cc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 20 | `0x3555d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3555d4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x3555d4` | **COPY** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x3555d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x3555d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000015b, 8), (unique, 0x10000163, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3555d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3f800, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3555d8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3555d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3555dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x3555e0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x3555e0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 31 | `0x3555e0` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 32 | `0x3555e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (register, 0x4048, 4)` | Integer addition |
| 33 | `0x3555e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x3555ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 35 | `0x3555f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3555f0` | **CBRANCH** | `` | `(ram, 0x3555d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3555f0` | **COPY** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 38 | `0x3555f8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x3555fc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x355608` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x355608` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x355608` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x355614` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x268, 8)` | Integer addition |
| 44 | `0x355614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x355614` | **CAST** | `(unique, 0x1000018b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 46 | `0x355614` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 47 | `0x35561c` | **CALLIND** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (ram, 0x9944b8, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x35561c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35561c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35561c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 51 | `0x355624` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise OR |
| 52 | `0x355628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x355628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 54 | `0x355628` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x355628` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x355628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x355628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x355628` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x355628` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35562c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x35562c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35563c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322330, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 63 | `0x35563c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35563c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x355640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x355640` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x355640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x355640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x355644` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x355644` | **CBRANCH** | `` | `(ram, 0x3556a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x35564c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x35564c` | **CBRANCH** | `` | `(ram, 0x3556b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x355650` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x355650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x355654` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x355660` | **COPY** | `(register, 0x4068, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 77 | `0x355664` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 78 | `0x355668` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x355668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x355668` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x355668` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x355668` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x355668` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x355668` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x355668` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (register, 0x4060, 8)` | Integer addition |
| 86 | `0x355668` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 87 | `0x355668` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 88 | `0x35566c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x35566c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x35566c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x35566c` | **CBRANCH** | `` | `(ram, 0x35567c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x355670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x355670` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x355670` | **CBRANCH** | `` | `(ram, 0x35568c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x355670` | **COPY** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 96 | `0x355670` | **COPY** | `(unique, 0x10000173, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 97 | `0x355674` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 98 | `0x355674` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000017b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x355674` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x355678` | **BRANCH** | `` | `(ram, 0x355690, 1)` | Unconditional jump to target address |
| 101 | `0x35567c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4)` | Store value to memory address |
| 102 | `0x35567c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x35567c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x355680` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x355680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x355684` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x355684` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x355684` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (register, 0x4060, 8)` | Integer addition |
| 109 | `0x355684` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 110 | `0x355684` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 111 | `0x355688` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x355688` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x355688` | **CBRANCH** | `` | `(ram, 0x355674, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x355688` | **COPY** | `(unique, 0x1000017b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 115 | `0x35568c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 116 | `0x35568c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x35568c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000016b, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x35568c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x35568c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x355690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x355690` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x355690` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x355690` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x355690` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x355694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 126 | `0x355698` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Integer addition |
| 127 | `0x35569c` | **CBRANCH** | `` | `(ram, 0x355668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3556a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 129 | `0x3556a8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3556a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3556a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3556ac` | **BRANCH** | `` | `(ram, 0x3556b8, 1)` | Unconditional jump to target address |
| 133 | `0x3556b0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x3556b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 135 | `0x3556b4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3556b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3556b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3556b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3556b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3556b8` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3556b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3556b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3556c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 144 | `0x3556cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x3556cc` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3556cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3556d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 148 | `0x3556d0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3556d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3556d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3556d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3556d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3556d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3556dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 155 | `0x3556dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 156 | `0x3556dc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3556dc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3556dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3556dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3556dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3556dc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3556e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x3556e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3556e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 165 | `0x3556e4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3556e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3556e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3556e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3556ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 170 | `0x3556ec` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3556ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3556ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x355708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 174 | `0x355708` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 175 | `0x355708` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (unique, 0x23700, 8) | ? | — | 209 | 584 | 375 |
| lVar10 | (register, 0x4060, 8) | ? | — | 209 | 800 | 591 |
| lVar10 | (register, 0x4060, 8) | ? | — | 171 | 584 | 413 |
| RVar11 | (register, 0x4068, 4) | ? | — | 217 | 648 | 431 |
| RVar11 | (register, 0x4068, 4) | ? | — | 647 | 648 | 1 |
| RVar11 | (register, 0x4068, 4) | ? | — | 646 | 648 | 2 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 785 | 823 | 38 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 259 | 815 | 556 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 576 | 577 | 1 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 575 | 576 | 1 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 574 | 576 | 2 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 574 | 795 | 221 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 314 | 799 | 485 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 166 | 577 | 411 |
| uVar12 | (register, 0x4068, 8) | ? | — | 588 | 592 | 4 |
| uVar12 | (register, 0x4068, 8) | ? | — | 170 | 592 | 422 |
| uVar12 | (register, 0x4068, 8) | ? | — | 591 | 646 | 55 |
| uVar12 | (register, 0x4068, 8) | ? | — | 188 | 591 | 403 |
| uVar12 | (register, 0x4068, 8) | ? | — | 308 | 591 | 283 |
| numNodes | (unique, 0x22f00, 4) | ? | — | 91 | 633 | 542 |
| numNodes | (register, 0x40c0, 4) | ? | — | 141 | 633 | 492 |
| numNodes | (register, 0x40c0, 4) | ? | — | 633 | 634 | 1 |
| numNodes | (register, 0x40c0, 4) | ? | — | 91 | 632 | 541 |
| numNodes | (register, 0x40c0, 4) | ? | — | 632 | 635 | 3 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 229 | 833 | 604 |
| parentHierarchy | (register, 0x4000, 8) | ? | — | 261 | 813 | 552 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 148 | 150 | 2 |
| startNode | (register, 0x4008, 4) | ? | — | 42 | 829 | 787 |
| flags | (register, 0x4010, 4) | ? | — | 134 | 134 | 0 |
| maxInterpKeyFrameSize | (register, 0x4018, 4) | ? | — | 148 | 148 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 420 | 788 | 368 |
| pRVar1 | (unique, 0x1000014b, 8) | ? | — | 420 | 822 | 402 |
| pRVar1 | (unique, 0x10000153, 8) | ? | — | 420 | 823 | 403 |
| uVar6 | (unique, 0x24f00, 4) | ? | — | 55 | 74 | 19 |
| uVar6 | (unique, 0x3f800, 4) | ? | — | 74 | 628 | 554 |
| uVar6 | (unique, 0x49a00, 4) | ? | — | 176 | 184 | 8 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 112 | 628 | 516 |
| uVar6 | (register, 0x4048, 4) | ? | — | 106 | 628 | 522 |
| puVar7 | (unique, 0x1000016b, 8) | ? | — | 555 | 826 | 271 |
| puVar7 | (register, 0x4048, 8) | ? | — | 555 | 801 | 246 |
| puVar7 | (register, 0x4048, 8) | ? | — | 555 | 828 | 273 |
| pRVar4 | (unique, 0x1000015b, 8) | ? | — | 541 | 824 | 283 |
| pRVar4 | (unique, 0x10000163, 8) | ? | — | 541 | 825 | 284 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 86 | 789 | 703 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 193 | 538 | 345 |
| uVar5 | (register, 0x4040, 8) | ? | — | 188 | 538 | 350 |
| uVar5 | (register, 0x4040, 8) | ? | — | 167 | 538 | 371 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| parentHierarchy | RpHAnimHierarchy * | 1 |
| startNode | typedef RwInt32 sdword | 1 |
| flags | RpHAnimHierarchyFlag | 1 |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| parentHierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar3 | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x4060, 8) | 0x355668 | INT_ADD@0x355668, INT_ADD@0x355684, INT_ADD@0x355698 |
| RVar11 | (register, 0x4068, 4) | 0x3556b4 | STORE@0x3556b4 |
| pRVar9 | (register, 0x4058, 8) | 0x355690 | MULTIEQUAL@0x355668 |
| pRVar9 | (register, 0x4058, 8) | 0x355674 | MULTIEQUAL@0x355690 |
| pRVar9 | (register, 0x4058, 8) | 0x35568c | MULTIEQUAL@0x355690 |
| pRVar9 | (register, 0x4058, 8) | 0x355668 | PTRSUB@0x355668, MULTIEQUAL@0x355674, MULTIEQUAL@0x35568c |
| uVar12 | (register, 0x4068, 8) | 0x355668 | SUBPIECE@0x35567c |
| uVar12 | (register, 0x4068, 8) | 0x355690 | MULTIEQUAL@0x355668, SUBPIECE@0x355690 |
| numNodes | (register, 0x40c0, 4) | 0x3555fc | STORE@0x355628, CALL@0x35563c |
| numNodes | (register, 0x40c0, 4) | 0x3555d8 | INT_ADD@0x3555dc |
| pRVar1 | (unique, 0x3b500, 8) | 0x3555c8 | PTRSUB@0x3555d0 |
| uVar6 | (register, 0x4048, 4) | 0x3555d8 | INT_ADD@0x3555e4 |
| puVar7 | (register, 0x4048, 8) | 0x35568c | PTRADD@0x35568c |
| pRVar4 | (register, 0x4040, 8) | 0x3555d8 | PTRADD@0x3555d8, LOAD@0x3555d8 |
| uVar5 | (register, 0x4040, 8) | 0x355668 | INT_AND@0x355674, INT_ADD@0x355690 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 132

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355580 | — |
| block_1 | BlockNode | B1 | 0x3555f8 | — |
| block_2 | BlockNode | B2 | 0x3555c0 | — |
| block_3 | BlockNode | B3 | 0x3555c8 | — |
| block_4 | BlockNode | B4 | 0x3555c8 | — |
| block_5 | BlockNode | B5 | 0x3555d8 | — |
| block_6 | BlockNode | B6 | 0x3555fc | — |
| block_7 | BlockNode | B7 | 0x3556a4 | — |
| block_8 | BlockNode | B8 | 0x355648 | — |
| block_9 | BlockNode | B9 | 0x3556b0 | — |
| block_10 | BlockNode | B10 | 0x355650 | — |
| block_11 | BlockNode | B11 | 0x355668 | — |
| block_12 | BlockNode | B12 | 0x35567c | — |
| block_13 | BlockNode | B13 | 0x355670 | — |
| block_14 | BlockNode | B14 | 0x355674 | — |
| block_15 | BlockNode | B15 | 0x35568c | — |
| block_16 | BlockNode | B16 | 0x355690 | — |
| block_17 | BlockNode | B17 | 0x3556b4 | — |
| block_18 | BlockNode | B18 | 0x3556b8 | — |
| stmt_0 | StmtNode | assignment | 0x355580 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000183, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x355580 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355580 | 2 |
| expr_5 | ExprNode | (unique, 0x10000183, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3555a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3555a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3555b0 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3555b0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x3555b4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3555b4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3555bc | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3555bc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3555bc | 11 |
| expr_23 | ExprNode | None (ram, 0x3555f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3555c0 | 12 |
| expr_25 | ExprNode | (unique, 0x24f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3555c0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x24f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3555c4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3555c8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3555c8 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3555c8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3555c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3555cc | 19 |
| expr_39 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3555d0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3555d4 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3555d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3555d8 | 23 |
| expr_47 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3555d8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3555d8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x3f800, 4), (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3555d8 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3555d8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3555dc | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3555e0 | 29 |
| expr_59 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000187, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3555e0 | 30 |
| expr_61 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3555e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000187, 4) (unique, 0x49300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3555e4 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3555e8 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3555ec | 34 |
| expr_69 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3555f0 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3555f0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3555d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3555f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3555f8 | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3555fc | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x355608 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x355608 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x355608 | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x355614 | 43 |
| expr_87 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x268, 8) | — | — |
| stmt_88 | StmtNode | load | 0x355614 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x355614 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x355614 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_94 | StmtNode | call | 0x35561c | 47 |
| expr_95 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35561c | 48 |
| expr_97 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x84, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35561c | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35561c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x355624 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | store | 0x355628 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x355628 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x355628 | 54 |
| expr_109 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x355628 | 55 |
| expr_111 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x8d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x355628 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x355628 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x355628 | 58 |
| expr_117 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x355628 | 59 |
| expr_119 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x35562c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35562c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | call | 0x35563c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x322330, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x35563c | 63 |
| expr_127 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35563c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | store | 0x355640 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x355640 | 66 |
| expr_133 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x355640 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x355640 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x355644 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x355644 | 70 |
| expr_141 | ExprNode | None (ram, 0x3556a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x35564c | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x35564c | 72 |
| expr_145 | ExprNode | None (ram, 0x3556b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | load | 0x355650 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x355650 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x355654 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x355660 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (const, 0xffffffff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x355664 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 8) (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x355668 | 78 |
| expr_157 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x355668 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x355668 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x355668 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x355668 | 82 |
| expr_165 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x355668 | 83 |
| expr_167 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x355668 | 84 |
| expr_169 | ExprNode | (unique, 0x10000099, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x355668 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (register, 0x4060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x355668 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000099, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x355668 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35566c | 88 |
| expr_177 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35566c | 89 |
| expr_179 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35566c | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x35566c | 91 |
| expr_183 | ExprNode | None (ram, 0x35567c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x355670 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x355670 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x355670 | 94 |
| expr_189 | ExprNode | None (ram, 0x35568c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x355670 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x355670 | 96 |
| expr_193 | ExprNode | (unique, 0x10000173, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x355674 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x355674 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x355674 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x355678 | 100 |
| expr_201 | ExprNode | None (ram, 0x355690, 1) | — | — |
| stmt_202 | StmtNode | store | 0x35567c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35567c | 102 |
| expr_205 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35567c | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x355680 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x355680 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x355684 | 106 |
| expr_213 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x355684 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x355684 | 108 |
| expr_217 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (register, 0x4060, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x355684 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x355684 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x355688 | 111 |
| expr_223 | ExprNode | (unique, 0x30a00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x355688 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x355688 | 113 |
| expr_227 | ExprNode | None (ram, 0x355674, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x355688 | 114 |
| expr_229 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | load | 0x35568c | 115 |
| expr_231 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35568c | 116 |
| expr_233 | ExprNode | (register, 0x4068, 8) (unique, 0x49300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35568c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016b, 8), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35568c | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35568c | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_240 | StmtNode | assignment | 0x355690 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x355690 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x355690 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x355690 | 123 |
| expr_247 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x355690 | 124 |
| expr_249 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x355694 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x355698 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x35569c | 127 |
| expr_255 | ExprNode | None (ram, 0x355668, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3556a8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3556a8 | 129 |
| expr_259 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x149, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3556a8 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x149, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3556a8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3556ac | 132 |
| expr_265 | ExprNode | None (ram, 0x3556b8, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3556b0 | 133 |
| expr_267 | ExprNode | (register, 0x4068, 4) (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | store | 0x3556b4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3556b4 | 135 |
| expr_271 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3556b4 | 136 |
| expr_273 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3556b4 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3556b4 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3556b8 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3556b8 | 140 |
| expr_281 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3556b8 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3556b8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3556c4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3556cc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3556cc | 145 |
| expr_291 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_292 | StmtNode | assignment | 0x3556cc | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3556d0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3556d0 | 148 |
| expr_297 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xf0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3556d0 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3556d0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3556d4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3556d4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3556d8 | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | store | 0x3556dc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3556dc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3556dc | 156 |
| expr_313 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xff, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3556dc | 157 |
| expr_315 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x101, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3556dc | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3556dc | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3556dc | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3556dc | 161 |
| expr_323 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3556e0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3556e0 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3556e4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3556e4 | 165 |
| expr_331 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x105, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3556e4 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3556e4 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3556e8 | 168 |
| expr_337 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | store | 0x3556ec | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3556ec | 170 |
| expr_341 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x10e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3556ec | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3556ec | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | return | 0x355708 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x355708 | 174 |
| expr_349 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x355708 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355580 | (register, 0x4008, 8) = int_zext((unique, 0x10000183, 4)) | (register, 0x4008, 8) | (unique, 0x10000183, 4) | inferred |
| 1 | 0x355580 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x355580 | (unique, 0x10000183, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000183, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x3555a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3555a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x3555b0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x3555b0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 7 | 0x3555b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3555b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3555bc | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3555bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3555bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3555f8, 1) |  | (ram, 0x3555f8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3555c0 | (unique, 0x24f00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3555c0 | (register, 0x108, 1) = int_notequal((unique, 0x24f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3555c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3555c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3555c8 | (unique, 0x3b500, 8) = phi((unique, 0x1000014b, 8), (unique, 0x10000153, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | inferred |
| 17 | 0x3555c8 | (unique, 0x1000014b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x3555c8 | (unique, 0x10000153, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x3555cc | (unique, 0x3f800, 4) = int_xor((unique, 0x24f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24f00, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3555d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3555d4 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x3555d4 | (unique, 0x1000015b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x3555d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x3555d8 | (register, 0x4040, 8) = phi((unique, 0x1000015b, 8), (unique, 0x10000163, 8)) | (register, 0x4040, 8) | (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | inferred |
| 25 | 0x3555d8 | (register, 0x4048, 4) = phi((unique, 0x3f800, 4), (unique, 0x79a00, 4)) | (register, 0x4048, 4) | (unique, 0x3f800, 4), (unique, 0x79a00, 4) | inferred |
| 26 | 0x3555d8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x3555d8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3555dc | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 29 | 0x3555e0 | (unique, 0x81900, 4) = int_right((unique, 0x10000187, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x10000187, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3555e0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 31 | 0x3555e0 | (unique, 0x10000187, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000187, 4) | (unique, 0x49300, 4) | inferred |
| 32 | 0x3555e4 | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (register, 0x4048, 4) | exact |
| 33 | 0x3555e8 | (unique, 0x24300, 4) = int_and((unique, 0x49300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3555ec | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 35 | 0x3555f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3555f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3555d8, 1) |  | (ram, 0x3555d8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3555f0 | (unique, 0x10000163, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x3555f8 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x3555fc | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x355608 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x355608 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x355608 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x355614 | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (const, 0x268, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x268, 8) | exact |
| 44 | 0x355614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x355614 | (unique, 0x1000018b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018b, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x355614 | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 47 | 0x35561c | (unique, 0x1000019b, 8) = (register, 0x4040, 8)((ram, 0x9944b8, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (ram, 0x9944b8, 8) | inferred |
| 48 | 0x35561c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x84, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x84, 4) | inferred |
| 49 | 0x35561c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 50 | 0x35561c | (register, 0x4000, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x4000, 8) | (unique, 0x1000019b, 8) | inferred |
| 51 | 0x355624 | (unique, 0x59b00, 4) = int_or((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 52 | 0x355628 | *((unique, 0x10000071, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x355628 | *((unique, 0x73e00, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | exact |
| 54 | 0x355628 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x8b, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x8b, 4) | inferred |
| 55 | 0x355628 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x8d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x8d, 4) | inferred |
| 56 | 0x355628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 57 | 0x355628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 58 | 0x355628 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x355628 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x35562c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x35562c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 62 | 0x35563c | (register, 0x4000, 8) = (ram, 0x322330, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x40c0, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x322330, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 63 | 0x35563c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x94, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x94, 4) | inferred |
| 64 | 0x35563c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 65 | 0x355640 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x355640 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x96, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x96, 4) | inferred |
| 67 | 0x355640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 68 | 0x355640 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x355644 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 70 | 0x355644 | if ((unique, 0x31500, 1)) goto (ram, 0x3556a4, 1) |  | (ram, 0x3556a4, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x35564c | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 72 | 0x35564c | if ((unique, 0x2400, 1)) goto (ram, 0x3556b0, 1) |  | (ram, 0x3556b0, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x355650 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x355650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x355654 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x355660 | (register, 0x4068, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4068, 8) | (const, 0xffffffff, 8) | inferred |
| 77 | 0x355664 | (register, 0x4060, 8) = copy((const, 0x8, 8)) | (register, 0x4060, 8) | (const, 0x8, 8) | inferred |
| 78 | 0x355668 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x355668 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x355668 | (register, 0x4048, 8) = phi((register, 0x8, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (register, 0x4048, 8) | inferred |
| 81 | 0x355668 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 82 | 0x355668 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x355668 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 84 | 0x355668 | (unique, 0x10000099, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 85 | 0x355668 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (register, 0x4060, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (register, 0x4060, 8) | exact |
| 86 | 0x355668 | (unique, 0x100001a3, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000099, 8) | inferred |
| 87 | 0x355668 | (unique, 0xe300, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8) | inferred |
| 88 | 0x35566c | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 89 | 0x35566c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 90 | 0x35566c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x35566c | if ((unique, 0x30c00, 1)) goto (ram, 0x35567c, 1) |  | (ram, 0x35567c, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x355670 | (unique, 0x30a00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 93 | 0x355670 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x355670 | if ((unique, 0x30c00, 1)) goto (ram, 0x35568c, 1) |  | (ram, 0x35568c, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x355670 | (unique, 0x1000016b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8) | inferred |
| 96 | 0x355670 | (unique, 0x10000173, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000173, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x355674 | (register, 0x4068, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4068, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 98 | 0x355674 | (register, 0x4048, 8) = phi((unique, 0x10000173, 8), (unique, 0x1000017b, 8)) | (register, 0x4048, 8) | (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | inferred |
| 99 | 0x355674 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 100 | 0x355678 | branch((ram, 0x355690, 1)) |  | (ram, 0x355690, 1) | inferred |
| 101 | 0x35567c | *((register, 0x4048, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4) | exact |
| 102 | 0x35567c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 103 | 0x35567c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 104 | 0x355680 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x355680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x355684 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x355684 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 108 | 0x355684 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (register, 0x4060, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (register, 0x4060, 8) | exact |
| 109 | 0x355684 | (unique, 0x100001b3, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000b9, 8) | inferred |
| 110 | 0x355684 | (unique, 0xe300, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8) | inferred |
| 111 | 0x355688 | (unique, 0x30a00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 112 | 0x355688 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x355688 | if ((unique, 0x30c00, 1)) goto (ram, 0x355674, 1) |  | (ram, 0x355674, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x355688 | (unique, 0x1000017b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000017b, 8) | (register, 0x4048, 8) | inferred |
| 115 | 0x35568c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 116 | 0x35568c | (register, 0x4068, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4068, 8) | (unique, 0x49300, 4) | inferred |
| 117 | 0x35568c | (register, 0x4048, 8) = phi((unique, 0x1000016b, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000016b, 8), (register, 0x4048, 8) | inferred |
| 118 | 0x35568c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 119 | 0x35568c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 120 | 0x355690 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 121 | 0x355690 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 122 | 0x355690 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 123 | 0x355690 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 124 | 0x355690 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 125 | 0x355694 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x355698 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x18, 8) | exact |
| 127 | 0x35569c | if ((register, 0x108, 1)) goto (ram, 0x355668, 1) |  | (ram, 0x355668, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3556a8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 129 | 0x3556a8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x149, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x149, 4) | inferred |
| 130 | 0x3556a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x149, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x149, 4) | inferred |
| 131 | 0x3556a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 132 | 0x3556ac | branch((ram, 0x3556b8, 1)) |  | (ram, 0x3556b8, 1) | inferred |
| 133 | 0x3556b0 | (register, 0x4068, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4068, 4) | (const, 0xffffffff, 4) | inferred |
| 134 | 0x3556b4 | *((unique, 0xc000, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4) | exact |
| 135 | 0x3556b4 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 136 | 0x3556b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd9, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd9, 4) | inferred |
| 137 | 0x3556b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 138 | 0x3556b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 139 | 0x3556b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3556b8 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 141 | 0x3556b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 142 | 0x3556b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 143 | 0x3556c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x3556cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x3556cc | (unique, 0x100000f1, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 146 | 0x3556cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x3556d0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 148 | 0x3556d0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xf0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xf0, 4) | inferred |
| 149 | 0x3556d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 150 | 0x3556d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 151 | 0x3556d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3556d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3556d8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 154 | 0x3556dc | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 155 | 0x3556dc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 156 | 0x3556dc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xff, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xff, 4) | inferred |
| 157 | 0x3556dc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x101, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x101, 4) | inferred |
| 158 | 0x3556dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 159 | 0x3556dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 160 | 0x3556dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3556dc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 162 | 0x3556e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x3556e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x3556e4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 165 | 0x3556e4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x105, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x105, 4) | inferred |
| 166 | 0x3556e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 167 | 0x3556e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x3556e8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 169 | 0x3556ec | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 170 | 0x3556ec | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x10e, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x10e, 4) | inferred |
| 171 | 0x3556ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10e, 4) | inferred |
| 172 | 0x3556ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x355708 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x355708 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 175 | 0x355708 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x355580\n0x3555bc"]
    BB1["Block 1\n0x3555f8\n0x3555f8"]
    BB2["Block 2\n0x3555c0\n0x3555c8"]
    BB3["Block 3\n0x3555c8\n0x3555c8"]
    BB4["Block 4\n0x3555c8\n0x3555d4"]
    BB5["Block 5\n0x3555d8\n0x3555f0"]
    BB6["Block 6\n0x3555fc\n0x355644"]
    BB7["Block 7\n0x3556a4\n0x3556ac"]
    BB8["Block 8\n0x355648\n0x35564c"]
    BB9["Block 9\n0x3556b0\n0x3556b0"]
    BB10["Block 10\n0x355650\n0x355664"]
    BB11["Block 11\n0x355668\n0x35566c"]
    BB12["Block 12\n0x35567c\n0x355688"]
    BB13["Block 13\n0x355670\n0x355670"]
    BB14["Block 14\n0x355674\n0x355678"]
    BB15["Block 15\n0x35568c\n0x35568c"]
    BB16["Block 16\n0x355690\n0x35569c"]
    BB17["Block 17\n0x3556b4\n0x3556b4"]
    BB18["Block 18\n0x3556b8\n0x355708"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355580 | 0x3555bc | 0 | 2 |
| 1 | 0x3555f8 | 0x3555f8 | 1 | 1 |
| 2 | 0x3555c0 | 0x3555c8 | 1 | 2 |
| 3 | 0x3555c8 | 0x3555c8 | 1 | 1 |
| 4 | 0x3555c8 | 0x3555d4 | 2 | 1 |
| 5 | 0x3555d8 | 0x3555f0 | 2 | 2 |
| 6 | 0x3555fc | 0x355644 | 2 | 2 |
| 7 | 0x3556a4 | 0x3556ac | 1 | 1 |
| 8 | 0x355648 | 0x35564c | 1 | 2 |
| 9 | 0x3556b0 | 0x3556b0 | 1 | 1 |
| 10 | 0x355650 | 0x355664 | 1 | 1 |
| 11 | 0x355668 | 0x35566c | 2 | 2 |
| 12 | 0x35567c | 0x355688 | 1 | 2 |
| 13 | 0x355670 | 0x355670 | 1 | 2 |
| 14 | 0x355674 | 0x355678 | 2 | 1 |
| 15 | 0x35568c | 0x35568c | 2 | 1 |
| 16 | 0x355690 | 0x35569c | 2 | 2 |
| 17 | 0x3556b4 | 0x3556b4 | 2 | 1 |
| 18 | 0x3556b8 | 0x355708 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x355580\n0x3555bf"]
    BB1["Block 1\n0x3555c0\n0x3555d7"]
    BB2["Block 2\n0x3555d8\n0x3555f3"]
    BB3["Block 3\n0x3555f4\n0x3555f7"]
    BB4["Block 4\n0x3555f8\n0x3555fb"]
    BB5["Block 5\n0x3555fc\n0x355647"]
    BB6["Block 6\n0x355648\n0x35564f"]
    BB7["Block 7\n0x355650\n0x355667"]
    BB8["Block 8\n0x355668\n0x35566f"]
    BB9["Block 9\n0x355670\n0x355673"]
    BB10["Block 10\n0x355674\n0x35567b"]
    BB11["Block 11\n0x35567c\n0x35568b"]
    BB12["Block 12\n0x35568c\n0x35568f"]
    BB13["Block 13\n0x355690\n0x35569f"]
    BB14["Block 14\n0x3556a0\n0x3556a3"]
    BB15["Block 15\n0x3556a4\n0x3556af"]
    BB16["Block 16\n0x3556b0\n0x3556b3"]
    BB17["Block 17\n0x3556b4\n0x3556b7"]
    BB18["Block 18\n0x3556b8\n0x35570b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355580 | 0x3555bf | 16 |
| 1 | 0x3555c0 | 0x3555d7 | 6 |
| 2 | 0x3555d8 | 0x3555f3 | 7 |
| 3 | 0x3555f4 | 0x3555f7 | 1 |
| 4 | 0x3555f8 | 0x3555fb | 1 |
| 5 | 0x3555fc | 0x355647 | 19 |
| 6 | 0x355648 | 0x35564f | 2 |
| 7 | 0x355650 | 0x355667 | 6 |
| 8 | 0x355668 | 0x35566f | 2 |
| 9 | 0x355670 | 0x355673 | 1 |
| 10 | 0x355674 | 0x35567b | 2 |
| 11 | 0x35567c | 0x35568b | 4 |
| 12 | 0x35568c | 0x35568f | 1 |
| 13 | 0x355690 | 0x35569f | 4 |
| 14 | 0x3556a0 | 0x3556a3 | 1 |
| 15 | 0x3556a4 | 0x3556af | 3 |
| 16 | 0x3556b0 | 0x3556b3 | 1 |
| 17 | 0x3556b4 | 0x3556b7 | 1 |
| 18 | 0x3556b8 | 0x35570b | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 8 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | parentHierarchy | RpHAnimHierarchy * |
| parameter | startNode | typedef RwInt32 sdword |
| parameter | flags | RpHAnimHierarchyFlag |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x322330, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyCreateSubHierarchy["RpHAnimHierarchyCreateSubHierarchy"]
    None_callee[""]
    RpHAnimHierarchyCreateSubHierarchy --->|"indirect"| None_callee
    RtAnimInterpolatorCreateSubInterpolator_callee["RtAnimInterpolatorCreateSubInterpolator"]
    RpHAnimHierarchyCreateSubHierarchy -->|"call"| RtAnimInterpolatorCreateSubInterpolator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35561c` | Yes | No |  |
| `RtAnimInterpolatorCreateSubInterpolator` | `—` | `0x322330` | `0x35563c` | No | Yes | RtAnimInterpolatorCreateSubInterpolator |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a58` | — | — | INDIRECTION | No | Yes |
| `0x88b518` | — | — | DATA | No | Yes |

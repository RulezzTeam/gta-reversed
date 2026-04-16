# Function: `SkinSetBonePositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f57e8` |
| **Signature** | `void SkinSetBonePositions(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7f57e8` .. `0x7f58ab` |

## Function Metadata

**Comment:**

handy.cpp:654
DWARF DIE: 12cd284
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f57e8
 * Signature: void SkinSetBonePositions(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpSkinGetNumBones @ 0x3236f0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: _boneTranslation * | _boneTranslation
 * TYPE: RpClump * | RpClump
 */

/* handy.cpp:654
   DWARF DIE: 12cd284
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SkinSetBonePositions(RpClump *pClump)

{
  _boneTranslation *p_Var1;
  RwUInt32 RVar2;
  RpSkin *skin;
  RwMatrix *pRVar3;
  RwV3d *pointsOut;
  RwV3d *pointsIn;
  long lVar4;
  RpHAnimHierarchy *local_38;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * matrices@[???]
                       Unresolved local var: int32 numBones@[???] */
                    /* Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump)
                       Begin: inline RpAtomic * GetFirstAtomic(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  local_38 = (RpHAnimHierarchy *)0x0;
  RpClumpForAllAtomics(pClump,GetFirstAtomicCallback,&local_38);
                    /* Begin: inline RpSkin * GETSKINFROMATOMIC(RpAtomic * pAtomic) */
  skin = RpSkinGeometryGetSkin(*(RpGeometry **)&local_38->rootParentOffset);
                    /* Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMSKINCLUMP(RpClump *
                       pClump)
                       Begin: inline RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump *
                       pClump)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  local_38 = (RpHAnimHierarchy *)0x0;
  RpClumpForAllAtomics(pClump,GetSkinHierarchy,&local_38);
  pRVar3 = RpHAnimHierarchyGetMatrixArray(local_38);
  RVar2 = RpSkinGetNumBones(skin);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
  if (1 < (int)RVar2) {
    pointsOut = &pRVar3[1].pos;
    p_Var1 = BoneTranslations + 1;
    lVar4 = (ulong)RVar2 - 1;
    do {
      pointsIn = &p_Var1->offset;
      RwV3dTransformPoints(pointsOut,pointsIn,1,pRVar3 + *(uint *)((long)(pointsIn + -1) + 8));
      pointsOut = (RwV3d *)&pointsOut[5].y;
      lVar4 = lVar4 + -1;
      p_Var1 = (_boneTranslation *)(pointsIn + 1);
    } while (lVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f57fc` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f5808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5810` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (...` | Direct function call |
| 3 | `0x7f5810` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f5810` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x7f5064, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f5818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 6 | `0x7f5818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f5818` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x7f581c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x7f581c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f582c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f5834` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f5838` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 13 | `0x7f5838` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f5838` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x7f54fc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f5840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 16 | `0x7f5840` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f584c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3236f0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7f584c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f5854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x100000f3, 4)` | Signed integer less-than (<) |
| 20 | `0x7f5854` | **CBRANCH** | `` | `(ram, 0x7f5898, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f5854` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 22 | `0x7f585c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7f5864` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7f5864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f5868` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xe27ea8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f5868` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7f5868` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f586c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 29 | `0x7f5870` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 30 | `0x7f5870` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7f5870` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7f5870` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7f5870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7f5870` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f5870` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x7f5870` | **MULTIEQUAL** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000008b, 8), (unique, 0x100000c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7f5870` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 38 | `0x7f5870` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 39 | `0x7f5880` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f5884` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x40a0, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 41 | `0x7f5884` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f5888` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7f5888` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f5888` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 45 | `0x7f588c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 46 | `0x7f5890` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f5890` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 48 | `0x7f5894` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7f5894` | **CBRANCH** | `` | `(ram, 0x7f5870, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7f58a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | ? | — | 137 | 331 | 194 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 113 | 331 | 218 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 137 | 331 | 194 |
| pointsIn | (register, 0x40a8, 8) | ? | — | 129 | 415 | 286 |
| pointsOut | (unique, 0x23700, 8) | ? | — | 327 | 403 | 76 |
| pointsOut | (unique, 0x23700, 8) | ? | — | 327 | 420 | 93 |
| pointsOut | (register, 0x40a0, 8) | ? | — | 129 | 409 | 280 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 73 | 408 | 335 |
| skin | (register, 0x4000, 8) | ? | — | 47 | 77 | 30 |
| RVar2 | (register, 0x4000, 4) | ? | — | 77 | 417 | 340 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 28 | 340 | 312 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 340 | 414 | 74 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 341 | 341 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 67 | 342 | 275 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 73 | 343 | 270 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 343 | 344 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 344 | 347 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 345 | 347 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 345 | 347 | 2 |
| p_Var1 | (unique, 0x1000008b, 8) | ? | — | 404 | 413 | 9 |
| p_Var1 | (unique, 0x100000c3, 8) | ? | — | 413 | 421 | 8 |
| p_Var1 | (unique, 0x100000d3, 8) | ? | — | 413 | 415 | 2 |
| pClump | (register, 0x4000, 8) | ? | — | 41 | 69 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x7f5870 | INT_ADD@0x7f588c |
| pointsOut | (register, 0x40a0, 8) | 0x7f5870 | CALL@0x7f5884, PTRADD@0x7f5888 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x7f5870 | INDIRECT@0x7f5884 |
| p_Var1 | (unique, 0x100000d3, 8) | 0x7f5870 | PTRSUB@0x7f5868 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 53

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f57e8 | — |
| block_1 | BlockNode | B1 | 0x7f5858 | — |
| block_2 | BlockNode | B2 | 0x7f5870 | — |
| block_3 | BlockNode | B3 | 0x7f5898 | — |
| stmt_0 | StmtNode | assignment | 0x7f57fc | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5808 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f5810 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5810 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5810 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x7f5064, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7f5818 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5818 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5818 | 7 |
| expr_15 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f581c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f581c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f582c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5834 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7f5838 | 12 |
| expr_25 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (uni... | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5838 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5838 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x7f54fc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7f5840 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5840 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7f584c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3236f0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f584c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5854 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7f5854 | 20 |
| expr_41 | ExprNode | None (ram, 0x7f5898, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f5854 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f3, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f585c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f5864 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f5864 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5868 | 25 |
| expr_51 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xe27ea8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f5868 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x7f5868 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f586c | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7f5870 | 29 |
| expr_59 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f5870 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x49100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5870 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5870 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5870 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5870 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x7f5870 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5870 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000008b, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f5870 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f5870 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5880 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | call | 0x7f5884 | 40 |
| expr_81 | ExprNode | None (ram, 0x331990, 8), (register, 0x40a0, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f5884 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f5888 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f5888 | 43 |
| expr_87 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5888 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000107, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f588c | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f5890 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f5890 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f5894 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7f5894 | 49 |
| expr_99 | ExprNode | None (ram, 0x7f5870, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7f58a8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f57fc | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f5808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x7f5810 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000053, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8),... | inferred |
| 3 | 0x7f5810 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | inferred |
| 4 | 0x7f5810 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5064, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x7f5064, 8) | inferred |
| 5 | 0x7f5818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 6 | 0x7f5818 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x30, 8) | inferred |
| 7 | 0x7f5818 | (unique, 0x100000eb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x7f581c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7f581c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x7f582c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x7f5834 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7f5838 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 13 | 0x7f5838 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | inferred |
| 14 | 0x7f5838 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x7f54fc, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x7f54fc, 8) | inferred |
| 15 | 0x7f5840 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 16 | 0x7f5840 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 17 | 0x7f584c | (register, 0x4000, 4) = (ram, 0x3236f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3236f0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f584c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | inferred |
| 19 | 0x7f5854 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x100000f3, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x100000f3, 4) | inferred |
| 20 | 0x7f5854 | if ((unique, 0x2400, 1)) goto (ram, 0x7f5898, 1) |  | (ram, 0x7f5898, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x7f5854 | (unique, 0x100000f3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000f3, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x7f585c | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x7f5864 | (unique, 0x1000007b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 24 | 0x7f5864 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x30, 8) | inferred |
| 25 | 0x7f5868 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xe27ea8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xe27ea8, 8) | inferred |
| 26 | 0x7f5868 | (unique, 0x1000008b, 8) = ptradd((unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x7f5868 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7f586c | (register, 0x40b0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x7f5870 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 30 | 0x7f5870 | (register, 0x4040, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4040, 8) | (unique, 0x49100, 4) | inferred |
| 31 | 0x7f5870 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x7f5870 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 33 | 0x7f5870 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x7f5870 | (unique, 0x1000009b, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x1000009b, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 35 | 0x7f5870 | (unique, 0xcb00, 8) = (unique, 0x100000f7, 8) + (const, 0x8, 8) | (unique, 0xcb00, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | exact |
| 36 | 0x7f5870 | (unique, 0x100000d3, 8) = phi((unique, 0x1000008b, 8), (unique, 0x100000c3, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000008b, 8), (unique, 0x100000c3, 8) | inferred |
| 37 | 0x7f5870 | (unique, 0x100000f7, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000009b, 8) | inferred |
| 38 | 0x7f5870 | (unique, 0x100000ff, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ff, 8) | (unique, 0xcb00, 8) | inferred |
| 39 | 0x7f5880 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 40 | 0x7f5884 | (ram, 0x331990, 8)((register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x40a0, 8), (register, 0x40a8, 8), (... | inferred |
| 41 | 0x7f5884 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | inferred |
| 42 | 0x7f5888 | (unique, 0x100000b3, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x100000b3, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7f5888 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7f5888 | (unique, 0x23700, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x23700, 8) | (unique, 0x10000107, 8) | inferred |
| 45 | 0x7f588c | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 46 | 0x7f5890 | (unique, 0x1000010f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000010f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 47 | 0x7f5890 | (unique, 0x100000c3, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000010f, 8) | inferred |
| 48 | 0x7f5894 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f5894 | if ((unique, 0x31400, 1)) goto (ram, 0x7f5870, 1) |  | (ram, 0x7f5870, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x7f58a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f57e8\n0x7f5854"]
    BB1["Block 1\n0x7f5858\n0x7f586c"]
    BB2["Block 2\n0x7f5870\n0x7f5894"]
    BB3["Block 3\n0x7f5898\n0x7f58a8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f57e8 | 0x7f5854 | 0 | 2 |
| 1 | 0x7f5858 | 0x7f586c | 1 | 1 |
| 2 | 0x7f5870 | 0x7f5894 | 2 | 2 |
| 3 | 0x7f5898 | 0x7f58a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f57e8\n0x7f5857"]
    BB1["Block 1\n0x7f5858\n0x7f586f"]
    BB2["Block 2\n0x7f5870\n0x7f5897"]
    BB3["Block 3\n0x7f5898\n0x7f58ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f57e8 | 0x7f5857 | 28 |
| 1 | 0x7f5858 | 0x7f586f | 6 |
| 2 | 0x7f5870 | 0x7f5897 | 10 |
| 3 | 0x7f5898 | 0x7f58ab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3236f0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkinSetBonePositions["SkinSetBonePositions"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinSetBonePositions -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    SkinSetBonePositions -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinSetBonePositions -->|"call"| RpClumpForAllAtomics_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    SkinSetBonePositions -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpSkinGetNumBones_callee["RpSkinGetNumBones"]
    SkinSetBonePositions -->|"call"| RpSkinGetNumBones_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    SkinSetBonePositions -->|"call"| RwV3dTransformPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5810` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x7f581c` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5838` | No | Yes | RpClumpForAllAtomics |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7f5840` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpSkinGetNumBones` | `—` | `0x3236f0` | `0x7f584c` | No | Yes | RpSkinGetNumBones |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f5884` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887228` | — | — | INDIRECTION | No | Yes |
| `0x90dea8` | — | — | DATA | No | Yes |

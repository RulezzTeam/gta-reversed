# Function: `RpAnimBlendClumpFillFrameArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a6f0` |
| **Signature** | `void RpAnimBlendClumpFillFrameArray(RpClump * pClump, AnimBlendFrameData * * ppFrameArray)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x56a6f0` .. `0x56a7a3` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:214
DWARF DIE: 85b955
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a6f0
 * Signature: void RpAnimBlendClumpFillFrameArray(RpClump * pClump, AnimBlendFrameData * * ppFrameArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: ConvertPedNode2BoneTag @ 0x324ef0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: AnimBlendFrameData * * | AnimBlendFrameData
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: long | long
 */

/* RpAnimBlendClump.cpp:214
   DWARF DIE: 85b955
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpFillFrameArray(RpClump *pClump,AnimBlendFrameData **ppFrameArray)

{
  int32 ID;
  RwInt32 RVar1;
  RpAtomic *pRVar2;
  RpSkin *pRVar3;
  RpHAnimHierarchy *hierarchy;
  CAnimBlendClumpData *this;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  this = *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  pRVar2 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
  if ((pRVar2 != (RpAtomic *)0x0) &&
     (pRVar3 = RpSkinGeometryGetSkin(pRVar2->geometry), pRVar3 != (RpSkin *)0x0)) {
                    /* Begin: inline void FillFrameArrayIndiciesSkinned(RpClump * pClump,
                       AnimBlendFrameData * * ppFrameArray)
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
    lVar5 = *(long *)(&(pClump->object).type + ClumpOffset);
    hierarchy = GetAnimHierarchyFromSkinClump(pClump);
    lVar4 = 1;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: int32 boneIndex@[???] */
      ID = ConvertPedNode2BoneTag((int32)lVar4);
      RVar1 = RpHAnimIDGetIndex(hierarchy,ID);
      ppFrameArray[lVar4] = (AnimBlendFrameData *)(*(long *)(lVar5 + 0x20) + (long)RVar1 * 0x20);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x13);
    return;
  }
  CAnimBlendClumpData::ForAllFrames(this,FillFrameArrayCBnonskin,ppFrameArray);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a710` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a714` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 2 | `0x56a714` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a714` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56a714` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56a718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x56a718` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56a71c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x56a71c` | **CBRANCH** | `` | `(ram, 0x56a784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56a720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x56a720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56a724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x56a724` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56a728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x56a728` | **CBRANCH** | `` | `(ram, 0x56a784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56a72c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x56a734` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 18 | `0x56a734` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56a734` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56a734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x56a734` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 22 | `0x56a738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x56a738` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56a740` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 25 | `0x56a744` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56a744` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56a748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ef0, 8), (unique, 0x10000036, 4)` | Direct function call |
| 28 | `0x56a748` | **SUBPIECE** | `(unique, 0x10000036, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x56a748` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56a754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 31 | `0x56a754` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56a758` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 33 | `0x56a758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x56a758` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 35 | `0x56a75c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x56a760` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 37 | `0x56a760` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 38 | `0x56a760` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 39 | `0x56a764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 40 | `0x56a764` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56a764` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x56a768` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x56a76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x13, 8)` | Integer inequality comparison (!=) |
| 44 | `0x56a770` | **CBRANCH** | `` | `(ram, 0x56a744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56a780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x56a780` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 47 | `0x56a784` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x56a7a0` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x40a8, 8), (unique, 0x10000048, 8), (...` | Direct function call |
| 49 | `0x56a7a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x56a7a0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56a7a0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 52 | `0x56a7a0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x56a7a4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 4) | ? | — | 63 | 67 | 4 |
| pClump | (register, 0x4000, 8) | ? | — | 39 | 380 | 341 |
| RVar1 | (register, 0x4000, 4) | ? | — | 67 | 70 | 3 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 39 | 379 | 340 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| ppFrameArray | (register, 0x4008, 8) | ? | — | 154 | 382 | 228 |
| hierarchy | (register, 0x4000, 8) | ? | — | 58 | 67 | 9 |
| this | (register, 0x40a8, 8) | ? | — | 37 | 154 | 117 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 88 | 305 | 217 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 88 | 382 | 294 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 60 | 305 | 245 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 56 | 68 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| ppFrameArray | AnimBlendFrameData * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x56a744 | SUBPIECE@0x56a748, PTRADD@0x56a764, INT_ADD@0x56a768 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a6f0 | — |
| block_1 | BlockNode | B1 | 0x56a720 | — |
| block_2 | BlockNode | B2 | 0x56a784 | — |
| block_3 | BlockNode | B3 | 0x56a72c | — |
| block_4 | BlockNode | B4 | 0x56a744 | — |
| block_5 | BlockNode | B5 | 0x56a774 | — |
| stmt_0 | StmtNode | assignment | 0x56a710 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56a714 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a714 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a714 | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a714 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56a714 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56a718 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a718 | 7 |
| expr_15 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a71c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56a71c | 9 |
| expr_19 | ExprNode | None (ram, 0x56a784, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56a720 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a720 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | call | 0x56a724 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a724 | 13 |
| expr_27 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a728 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x56a728 | 15 |
| expr_31 | ExprNode | None (ram, 0x56a784, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a72c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_34 | StmtNode | load | 0x56a734 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a734 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a734 | 19 |
| expr_39 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56a734 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x56a734 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56a738 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a738 | 23 |
| expr_47 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a740 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a744 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a744 | 26 |
| expr_53 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_54 | StmtNode | call | 0x56a748 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x324ef0, 8), (unique, 0x10000036, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a748 | 28 |
| expr_57 | ExprNode | (unique, 0x10000036, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56a748 | 29 |
| expr_59 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | call | 0x56a754 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x56a754 | 31 |
| expr_63 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a758 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | load | 0x56a758 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56a758 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a75c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56a760 | 36 |
| expr_73 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56a760 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a760 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x56a764 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56a764 | 40 |
| expr_81 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56a764 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_84 | StmtNode | assignment | 0x56a768 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56a76c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x13, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x56a770 | 44 |
| expr_89 | ExprNode | None (ram, 0x56a744, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | return | 0x56a780 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56a780 | 46 |
| expr_93 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56a784 | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_96 | StmtNode | call | 0x56a7a0 | 48 |
| expr_97 | ExprNode | None (ram, 0x328900, 8), (register, 0x40a8, 8), (unique, 0x10000048, 8), (reg... | — | — |
| stmt_98 | StmtNode | return | 0x56a7a0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56a7a0 | 50 |
| expr_101 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x9a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56a7a0 | 51 |
| expr_103 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56a7a0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x56a7a4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a710 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56a714 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 2 | 0x56a714 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56a714 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56a714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56a714 | (unique, 0x100000a0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a0, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56a718 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x56a718 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x27, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x27, 4) | inferred |
| 8 | 0x56a71c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56a71c | if ((unique, 0x31600, 1)) goto (ram, 0x56a784, 1) |  | (ram, 0x56a784, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56a720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x56a720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x56a724 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x56a724 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x56a728 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56a728 | if ((unique, 0x31600, 1)) goto (ram, 0x56a784, 1) |  | (ram, 0x56a784, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x56a72c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 17 | 0x56a734 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 18 | 0x56a734 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x56a734 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56a734 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x56a734 | (unique, 0x100000a8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a8, 8) | (unique, 0xe300, 8) | inferred |
| 22 | 0x56a738 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x56a738 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x56a740 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 25 | 0x56a744 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x56a744 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 27 | 0x56a748 | (register, 0x4000, 4) = (ram, 0x324ef0, 8)((unique, 0x10000036, 4)) | (register, 0x4000, 4) | (ram, 0x324ef0, 8), (unique, 0x10000036, 4) | inferred |
| 28 | 0x56a748 | (unique, 0x10000036, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000036, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 29 | 0x56a748 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x56a754 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x56a754 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x43, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x43, 4) | inferred |
| 32 | 0x56a758 | (unique, 0x100000b0, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x100000b0, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 33 | 0x56a758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x56a758 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 35 | 0x56a75c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x56a760 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 37 | 0x56a760 | (unique, 0x100000b8, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 38 | 0x56a760 | (unique, 0x24100, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b8, 8) | inferred |
| 39 | 0x56a764 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 40 | 0x56a764 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x54, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x54, 4) | inferred |
| 41 | 0x56a764 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x56a768 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 43 | 0x56a76c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x13, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x13, 8) | inferred |
| 44 | 0x56a770 | if ((register, 0x108, 1)) goto (ram, 0x56a744, 1) |  | (ram, 0x56a744, 1), (register, 0x108, 1) | inferred |
| 45 | 0x56a780 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x56a780 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 47 | 0x56a784 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 48 | 0x56a7a0 | (ram, 0x328900, 8)((register, 0x40a8, 8), (unique, 0x10000048, 8), (register, 0x4008, 8)) |  | (ram, 0x328900, 8), (register, 0x40a8, 8), (unique, 0x10000048, 8),... | inferred |
| 49 | 0x56a7a0 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x56a7a0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x9a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x9a, 4) | inferred |
| 51 | 0x56a7a0 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 52 | 0x56a7a0 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x56a7a4, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x56a7a4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56a6f0\n0x56a71c"]
    BB1["Block 1\n0x56a720\n0x56a728"]
    BB2["Block 2\n0x56a784\n0x56a7a0"]
    BB3["Block 3\n0x56a72c\n0x56a740"]
    BB4["Block 4\n0x56a744\n0x56a770"]
    BB5["Block 5\n0x56a774\n0x56a780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a6f0 | 0x56a71c | 0 | 2 |
| 1 | 0x56a720 | 0x56a728 | 1 | 2 |
| 2 | 0x56a784 | 0x56a7a0 | 2 | 0 |
| 3 | 0x56a72c | 0x56a740 | 1 | 1 |
| 4 | 0x56a744 | 0x56a770 | 2 | 2 |
| 5 | 0x56a774 | 0x56a780 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56a6f0\n0x56a71f"]
    BB1["Block 1\n0x56a720\n0x56a72b"]
    BB2["Block 2\n0x56a72c\n0x56a743"]
    BB3["Block 3\n0x56a744\n0x56a773"]
    BB4["Block 4\n0x56a774\n0x56a783"]
    BB5["Block 5\n0x56a784\n0x56a7a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a6f0 | 0x56a71f | 12 |
| 1 | 0x56a720 | 0x56a72b | 3 |
| 2 | 0x56a72c | 0x56a743 | 6 |
| 3 | 0x56a744 | 0x56a773 | 12 |
| 4 | 0x56a774 | 0x56a783 | 4 |
| 5 | 0x56a784 | 0x56a7a3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | ppFrameArray | AnimBlendFrameData * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x324ef0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFillFrameArray["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> RpAnimBlendClumpFillFrameArray
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpFillFrameArray -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpFillFrameArray -->|"call"| RpSkinGeometryGetSkin_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    RpAnimBlendClumpFillFrameArray -->|"call"| GetAnimHierarchyFromSkinClump_callee
    ConvertPedNode2BoneTag_callee["ConvertPedNode2BoneTag"]
    RpAnimBlendClumpFillFrameArray -->|"call"| ConvertPedNode2BoneTag_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    RpAnimBlendClumpFillFrameArray -->|"call"| RpHAnimIDGetIndex_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpFillFrameArray -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x31e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x56a718` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56a724` | No | Yes | RpSkinGeometryGetSkin |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x56a738` | No | Yes | GetAnimHierarchyFromSkinClump |
| `ConvertPedNode2BoneTag` | `—` | `0x324ef0` | `0x56a748` | No | Yes | ConvertPedNode2BoneTag |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x56a754` | No | Yes | RpHAnimIDGetIndex |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x56a7a0` | No | Yes | ForAllFrames |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401c8` | — | — | DATA | No | Yes |
| `0x31e23c` | RpAnimBlendClumpFillFrameArray | — | COMPUTED_CALL | Yes | Yes |
| `0x8760f8` | — | — | INDIRECTION | No | Yes |
| `0x8c61d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAnimBlendClumpFillFrameArray | — | WRITE | Yes | Yes |

# Function: `_rwImageSetFromRaster8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a6fc` |
| **Signature** | `RwImage * _rwImageSetFromRaster8888(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x33a6fc` .. `0x33a76f` |

## Function Metadata

**Comment:**

imrascnv.cpp:390
DWARF DIE: 9519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a6fc
 * Signature: RwImage * _rwImageSetFromRaster8888(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwImage * | RwImage
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* imrascnv.cpp:390
   DWARF DIE: 9519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * _rwImageSetFromRaster8888(RwImage *image,RwUInt8 *rasPixels,RwInt32 rasStride)

{
  RwUInt8 *pRVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  RwUInt8 RVar6;
  int iVar7;
  RwUInt8 *pRVar8;
  long lVar9;
  int iVar10;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar2 = image->height;
  if (0 < iVar2) {
    iVar3 = image->width;
    pRVar8 = image->cpPixels;
    iVar5 = image->stride;
    iVar7 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * rpOut@[???]
                       Unresolved local var: RwUInt32 * npIn@[???] */
      if (0 < iVar3) {
        lVar9 = 0;
        iVar10 = iVar3;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 pixel@[???] */
          uVar4 = *(undefined4 *)(rasPixels + lVar9);
          pRVar1 = pRVar8 + lVar9;
          iVar10 = iVar10 + -1;
          lVar9 = lVar9 + 4;
          pRVar1[2] = (RwUInt8)uVar4;
          pRVar1[3] = (RwUInt8)((uint)uVar4 >> 0x10);
          RVar6 = (RwUInt8)((uint)uVar4 >> 8);
          *pRVar1 = RVar6;
          pRVar1[1] = RVar6;
        } while (iVar10 != 0);
      }
      iVar7 = iVar7 + 1;
      pRVar8 = pRVar8 + iVar5;
      rasPixels = rasPixels + rasStride;
    } while (iVar7 != iVar2);
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a6fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33a6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a704` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x33a704` | **CBRANCH** | `` | `(ram, 0x33a76c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x33a708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x33a708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a70c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x33a70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33a710` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x33a710` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33a710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a714` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x33a718` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33a71c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x33a71c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x33a71c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x33a720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 17 | `0x33a720` | **CBRANCH** | `` | `(ram, 0x33a758, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33a724` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x33a728` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x33a72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x33a72c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 22 | `0x33a72c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33a72c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x1000003a, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33a72c` | **CAST** | `(unique, 0x1000003e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x33a730` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x33a734` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x33a738` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x33a744` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x33a744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x33a744` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x33a748` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x33a748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 33 | `0x33a748` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x33a748` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x10000046, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x33a748` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 36 | `0x33a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 37 | `0x33a74c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x33a74c` | **INT_RIGHT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x33a74c` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 40 | `0x33a750` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x33a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 42 | `0x33a754` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x33a754` | **CBRANCH** | `` | `(ram, 0x33a72c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x33a758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x33a75c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x33a760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 47 | `0x33a764` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x33a768` | **CBRANCH** | `` | `(ram, 0x33a71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x33a76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 113 | 298 | 185 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 106 | 219 | 113 |
| rasPixels | (register, 0x4008, 8) | ? | — | 43 | 219 | 176 |
| rasPixels | (register, 0x4008, 8) | ? | — | 219 | 219 | 0 |
| rasStride | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 58 | 252 | 194 |
| lVar9 | (register, 0x4070, 8) | ? | — | 43 | 252 | 209 |
| lVar9 | (register, 0x4070, 8) | ? | — | 38 | 252 | 214 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 53 | 291 | 238 |
| iVar10 | (unique, 0x1000003a, 4) | ? | — | 291 | 301 | 10 |
| iVar10 | (register, 0x4078, 4) | ? | — | 53 | 291 | 238 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 49 | 76 | 27 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 1 | 98 | 97 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 16 | 301 | 285 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 44 | 304 | 260 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 21 | 22 | 1 |
| RVar6 | (unique, 0x74700, 1) | ? | — | 74 | 184 | 110 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 83 | 282 | 199 |
| iVar7 | (register, 0x4048, 4) | ? | — | 83 | 282 | 199 |
| iVar7 | (register, 0x4048, 4) | ? | — | 281 | 282 | 1 |
| pRVar8 | (unique, 0x24100, 8) | ? | — | 90 | 248 | 158 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 49 | 248 | 199 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 19 | 248 | 229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rasPixels | (register, 0x4008, 8) | 0x33a71c | PTRADD@0x33a72c, PTRADD@0x33a764 |
| lVar9 | (register, 0x4070, 8) | 0x33a72c | PTRADD@0x33a72c, PTRADD@0x33a730, INT_ADD@0x33a738 |
| iVar10 | (register, 0x4078, 4) | 0x33a72c | INT_ADD@0x33a734 |
| iVar7 | (register, 0x4048, 4) | 0x33a71c | INT_ADD@0x33a758 |
| pRVar8 | (register, 0x4058, 8) | 0x33a71c | PTRADD@0x33a730, PTRADD@0x33a75c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 61

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a6fc | — |
| block_1 | BlockNode | B1 | 0x33a708 | — |
| block_2 | BlockNode | B2 | 0x33a71c | — |
| block_3 | BlockNode | B3 | 0x33a724 | — |
| block_4 | BlockNode | B4 | 0x33a72c | — |
| block_5 | BlockNode | B5 | 0x33a758 | — |
| block_6 | BlockNode | B6 | 0x33a76c | — |
| stmt_0 | StmtNode | load | 0x33a6fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a6fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a704 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x33a704 | 3 |
| expr_7 | ExprNode | None (ram, 0x33a76c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x33a708 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a708 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33a70c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a70c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x33a710 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a710 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a710 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a714 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a718 | 12 |
| expr_25 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a71c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a71c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a71c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a720 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33a720 | 17 |
| expr_35 | ExprNode | None (ram, 0x33a758, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a724 | 18 |
| expr_37 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a728 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a72c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x33a72c | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a72c | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a72c | 23 |
| expr_47 | ExprNode | (register, 0x4078, 4) (unique, 0x1000003a, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a72c | 24 |
| expr_49 | ExprNode | (unique, 0x1000003e, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a730 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x33a734 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a738 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a744 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x33a744 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a744 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a748 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x33a748 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a748 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000032, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a748 | 34 |
| expr_69 | ExprNode | (unique, 0x10000032, 4) (unique, 0x10000046, 4), (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a748 | 35 |
| expr_71 | ExprNode | (unique, 0x10000046, 4) (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x33a74c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a74c | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000036, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a74c | 38 |
| expr_77 | ExprNode | (unique, 0x10000036, 4) (unique, 0x1000004a, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a74c | 39 |
| expr_79 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x49a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a750 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x33a750 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a754 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x33a754 | 43 |
| expr_87 | ExprNode | None (ram, 0x33a72c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a758 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33a75c | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x33a760 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a764 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | branch | 0x33a768 | 48 |
| expr_97 | ExprNode | None (ram, 0x33a71c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | return | 0x33a76c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a6fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33a6fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33a704 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x33a704 | if ((unique, 0x2400, 1)) goto (ram, 0x33a76c, 1) |  | (ram, 0x33a76c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x33a708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x33a708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x33a70c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x33a70c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x33a710 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x33a710 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x33a710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x33a714 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x33a718 | (register, 0x4068, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x33a71c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x33a71c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x33a71c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x33a720 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x33a720 | if ((unique, 0x2400, 1)) goto (ram, 0x33a758, 1) |  | (ram, 0x33a758, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x33a724 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x33a728 | (unique, 0x1000003a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000003a, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x33a72c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 21 | 0x33a72c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 22 | 0x33a72c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x33a72c | (register, 0x4078, 4) = phi((unique, 0x1000003a, 4), (unique, 0x78c00, 4)) | (register, 0x4078, 4) | (unique, 0x1000003a, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x33a72c | (unique, 0x1000003e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000003e, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x33a730 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 26 | 0x33a734 | (unique, 0x78c00, 4) = (register, 0x4078, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0xffffffff, 4) | exact |
| 27 | 0x33a738 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 28 | 0x33a744 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 29 | 0x33a744 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x33a744 | (unique, 0x74700, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x33a748 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 32 | 0x33a748 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 33 | 0x33a748 | (unique, 0x74700, 1) = subpiece((unique, 0x10000032, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000032, 4), (const, 0x0, 4) | inferred |
| 34 | 0x33a748 | (unique, 0x10000032, 4) = int_right((unique, 0x10000046, 4), (const, 0x10, 4)) | (unique, 0x10000032, 4) | (unique, 0x10000046, 4), (const, 0x10, 4) | inferred |
| 35 | 0x33a748 | (unique, 0x10000046, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000046, 4) | (unique, 0x49a00, 4) | inferred |
| 36 | 0x33a74c | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 37 | 0x33a74c | (unique, 0x74700, 1) = subpiece((unique, 0x10000036, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000036, 4), (const, 0x0, 4) | inferred |
| 38 | 0x33a74c | (unique, 0x10000036, 4) = int_right((unique, 0x1000004a, 4), (const, 0x8, 4)) | (unique, 0x10000036, 4) | (unique, 0x1000004a, 4), (const, 0x8, 4) | inferred |
| 39 | 0x33a74c | (unique, 0x1000004a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000004a, 4) | (unique, 0x49a00, 4) | inferred |
| 40 | 0x33a750 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 41 | 0x33a750 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 42 | 0x33a754 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x33a754 | if ((unique, 0x31300, 1)) goto (ram, 0x33a72c, 1) |  | (ram, 0x33a72c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x33a758 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 45 | 0x33a75c | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 46 | 0x33a760 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x33a764 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 48 | 0x33a768 | if ((register, 0x108, 1)) goto (ram, 0x33a71c, 1) |  | (ram, 0x33a71c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x33a76c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33a6fc\n0x33a704"]
    BB1["Block 1\n0x33a708\n0x33a718"]
    BB2["Block 2\n0x33a71c\n0x33a720"]
    BB3["Block 3\n0x33a724\n0x33a728"]
    BB4["Block 4\n0x33a72c\n0x33a754"]
    BB5["Block 5\n0x33a758\n0x33a768"]
    BB6["Block 6\n0x33a76c\n0x33a76c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a6fc | 0x33a704 | 0 | 2 |
| 1 | 0x33a708 | 0x33a718 | 1 | 1 |
| 2 | 0x33a71c | 0x33a720 | 2 | 2 |
| 3 | 0x33a724 | 0x33a728 | 1 | 1 |
| 4 | 0x33a72c | 0x33a754 | 2 | 2 |
| 5 | 0x33a758 | 0x33a768 | 2 | 2 |
| 6 | 0x33a76c | 0x33a76c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33a6fc\n0x33a707"]
    BB1["Block 1\n0x33a708\n0x33a71b"]
    BB2["Block 2\n0x33a71c\n0x33a723"]
    BB3["Block 3\n0x33a724\n0x33a72b"]
    BB4["Block 4\n0x33a72c\n0x33a757"]
    BB5["Block 5\n0x33a758\n0x33a76b"]
    BB6["Block 6\n0x33a76c\n0x33a76f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a6fc | 0x33a707 | 3 |
| 1 | 0x33a708 | 0x33a71b | 5 |
| 2 | 0x33a71c | 0x33a723 | 2 |
| 3 | 0x33a724 | 0x33a72b | 2 |
| 4 | 0x33a72c | 0x33a757 | 11 |
| 5 | 0x33a758 | 0x33a76b | 5 |
| 6 | 0x33a76c | 0x33a76f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d90` | — | — | INDIRECTION | No | Yes |
| `0x887fd0` | — | — | DATA | No | Yes |

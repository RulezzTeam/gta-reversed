# Function: `RwImageFindRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3725e0` |
| **Signature** | `RwImage * RwImageFindRasterFormat(RwImage * ipImage, RwInt32 nRasterType, RwInt32 * npWidth, RwInt32 * npHeight, RwInt32 * npDepth, RwInt32 * npFormat)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3725e0` .. `0x37267f` |

## Function Metadata

**Comment:**

baimras.cpp:180
DWARF DIE: e68a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3725e0
 * Signature: RwImage * RwImageFindRasterFormat(RwImage * ipImage, RwInt32 nRasterType, RwInt32 * npWidth, RwInt32 * npHeight, RwInt32 * npDepth, RwInt32 * npFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined1 | undefined1
 * TYPE: RwImage * | RwImage
 * TYPE: RwInt32 * | RwInt32
 */

/* baimras.cpp:180
   DWARF DIE: e68a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageFindRasterFormat
                    (RwImage *ipImage,RwInt32 nRasterType,RwInt32 *npWidth,RwInt32 *npHeight,
                    RwInt32 *npDepth,RwInt32 *npFormat)

{
  int iVar1;
  undefined1[24] auStack_88 [24];
  RwInt32 local_70;
  RwInt32 local_6c;
  RwInt32 local_68;
  byte local_5c;
  byte local_5a;
  
                    /* Unresolved local var: RwRaster rRaster@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 200))(auStack_88,ipImage,nRasterType);
  if (iVar1 == 0) {
    ipImage = (RwImage *)0x0;
  }
  else {
    *npFormat = (uint)CONCAT11(local_5a,local_5c);
    *npWidth = local_70;
    *npHeight = local_6c;
    *npDepth = local_68;
  }
  return ipImage;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37261c` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0xc8, 8)` | Integer addition |
| 2 | `0x37261c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37261c` | **CAST** | `(unique, 0x10000027, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37261c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 5 | `0x37262c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x37262c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37262c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37262c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37262c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37262c` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37262c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x372630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x372630` | **CBRANCH** | `` | `(ram, 0x372660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x37263c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000001d, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x37263c` | **PIECE** | `(unique, 0x1000001d, 2)` | `(stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 16 | `0x372640` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 17 | `0x372640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x372648` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 19 | `0x372648` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x372650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 21 | `0x372650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x372658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 23 | `0x372658` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37265c` | **BRANCH** | `` | `(ram, 0x372664, 1)` | Unconditional jump to target address |
| 25 | `0x372660` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x372664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x372664` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x372664` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x37267c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x37267c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 189 | 189 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 89 | 189 | 100 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 190 | 190 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 94 | 190 | 96 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 188 | 188 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 84 | 188 | 104 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 191 | 191 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 187 | 191 | 4 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 192 | 192 | 0 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 187 | 192 | 5 |
| ipImage | (register, 0x4000, 8) | ? | — | 52 | 176 | 124 |
| ipImage | (register, 0x40a0, 8) | ? | — | 96 | 176 | 80 |
| ipImage | (register, 0x40a0, 8) | ? | — | 126 | 176 | 50 |
| nRasterType | (register, 0x4008, 4) | ? | — | 52 | 52 | 0 |
| npWidth | (register, 0x4010, 8) | ? | — | 84 | 84 | 0 |
| npHeight | (register, 0x4018, 8) | ? | — | 89 | 89 | 0 |
| npDepth | (register, 0x4020, 8) | ? | — | 94 | 94 | 0 |
| npFormat | (register, 0x4028, 8) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ipImage | RwImage * | 3 |
| nRasterType | typedef RwInt32 sdword | 1 |
| npWidth | RwInt32 * | 1 |
| npHeight | RwInt32 * | 1 |
| npDepth | RwInt32 * | 1 |
| npFormat | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ipImage | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ipImage | (register, 0x40a0, 8) | 0x372664 | COPY@0x372664 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 28

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3725e0 | — |
| block_1 | BlockNode | B1 | 0x372660 | — |
| block_2 | BlockNode | B2 | 0x372634 | — |
| block_3 | BlockNode | B3 | 0x372664 | — |
| stmt_0 | StmtNode | assignment | 0x372610 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37261c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0xc8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37261c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37261c | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37261c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_10 | StmtNode | call | 0x37262c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x37262c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37262c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37262c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37262c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37262c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37262c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372630 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x372630 | 13 |
| expr_27 | ExprNode | None (ram, 0x372660, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x37263c | 14 |
| expr_29 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000001d, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x37263c | 15 |
| expr_31 | ExprNode | (unique, 0x1000001d, 2) (stack, 0xffffffffffffffa6, 1), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | store | 0x372640 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x28400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x372640 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | store | 0x372648 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x372648 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | store | 0x372650 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x372650 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | store | 0x372658 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372658 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x37265c | 24 |
| expr_49 | ExprNode | None (ram, 0x372664, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x372660 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372664 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x372664 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372664 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | return | 0x37267c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37267c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 1 | 0x37261c | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (const, 0xc8, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0xc8, 8) | exact |
| 2 | 0x37261c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37261c | (unique, 0x10000027, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000027, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37261c | (unique, 0xc200, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8) | inferred |
| 5 | 0x37262c | (register, 0x4000, 4) = (register, 0x4048, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 6 | 0x37262c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | inferred |
| 7 | 0x37262c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | inferred |
| 8 | 0x37262c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | inferred |
| 9 | 0x37262c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x34, 4) | inferred |
| 10 | 0x37262c | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0x34, 4) | inferred |
| 11 | 0x37262c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 12 | 0x372630 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x372630 | if ((unique, 0x31500, 1)) goto (ram, 0x372660, 1) |  | (ram, 0x372660, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x37263c | (unique, 0x28400, 4) = int_zext((unique, 0x1000001d, 2)) | (unique, 0x28400, 4) | (unique, 0x1000001d, 2) | inferred |
| 15 | 0x37263c | (unique, 0x1000001d, 2) = piece((stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa4, 1)) | (unique, 0x1000001d, 2) | (stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 16 | 0x372640 | *((register, 0x4028, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x28400, 4) | exact |
| 17 | 0x372640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x372648 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff9... | exact |
| 19 | 0x372648 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 20 | 0x372650 | *((register, 0x4018, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff9... | exact |
| 21 | 0x372650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 22 | 0x372658 | *((register, 0x4020, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff9... | exact |
| 23 | 0x372658 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 24 | 0x37265c | branch((ram, 0x372664, 1)) |  | (ram, 0x372664, 1) | inferred |
| 25 | 0x372660 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x372664 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x372664 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x372664 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x37267c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x37267c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -90 | local_5a | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3725e0\n0x372630"]
    BB1["Block 1\n0x372660\n0x372660"]
    BB2["Block 2\n0x372634\n0x37265c"]
    BB3["Block 3\n0x372664\n0x37267c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3725e0 | 0x372630 | 0 | 2 |
| 1 | 0x372660 | 0x372660 | 1 | 1 |
| 2 | 0x372634 | 0x37265c | 1 | 1 |
| 3 | 0x372664 | 0x37267c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3725e0\n0x372633"]
    BB1["Block 1\n0x372634\n0x37265f"]
    BB2["Block 2\n0x372660\n0x372663"]
    BB3["Block 3\n0x372664\n0x37267f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3725e0 | 0x372633 | 21 |
| 1 | 0x372634 | 0x37265f | 11 |
| 2 | 0x372660 | 0x372663 | 1 |
| 3 | 0x372664 | 0x37267f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ipImage | RwImage * |
| parameter | nRasterType | typedef RwInt32 sdword |
| parameter | npWidth | RwInt32 * |
| parameter | npHeight | RwInt32 * |
| parameter | npDepth | RwInt32 * |
| parameter | npFormat | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageFindRasterFormat["RwImageFindRasterFormat"]
    RwImageFindRasterFormat_caller["RwImageFindRasterFormat"]
    RwImageFindRasterFormat_caller --> RwImageFindRasterFormat
    None_callee[""]
    RwImageFindRasterFormat --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x37262c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949888` | — | — | DATA | No | Yes |
| `0x330fbc` | RwImageFindRasterFormat | — | COMPUTED_CALL | Yes | Yes |
| `0x868c08` | — | — | INDIRECTION | No | Yes |
| `0x88fa70` | — | — | DATA | No | Yes |

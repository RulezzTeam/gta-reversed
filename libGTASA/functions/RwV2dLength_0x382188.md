# Function: `RwV2dLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382188` |
| **Signature** | `RwReal RwV2dLength(RwV2d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x382188` .. `0x382203` |

## Function Metadata

**Comment:**

bavector.cpp:747
DWARF DIE: 1412fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382188
 * Signature: RwReal RwV2dLength(RwV2d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: RwV2d * | RwV2d
 */

/* bavector.cpp:747
   DWARF DIE: 1412fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal RwV2dLength(RwV2d *in)

{
  uint uVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal length@[???] */
  fVar2 = in->y * in->y + in->x * in->x;
                    /* Begin: inline RwReal _rwSqrt(RwReal num)
                       Unresolved local var: RwSplitBits result@[???] */
  if (fVar2 != 0.0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSplitBits * SqrtTab@[???] */
    uVar1 = (int)fVar2 + 0x800;
    return (RwReal)((uVar1 >> 1 & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0) +
                           (((ulong)uVar1 & 0xfff000) >> 10)));
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38218c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x38218c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x38218c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38218c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x382190` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x382194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6 | `0x382194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 7 | `0x3821a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3821a0` | **CBRANCH** | `` | `(ram, 0x3821f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3821b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3821b8` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8)` | Integer addition |
| 11 | `0x3821b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3821b8` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x3821b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 14 | `0x3821c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000029, 4), (const, 0x800, 4)` | Integer addition |
| 15 | `0x3821c0` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 16 | `0x3821c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3821cc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 18 | `0x3821d0` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x3821d4` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 20 | `0x3821d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x3821d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 22 | `0x3821dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3821e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 24 | `0x3821e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer addition |
| 25 | `0x3821ec` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 26 | `0x3821ec` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 27 | `0x3821f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 28 | `0x3821f4` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 29 | `0x3821f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 30 | `0x3821f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x382200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 32 | `0x382200` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 33 | `0x382200` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 47 | 67 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 19 | 140 | 121 |
| in | (register, 0x4000, 8) | ? | — | 136 | 137 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | RwV2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382188 | — |
| block_1 | BlockNode | B1 | 0x3821f8 | — |
| block_2 | BlockNode | B2 | 0x3821a4 | — |
| stmt_0 | StmtNode | load | 0x38218c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38218c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38218c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38218c | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382190 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x382194 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x382194 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3821a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3821a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3821f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3821b0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3821b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3821b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3821b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3821b8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3821c0 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000029, 4), (const, 0x800, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3821c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3821c8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3821cc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3821d0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3821d4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3821d4 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3821d4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3821dc | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3821e0 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3821e4 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3821ec | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x10000035, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3821ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000035, 4) (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | return | 0x3821f4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3821f4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3821f4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3821f8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x382200 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x382200 | 32 |
| expr_65 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382200 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38218c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x38218c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x38218c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38218c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x382190 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x382194 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x382194 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 7 | 0x3821a0 | (unique, 0x31500, 1) = int_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3821a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3821f8, 1) |  | (ram, 0x3821f8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3821b0 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 10 | 0x3821b8 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4048, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8) | exact |
| 11 | 0x3821b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3821b8 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x3821b8 | (unique, 0xe300, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8) | inferred |
| 14 | 0x3821c0 | (unique, 0x22f00, 4) = (unique, 0x10000029, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000029, 4), (const, 0x800, 4) | exact |
| 15 | 0x3821c0 | (unique, 0x10000029, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000029, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x3821c8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x3821cc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 18 | 0x3821d0 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 19 | 0x3821d4 | (unique, 0x1000002d, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 20 | 0x3821d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x3821d4 | (unique, 0xe300, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8) | inferred |
| 22 | 0x3821dc | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3821e0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3fc00000, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | inferred |
| 24 | 0x3821e4 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 25 | 0x3821ec | (register, 0x5000, 4) = copy((unique, 0x10000035, 4)) | (register, 0x5000, 4) | (unique, 0x10000035, 4) | inferred |
| 26 | 0x3821ec | (unique, 0x10000035, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000035, 4) | (unique, 0x23d00, 4) | inferred |
| 27 | 0x3821f4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x3821f4 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 29 | 0x3821f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x3821f8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x382200 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x382200 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 33 | 0x382200 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x382188\n0x3821a0"]
    BB1["Block 1\n0x3821f8\n0x382200"]
    BB2["Block 2\n0x3821a4\n0x3821f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382188 | 0x3821a0 | 0 | 2 |
| 1 | 0x3821f8 | 0x382200 | 1 | 0 |
| 2 | 0x3821a4 | 0x3821f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x382188\n0x3821a3"]
    BB1["Block 1\n0x3821a4\n0x3821f7"]
    BB2["Block 2\n0x3821f8\n0x382203"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382188 | 0x3821a3 | 7 |
| 1 | 0x3821a4 | 0x3821f7 | 21 |
| 2 | 0x3821f8 | 0x382203 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8696c0` | — | — | INDIRECTION | No | Yes |
| `0x8923e8` | — | — | DATA | No | Yes |

# Function: `INT123_init_layer12_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d5354` |
| **Signature** | `double * INT123_init_layer12_table(mpg123_handle * fr, double * table, int m)` |
| **Return Type** | `double *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x3d5354` .. `0x3d540f` |

## Function Metadata

**Comment:**

layer2.c:78
DWARF DIE: 1f237c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d5354
 * Signature: double * INT123_init_layer12_table(mpg123_handle * fr, double * table, int m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: exp2 @ 0x319050 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 */

/* layer2.c:78
   DWARF DIE: 1f237c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

double * INT123_init_layer12_table(mpg123_handle *fr,double *table,int m)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1[16] auVar5 [16];
  undefined1[16] auVar6 [16];
  int iVar7;
  int iVar8;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  dVar2 = mulmul[m];
  iVar7 = 3;
  iVar8 = 2;
  lVar1 = 0;
  auVar6 = NEON_fmov(0x4008000000000000,8);
  do {
    auVar5._0_8_ = (long)iVar7;
    auVar5._8_8_ = (long)iVar8;
    auVar5 = NEON_scvtf(auVar5,8);
    dVar3 = exp2(auVar5._8_8_ / auVar6._8_8_);
    dVar4 = exp2(auVar5._0_8_ / auVar6._0_8_);
    iVar7 = iVar7 + -2;
    iVar8 = iVar8 + -2;
    ((double *)((long)table + lVar1))[1] = dVar2 * dVar3;
    *(double *)((long)table + lVar1) = dVar2 * dVar4;
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x1f0);
  table[0x3e] = dVar2 * 1.201554345984337e-06;
  return table + 0x3f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d5370` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3d5370` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 2 | `0x3d5370` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x81ad80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d5370` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000142, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3d5378` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 5 | `0x3d5378` | **COPY** | `(register, 0x5104, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x3d5380` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3d5384` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x4008000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x3d5394` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3d5394` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3d5398` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3d5398` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3d5398` | **MULTIEQUAL** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (register, 0x5104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d539c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3d539c` | **INT_SEXT** | `(register, 0x5008, 8)` | `(register, 0x5104, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3d539c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 16 | `0x3d53a0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x3d53a4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 18 | `0x3d53a4` | **FLOAT_DIV** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | Floating-point division |
| 19 | `0x3d53a4` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3d53a4` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3d53b0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5008, 8)` | Direct function call |
| 22 | `0x3d53bc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5000, 8)` | Direct function call |
| 23 | `0x3d53c4` | **INT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 24 | `0x3d53c4` | **INT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 25 | `0x3d53d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 26 | `0x3d53d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 27 | `0x3d53d4` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (register, 0x40a0, 8)` | Integer addition |
| 28 | `0x3d53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 29 | `0x3d53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 30 | `0x3d53d4` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3d53d4` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x3d53d4` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 33 | `0x3d53d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 34 | `0x3d53dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3d53e0` | **CBRANCH** | `` | `(ram, 0x3d5398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3d53f0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x3d53f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d53f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8)` | Floating-point multiplication |
| 39 | `0x3d53f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 40 | `0x3d53f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3d540c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x5104, 4) | ? | — | 72 | 500 | 428 |
| iVar8 | (register, 0x5104, 4) | ? | — | 500 | 504 | 4 |
| iVar8 | (register, 0x5104, 4) | ? | — | 101 | 500 | 399 |
| iVar7 | (register, 0x5100, 4) | ? | — | 71 | 499 | 428 |
| iVar7 | (register, 0x5100, 4) | ? | — | 499 | 503 | 4 |
| iVar7 | (register, 0x5100, 4) | ? | — | 100 | 499 | 399 |
| dVar3 | (register, 0x5000, 8) | ? | — | 87 | 113 | 26 |
| fr | (register, 0x4000, 8) | ? | — | — | — | — |
| auVar5 | (register, 0x5000, 16) | ? | — | 75 | 334 | 259 |
| auVar5 | (register, 0x5000, 16) | ? | — | 75 | 313 | 238 |
| table | (register, 0x4008, 8) | ? | — | 508 | 510 | 2 |
| auVar6 | (register, 0x5020, 16) | ? | — | 48 | 365 | 317 |
| m | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| dVar4 | (register, 0x5000, 8) | ? | — | 95 | 112 | 17 |
| dVar2 | (register, 0x5000, 8) | ? | — | 35 | 155 | 120 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 122 | 280 | 158 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 117 | 280 | 163 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 46 | 280 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| table | double * | 1 |
| m | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x5104, 4) | 0x3d5398 | INT_SEXT@0x3d539c, INT_ADD@0x3d53c4 |
| iVar7 | (register, 0x5100, 4) | 0x3d5398 | INT_SEXT@0x3d539c, INT_ADD@0x3d53c4 |
| lVar1 | (register, 0x40a0, 8) | 0x3d5398 | INT_ADD@0x3d53d4, INT_ADD@0x3d53d8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 42

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d5354 | — |
| block_1 | BlockNode | B1 | 0x3d5398 | — |
| block_2 | BlockNode | B2 | 0x3d53e4 | — |
| stmt_0 | StmtNode | assignment | 0x3d5370 | 0 |
| expr_1 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3d5370 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d5370 | 2 |
| expr_5 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0x81ad80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d5370 | 3 |
| expr_7 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x10000142, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x3d5378 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d5378 | 5 |
| expr_11 | ExprNode | (register, 0x5104, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d5380 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3d5384 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x4008000000000000, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x3d5394 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d5394 | 9 |
| expr_19 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d5398 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d5398 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d5398 | 12 |
| expr_25 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (register, 0x5104, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d539c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d539c | 14 |
| expr_29 | ExprNode | (register, 0x5008, 8) (register, 0x5104, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d539c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3d53a0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 16) (const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d53a4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d53a4 | 18 |
| expr_37 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5028, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d53a4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d53a4 | 20 |
| expr_41 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3d53b0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (ram, 0x319050, 8), (register, 0x5008, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3d53bc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (ram, 0x319050, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d53c4 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d53c4 | 24 |
| expr_49 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d53d0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d53d0 | 26 |
| expr_53 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d53d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3d53d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x5008, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3d53d4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d53d4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d53d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d53d4 | 32 |
| expr_65 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000172, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d53d8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d53dc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1f0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3d53e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3d5398, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d53f0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d53f0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3f, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d53f4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3d53f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d53f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x3e, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3d540c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d5370 | (unique, 0x1a3900, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x1a3900, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x3d5370 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 2 | 0x3d5370 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0x81ad80, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0x81ad80, 8) | inferred |
| 3 | 0x3d5370 | (unique, 0x1a6000, 8) = ptradd((unique, 0x10000142, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (unique, 0x10000142, 8), (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3d5378 | (register, 0x5100, 4) = copy((const, 0x3, 4)) | (register, 0x5100, 4) | (const, 0x3, 4) | inferred |
| 5 | 0x3d5378 | (register, 0x5104, 4) = copy((const, 0x2, 4)) | (register, 0x5104, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x3d5380 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x3d5384 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x4008000000000000, 8), (const, 0x8, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x4008000000000000, 8), (const, 0x8, 1) | inferred |
| 8 | 0x3d5394 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 9 | 0x3d5394 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 10 | 0x3d5398 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x3d5398 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 12 | 0x3d5398 | (register, 0x5104, 4) = phi((register, 0x5104, 4), (register, 0x5104, 4)) | (register, 0x5104, 4) | (register, 0x5104, 4), (register, 0x5104, 4) | inferred |
| 13 | 0x3d539c | (register, 0x5000, 8) = int_sext((register, 0x5100, 4)) | (register, 0x5000, 8) | (register, 0x5100, 4) | inferred |
| 14 | 0x3d539c | (register, 0x5008, 8) = int_sext((register, 0x5104, 4)) | (register, 0x5008, 8) | (register, 0x5104, 4) | inferred |
| 15 | 0x3d539c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 16 | 0x3d53a0 | (register, 0x5000, 16) = (const, 0xc8, 4)((register, 0x5000, 16), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1) | inferred |
| 17 | 0x3d53a4 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 18 | 0x3d53a4 | (register, 0x5008, 8) = float_div((register, 0x5008, 8), (register, 0x5028, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5028, 8) | inferred |
| 19 | 0x3d53a4 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 20 | 0x3d53a4 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 21 | 0x3d53b0 | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5008, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5008, 8) | inferred |
| 22 | 0x3d53bc | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5000, 8) | inferred |
| 23 | 0x3d53c4 | (register, 0x5100, 4) = (register, 0x5100, 4) + (const, 0xfffffffe, 4) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0xfffffffe, 4) | exact |
| 24 | 0x3d53c4 | (register, 0x5104, 4) = (register, 0x5104, 4) + (const, 0xfffffffe, 4) | (register, 0x5104, 4) | (register, 0x5104, 4), (const, 0xfffffffe, 4) | exact |
| 25 | 0x3d53d0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 26 | 0x3d53d0 | (register, 0x5008, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5008, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 27 | 0x3d53d4 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (register, 0x40a0, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (register, 0x40a0, 8) | exact |
| 28 | 0x3d53d4 | *((unique, 0x1000003a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x5008, 8) | exact |
| 29 | 0x3d53d4 | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 30 | 0x3d53d4 | (unique, 0x1000003a, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3d53d4 | (unique, 0x1000016a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016a, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x3d53d4 | (unique, 0x285300, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x285300, 8) | (unique, 0x10000172, 8) | inferred |
| 33 | 0x3d53d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 34 | 0x3d53dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1f0, 8) | inferred |
| 35 | 0x3d53e0 | if ((register, 0x108, 1)) goto (ram, 0x3d5398, 1) |  | (ram, 0x3d5398, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3d53f0 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x3d53f0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3f, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3d53f4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8) | inferred |
| 39 | 0x3d53f8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 40 | 0x3d53f8 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3d540c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d5354\n0x3d5394"]
    BB1["Block 1\n0x3d5398\n0x3d53e0"]
    BB2["Block 2\n0x3d53e4\n0x3d540c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d5354 | 0x3d5394 | 0 | 1 |
| 1 | 0x3d5398 | 0x3d53e0 | 2 | 2 |
| 2 | 0x3d53e4 | 0x3d540c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d5354\n0x3d5397"]
    BB1["Block 1\n0x3d5398\n0x3d53e3"]
    BB2["Block 2\n0x3d53e4\n0x3d540f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d5354 | 0x3d5397 | 17 |
| 1 | 0x3d5398 | 0x3d53e3 | 19 |
| 2 | 0x3d53e4 | 0x3d540f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | table | double * |
| parameter | m | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x319050, 8) |
| call_arg | callee: (ram, 0x319050, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_init_layer12_table["INT123_init_layer12_table"]
    None_callee[""]
    INT123_init_layer12_table -->|"call"| None_callee
    None_callee[""]
    INT123_init_layer12_table -->|"call"| None_callee
    exp2_callee["exp2"]
    INT123_init_layer12_table -->|"call"| exp2_callee
    exp2_callee["exp2"]
    INT123_init_layer12_table -->|"call"| exp2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3d5384` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x3d53a0` | No | No |  |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3d53b0` | No | Yes | exp2 |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3d53bc` | No | Yes | exp2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86baf8` | — | — | INDIRECTION | No | Yes |
| `0x89b568` | — | — | DATA | No | Yes |

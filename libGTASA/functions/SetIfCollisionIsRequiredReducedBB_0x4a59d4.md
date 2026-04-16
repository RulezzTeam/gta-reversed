# Function: `SetIfCollisionIsRequiredReducedBB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a59d4` |
| **Signature** | `void SetIfCollisionIsRequiredReducedBB(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4a59d4` .. `0x4a5a53` |

## Function Metadata

**Comment:**

ColStore.cpp:327
DWARF DIE: 4bb0a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a59d4
 * Signature: void SetIfCollisionIsRequiredReducedBB(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 */

/* ColStore.cpp:327
   DWARF DIE: 4bb0a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfCollisionIsRequiredReducedBB(CVector2D *posn,void *data)

{
                    /* Unresolved local var: ColDef * pColDef@[DW_OP_reg1(x1)] */
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
  if ((((*(float *)data + 80.0 <= posn->x) && (posn->x <= *(float *)((long)data + 8) + -80.0)) &&
      (*(float *)((long)data + 0xc) + 80.0 <= posn->y)) &&
     (posn->y <= *(float *)((long)data + 4) + -80.0)) {
    if (entityAreaCode == 0) {
      if (*(char *)((long)data + 0x2b) != '\0') {
        return;
      }
    }
    else if (*(char *)((long)data + 0x2b) == '\0') {
      return;
    }
    *(undefined1 *)((long)data + 0x29) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a59d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x4a59d8` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x4a59e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 3 | `0x4a59e0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a59e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42a00000, 4)` | Floating-point addition |
| 5 | `0x4a59e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 6 | `0x4a59ec` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a59f4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x4a59f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4a59f4` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x4a59f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 11 | `0x4a59fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc2a00000, 4)` | Floating-point addition |
| 12 | `0x4a5a04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 13 | `0x4a5a04` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a5a08` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0xc, 8)` | Integer addition |
| 15 | `0x4a5a08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4a5a08` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x4a5a08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 18 | `0x4a5a0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a5a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a5a10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42a00000, 4)` | Floating-point addition |
| 21 | `0x4a5a14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 22 | `0x4a5a18` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a5a1c` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x4a5a1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a5a1c` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x4a5a1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 27 | `0x4a5a20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2a00000, 4)` | Floating-point addition |
| 28 | `0x4a5a28` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x4a5a28` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a5a34` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x2b, 8)` | Integer addition |
| 31 | `0x4a5a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x4a5a34` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x4a5a34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 34 | `0x4a5a38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa760bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x4a5a38` | **CBRANCH** | `` | `(ram, 0x4a5a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4a5a3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x4a5a3c` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4a5a44` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x29, 8)` | Integer addition |
| 39 | `0x4a5a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x4a5a44` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4a5a44` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x4a5a44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 43 | `0x4a5a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x4a5a48` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 45 | `0x4a5a48` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a5a48` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 47 | `0x4a5a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x4a5a48` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 49 | `0x4a5a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x4a5a4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x4a5a4c` | **CBRANCH** | `` | `(ram, 0x4a5a48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 262 | 263 | 1 |
| data | (register, 0x4008, 8) | ? | — | 270 | 279 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector2D * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a59d4 | — |
| block_1 | BlockNode | B1 | 0x4a59f0 | — |
| block_2 | BlockNode | B2 | 0x4a5a08 | — |
| block_3 | BlockNode | B3 | 0x4a5a1c | — |
| block_4 | BlockNode | B4 | 0x4a5a2c | — |
| block_5 | BlockNode | B5 | 0x4a5a4c | — |
| block_6 | BlockNode | B6 | 0x4a5a48 | — |
| block_7 | BlockNode | B7 | 0x4a5a3c | — |
| block_8 | BlockNode | B8 | 0x4a5a48 | — |
| block_9 | BlockNode | B9 | 0x4a5a40 | — |
| block_10 | BlockNode | B10 | 0x4a5a48 | — |
| stmt_0 | StmtNode | load | 0x4a59d8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a59d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a59e0 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a59e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a59e4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42a00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a59e8 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4a59ec | 6 |
| expr_13 | ExprNode | None (ram, 0x4a5a48, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a59f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4a59f4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a59f4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a59f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a59fc | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc2a00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5a04 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4a5a04 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a5a48, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5a08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a5a08 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5a08 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a5a08 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a5a0c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5a0c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a5a10 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x42a00000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a5a14 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4a5a18 | 22 |
| expr_45 | ExprNode | None (ram, 0x4a5a48, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a5a1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a5a1c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5a1c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5a1c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5a20 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2a00000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5a28 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a5a28 | 29 |
| expr_59 | ExprNode | None (ram, 0x4a5a48, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5a34 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x2b, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a5a34 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5a34 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5a34 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a5a38 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xa760bc, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4a5a38 | 35 |
| expr_71 | ExprNode | None (ram, 0x4a5a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5a3c | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4a5a3c | 37 |
| expr_75 | ExprNode | None (ram, 0x4a5a48, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5a44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x29, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4a5a44 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5a44 | 40 |
| expr_81 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x90, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5a44 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5a44 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8) | — | — |
| stmt_86 | StmtNode | return | 0x4a5a48 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a5a48 | 44 |
| expr_89 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5a48 | 45 |
| expr_91 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5a48 | 46 |
| expr_93 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_94 | StmtNode | return | 0x4a5a48 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5a48 | 48 |
| expr_97 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_98 | StmtNode | return | 0x4a5a48 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5a4c | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4a5a4c | 51 |
| expr_103 | ExprNode | None (ram, 0x4a5a48, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a59d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x4a59d8 | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x4a59e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 3 | 0x4a59e0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a59e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42a00000, 4) | inferred |
| 5 | 0x4a59e8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x4a59ec | if ((register, 0x100, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (register, 0x100, 1) | inferred |
| 7 | 0x4a59f4 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x8, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | exact |
| 8 | 0x4a59f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4a59f4 | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x4a59f4 | (unique, 0xc000, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8) | inferred |
| 11 | 0x4a59fc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc2a00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc2a00000, 4) | inferred |
| 12 | 0x4a5a04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x4a5a04 | if ((unique, 0x2800, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x4a5a08 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0xc, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0xc, 8) | exact |
| 15 | 0x4a5a08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4a5a08 | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x4a5a08 | (unique, 0xc000, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8) | inferred |
| 18 | 0x4a5a0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a5a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a5a10 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42a00000, 4) | inferred |
| 21 | 0x4a5a14 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x4a5a18 | if ((register, 0x100, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (register, 0x100, 1) | inferred |
| 23 | 0x4a5a1c | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x4, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | exact |
| 24 | 0x4a5a1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a5a1c | (unique, 0x1000005a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x4a5a1c | (unique, 0xc000, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8) | inferred |
| 27 | 0x4a5a20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2a00000, 4) | inferred |
| 28 | 0x4a5a28 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4a5a28 | if ((unique, 0x2800, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x4a5a34 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x2b, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x2b, 8) | exact |
| 31 | 0x4a5a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x4a5a34 | (unique, 0x1000006a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x4a5a34 | (unique, 0xbc00, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8) | inferred |
| 34 | 0x4a5a38 | (unique, 0x31500, 1) = int_equal((ram, 0xa760bc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa760bc, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4a5a38 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5a4c, 1) |  | (ram, 0x4a5a4c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4a5a3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4a5a3c | if ((unique, 0x31500, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4a5a44 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x29, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x29, 8) | exact |
| 39 | 0x4a5a44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x4a5a44 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x90, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x90, 4) | inferred |
| 41 | 0x4a5a44 | (unique, 0x1000007a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x4a5a44 | (unique, 0xbc00, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8) | inferred |
| 43 | 0x4a5a48 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x4a5a48 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 45 | 0x4a5a48 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 46 | 0x4a5a48 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 47 | 0x4a5a48 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x4a5a48 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 49 | 0x4a5a48 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x4a5a4c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x4a5a4c | if ((unique, 0x31300, 1)) goto (ram, 0x4a5a48, 1) |  | (ram, 0x4a5a48, 1), (unique, 0x31300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4a59d4\n0x4a59ec"]
    BB1["Block 1\n0x4a59f0\n0x4a5a04"]
    BB2["Block 2\n0x4a5a08\n0x4a5a18"]
    BB3["Block 3\n0x4a5a1c\n0x4a5a28"]
    BB4["Block 4\n0x4a5a2c\n0x4a5a38"]
    BB5["Block 5\n0x4a5a4c\n0x4a5a4c"]
    BB6["Block 6\n0x4a5a48\n0x4a5a48"]
    BB7["Block 7\n0x4a5a3c\n0x4a5a3c"]
    BB8["Block 8\n0x4a5a48\n0x4a5a48"]
    BB9["Block 9\n0x4a5a40\n0x4a5a44"]
    BB10["Block 10\n0x4a5a48\n0x4a5a48"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a59d4 | 0x4a59ec | 0 | 2 |
| 1 | 0x4a59f0 | 0x4a5a04 | 1 | 2 |
| 2 | 0x4a5a08 | 0x4a5a18 | 1 | 2 |
| 3 | 0x4a5a1c | 0x4a5a28 | 1 | 2 |
| 4 | 0x4a5a2c | 0x4a5a38 | 1 | 2 |
| 5 | 0x4a5a4c | 0x4a5a4c | 1 | 2 |
| 6 | 0x4a5a48 | 0x4a5a48 | 1 | 0 |
| 7 | 0x4a5a3c | 0x4a5a3c | 1 | 2 |
| 8 | 0x4a5a48 | 0x4a5a48 | 1 | 0 |
| 9 | 0x4a5a40 | 0x4a5a44 | 2 | 1 |
| 10 | 0x4a5a48 | 0x4a5a48 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4a59d4\n0x4a59ef"]
    BB1["Block 1\n0x4a59f0\n0x4a5a07"]
    BB2["Block 2\n0x4a5a08\n0x4a5a1b"]
    BB3["Block 3\n0x4a5a1c\n0x4a5a2b"]
    BB4["Block 4\n0x4a5a2c\n0x4a5a3b"]
    BB5["Block 5\n0x4a5a3c\n0x4a5a3f"]
    BB6["Block 6\n0x4a5a40\n0x4a5a47"]
    BB7["Block 7\n0x4a5a48\n0x4a5a4b"]
    BB8["Block 8\n0x4a5a4c\n0x4a5a4f"]
    BB9["Block 9\n0x4a5a50\n0x4a5a53"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a59d4 | 0x4a59ef | 7 |
| 1 | 0x4a59f0 | 0x4a5a07 | 6 |
| 2 | 0x4a5a08 | 0x4a5a1b | 5 |
| 3 | 0x4a5a1c | 0x4a5a2b | 4 |
| 4 | 0x4a5a2c | 0x4a5a3b | 4 |
| 5 | 0x4a5a3c | 0x4a5a3f | 1 |
| 6 | 0x4a5a40 | 0x4a5a47 | 2 |
| 7 | 0x4a5a48 | 0x4a5a4b | 1 |
| 8 | 0x4a5a4c | 0x4a5a4f | 1 |
| 9 | 0x4a5a50 | 0x4a5a53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 4 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector2D * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950600` | — | — | DATA | No | Yes |
| `0x8710e8` | — | — | INDIRECTION | No | Yes |
| `0x8b1c38` | — | — | DATA | No | Yes |
| `0x4a6180` | CColStore::RequestCollision | CColStore | PARAM | No | Yes |
| `0x4a62ec` | CColStore::HasCollisionLoaded | CColStore | PARAM | No | Yes |
| `0x4a5ae4` | CColStore::SetCollisionRequired | CColStore | PARAM | No | Yes |
| `0x4a5bbc` | CColStore::LoadCollision | CColStore | PARAM | No | Yes |
| `0x4a5d60` | CColStore::LoadCollision | CColStore | PARAM | No | Yes |
| `0x4a5e94` | CColStore::LoadCollision | CColStore | PARAM | No | Yes |
| `0x4a5f54` | CColStore::EnsureCollisionIsInMemory | CColStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | SetIfCollisionIsRequiredReducedBB | — | DATA | Yes | Yes |

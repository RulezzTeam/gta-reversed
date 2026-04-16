# Function: `SetIfIplIsRequiredReducedBB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c8b8` |
| **Signature** | `void SetIfIplIsRequiredReducedBB(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x43c8b8` .. `0x43c937` |

## Function Metadata

**Comment:**

IplStore.cpp:866
DWARF DIE: 274598
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c8b8
 * Signature: void SetIfIplIsRequiredReducedBB(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 */

/* IplStore.cpp:866
   DWARF DIE: 274598
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfIplIsRequiredReducedBB(CVector2D *posn,void *data)

{
                    /* Unresolved local var: IplDef * pIplDef@[DW_OP_reg1(x1)] */
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
  if ((((*(float *)data + 160.0 <= posn->x) && (posn->x <= *(float *)((long)data + 8) + -160.0)) &&
      (*(float *)((long)data + 0xc) + 160.0 <= posn->y)) &&
     (posn->y <= *(float *)((long)data + 4) + -160.0)) {
    if (entityAreaCode == 0) {
      if (*(char *)((long)data + 0x2c) != '\0') {
        return;
      }
    }
    else if (*(char *)((long)data + 0x2c) == '\0') {
      return;
    }
    *(undefined1 *)((long)data + 0x2e) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c8bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x43c8bc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x43c8c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 3 | `0x43c8c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43c8c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43200000, 4)` | Floating-point addition |
| 5 | `0x43c8cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 6 | `0x43c8d0` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x43c8d8` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x43c8d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x43c8d8` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x43c8d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 11 | `0x43c8e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc3200000, 4)` | Floating-point addition |
| 12 | `0x43c8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 13 | `0x43c8e8` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x43c8ec` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0xc, 8)` | Integer addition |
| 15 | `0x43c8ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x43c8ec` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x43c8ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 18 | `0x43c8f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x43c8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43c8f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x43200000, 4)` | Floating-point addition |
| 21 | `0x43c8f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 22 | `0x43c8fc` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43c900` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x43c900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x43c900` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x43c900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 27 | `0x43c904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3200000, 4)` | Floating-point addition |
| 28 | `0x43c90c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x43c90c` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x43c918` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x2c, 8)` | Integer addition |
| 31 | `0x43c918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x43c918` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x43c918` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 34 | `0x43c91c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be520, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x43c91c` | **CBRANCH** | `` | `(ram, 0x43c930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x43c920` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x43c920` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x43c928` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x2e, 8)` | Integer addition |
| 39 | `0x43c928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x43c928` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43c928` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x43c928` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 43 | `0x43c92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x43c92c` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 45 | `0x43c92c` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x43c92c` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 47 | `0x43c92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x43c92c` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 49 | `0x43c92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x43c930` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x43c930` | **CBRANCH** | `` | `(ram, 0x43c92c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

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
| block_0 | BlockNode | B0 | 0x43c8b8 | — |
| block_1 | BlockNode | B1 | 0x43c8d4 | — |
| block_2 | BlockNode | B2 | 0x43c8ec | — |
| block_3 | BlockNode | B3 | 0x43c900 | — |
| block_4 | BlockNode | B4 | 0x43c910 | — |
| block_5 | BlockNode | B5 | 0x43c930 | — |
| block_6 | BlockNode | B6 | 0x43c92c | — |
| block_7 | BlockNode | B7 | 0x43c920 | — |
| block_8 | BlockNode | B8 | 0x43c92c | — |
| block_9 | BlockNode | B9 | 0x43c924 | — |
| block_10 | BlockNode | B10 | 0x43c92c | — |
| stmt_0 | StmtNode | load | 0x43c8bc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43c8bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43c8c4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c8c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c8c8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43200000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43c8cc | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x43c8d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x43c92c, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c8d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43c8d8 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c8d8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c8d8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c8e0 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc3200000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c8e8 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x43c8e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x43c92c, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x43c8ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x43c8ec | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c8ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c8ec | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_36 | StmtNode | load | 0x43c8f0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43c8f0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43c8f4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x43200000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43c8f8 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x43c8fc | 22 |
| expr_45 | ExprNode | None (ram, 0x43c92c, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x43c900 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x43c900 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c900 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c900 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c904 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3200000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43c90c | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x43c90c | 29 |
| expr_59 | ExprNode | None (ram, 0x43c92c, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c918 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x43c918 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c918 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c918 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c91c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be520, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x43c91c | 35 |
| expr_71 | ExprNode | None (ram, 0x43c930, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c920 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x43c920 | 37 |
| expr_75 | ExprNode | None (ram, 0x43c92c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c928 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x2e, 8) | — | — |
| stmt_78 | StmtNode | store | 0x43c928 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x43c928 | 40 |
| expr_81 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x90, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c928 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c928 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8) | — | — |
| stmt_86 | StmtNode | return | 0x43c92c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43c92c | 44 |
| expr_89 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43c92c | 45 |
| expr_91 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x43c92c | 46 |
| expr_93 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_94 | StmtNode | return | 0x43c92c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c92c | 48 |
| expr_97 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_98 | StmtNode | return | 0x43c92c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43c930 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x43c930 | 51 |
| expr_103 | ExprNode | None (ram, 0x43c92c, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c8bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x43c8bc | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x43c8c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 3 | 0x43c8c4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43c8c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43200000, 4) | inferred |
| 5 | 0x43c8cc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x43c8d0 | if ((register, 0x100, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (register, 0x100, 1) | inferred |
| 7 | 0x43c8d8 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x8, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | exact |
| 8 | 0x43c8d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x43c8d8 | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x43c8d8 | (unique, 0xc000, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8) | inferred |
| 11 | 0x43c8e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc3200000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc3200000, 4) | inferred |
| 12 | 0x43c8e8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x43c8e8 | if ((unique, 0x2800, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x43c8ec | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0xc, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0xc, 8) | exact |
| 15 | 0x43c8ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x43c8ec | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x43c8ec | (unique, 0xc000, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8) | inferred |
| 18 | 0x43c8f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x43c8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x43c8f4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x43200000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x43200000, 4) | inferred |
| 21 | 0x43c8f8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x43c8fc | if ((register, 0x100, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (register, 0x100, 1) | inferred |
| 23 | 0x43c900 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x4, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | exact |
| 24 | 0x43c900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x43c900 | (unique, 0x1000005a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x43c900 | (unique, 0xc000, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8) | inferred |
| 27 | 0x43c904 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3200000, 4) | inferred |
| 28 | 0x43c90c | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x43c90c | if ((unique, 0x2800, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x43c918 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x2c, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x2c, 8) | exact |
| 31 | 0x43c918 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x43c918 | (unique, 0x1000006a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x43c918 | (unique, 0xbc00, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8) | inferred |
| 34 | 0x43c91c | (unique, 0x31500, 1) = int_equal((ram, 0x9be520, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be520, 4), (const, 0x0, 4) | inferred |
| 35 | 0x43c91c | if ((unique, 0x31500, 1)) goto (ram, 0x43c930, 1) |  | (ram, 0x43c930, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x43c920 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x43c920 | if ((unique, 0x31500, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x43c928 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x2e, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x2e, 8) | exact |
| 39 | 0x43c928 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x43c928 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x90, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x90, 4) | inferred |
| 41 | 0x43c928 | (unique, 0x1000007a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x43c928 | (unique, 0xbc00, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8) | inferred |
| 43 | 0x43c92c | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x43c92c | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 45 | 0x43c92c | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0... | inferred |
| 46 | 0x43c92c | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 47 | 0x43c92c | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x43c92c | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 49 | 0x43c92c | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x43c930 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x43c930 | if ((unique, 0x31300, 1)) goto (ram, 0x43c92c, 1) |  | (ram, 0x43c92c, 1), (unique, 0x31300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43c8b8\n0x43c8d0"]
    BB1["Block 1\n0x43c8d4\n0x43c8e8"]
    BB2["Block 2\n0x43c8ec\n0x43c8fc"]
    BB3["Block 3\n0x43c900\n0x43c90c"]
    BB4["Block 4\n0x43c910\n0x43c91c"]
    BB5["Block 5\n0x43c930\n0x43c930"]
    BB6["Block 6\n0x43c92c\n0x43c92c"]
    BB7["Block 7\n0x43c920\n0x43c920"]
    BB8["Block 8\n0x43c92c\n0x43c92c"]
    BB9["Block 9\n0x43c924\n0x43c928"]
    BB10["Block 10\n0x43c92c\n0x43c92c"]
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
| 0 | 0x43c8b8 | 0x43c8d0 | 0 | 2 |
| 1 | 0x43c8d4 | 0x43c8e8 | 1 | 2 |
| 2 | 0x43c8ec | 0x43c8fc | 1 | 2 |
| 3 | 0x43c900 | 0x43c90c | 1 | 2 |
| 4 | 0x43c910 | 0x43c91c | 1 | 2 |
| 5 | 0x43c930 | 0x43c930 | 1 | 2 |
| 6 | 0x43c92c | 0x43c92c | 1 | 0 |
| 7 | 0x43c920 | 0x43c920 | 1 | 2 |
| 8 | 0x43c92c | 0x43c92c | 1 | 0 |
| 9 | 0x43c924 | 0x43c928 | 2 | 1 |
| 10 | 0x43c92c | 0x43c92c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x43c8b8\n0x43c8d3"]
    BB1["Block 1\n0x43c8d4\n0x43c8eb"]
    BB2["Block 2\n0x43c8ec\n0x43c8ff"]
    BB3["Block 3\n0x43c900\n0x43c90f"]
    BB4["Block 4\n0x43c910\n0x43c91f"]
    BB5["Block 5\n0x43c920\n0x43c923"]
    BB6["Block 6\n0x43c924\n0x43c92b"]
    BB7["Block 7\n0x43c92c\n0x43c92f"]
    BB8["Block 8\n0x43c930\n0x43c933"]
    BB9["Block 9\n0x43c934\n0x43c937"]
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
| 0 | 0x43c8b8 | 0x43c8d3 | 7 |
| 1 | 0x43c8d4 | 0x43c8eb | 6 |
| 2 | 0x43c8ec | 0x43c8ff | 5 |
| 3 | 0x43c900 | 0x43c90f | 4 |
| 4 | 0x43c910 | 0x43c91f | 4 |
| 5 | 0x43c920 | 0x43c923 | 1 |
| 6 | 0x43c924 | 0x43c92b | 2 |
| 7 | 0x43c92c | 0x43c92f | 1 |
| 8 | 0x43c930 | 0x43c933 | 1 |
| 9 | 0x43c934 | 0x43c937 | 1 |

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

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949e70` | — | — | DATA | No | Yes |
| `0x86e1c8` | — | — | INDIRECTION | No | Yes |
| `0x8a58d8` | — | — | DATA | No | Yes |
| `0x43c9e0` | CIplStore::SetIplsRequired | CIplStore | PARAM | No | Yes |
| `0x43cc18` | CIplStore::LoadIpls | CIplStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | SetIfIplIsRequiredReducedBB | — | DATA | Yes | Yes |

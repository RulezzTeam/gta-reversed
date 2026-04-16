# Function: `SetIfCollisionIsRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a592c` |
| **Signature** | `void SetIfCollisionIsRequired(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4a592c` .. `0x4a5987` |

## Function Metadata

**Comment:**

ColStore.cpp:303
DWARF DIE: 4bafa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a592c
 * Signature: void SetIfCollisionIsRequired(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CVector2D * | CVector2D
 */

/* ColStore.cpp:303
   DWARF DIE: 4bafa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfCollisionIsRequired(CVector2D *posn,void *data)

{
                    /* Unresolved local var: ColDef * pColDef@[DW_OP_reg1(x1)] */
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
  if ((((entityAreaCode != 0) || (*(char *)((long)data + 0x2b) == '\0')) &&
      (*(float *)data <= posn->x)) &&
     (((posn->x <= *(float *)((long)data + 8) && (*(float *)((long)data + 0xc) <= posn->y)) &&
      (posn->y <= *(float *)((long)data + 4))))) {
    *(undefined1 *)((long)data + 0x29) = 1;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5934` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa760bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4a5934` | **CBRANCH** | `` | `(ram, 0x4a597c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4a5938` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 3 | `0x4a5938` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a593c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 5 | `0x4a593c` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x4a5940` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x4a5944` | **CBRANCH** | `` | `(ram, 0x4a5984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a5948` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x4a5948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4a5948` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x4a5948` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 12 | `0x4a5950` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 13 | `0x4a5950` | **CBRANCH** | `` | `(ram, 0x4a5984, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a5954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4a5954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a5958` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0xc, 8)` | Integer addition |
| 17 | `0x4a5958` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4a5958` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x4a5958` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 20 | `0x4a595c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x4a5960` | **CBRANCH** | `` | `(ram, 0x4a5984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a5964` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x4a5964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4a5964` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x4a5964` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 26 | `0x4a596c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 27 | `0x4a596c` | **CBRANCH** | `` | `(ram, 0x4a5984, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4a5974` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x29, 8)` | Integer addition |
| 29 | `0x4a5974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x4a5974` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a5974` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x4a5974` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 33 | `0x4a5978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x4a5978` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 35 | `0x4a597c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x2b, 8)` | Integer addition |
| 36 | `0x4a597c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4a597c` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x4a597c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 39 | `0x4a5980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x4a5980` | **CBRANCH** | `` | `(ram, 0x4a5938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4a5984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x4a5984` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 216 | 225 | 9 |
| posn | (register, 0x4000, 8) | ? | — | 214 | 215 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| posn | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a592c | — |
| block_1 | BlockNode | B1 | 0x4a597c | — |
| block_2 | BlockNode | B2 | 0x4a5938 | — |
| block_3 | BlockNode | B3 | 0x4a5948 | — |
| block_4 | BlockNode | B4 | 0x4a5954 | — |
| block_5 | BlockNode | B5 | 0x4a5964 | — |
| block_6 | BlockNode | B6 | 0x4a5970 | — |
| block_7 | BlockNode | B7 | 0x4a5984 | — |
| stmt_0 | StmtNode | assignment | 0x4a5934 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa760bc, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4a5934 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a597c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4a5938 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5938 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4a593c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a593c | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5940 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4a5944 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a5984, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5948 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4a5948 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5948 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5948 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5950 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4a5950 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a5984, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4a5954 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5954 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5958 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4a5958 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a5958 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5958 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a595c | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4a5960 | 21 |
| expr_43 | ExprNode | None (ram, 0x4a5984, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a5964 | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4a5964 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5964 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5964 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a596c | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4a596c | 27 |
| expr_55 | ExprNode | None (ram, 0x4a5984, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5974 | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x29, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4a5974 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5974 | 30 |
| expr_61 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5974 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5974 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8) | — | — |
| stmt_66 | StmtNode | return | 0x4a5978 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a5978 | 34 |
| expr_69 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a597c | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x2b, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4a597c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a597c | 37 |
| expr_75 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a597c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a5980 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4a5980 | 40 |
| expr_81 | ExprNode | None (ram, 0x4a5938, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | return | 0x4a5984 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5984 | 42 |
| expr_85 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5934 | (unique, 0x31500, 1) = int_notequal((ram, 0xa760bc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa760bc, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4a5934 | if ((unique, 0x31500, 1)) goto (ram, 0x4a597c, 1) |  | (ram, 0x4a597c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4a5938 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 3 | 0x4a5938 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a593c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 5 | 0x4a593c | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x4a5940 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4a5944 | if ((register, 0x100, 1)) goto (ram, 0x4a5984, 1) |  | (ram, 0x4a5984, 1), (register, 0x100, 1) | inferred |
| 8 | 0x4a5948 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x8, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | exact |
| 9 | 0x4a5948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4a5948 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x4a5948 | (unique, 0xc000, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8) | inferred |
| 12 | 0x4a5950 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x4a5950 | if ((unique, 0x2800, 1)) goto (ram, 0x4a5984, 1) |  | (ram, 0x4a5984, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x4a5954 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4a5954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4a5958 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0xc, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0xc, 8) | exact |
| 17 | 0x4a5958 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4a5958 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x4a5958 | (unique, 0xc000, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8) | inferred |
| 20 | 0x4a595c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4a5960 | if ((register, 0x100, 1)) goto (ram, 0x4a5984, 1) |  | (ram, 0x4a5984, 1), (register, 0x100, 1) | inferred |
| 22 | 0x4a5964 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0x4, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8) | exact |
| 23 | 0x4a5964 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4a5964 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x4a5964 | (unique, 0xc000, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8) | inferred |
| 26 | 0x4a596c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x4a596c | if ((unique, 0x2800, 1)) goto (ram, 0x4a5984, 1) |  | (ram, 0x4a5984, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x4a5974 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x29, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x29, 8) | exact |
| 29 | 0x4a5974 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x4a5974 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x69, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x69, 4) | inferred |
| 31 | 0x4a5974 | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x4a5974 | (unique, 0xbc00, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8) | inferred |
| 33 | 0x4a5978 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x4a5978 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 35 | 0x4a597c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x2b, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x2b, 8) | exact |
| 36 | 0x4a597c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4a597c | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x4a597c | (unique, 0xbc00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8) | inferred |
| 39 | 0x4a5980 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4a5980 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5938, 1) |  | (ram, 0x4a5938, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4a5984 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x4a5984 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a592c\n0x4a5934"]
    BB1["Block 1\n0x4a597c\n0x4a5980"]
    BB2["Block 2\n0x4a5938\n0x4a5944"]
    BB3["Block 3\n0x4a5948\n0x4a5950"]
    BB4["Block 4\n0x4a5954\n0x4a5960"]
    BB5["Block 5\n0x4a5964\n0x4a596c"]
    BB6["Block 6\n0x4a5970\n0x4a5978"]
    BB7["Block 7\n0x4a5984\n0x4a5984"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a592c | 0x4a5934 | 0 | 2 |
| 1 | 0x4a597c | 0x4a5980 | 1 | 2 |
| 2 | 0x4a5938 | 0x4a5944 | 2 | 2 |
| 3 | 0x4a5948 | 0x4a5950 | 1 | 2 |
| 4 | 0x4a5954 | 0x4a5960 | 1 | 2 |
| 5 | 0x4a5964 | 0x4a596c | 1 | 2 |
| 6 | 0x4a5970 | 0x4a5978 | 1 | 0 |
| 7 | 0x4a5984 | 0x4a5984 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a592c\n0x4a5937"]
    BB1["Block 1\n0x4a5938\n0x4a5947"]
    BB2["Block 2\n0x4a5948\n0x4a5953"]
    BB3["Block 3\n0x4a5954\n0x4a5963"]
    BB4["Block 4\n0x4a5964\n0x4a596f"]
    BB5["Block 5\n0x4a5970\n0x4a597b"]
    BB6["Block 6\n0x4a597c\n0x4a5983"]
    BB7["Block 7\n0x4a5984\n0x4a5987"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a592c | 0x4a5937 | 3 |
| 1 | 0x4a5938 | 0x4a5947 | 4 |
| 2 | 0x4a5948 | 0x4a5953 | 3 |
| 3 | 0x4a5954 | 0x4a5963 | 4 |
| 4 | 0x4a5964 | 0x4a596f | 3 |
| 5 | 0x4a5970 | 0x4a597b | 3 |
| 6 | 0x4a597c | 0x4a5983 | 2 |
| 7 | 0x4a5984 | 0x4a5987 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | posn | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9501b0` | — | — | DATA | No | Yes |
| `0x8710d8` | — | — | INDIRECTION | No | Yes |
| `0x8b1c08` | — | — | DATA | No | Yes |
| `0x4a6164` | CColStore::RequestCollision | CColStore | PARAM | No | Yes |
| `0x4a62d0` | CColStore::HasCollisionLoaded | CColStore | PARAM | No | Yes |
| `0x4a5ac8` | CColStore::SetCollisionRequired | CColStore | PARAM | No | Yes |
| `0x4a5c44` | CColStore::LoadCollision | CColStore | PARAM | No | Yes |
| `0x4a5bec` | CColStore::LoadCollision | CColStore | PARAM | No | Yes |
| `0x4a5f90` | CColStore::EnsureCollisionIsInMemory | CColStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa76000` | — | SetIfCollisionIsRequired | — | DATA | Yes | Yes |

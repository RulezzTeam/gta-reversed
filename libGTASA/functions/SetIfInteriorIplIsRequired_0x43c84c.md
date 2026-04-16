# Function: `SetIfInteriorIplIsRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c84c` |
| **Signature** | `void SetIfInteriorIplIsRequired(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x43c84c` .. `0x43c8b7` |

## Function Metadata

**Comment:**

IplStore.cpp:852
DWARF DIE: 274521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c84c
 * Signature: void SetIfInteriorIplIsRequired(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 */

/* IplStore.cpp:852
   DWARF DIE: 274521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfInteriorIplIsRequired(CVector2D *posn,void *data)

{
                    /* Unresolved local var: IplDef * pIplDef@[DW_OP_reg1(x1)] */
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
  if ((((*(char *)((long)data + 0x2c) != '\0') && (*(float *)data + 140.0 <= posn->x)) &&
      (posn->x <= *(float *)((long)data + 8) + -140.0)) &&
     ((*(float *)((long)data + 0xc) + 140.0 <= posn->y &&
      (posn->y <= *(float *)((long)data + 4) + -140.0)))) {
    *(undefined1 *)((long)data + 0x2e) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c84c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x2c, 8)` | Integer addition |
| 1 | `0x43c84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x43c84c` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x43c84c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 4 | `0x43c850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x43c850` | **CBRANCH** | `` | `(ram, 0x43c8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43c858` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 7 | `0x43c858` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x43c860` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 9 | `0x43c860` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43c864` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| 11 | `0x43c868` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 12 | `0x43c86c` | **CBRANCH** | `` | `(ram, 0x43c8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x43c874` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x43c874` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x43c874` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x43c874` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 17 | `0x43c87c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc30c0000, 4)` | Floating-point addition |
| 18 | `0x43c884` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 19 | `0x43c884` | **CBRANCH** | `` | `(ram, 0x43c8b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43c888` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0xc, 8)` | Integer addition |
| 21 | `0x43c888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x43c888` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x43c888` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 24 | `0x43c88c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x43c88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43c890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| 27 | `0x43c894` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 28 | `0x43c898` | **CBRANCH** | `` | `(ram, 0x43c8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x43c89c` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x43c89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x43c89c` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x43c89c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 33 | `0x43c8a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc30c0000, 4)` | Floating-point addition |
| 34 | `0x43c8a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x43c8a8` | **CBRANCH** | `` | `(ram, 0x43c8b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x43c8b0` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x2e, 8)` | Integer addition |
| 37 | `0x43c8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x43c8b0` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x43c8b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 40 | `0x43c8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 240 | 241 | 1 |
| data | (register, 0x4008, 8) | ? | — | 242 | 251 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector2D * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c84c | — |
| block_1 | BlockNode | B1 | 0x43c854 | — |
| block_2 | BlockNode | B2 | 0x43c870 | — |
| block_3 | BlockNode | B3 | 0x43c888 | — |
| block_4 | BlockNode | B4 | 0x43c89c | — |
| block_5 | BlockNode | B5 | 0x43c8ac | — |
| block_6 | BlockNode | B6 | 0x43c8b4 | — |
| stmt_0 | StmtNode | assignment | 0x43c84c | 0 |
| expr_1 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x2c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43c84c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c84c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c84c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c850 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x43c850 | 5 |
| expr_11 | ExprNode | None (ram, 0x43c8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x43c858 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c858 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43c860 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c860 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c864 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x430c0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c868 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x43c86c | 12 |
| expr_25 | ExprNode | None (ram, 0x43c8b4, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c874 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x43c874 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c874 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c874 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c87c | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc30c0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c884 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x43c884 | 19 |
| expr_39 | ExprNode | None (ram, 0x43c8b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43c888 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x43c888 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c888 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43c888 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_48 | StmtNode | load | 0x43c88c | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c88c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c890 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x430c0000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c894 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x43c898 | 28 |
| expr_57 | ExprNode | None (ram, 0x43c8b4, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c89c | 29 |
| expr_59 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x43c89c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43c89c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c89c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c8a0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc30c0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c8a8 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x43c8a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x43c8b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c8b0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x2e, 8) | — | — |
| stmt_74 | StmtNode | store | 0x43c8b0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c8b0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43c8b0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8) | — | — |
| stmt_80 | StmtNode | return | 0x43c8b4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c84c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x2c, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x2c, 8) | exact |
| 1 | 0x43c84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x43c84c | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x43c84c | (unique, 0xbc00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8) | inferred |
| 4 | 0x43c850 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x43c850 | if ((unique, 0x31500, 1)) goto (ram, 0x43c8b4, 1) |  | (ram, 0x43c8b4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x43c858 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 7 | 0x43c858 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x43c860 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 9 | 0x43c860 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x43c864 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x430c0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x430c0000, 4) | inferred |
| 11 | 0x43c868 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x43c86c | if ((register, 0x100, 1)) goto (ram, 0x43c8b4, 1) |  | (ram, 0x43c8b4, 1), (register, 0x100, 1) | inferred |
| 13 | 0x43c874 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x8, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | exact |
| 14 | 0x43c874 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x43c874 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x43c874 | (unique, 0xc000, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8) | inferred |
| 17 | 0x43c87c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc30c0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc30c0000, 4) | inferred |
| 18 | 0x43c884 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x43c884 | if ((unique, 0x2800, 1)) goto (ram, 0x43c8b4, 1) |  | (ram, 0x43c8b4, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x43c888 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0xc, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0xc, 8) | exact |
| 21 | 0x43c888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x43c888 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x43c888 | (unique, 0xc000, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8) | inferred |
| 24 | 0x43c88c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x43c88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x43c890 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x430c0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x430c0000, 4) | inferred |
| 27 | 0x43c894 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x43c898 | if ((register, 0x100, 1)) goto (ram, 0x43c8b4, 1) |  | (ram, 0x43c8b4, 1), (register, 0x100, 1) | inferred |
| 29 | 0x43c89c | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0x4, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8) | exact |
| 30 | 0x43c89c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x43c89c | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x43c89c | (unique, 0xc000, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8) | inferred |
| 33 | 0x43c8a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc30c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc30c0000, 4) | inferred |
| 34 | 0x43c8a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x43c8a8 | if ((unique, 0x2800, 1)) goto (ram, 0x43c8b4, 1) |  | (ram, 0x43c8b4, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x43c8b0 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x2e, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x2e, 8) | exact |
| 37 | 0x43c8b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x43c8b0 | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x43c8b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8) | inferred |
| 40 | 0x43c8b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x43c84c\n0x43c850"]
    BB1["Block 1\n0x43c854\n0x43c86c"]
    BB2["Block 2\n0x43c870\n0x43c884"]
    BB3["Block 3\n0x43c888\n0x43c898"]
    BB4["Block 4\n0x43c89c\n0x43c8a8"]
    BB5["Block 5\n0x43c8ac\n0x43c8b0"]
    BB6["Block 6\n0x43c8b4\n0x43c8b4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c84c | 0x43c850 | 0 | 2 |
| 1 | 0x43c854 | 0x43c86c | 1 | 2 |
| 2 | 0x43c870 | 0x43c884 | 1 | 2 |
| 3 | 0x43c888 | 0x43c898 | 1 | 2 |
| 4 | 0x43c89c | 0x43c8a8 | 1 | 2 |
| 5 | 0x43c8ac | 0x43c8b0 | 1 | 1 |
| 6 | 0x43c8b4 | 0x43c8b4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x43c84c\n0x43c853"]
    BB1["Block 1\n0x43c854\n0x43c86f"]
    BB2["Block 2\n0x43c870\n0x43c887"]
    BB3["Block 3\n0x43c888\n0x43c89b"]
    BB4["Block 4\n0x43c89c\n0x43c8ab"]
    BB5["Block 5\n0x43c8ac\n0x43c8b3"]
    BB6["Block 6\n0x43c8b4\n0x43c8b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c84c | 0x43c853 | 2 |
| 1 | 0x43c854 | 0x43c86f | 7 |
| 2 | 0x43c870 | 0x43c887 | 6 |
| 3 | 0x43c888 | 0x43c89b | 5 |
| 4 | 0x43c89c | 0x43c8ab | 4 |
| 5 | 0x43c8ac | 0x43c8b3 | 2 |
| 6 | 0x43c8b4 | 0x43c8b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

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

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d0b8` | — | — | DATA | No | Yes |
| `0x86e1c0` | — | — | INDIRECTION | No | Yes |
| `0x8a58c0` | — | — | DATA | No | Yes |
| `0x43ca08` | CIplStore::SetIplsRequired | CIplStore | PARAM | No | Yes |

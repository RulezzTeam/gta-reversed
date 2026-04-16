# Function: `SetIfInteriorCollisionIsRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5988` |
| **Signature** | `void SetIfInteriorCollisionIsRequired(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4a5988` .. `0x4a59d3` |

## Function Metadata

**Comment:**

ColStore.cpp:315
DWARF DIE: 4bb012
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5988
 * Signature: void SetIfInteriorCollisionIsRequired(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 */

/* ColStore.cpp:315
   DWARF DIE: 4bb012
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfInteriorCollisionIsRequired(CVector2D *posn,void *data)

{
                    /* Unresolved local var: ColDef * pColDef@[DW_OP_reg1(x1)] */
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
  if ((((*(char *)((long)data + 0x2b) != '\0') && (*(float *)data <= posn->x)) &&
      (posn->x <= *(float *)((long)data + 8))) &&
     ((*(float *)((long)data + 0xc) <= posn->y && (posn->y <= *(float *)((long)data + 4))))) {
    *(undefined1 *)((long)data + 0x29) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5988` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x2b, 8)` | Integer addition |
| 1 | `0x4a5988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4a5988` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x4a5988` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 4 | `0x4a598c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4a598c` | **CBRANCH** | `` | `(ram, 0x4a59d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a5990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 7 | `0x4a5990` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a5994` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 9 | `0x4a5994` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x4a5998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x4a599c` | **CBRANCH** | `` | `(ram, 0x4a59d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4a59a0` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x4a59a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4a59a0` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4a59a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 16 | `0x4a59a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 17 | `0x4a59a8` | **CBRANCH** | `` | `(ram, 0x4a59d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a59ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a59ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a59b0` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0xc, 8)` | Integer addition |
| 21 | `0x4a59b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4a59b0` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x4a59b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 24 | `0x4a59b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x4a59b8` | **CBRANCH** | `` | `(ram, 0x4a59d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4a59bc` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x4a59bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4a59bc` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x4a59bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 30 | `0x4a59c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 31 | `0x4a59c4` | **CBRANCH** | `` | `(ram, 0x4a59d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4a59cc` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x29, 8)` | Integer addition |
| 33 | `0x4a59cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x4a59cc` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x4a59cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 36 | `0x4a59d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 196 | 197 | 1 |
| data | (register, 0x4008, 8) | ? | — | 198 | 207 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector2D * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5988 | — |
| block_1 | BlockNode | B1 | 0x4a5990 | — |
| block_2 | BlockNode | B2 | 0x4a59a0 | — |
| block_3 | BlockNode | B3 | 0x4a59ac | — |
| block_4 | BlockNode | B4 | 0x4a59bc | — |
| block_5 | BlockNode | B5 | 0x4a59c8 | — |
| block_6 | BlockNode | B6 | 0x4a59d0 | — |
| stmt_0 | StmtNode | assignment | 0x4a5988 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x2b, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a5988 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5988 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5988 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a598c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4a598c | 5 |
| expr_11 | ExprNode | None (ram, 0x4a59d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4a5990 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5990 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4a5994 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5994 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5998 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4a599c | 11 |
| expr_23 | ExprNode | None (ram, 0x4a59d0, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a59a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a59a0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a59a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a59a0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a59a8 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4a59a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a59d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4a59ac | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a59ac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a59b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a59b0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a59b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a59b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a59b4 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4a59b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4a59d0, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a59bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a59bc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a59bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a59bc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a59c4 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4a59c4 | 31 |
| expr_63 | ExprNode | None (ram, 0x4a59d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a59cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x29, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4a59cc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a59cc | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a59cc | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8) | — | — |
| stmt_72 | StmtNode | return | 0x4a59d0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5988 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x2b, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x2b, 8) | exact |
| 1 | 0x4a5988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4a5988 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x4a5988 | (unique, 0xbc00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8) | inferred |
| 4 | 0x4a598c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4a598c | if ((unique, 0x31500, 1)) goto (ram, 0x4a59d0, 1) |  | (ram, 0x4a59d0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4a5990 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 7 | 0x4a5990 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a5994 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 9 | 0x4a5994 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x4a5998 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4a599c | if ((register, 0x100, 1)) goto (ram, 0x4a59d0, 1) |  | (ram, 0x4a59d0, 1), (register, 0x100, 1) | inferred |
| 12 | 0x4a59a0 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x8, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | exact |
| 13 | 0x4a59a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4a59a0 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4a59a0 | (unique, 0xc000, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8) | inferred |
| 16 | 0x4a59a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4a59a8 | if ((unique, 0x2800, 1)) goto (ram, 0x4a59d0, 1) |  | (ram, 0x4a59d0, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4a59ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a59ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a59b0 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0xc, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0xc, 8) | exact |
| 21 | 0x4a59b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4a59b0 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x4a59b0 | (unique, 0xc000, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8) | inferred |
| 24 | 0x4a59b4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x4a59b8 | if ((register, 0x100, 1)) goto (ram, 0x4a59d0, 1) |  | (ram, 0x4a59d0, 1), (register, 0x100, 1) | inferred |
| 26 | 0x4a59bc | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0x4, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8) | exact |
| 27 | 0x4a59bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4a59bc | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x4a59bc | (unique, 0xc000, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8) | inferred |
| 30 | 0x4a59c4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x4a59c4 | if ((unique, 0x2800, 1)) goto (ram, 0x4a59d0, 1) |  | (ram, 0x4a59d0, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x4a59cc | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x29, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x29, 8) | exact |
| 33 | 0x4a59cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 34 | 0x4a59cc | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x4a59cc | (unique, 0xbc00, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8) | inferred |
| 36 | 0x4a59d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5988\n0x4a598c"]
    BB1["Block 1\n0x4a5990\n0x4a599c"]
    BB2["Block 2\n0x4a59a0\n0x4a59a8"]
    BB3["Block 3\n0x4a59ac\n0x4a59b8"]
    BB4["Block 4\n0x4a59bc\n0x4a59c4"]
    BB5["Block 5\n0x4a59c8\n0x4a59cc"]
    BB6["Block 6\n0x4a59d0\n0x4a59d0"]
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
| 0 | 0x4a5988 | 0x4a598c | 0 | 2 |
| 1 | 0x4a5990 | 0x4a599c | 1 | 2 |
| 2 | 0x4a59a0 | 0x4a59a8 | 1 | 2 |
| 3 | 0x4a59ac | 0x4a59b8 | 1 | 2 |
| 4 | 0x4a59bc | 0x4a59c4 | 1 | 2 |
| 5 | 0x4a59c8 | 0x4a59cc | 1 | 1 |
| 6 | 0x4a59d0 | 0x4a59d0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5988\n0x4a598f"]
    BB1["Block 1\n0x4a5990\n0x4a599f"]
    BB2["Block 2\n0x4a59a0\n0x4a59ab"]
    BB3["Block 3\n0x4a59ac\n0x4a59bb"]
    BB4["Block 4\n0x4a59bc\n0x4a59c7"]
    BB5["Block 5\n0x4a59c8\n0x4a59cf"]
    BB6["Block 6\n0x4a59d0\n0x4a59d3"]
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
| 0 | 0x4a5988 | 0x4a598f | 2 |
| 1 | 0x4a5990 | 0x4a599f | 4 |
| 2 | 0x4a59a0 | 0x4a59ab | 3 |
| 3 | 0x4a59ac | 0x4a59bb | 4 |
| 4 | 0x4a59bc | 0x4a59c7 | 3 |
| 5 | 0x4a59c8 | 0x4a59cf | 2 |
| 6 | 0x4a59d0 | 0x4a59d3 | 1 |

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

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8710e0` | — | — | INDIRECTION | No | Yes |
| `0x8b1c20` | — | — | DATA | No | Yes |

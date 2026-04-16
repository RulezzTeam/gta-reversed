# Function: `SortVertsByMaterialCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9840` |
| **Signature** | `int SortVertsByMaterialCB(void * data1, void * data2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3c9840` .. `0x3c9883` |

## Function Metadata

**Comment:**

bapipew.cpp:71
DWARF DIE: 1d5b67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9840
 * Signature: int SortVertsByMaterialCB(void * data1, void * data2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* bapipew.cpp:71
   DWARF DIE: 1d5b67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int SortVertsByMaterialCB(void *data1,void *data2)

{
                    /* Unresolved local var: SortVert * vert1@[DW_OP_reg0(x0)]
                       Unresolved local var: SortVert * vert2@[DW_OP_reg1(x1)]
                       Unresolved local var: RwInt16 matIndex1@[???]
                       Unresolved local var: RwInt16 matIndex2@[???]
                       Unresolved local var: RwUInt16 origIndex1@[???]
                       Unresolved local var: RwUInt16 origIndex2@[???] */
  if (*(short *)((long)data2 + 4) < *(short *)((long)data1 + 4)) {
    return 1;
  }
  if (*(short *)((long)data1 + 4) < *(short *)((long)data2 + 4)) {
    return -1;
  }
  if (*(ushort *)((long)data2 + 6) < *(ushort *)((long)data1 + 6)) {
    return 1;
  }
  return -(uint)(*(ushort *)((long)data1 + 6) < *(ushort *)((long)data2 + 6));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9840` | **INT_ADD** | `(unique, 0x10000013, 8)` | `(unique, 0x1000000b, 8), (const, 0x4, 8)` | Integer addition |
| 1 | `0x3c9840` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x3c9840` | **CAST** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c9840` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 4 | `0x3c9844` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x4, 8)` | Integer addition |
| 5 | `0x3c9844` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x3c9844` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x3c9844` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x3c984c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 9 | `0x3c984c` | **CBRANCH** | `` | `(ram, 0x3c9858, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c9854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3c9854` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x3c9858` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 13 | `0x3c9858` | **CBRANCH** | `` | `(ram, 0x3c9864, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c9860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3c9860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x3c9864` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x6, 8)` | Integer addition |
| 17 | `0x3c9864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x3c9864` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3c9864` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 20 | `0x3c9868` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x6, 8)` | Integer addition |
| 21 | `0x3c9868` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x3c9868` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x3c9868` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 24 | `0x3c986c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 25 | `0x3c9870` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 26 | `0x3c9870` | **CBRANCH** | `` | `(ram, 0x3c987c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c9878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x3c9878` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x3c987c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3c987c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 31 | `0x3c9880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x3c9880` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3be00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data1 | (register, 0x4000, 8) | ? | — | 82 | 86 | 4 |
| data2 | (register, 0x4008, 8) | ? | — | 84 | 88 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data1 | void * | 1 |
| data2 | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9840 | — |
| block_1 | BlockNode | B1 | 0x3c9858 | — |
| block_2 | BlockNode | B2 | 0x3c9864 | — |
| block_3 | BlockNode | B3 | 0x3c987c | — |
| block_4 | BlockNode | B4 | 0x3c9874 | — |
| block_5 | BlockNode | B5 | 0x3c985c | — |
| block_6 | BlockNode | B6 | 0x3c9850 | — |
| stmt_0 | StmtNode | assignment | 0x3c9840 | 0 |
| expr_1 | ExprNode | (unique, 0x10000013, 8) (unique, 0x1000000b, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c9840 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9840 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c9840 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000013, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c9844 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c9844 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c9844 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c9844 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c984c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x3c984c | 9 |
| expr_19 | ExprNode | None (ram, 0x3c9858, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | return | 0x3c9854 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c9854 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9858 | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x3c9858 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c9864, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | return | 0x3c9860 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c9860 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9864 | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x6, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c9864 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c9864 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c9864 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000033, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c9868 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3c9868 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c9868 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c9868 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000043, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c986c | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c9870 | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x3c9870 | 26 |
| expr_53 | ExprNode | None (ram, 0x3c987c, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | return | 0x3c9878 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c9878 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c987c | 29 |
| expr_59 | ExprNode | (unique, 0x3bb00, 4) (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c987c | 30 |
| expr_61 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x3c9880 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c9880 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x3be00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9840 | (unique, 0x10000013, 8) = (unique, 0x1000000b, 8) + (const, 0x4, 8) | (unique, 0x10000013, 8) | (unique, 0x1000000b, 8), (const, 0x4, 8) | exact |
| 1 | 0x3c9840 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x3c9840 | (unique, 0x1000000b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c9840 | (unique, 0xbe00, 8) = cast((unique, 0x10000013, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000013, 8) | inferred |
| 4 | 0x3c9844 | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x4, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x4, 8) | exact |
| 5 | 0x3c9844 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x3c9844 | (unique, 0x1000001b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x3c9844 | (unique, 0xbe00, 8) = cast((unique, 0x10000023, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x3c984c | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 9 | 0x3c984c | if ((unique, 0x2b00, 1)) goto (ram, 0x3c9858, 1) |  | (ram, 0x3c9858, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x3c9854 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3c9854 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x3c9858 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 13 | 0x3c9858 | if ((unique, 0x2200, 1)) goto (ram, 0x3c9864, 1) |  | (ram, 0x3c9864, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x3c9860 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3c9860 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x3c9864 | (unique, 0x10000033, 8) = (unique, 0x1000002b, 8) + (const, 0x6, 8) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x6, 8) | exact |
| 17 | 0x3c9864 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x3c9864 | (unique, 0x1000002b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3c9864 | (unique, 0xbe00, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000033, 8) | inferred |
| 20 | 0x3c9868 | (unique, 0x10000043, 8) = (unique, 0x1000003b, 8) + (const, 0x6, 8) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x6, 8) | exact |
| 21 | 0x3c9868 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x3c9868 | (unique, 0x1000003b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x3c9868 | (unique, 0xbe00, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000043, 8) | inferred |
| 24 | 0x3c986c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 25 | 0x3c9870 | (unique, 0x2000, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 26 | 0x3c9870 | if ((unique, 0x2000, 1)) goto (ram, 0x3c987c, 1) |  | (ram, 0x3c987c, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x3c9878 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x3c9878 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x3c987c | (unique, 0x3bb00, 4) = int_zext((register, 0x105, 1)) | (unique, 0x3bb00, 4) | (register, 0x105, 1) | inferred |
| 30 | 0x3c987c | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 31 | 0x3c9880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x3c9880 | (register, 0x4000, 4) = copy((unique, 0x3be00, 4)) | (register, 0x4000, 4) | (unique, 0x3be00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9840\n0x3c984c"]
    BB1["Block 1\n0x3c9858\n0x3c9858"]
    BB2["Block 2\n0x3c9864\n0x3c9870"]
    BB3["Block 3\n0x3c987c\n0x3c9880"]
    BB4["Block 4\n0x3c9874\n0x3c9878"]
    BB5["Block 5\n0x3c985c\n0x3c9860"]
    BB6["Block 6\n0x3c9850\n0x3c9854"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9840 | 0x3c984c | 0 | 2 |
| 1 | 0x3c9858 | 0x3c9858 | 1 | 2 |
| 2 | 0x3c9864 | 0x3c9870 | 1 | 2 |
| 3 | 0x3c987c | 0x3c9880 | 1 | 0 |
| 4 | 0x3c9874 | 0x3c9878 | 1 | 0 |
| 5 | 0x3c985c | 0x3c9860 | 1 | 0 |
| 6 | 0x3c9850 | 0x3c9854 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9840\n0x3c984f"]
    BB1["Block 1\n0x3c9850\n0x3c9857"]
    BB2["Block 2\n0x3c9858\n0x3c985b"]
    BB3["Block 3\n0x3c985c\n0x3c9863"]
    BB4["Block 4\n0x3c9864\n0x3c9873"]
    BB5["Block 5\n0x3c9874\n0x3c987b"]
    BB6["Block 6\n0x3c987c\n0x3c9883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9840 | 0x3c984f | 4 |
| 1 | 0x3c9850 | 0x3c9857 | 2 |
| 2 | 0x3c9858 | 0x3c985b | 1 |
| 3 | 0x3c985c | 0x3c9863 | 2 |
| 4 | 0x3c9864 | 0x3c9873 | 4 |
| 5 | 0x3c9874 | 0x3c987b | 2 |
| 6 | 0x3c987c | 0x3c9883 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data1 | void * |
| parameter | data2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b608` | — | — | INDIRECTION | No | Yes |
| `0x89a2b0` | — | — | DATA | No | Yes |
| `0x3c9290` | RpGeometrySortByMaterial | — | PARAM | No | Yes |

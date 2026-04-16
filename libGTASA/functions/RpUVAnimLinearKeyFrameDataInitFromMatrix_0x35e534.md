# Function: `RpUVAnimLinearKeyFrameDataInitFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e534` |
| **Signature** | `RpUVAnimLinearKeyFrameData * RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData * data, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimLinearKeyFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x35e534` .. `0x35e567` |

## Function Metadata

**Comment:**

linear.cpp:316
DWARF DIE: 96217
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e534
 * Signature: RpUVAnimLinearKeyFrameData * RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData * data, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpUVAnimLinearKeyFrameData * | RpUVAnimLinearKeyFrameData
 * TYPE: RwMatrix * | RwMatrix
 */

/* linear.cpp:316
   DWARF DIE: 96217
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpUVAnimLinearKeyFrameData *
RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData *data,RwMatrix *matrix)

{
  data->uv[0] = (matrix->right).x;
  data->uv[1] = (matrix->right).y;
  data->uv[2] = (matrix->up).x;
  data->uv[3] = (matrix->up).y;
  data->uv[4] = (matrix->pos).x;
  data->uv[5] = (matrix->pos).y;
  return data;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 1 | `0x35e534` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e534` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x35e538` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35e53c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x35e53c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35e53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35e540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x35e540` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35e540` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x35e544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 12 | `0x35e544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35e544` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35e548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x35e548` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35e548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x35e54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x35e54c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35e54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x35e550` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35e550` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x35e554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 24 | `0x35e554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35e554` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35e558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x35e558` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35e558` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35e55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x35e55c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35e55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35e560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x35e560` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35e560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x35e564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 31 | 64 | 33 |
| matrix | (register, 0x4008, 8) | ? | — | 44 | 62 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | RpUVAnimLinearKeyFrameData * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | RpUVAnimLinearKeyFrameData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e534 | — |
| stmt_0 | StmtNode | load | 0x35e534 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e534 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e534 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x35e538 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e538 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35e53c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e53c | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e53c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x35e540 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e540 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e540 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35e544 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e544 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e544 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x35e548 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e548 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e548 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35e54c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e54c | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e54c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x35e550 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e550 | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e550 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35e554 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e554 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e554 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x35e558 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e558 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e558 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x35e55c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e55c | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e55c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x35e560 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e560 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e560 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | return | 0x35e564 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 1 | 0x35e534 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35e534 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35e538 | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x35e538 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35e53c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x35e53c | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35e53c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x35e540 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x35e540 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35e540 | (unique, 0xc000, 8) = ptradd((unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x35e544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 12 | 0x35e544 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x35e544 | (unique, 0x10000038, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x35e548 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x35e548 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35e548 | (unique, 0xc000, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 17 | 0x35e54c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x35e54c | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x35e54c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35e550 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x35e550 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35e550 | (unique, 0xc000, 8) = ptradd((unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 23 | 0x35e554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 24 | 0x35e554 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 25 | 0x35e554 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35e558 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x35e558 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x35e558 | (unique, 0xc000, 8) = ptradd((unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 29 | 0x35e55c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x35e55c | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 31 | 0x35e55c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 32 | 0x35e560 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x35e560 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35e560 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 35 | 0x35e564 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e534\n0x35e564"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e534 | 0x35e564 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e534\n0x35e567"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e534 | 0x35e567 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | RpUVAnimLinearKeyFrameData * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimLinearKeyFrameDataInitFromMatrix["RpUVAnimLinearKeyFrameDataInitFromMatrix"]
    RpUVAnimLinearKeyFrameDataInitFromMatrix_caller["RpUVAnimLinearKeyFrameDataInitFromMatrix"]
    RpUVAnimLinearKeyFrameDataInitFromMatrix_caller --> RpUVAnimLinearKeyFrameDataInitFromMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimLinearKeyFrameDataInitFromMatrix` | `—` | `0x328850` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454d8` | — | — | DATA | No | Yes |
| `0x32885c` | RpUVAnimLinearKeyFrameDataInitFromMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x8680e0` | — | — | INDIRECTION | No | Yes |
| `0x88ce28` | — | — | DATA | No | Yes |

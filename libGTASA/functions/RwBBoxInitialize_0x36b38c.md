# Function: `RwBBoxInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b38c` |
| **Signature** | `RwBBox * RwBBoxInitialize(RwBBox * boundBox, RwV3d * vertex)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x36b38c` .. `0x36b3af` |

## Function Metadata

**Comment:**

babbox.cpp:161
DWARF DIE: c77bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b38c
 * Signature: RwBBox * RwBBoxInitialize(RwBBox * boundBox, RwV3d * vertex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwBBox * | RwBBox
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* babbox.cpp:161
   DWARF DIE: c77bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBBox * RwBBoxInitialize(RwBBox *boundBox,RwV3d *vertex)

{
  RwReal RVar1;
  
  (boundBox->inf).z = vertex->z;
  RVar1 = vertex->y;
  (boundBox->inf).x = vertex->x;
  (boundBox->inf).y = RVar1;
  (boundBox->sup).z = vertex->z;
  RVar1 = vertex->y;
  (boundBox->sup).x = vertex->x;
  (boundBox->sup).y = RVar1;
  return boundBox;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x36b38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x36b390` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36b390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36b394` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36b394` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36b394` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 8 | `0x36b394` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 9 | `0x36b398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000060, 4)` | Store value to memory address |
| 10 | `0x36b398` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36b398` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b398` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36b398` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36b398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000064, 4)` | Store value to memory address |
| 15 | `0x36b39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x36b39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36b3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x36b3a0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36b3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b3a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36b3a4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36b3a4` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 23 | `0x36b3a4` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 24 | `0x36b3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 25 | `0x36b3a8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36b3a8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36b3a8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36b3a8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36b3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x1000009c, 4)` | Store value to memory address |
| 30 | `0x36b3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boundBox | (register, 0x4000, 8) | ? | — | 20 | 50 | 30 |
| vertex | (register, 0x4008, 8) | ? | — | 25 | 45 | 20 |
| RVar1 | (unique, 0x10000064, 4) | ? | — | 38 | 43 | 5 |
| RVar1 | (unique, 0x1000009c, 4) | ? | — | 47 | 52 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundBox | RwBBox * | 1 |
| vertex | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| boundBox | RwBBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b38c | — |
| stmt_0 | StmtNode | load | 0x36b38c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b38c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x36b390 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b390 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b390 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b394 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36b394 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36b394 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36b394 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_18 | StmtNode | store | 0x36b398 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b398 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b398 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36b398 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36b398 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x36b398 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000064, 4) | — | — |
| stmt_30 | StmtNode | load | 0x36b39c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b39c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x36b3a0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b3a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b3a0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b3a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36b3a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36b3a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_46 | StmtNode | load | 0x36b3a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009c, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_48 | StmtNode | store | 0x36b3a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000098, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b3a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36b3a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36b3a8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b3a8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x36b3a8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x1000009c, 4) | — | — |
| stmt_60 | StmtNode | return | 0x36b3ac | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b38c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x36b38c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x36b390 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x36b390 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x36b390 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x36b394 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36b394 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x36b394 | (unique, 0x10000060, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 8 | 0x36b394 | (unique, 0x10000064, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000064, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 9 | 0x36b398 | *((unique, 0x10000070, 8)) = (unique, 0x10000060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000060, 4) | exact |
| 10 | 0x36b398 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x36b398 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 12 | 0x36b398 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x36b398 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 14 | 0x36b398 | *((unique, 0x10000080, 8)) = (unique, 0x10000064, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000064, 4) | exact |
| 15 | 0x36b39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x36b39c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x36b3a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x36b3a0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36b3a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 20 | 0x36b3a4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x36b3a4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x36b3a4 | (unique, 0x10000098, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000098, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 23 | 0x36b3a4 | (unique, 0x1000009c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 24 | 0x36b3a8 | *((unique, 0x100000a8, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000098, 4) | exact |
| 25 | 0x36b3a8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x36b3a8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36b3a8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36b3a8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 29 | 0x36b3a8 | *((unique, 0x100000b8, 8)) = (unique, 0x1000009c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x1000009c, 4) | exact |
| 30 | 0x36b3ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b38c\n0x36b3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b38c | 0x36b3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b38c\n0x36b3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b38c | 0x36b3af | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundBox | RwBBox * |
| parameter | vertex | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxInitialize["RwBBoxInitialize"]
    RwBBoxInitialize_caller["RwBBoxInitialize"]
    RwBBoxInitialize_caller --> RwBBoxInitialize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwBBoxInitialize` | `—` | `0x31d460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fae0` | — | — | DATA | No | Yes |
| `0x31d46c` | RwBBoxInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x868700` | — | — | INDIRECTION | No | Yes |
| `0x88e690` | — | — | DATA | No | Yes |

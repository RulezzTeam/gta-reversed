# Function: `png_set_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4b98` |
| **Signature** | `void png_set_rows(png_const_structrp png_ptr, png_inforp info_ptr, png_bytepp row_pointers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3a4b98` .. `0x3a4bf3` |

## Function Metadata

**Comment:**

pngset.c:1546
DWARF DIE: 183d73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4b98
 * Signature: void png_set_rows(png_const_structrp png_ptr, png_inforp info_ptr, png_bytepp row_pointers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 */

/* pngset.c:1546
   DWARF DIE: 183d73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_rows(png_const_structrp png_ptr,png_inforp info_ptr,png_bytepp row_pointers)

{
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if ((info_ptr->row_pointers != (png_bytepp)0x0) && (info_ptr->row_pointers != row_pointers)) {
      png_free_data(png_ptr,info_ptr,0x40,0);
    }
    info_ptr->row_pointers = row_pointers;
    if (row_pointers != (png_bytepp)0x0) {
      info_ptr->valid = info_ptr->valid | 0x8000;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4bac` | **CBRANCH** | `` | `(ram, 0x3a4be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4bb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a4bb0` | **CBRANCH** | `` | `(ram, 0x3a4be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a4bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a4bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a4bb8` | **CBRANCH** | `` | `(ram, 0x3a4bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a4bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3a4bc0` | **CBRANCH** | `` | `(ram, 0x3a4bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a4bd0` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 11 | `0x3a4bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 12 | `0x3a4bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a4bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3a4bd8` | **CBRANCH** | `` | `(ram, 0x3a4be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a4bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3a4bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a4be0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 18 | `0x3a4be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 19 | `0x3a4be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a4bf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 44 | 23 |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 154 | 131 |
| row_pointers | (register, 0x4010, 8) | ? | — | 33 | 47 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| row_pointers | typedef png_bytepp png_byte * * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4b98 | — |
| block_1 | BlockNode | B1 | 0x3a4bb0 | — |
| block_2 | BlockNode | B2 | 0x3a4bb4 | — |
| block_3 | BlockNode | B3 | 0x3a4bbc | — |
| block_4 | BlockNode | B4 | 0x3a4bc4 | — |
| block_5 | BlockNode | B5 | 0x3a4bd4 | — |
| block_6 | BlockNode | B6 | 0x3a4bdc | — |
| block_7 | BlockNode | B7 | 0x3a4be8 | — |
| stmt_0 | StmtNode | assignment | 0x3a4bac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4bac | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4bb0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4bb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a4bb4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4bb4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4bb8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a4bb8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a4bd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4bbc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a4bc0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a4bd4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3a4bd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_22 | StmtNode | store | 0x3a4bd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a4bd4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4bd8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a4bd8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a4bdc | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a4bdc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a4be0 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3a4be4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4be4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3a4bf0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4bac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4bac | if ((unique, 0x31600, 1)) goto (ram, 0x3a4be8, 1) |  | (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4bb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4be8, 1) |  | (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a4bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 6 | 0x3a4bb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a4bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4bd4, 1) |  | (ram, 0x3a4bd4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a4bbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x3a4bc0 | if ((register, 0x108, 1)) goto (ram, 0x3a4bd4, 1) |  | (ram, 0x3a4bd4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3a4bd0 | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x40, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 11 | 0x3a4bd4 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 12 | 0x3a4bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 13 | 0x3a4bd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a4bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4be8, 1) |  | (ram, 0x3a4be8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a4bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3a4bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3a4be0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 18 | 0x3a4be4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 19 | 0x3a4be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3a4bf0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4b98\n0x3a4bac"]
    BB1["Block 1\n0x3a4bb0\n0x3a4bb0"]
    BB2["Block 2\n0x3a4bb4\n0x3a4bb8"]
    BB3["Block 3\n0x3a4bbc\n0x3a4bc0"]
    BB4["Block 4\n0x3a4bc4\n0x3a4bd0"]
    BB5["Block 5\n0x3a4bd4\n0x3a4bd8"]
    BB6["Block 6\n0x3a4bdc\n0x3a4be4"]
    BB7["Block 7\n0x3a4be8\n0x3a4bf0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4b98 | 0x3a4bac | 0 | 2 |
| 1 | 0x3a4bb0 | 0x3a4bb0 | 1 | 2 |
| 2 | 0x3a4bb4 | 0x3a4bb8 | 1 | 2 |
| 3 | 0x3a4bbc | 0x3a4bc0 | 1 | 2 |
| 4 | 0x3a4bc4 | 0x3a4bd0 | 1 | 1 |
| 5 | 0x3a4bd4 | 0x3a4bd8 | 3 | 2 |
| 6 | 0x3a4bdc | 0x3a4be4 | 1 | 1 |
| 7 | 0x3a4be8 | 0x3a4bf0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4b98\n0x3a4baf"]
    BB1["Block 1\n0x3a4bb0\n0x3a4bb3"]
    BB2["Block 2\n0x3a4bb4\n0x3a4bbb"]
    BB3["Block 3\n0x3a4bbc\n0x3a4bc3"]
    BB4["Block 4\n0x3a4bc4\n0x3a4bd3"]
    BB5["Block 5\n0x3a4bd4\n0x3a4bdb"]
    BB6["Block 6\n0x3a4bdc\n0x3a4be7"]
    BB7["Block 7\n0x3a4be8\n0x3a4bf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4b98 | 0x3a4baf | 6 |
| 1 | 0x3a4bb0 | 0x3a4bb3 | 1 |
| 2 | 0x3a4bb4 | 0x3a4bbb | 2 |
| 3 | 0x3a4bbc | 0x3a4bc3 | 2 |
| 4 | 0x3a4bc4 | 0x3a4bd3 | 4 |
| 5 | 0x3a4bd4 | 0x3a4bdb | 2 |
| 6 | 0x3a4bdc | 0x3a4be7 | 3 |
| 7 | 0x3a4be8 | 0x3a4bf3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | row_pointers | typedef png_bytepp png_byte * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3203b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_rows["png_set_rows"]
    png_free_data_callee["png_free_data"]
    png_set_rows -->|"call"| png_free_data_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x3203b0` | `0x3a4bd0` | No | Yes | png_free_data |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a588` | — | — | INDIRECTION | No | Yes |
| `0x896000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_rows | — | WRITE | Yes | Yes |

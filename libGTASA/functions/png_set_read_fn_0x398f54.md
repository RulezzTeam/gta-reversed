# Function: `png_set_read_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398f54` |
| **Signature** | `void png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x398f54` .. `0x398fa7` |

## Function Metadata

**Comment:**

pngrio.c:87
DWARF DIE: 1784f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398f54
 * Signature: void png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t
 */

/* pngrio.c:87
   DWARF DIE: 1784f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_read_fn(png_structrp png_ptr,png_voidp io_ptr,png_rw_ptr read_data_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    if (read_data_fn == (png_rw_ptr)0x0) {
      read_data_fn = png_default_read_data;
    }
    png_ptr->read_data_fn = read_data_fn;
    png_ptr->io_ptr = io_ptr;
    if (png_ptr->write_data_fn != (png_rw_ptr)0x0) {
      png_ptr->write_data_fn = (png_rw_ptr)0x0;
      png_warning(png_ptr,"Can\'t set both read_data_fn and write_data_fn in the same structure");
    }
    png_ptr->output_flush_fn = (png_flush_ptr)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398f64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x398f64` | **CBRANCH** | `` | `(ram, 0x398f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x398f6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x398f00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x398f70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x398f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x398f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x398f78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x398f78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4010, 8), (unique, 0x10000044, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x398f78` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x398f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 10 | `0x398f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x398f7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x398f7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x398f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x398f80` | **CBRANCH** | `` | `(ram, 0x398f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x398f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x398f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x398f94` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000014, 8)` | Direct function call |
| 18 | `0x398f94` | **COPY** | `(unique, 0x10000014, 8)` | `(const, 0x81695d, 8)` | Direct copy/assignment of a value |
| 19 | `0x398f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x398f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2c8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x398fa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 157 | 140 |
| io_ptr | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| read_data_fn | (unique, 0x3b500, 8) | ? | — | 42 | 90 | 48 |
| read_data_fn | (unique, 0x10000044, 8) | ? | — | 90 | 158 | 68 |
| read_data_fn | (register, 0x4010, 8) | ? | — | 29 | 90 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| io_ptr | typedef png_voidp void * | 1 |
| read_data_fn | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| read_data_fn | (unique, 0x3b500, 8) | 0x398f78 | STORE@0x398f7c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398f54 | — |
| block_1 | BlockNode | B1 | 0x398f68 | — |
| block_2 | BlockNode | B2 | 0x398f78 | — |
| block_3 | BlockNode | B3 | 0x398f78 | — |
| block_4 | BlockNode | B4 | 0x398f84 | — |
| block_5 | BlockNode | B5 | 0x398f98 | — |
| block_6 | BlockNode | B6 | 0x398f9c | — |
| stmt_0 | StmtNode | assignment | 0x398f64 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x398f64 | 1 |
| expr_3 | ExprNode | None (ram, 0x398f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x398f6c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x398f00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x398f70 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x398f70 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x398f74 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x398f78 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x398f78 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (register, 0x4010, 8), (unique, 0x10000044, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x398f78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x398f7c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | store | 0x398f7c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x398f7c | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x398f7c | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x398f80 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x398f80 | 14 |
| expr_29 | ExprNode | None (ram, 0x398f98, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x398f90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x398f90 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_34 | StmtNode | call | 0x398f94 | 17 |
| expr_35 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000014, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x398f94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000014, 8) (const, 0x81695d, 8) | — | — |
| stmt_38 | StmtNode | store | 0x398f98 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x398f98 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2c8, 8) | — | — |
| stmt_42 | StmtNode | return | 0x398fa4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398f64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x398f64 | if ((unique, 0x31600, 1)) goto (ram, 0x398f9c, 1) |  | (ram, 0x398f9c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x398f6c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x398f00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x398f00, 8) | inferred |
| 3 | 0x398f70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x398f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 5 | 0x398f74 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x398f78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x398f78 | (unique, 0x3b500, 8) = phi((register, 0x4010, 8), (unique, 0x10000044, 8)) | (unique, 0x3b500, 8) | (register, 0x4010, 8), (unique, 0x10000044, 8) | inferred |
| 8 | 0x398f78 | (unique, 0x10000044, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x398f7c | *((unique, 0xef00, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b500, 8) | exact |
| 10 | 0x398f7c | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 11 | 0x398f7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 12 | 0x398f7c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 13 | 0x398f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x398f80 | if ((unique, 0x31600, 1)) goto (ram, 0x398f98, 1) |  | (ram, 0x398f98, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x398f90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x398f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 17 | 0x398f94 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000014, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000014, 8) | inferred |
| 18 | 0x398f94 | (unique, 0x10000014, 8) = copy((const, 0x81695d, 8)) | (unique, 0x10000014, 8) | (const, 0x81695d, 8) | inferred |
| 19 | 0x398f98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x398f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2c8, 8) | inferred |
| 21 | 0x398fa4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x398f54\n0x398f64"]
    BB1["Block 1\n0x398f68\n0x398f78"]
    BB2["Block 2\n0x398f78\n0x398f78"]
    BB3["Block 3\n0x398f78\n0x398f80"]
    BB4["Block 4\n0x398f84\n0x398f94"]
    BB5["Block 5\n0x398f98\n0x398f98"]
    BB6["Block 6\n0x398f9c\n0x398fa4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398f54 | 0x398f64 | 0 | 2 |
| 1 | 0x398f68 | 0x398f78 | 1 | 2 |
| 2 | 0x398f78 | 0x398f78 | 1 | 1 |
| 3 | 0x398f78 | 0x398f80 | 2 | 2 |
| 4 | 0x398f84 | 0x398f94 | 1 | 1 |
| 5 | 0x398f98 | 0x398f98 | 2 | 1 |
| 6 | 0x398f9c | 0x398fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x398f54\n0x398f67"]
    BB1["Block 1\n0x398f68\n0x398f83"]
    BB2["Block 2\n0x398f84\n0x398f97"]
    BB3["Block 3\n0x398f98\n0x398f9b"]
    BB4["Block 4\n0x398f9c\n0x398fa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398f54 | 0x398f67 | 5 |
| 1 | 0x398f68 | 0x398f83 | 7 |
| 2 | 0x398f84 | 0x398f97 | 5 |
| 3 | 0x398f98 | 0x398f9b | 1 |
| 4 | 0x398f9c | 0x398fa7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | io_ptr | typedef png_voidp void * |
| parameter | read_data_fn | typedef png_rw_ptr _func_void_png_str... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_read_fn["png_set_read_fn"]
    png_set_read_fn_caller["png_set_read_fn"]
    png_set_read_fn_caller --> png_set_read_fn
    png_warning_callee["png_warning"]
    png_set_read_fn -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_read_fn` | `—` | `0x31ce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x398f94` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7e0` | — | — | DATA | No | Yes |
| `0x31ce6c` | png_set_read_fn | — | COMPUTED_CALL | Yes | Yes |
| `0x86a228` | — | — | INDIRECTION | No | Yes |
| `0x895178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_read_fn | — | WRITE | Yes | Yes |

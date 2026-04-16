# Function: `png_set_write_status_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6aac` |
| **Signature** | `void png_set_write_status_fn(png_structrp png_ptr, png_write_status_ptr write_row_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3a6aac` .. `0x3a6ab7` |

## Function Metadata

**Comment:**

pngwrite.c:1317
DWARF DIE: 189050
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6aac
 * Signature: void png_set_write_status_fn(png_structrp png_ptr, png_write_status_ptr write_row_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_write_status_ptr _func_void_png_structp_png_uint_32_int * | typedef png_write_status_ptr _func_void_png_structp_png_uint_32_int
 */

/* pngwrite.c:1317
   DWARF DIE: 189050
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_write_status_fn(png_structrp png_ptr,png_write_status_ptr write_row_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->write_row_fn = write_row_fn;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6aac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a6aac` | **CBRANCH** | `` | `(ram, 0x3a6ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x3a6ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6ab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 8 | 8 |
| write_row_fn | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| write_row_fn | typedef png_write_status_ptr _func_void_png_structp_png_uint_32_int * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6aac | — |
| block_1 | BlockNode | B1 | 0x3a6ab0 | — |
| block_2 | BlockNode | B2 | 0x3a6ab4 | — |
| stmt_0 | StmtNode | assignment | 0x3a6aac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6aac | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3a6ab0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6ab0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3a6ab4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6aac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6aac | if ((unique, 0x31600, 1)) goto (ram, 0x3a6ab4, 1) |  | (ram, 0x3a6ab4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6ab0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x3a6ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 4 | 0x3a6ab4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6aac\n0x3a6aac"]
    BB1["Block 1\n0x3a6ab0\n0x3a6ab0"]
    BB2["Block 2\n0x3a6ab4\n0x3a6ab4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6aac | 0x3a6aac | 0 | 2 |
| 1 | 0x3a6ab0 | 0x3a6ab0 | 1 | 1 |
| 2 | 0x3a6ab4 | 0x3a6ab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6aac\n0x3a6aaf"]
    BB1["Block 1\n0x3a6ab0\n0x3a6ab3"]
    BB2["Block 2\n0x3a6ab4\n0x3a6ab7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6aac | 0x3a6aaf | 1 |
| 1 | 0x3a6ab0 | 0x3a6ab3 | 1 |
| 2 | 0x3a6ab4 | 0x3a6ab7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | write_row_fn | typedef png_write_status_ptr _func_vo... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a778` | — | — | INDIRECTION | No | Yes |
| `0x8966b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a6ab4` | png_set_write_status_fn | png_set_write_status_fn | — | CONDITIONAL_JUMP | No | Yes |

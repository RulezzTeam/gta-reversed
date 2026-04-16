# Function: `png_set_chunk_cache_max`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4cc0` |
| **Signature** | `void png_set_chunk_cache_max(png_structrp png_ptr, png_uint_32 user_chunk_cache_max)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3a4cc0` .. `0x3a4ccb` |

## Function Metadata

**Comment:**

pngset.c:1652
DWARF DIE: 183e73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4cc0
 * Signature: void png_set_chunk_cache_max(png_structrp png_ptr, png_uint_32 user_chunk_cache_max)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngset.c:1652
   DWARF DIE: 183e73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_chunk_cache_max(png_structrp png_ptr,png_uint_32 user_chunk_cache_max)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->user_chunk_cache_max = user_chunk_cache_max;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4cc0` | **CBRANCH** | `` | `(ram, 0x3a4cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x3a4cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 12 | 12 |
| user_chunk_cache_max | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| user_chunk_cache_max | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4cc0 | — |
| block_1 | BlockNode | B1 | 0x3a4cc4 | — |
| block_2 | BlockNode | B2 | 0x3a4cc8 | — |
| stmt_0 | StmtNode | assignment | 0x3a4cc0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4cc0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3a4cc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4cc4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3a4cc8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4cc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4cc8, 1) |  | (ram, 0x3a4cc8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4cc4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x3a4cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 4 | 0x3a4cc8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cc0\n0x3a4cc0"]
    BB1["Block 1\n0x3a4cc4\n0x3a4cc4"]
    BB2["Block 2\n0x3a4cc8\n0x3a4cc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4cc0 | 0x3a4cc0 | 0 | 2 |
| 1 | 0x3a4cc4 | 0x3a4cc4 | 1 | 1 |
| 2 | 0x3a4cc8 | 0x3a4cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cc0\n0x3a4cc3"]
    BB1["Block 1\n0x3a4cc4\n0x3a4cc7"]
    BB2["Block 2\n0x3a4cc8\n0x3a4ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4cc0 | 0x3a4cc3 | 1 |
| 1 | 0x3a4cc4 | 0x3a4cc7 | 1 |
| 2 | 0x3a4cc8 | 0x3a4ccb | 1 |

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
| parameter | user_chunk_cache_max | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a5a8` | — | — | INDIRECTION | No | Yes |
| `0x896070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4cc8` | png_set_chunk_cache_max | png_set_chunk_cache_max | — | CONDITIONAL_JUMP | No | Yes |

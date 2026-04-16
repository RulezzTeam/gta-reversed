# Function: `png_set_read_user_chunk_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4b88` |
| **Signature** | `void png_set_read_user_chunk_fn(png_structrp png_ptr, png_voidp user_chunk_ptr, png_user_chunk_ptr read_user_chunk_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3a4b88` .. `0x3a4b97` |

## Function Metadata

**Comment:**

pngset.c:1531
DWARF DIE: 183d32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4b88
 * Signature: void png_set_read_user_chunk_fn(png_structrp png_ptr, png_voidp user_chunk_ptr, png_user_chunk_ptr read_user_chunk_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_user_chunk_ptr _func_int_png_structp_png_unknown_chunkp * | typedef png_user_chunk_ptr _func_int_png_structp_png_unknown_chunkp
 */

/* pngset.c:1531
   DWARF DIE: 183d32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_read_user_chunk_fn
               (png_structrp png_ptr,png_voidp user_chunk_ptr,png_user_chunk_ptr read_user_chunk_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->read_user_chunk_fn = read_user_chunk_fn;
    png_ptr->user_chunk_ptr = user_chunk_ptr;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4b88` | **CBRANCH** | `` | `(ram, 0x3a4b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 3 | `0x3a4b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 5 | `0x3a4b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a4b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 11 | 11 |
| user_chunk_ptr | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| read_user_chunk_fn | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| user_chunk_ptr | typedef png_voidp void * | 1 |
| read_user_chunk_fn | typedef png_user_chunk_ptr _func_int_png_structp_png_unknown_chunkp * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4b88 | — |
| block_1 | BlockNode | B1 | 0x3a4b8c | — |
| block_2 | BlockNode | B2 | 0x3a4b94 | — |
| stmt_0 | StmtNode | assignment | 0x3a4b88 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4b88 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4b94, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3a4b8c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4b8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a4b90 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4b90 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3a4b94 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4b88 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4b94, 1) |  | (ram, 0x3a4b94, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4b8c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 3 | 0x3a4b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 4 | 0x3a4b90 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 5 | 0x3a4b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 6 | 0x3a4b94 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4b88\n0x3a4b88"]
    BB1["Block 1\n0x3a4b8c\n0x3a4b90"]
    BB2["Block 2\n0x3a4b94\n0x3a4b94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4b88 | 0x3a4b88 | 0 | 2 |
| 1 | 0x3a4b8c | 0x3a4b90 | 1 | 1 |
| 2 | 0x3a4b94 | 0x3a4b94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4b88\n0x3a4b8b"]
    BB1["Block 1\n0x3a4b8c\n0x3a4b93"]
    BB2["Block 2\n0x3a4b94\n0x3a4b97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4b88 | 0x3a4b8b | 1 |
| 1 | 0x3a4b8c | 0x3a4b93 | 2 |
| 2 | 0x3a4b94 | 0x3a4b97 | 1 |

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
| parameter | user_chunk_ptr | typedef png_voidp void * |
| parameter | read_user_chunk_fn | typedef png_user_chunk_ptr _func_int_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a580` | — | — | INDIRECTION | No | Yes |
| `0x895fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4b94` | png_set_read_user_chunk_fn | png_set_read_user_chunk_fn | — | CONDITIONAL_JUMP | No | Yes |

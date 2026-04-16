# Function: `mpg123_init_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2858` |
| **Signature** | `void mpg123_init_string(mpg123_string * sb)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3e2858` .. `0x3e2863` |

## Function Metadata

**Comment:**

stringbuf.c:16
DWARF DIE: 1f751a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2858
 * Signature: void mpg123_init_string(mpg123_string * sb)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_string * | mpg123_string
 */

/* stringbuf.c:16
   DWARF DIE: 1f751a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void mpg123_init_string(mpg123_string *sb)

{
  sb->size = 0;
  sb->fill = 0;
  sb->p = (char *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3e2858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x3e2858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e2858` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e285c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3e285c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e2860` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sb | (register, 0x4000, 8) | ? | — | 13 | 15 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2858 | — |
| stmt_0 | StmtNode | store | 0x3e2858 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3e2858 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e2858 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e2858 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3e285c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e285c | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3e2860 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2858 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x3e2858 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x3e2858 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3e2858 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3e285c | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 5 | 0x3e285c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e2860 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2858\n0x3e2860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2858 | 0x3e2860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2858\n0x3e2863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2858 | 0x3e2863 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bde0` | — | — | INDIRECTION | No | Yes |
| `0x89c200` | — | — | DATA | No | Yes |

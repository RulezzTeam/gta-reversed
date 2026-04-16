# Function: `INT123_frame_freq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfa38` |
| **Signature** | `long INT123_frame_freq(mpg123_handle * fr)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3cfa38` .. `0x3cfa4f` |

## Function Metadata

**Comment:**

parse.c:103
DWARF DIE: 1ef471
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfa38
 * Signature: long INT123_frame_freq(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* parse.c:103
   DWARF DIE: 1ef471
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

long INT123_frame_freq(mpg123_handle *fr)

{
  return freqs[fr->sampling_frequency];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfa3c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3cfa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3cfa3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cfa48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3cfa48` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cfa48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3cfa4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfa38 | — |
| stmt_0 | StmtNode | load | 0x3cfa3c | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cfa3c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cfa3c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3cfa48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfa48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cfa48 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | return | 0x3cfa4c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfa3c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3cfa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x3cfa3c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 3 | 0x3cfa48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3cfa48 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 5 | 0x3cfa48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3cfa4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfa38\n0x3cfa4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfa38 | 0x3cfa4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfa38\n0x3cfa4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfa38 | 0x3cfa4f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8c8` | — | — | INDIRECTION | No | Yes |
| `0x89ad00` | — | — | DATA | No | Yes |

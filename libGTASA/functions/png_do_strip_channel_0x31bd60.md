# Function: `png_do_strip_channel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd60` |
| **Signature** | `void png_do_strip_channel(png_row_infop row_info, png_bytep row, int at_start)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd60` .. `0x31bd6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd60
 * Signature: void png_do_strip_channel(png_row_infop row_info, png_bytep row, int at_start)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_do_strip_channel @ 0x3a52c8 | (global)
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 */

void png_do_strip_channel(png_row_infop row_info,png_bytep row,int at_start)

{
  png_do_strip_channel(row_info,row,at_start);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd6c` | **CALL** | `` | `(ram, 0x3a52c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31bd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_info | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| row | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| at_start | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| at_start | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd60 | — |
| stmt_0 | StmtNode | call | 0x31bd6c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a52c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bd6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd6c | (ram, 0x3a52c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3a52c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31bd6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd60\n0x31bd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd60 | 0x31bd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd60\n0x31bd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd60 | 0x31bd6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | at_start | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a52c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_strip_channel["png_do_strip_channel"]
    png_do_write_transformations_caller["png_do_write_transformations"]
    png_do_write_transformations_caller --> png_do_strip_channel
    png_do_read_transformations_caller["png_do_read_transformations"]
    png_do_read_transformations_caller --> png_do_strip_channel
    png_do_strip_channel_callee["png_do_strip_channel"]
    png_do_strip_channel -->|"call"| png_do_strip_channel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_write_transformations` | `—` | `0x3a7ea4` |
| `png_do_read_transformations` | `—` | `0x39b050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_do_strip_channel` | `—` | `0x3a52c8` | `0x31bd6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a7f14` | png_do_write_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39b34c` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39b9a4` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_do_strip_channel | — | DATA | Yes | Yes |

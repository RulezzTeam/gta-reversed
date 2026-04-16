# Function: `png_write_find_filter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb00` |
| **Signature** | `void png_write_find_filter(png_structrp png_ptr, png_row_infop row_info)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb00` .. `0x32bb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb00
 * Signature: void png_write_find_filter(png_structrp png_ptr, png_row_infop row_info)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_find_filter @ 0x3ac6c8 | (global)
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_write_find_filter(png_structrp png_ptr,png_row_infop row_info)

{
  png_write_find_filter(png_ptr,row_info);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb0c` | **CALL** | `` | `(ram, 0x3ac6c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_info | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb00 | — |
| stmt_0 | StmtNode | call | 0x32bb0c | 0 |
| expr_1 | ExprNode | None (ram, 0x3ac6c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb0c | (ram, 0x3ac6c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3ac6c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bb0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb00\n0x32bb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb00 | 0x32bb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb00\n0x32bb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb00 | 0x32bb0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ac6c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_find_filter["png_write_find_filter"]
    png_write_row_caller["png_write_row"]
    png_write_row_caller --> png_write_find_filter
    png_write_find_filter_callee["png_write_find_filter"]
    png_write_find_filter -->|"call"| png_write_find_filter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_row` | `—` | `0x3a6278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_find_filter` | `—` | `0x3ac6c8` | `0x32bb0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a6580` | png_write_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_write_find_filter | — | DATA | Yes | Yes |

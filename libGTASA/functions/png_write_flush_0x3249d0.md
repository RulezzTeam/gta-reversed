# Function: `png_write_flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3249d0` |
| **Signature** | `void png_write_flush(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3249d0` .. `0x3249df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3249d0
 * Signature: void png_write_flush(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_flush @ 0x3a665c | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_write_flush(png_structrp png_ptr)

{
  png_write_flush(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3249dc` | **CALL** | `` | `(ram, 0x3a665c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3249dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3249d0 | — |
| stmt_0 | StmtNode | call | 0x3249dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a665c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3249dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3249dc | (ram, 0x3a665c, 8)((register, 0x4000, 8)) |  | (ram, 0x3a665c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3249dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249d0\n0x3249dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3249d0 | 0x3249dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249d0\n0x3249df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3249d0 | 0x3249df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a665c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_flush["png_write_flush"]
    png_write_find_filter_caller["png_write_find_filter"]
    png_write_find_filter_caller --> png_write_flush
    png_write_flush_callee["png_write_flush"]
    png_write_flush -->|"call"| png_write_flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_find_filter` | `—` | `0x3ac6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_flush` | `—` | `0x3a665c` | `0x3249dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad488` | png_write_find_filter | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_write_flush | — | DATA | Yes | Yes |

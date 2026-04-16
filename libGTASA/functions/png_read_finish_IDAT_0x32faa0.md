# Function: `png_read_finish_IDAT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32faa0` |
| **Signature** | `void png_read_finish_IDAT(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32faa0` .. `0x32faaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32faa0
 * Signature: void png_read_finish_IDAT(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_finish_IDAT @ 0x3a2250 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_read_finish_IDAT(png_structrp png_ptr)

{
  png_read_finish_IDAT(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32faac` | **CALL** | `` | `(ram, 0x3a2250, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32faac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32faa0 | — |
| stmt_0 | StmtNode | call | 0x32faac | 0 |
| expr_1 | ExprNode | None (ram, 0x3a2250, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32faac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32faac | (ram, 0x3a2250, 8)((register, 0x4000, 8)) |  | (ram, 0x3a2250, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32faac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32faa0\n0x32faac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32faa0 | 0x32faac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32faa0\n0x32faaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32faa0 | 0x32faaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a2250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_finish_IDAT["png_read_finish_IDAT"]
    png_read_end_caller["png_read_end"]
    png_read_end_caller --> png_read_finish_IDAT
    png_read_finish_IDAT_callee["png_read_finish_IDAT"]
    png_read_finish_IDAT -->|"call"| png_read_finish_IDAT_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_end` | `—` | `0x394f38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_finish_IDAT` | `—` | `0x3a2250` | `0x32faac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394f80` | png_read_end | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_read_finish_IDAT | — | DATA | Yes | Yes |

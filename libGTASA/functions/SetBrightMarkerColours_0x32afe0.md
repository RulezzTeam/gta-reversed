# Function: `SetBrightMarkerColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32afe0` |
| **Signature** | `void SetBrightMarkerColours(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32afe0` .. `0x32afef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32afe0
 * Signature: void SetBrightMarkerColours(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBrightMarkerColours @ 0x7f65b0 | (global)
 * TYPE: float | float
 */

void SetBrightMarkerColours(float Mult)

{
  SetBrightMarkerColours(Mult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32afec` | **CALL** | `` | `(ram, 0x7f65b0, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32afec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mult | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32afe0 | — |
| stmt_0 | StmtNode | call | 0x32afec | 0 |
| expr_1 | ExprNode | None (ram, 0x7f65b0, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32afec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32afec | (ram, 0x7f65b0, 8)((register, 0x5000, 4)) |  | (ram, 0x7f65b0, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32afec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afe0\n0x32afec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32afe0 | 0x32afec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afe0\n0x32afef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32afe0 | 0x32afef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f65b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBrightMarkerColours["SetBrightMarkerColours"]
    Render_caller["Render"]
    Render_caller --> SetBrightMarkerColours
    SetBrightMarkerColours_callee["SetBrightMarkerColours"]
    SetBrightMarkerColours -->|"call"| SetBrightMarkerColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `C3dMarker` | `0x7e74a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBrightMarkerColours` | `—` | `0x7f65b0` | `0x32afec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e7708` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SetBrightMarkerColours | — | DATA | Yes | Yes |

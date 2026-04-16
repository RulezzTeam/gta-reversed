# Function: `RenderScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8d0` |
| **Signature** | `void RenderScene(bool setCamPos)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8d0` .. `0x31b8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8d0
 * Signature: void RenderScene(bool setCamPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderScene @ 0x5d85fc | (global)
 * TYPE: bool | bool
 */

void RenderScene(bool setCamPos)

{
  RenderScene(setCamPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8dc` | **CALL** | `` | `(ram, 0x5d85fc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31b8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| setCamPos | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| setCamPos | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b8d0 | — |
| stmt_0 | StmtNode | call | 0x31b8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5d85fc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31b8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8dc | (ram, 0x5d85fc, 8)((register, 0x4000, 1)) |  | (ram, 0x5d85fc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31b8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8d0\n0x31b8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8d0 | 0x31b8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8d0\n0x31b8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8d0 | 0x31b8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | setCamPos | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d85fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderScene["RenderScene"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RenderScene
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> RenderScene
    RenderScene_callee["RenderScene"]
    RenderScene -->|"call"| RenderScene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` | `0x31b8dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e92fc` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9590` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RenderScene | — | DATA | Yes | Yes |

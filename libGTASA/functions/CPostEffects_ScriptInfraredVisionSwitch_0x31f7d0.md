# Function: `ScriptInfraredVisionSwitch`

> **Qualified Name:** `CPostEffects::ScriptInfraredVisionSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f7d0` |
| **Signature** | `void ScriptInfraredVisionSwitch(bool n)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f7d0` .. `0x31f7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f7d0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptInfraredVisionSwitch(bool n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptInfraredVisionSwitch @ 0x7d7248 | CPostEffects
 * TYPE: bool | bool
 */

void CPostEffects::ScriptInfraredVisionSwitch(bool n)

{
  ScriptInfraredVisionSwitch(n);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f7dc` | **CALL** | `` | `(ram, 0x7d7248, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31f7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| n | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f7d0 | — |
| stmt_0 | StmtNode | call | 0x31f7dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7d7248, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31f7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f7dc | (ram, 0x7d7248, 8)((register, 0x4000, 1)) |  | (ram, 0x7d7248, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31f7dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7d0\n0x31f7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f7d0 | 0x31f7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7d0\n0x31f7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f7d0 | 0x31f7df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d7248, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptInfraredVisionSwitch["ScriptInfraredVisionSwitch"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> ScriptInfraredVisionSwitch
    ScriptInfraredVisionSwitch_callee["ScriptInfraredVisionSwitch"]
    ScriptInfraredVisionSwitch -->|"call"| ScriptInfraredVisionSwitch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptInfraredVisionSwitch` | `CPostEffects` | `0x7d7248` | `0x31f7dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50642c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```


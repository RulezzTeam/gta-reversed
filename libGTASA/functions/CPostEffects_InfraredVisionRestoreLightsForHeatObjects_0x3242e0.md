# Function: `InfraredVisionRestoreLightsForHeatObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionRestoreLightsForHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3242e0` |
| **Signature** | `void InfraredVisionRestoreLightsForHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3242e0` .. `0x3242ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3242e0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionRestoreLightsForHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InfraredVisionRestoreLightsForHeatObjects @ 0x7db020 | CPostEffects
 */

void CPostEffects::InfraredVisionRestoreLightsForHeatObjects(void)

{
  InfraredVisionRestoreLightsForHeatObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3242ec` | **CALL** | `` | `(ram, 0x7db020, 8)` | Direct function call |
| 1 | `0x3242ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3242e0 | — |
| stmt_0 | StmtNode | call | 0x3242ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7db020, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3242ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3242ec | (ram, 0x7db020, 8)() |  | (ram, 0x7db020, 8) | inferred |
| 1 | 0x3242ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242e0\n0x3242ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3242e0 | 0x3242ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242e0\n0x3242ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3242e0 | 0x3242ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionRestoreLightsForHeatObjects["InfraredVisionRestoreLightsForHeatObjects"]
    Render_caller["Render"]
    Render_caller --> InfraredVisionRestoreLightsForHeatObjects
    InfraredVisionRestoreLightsForHeatObjects_callee["InfraredVisionRestoreLightsForHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects -->|"call"| InfraredVisionRestoreLightsForHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPed` | `0x69d3b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InfraredVisionRestoreLightsForHeatObjects` | `CPostEffects` | `0x7db020` | `0x3242ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69d498` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | DATA | Yes | Yes |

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


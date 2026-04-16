# Function: `InfraredVisionStoreAndSetLightsForHeatObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f4f0` |
| **Signature** | `void InfraredVisionStoreAndSetLightsForHeatObjects(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f4f0` .. `0x31f4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f4f0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionStoreAndSetLightsForHeatObjects(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InfraredVisionStoreAndSetLightsForHeatObjects @ 0x7daf64 | CPostEffects
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects(CPed *pPed)

{
  InfraredVisionStoreAndSetLightsForHeatObjects(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f4fc` | **CALL** | `` | `(ram, 0x7daf64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f4f0 | — |
| stmt_0 | StmtNode | call | 0x31f4fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7daf64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f4fc | (ram, 0x7daf64, 8)((register, 0x4000, 8)) |  | (ram, 0x7daf64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4f0\n0x31f4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f4f0 | 0x31f4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4f0\n0x31f4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f4f0 | 0x31f4ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7daf64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionStoreAndSetLightsForHeatObjects["InfraredVisionStoreAndSetLightsForHeatObjects"]
    Render_caller["Render"]
    Render_caller --> InfraredVisionStoreAndSetLightsForHeatObjects
    InfraredVisionStoreAndSetLightsForHeatObjects_callee["InfraredVisionStoreAndSetLightsForHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects -->|"call"| InfraredVisionStoreAndSetLightsForHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPed` | `0x69d3b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InfraredVisionStoreAndSetLightsForHeatObjects` | `CPostEffects` | `0x7daf64` | `0x31f4fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69d488` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | DATA | Yes | Yes |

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


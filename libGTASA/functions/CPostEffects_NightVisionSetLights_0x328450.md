# Function: `NightVisionSetLights`

> **Qualified Name:** `CPostEffects::NightVisionSetLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328450` |
| **Signature** | `void NightVisionSetLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328450` .. `0x32845f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328450
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void NightVisionSetLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NightVisionSetLights @ 0x7dadc0 | CPostEffects
 */

void CPostEffects::NightVisionSetLights(void)

{
  NightVisionSetLights();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32845c` | **CALL** | `` | `(ram, 0x7dadc0, 8)` | Direct function call |
| 1 | `0x32845c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328450 | — |
| stmt_0 | StmtNode | call | 0x32845c | 0 |
| expr_1 | ExprNode | None (ram, 0x7dadc0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32845c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32845c | (ram, 0x7dadc0, 8)() |  | (ram, 0x7dadc0, 8) | inferred |
| 1 | 0x32845c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328450\n0x32845c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328450 | 0x32845c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328450\n0x32845f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328450 | 0x32845f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dadc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NightVisionSetLights["NightVisionSetLights"]
    Render_caller["Render"]
    Render_caller --> NightVisionSetLights
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> NightVisionSetLights
    NightVisionSetLights_callee["NightVisionSetLights"]
    NightVisionSetLights -->|"call"| NightVisionSetLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPed` | `0x69d3b8` |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NightVisionSetLights` | `CPostEffects` | `0x7dadc0` | `0x32845c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5790` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d48c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPostEffects::NightVisionSetLights | CPostEffects | DATA | Yes | Yes |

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


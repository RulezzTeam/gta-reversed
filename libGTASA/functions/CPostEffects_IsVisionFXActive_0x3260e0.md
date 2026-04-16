# Function: `IsVisionFXActive`

> **Qualified Name:** `CPostEffects::IsVisionFXActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3260e0` |
| **Signature** | `bool IsVisionFXActive(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3260e0` .. `0x3260ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3260e0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: bool IsVisionFXActive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisionFXActive @ 0x7db0d8 | CPostEffects
 * TYPE: bool | bool
 */

bool CPostEffects::IsVisionFXActive(void)

{
  bool bVar1;
  
  bVar1 = IsVisionFXActive();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3260ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7db0d8, 8)` | Direct function call |
| 1 | `0x3260ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3260e0 | — |
| stmt_0 | StmtNode | call | 0x3260ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7db0d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3260ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3260ec | (register, 0x4000, 1) = (ram, 0x7db0d8, 8)() | (register, 0x4000, 1) | (ram, 0x7db0d8, 8) | inferred |
| 1 | 0x3260ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260e0\n0x3260ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3260e0 | 0x3260ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260e0\n0x3260ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3260e0 | 0x3260ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db0d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisionFXActive["IsVisionFXActive"]
    SetConstantParametersForPostFX_caller["SetConstantParametersForPostFX"]
    SetConstantParametersForPostFX_caller --> IsVisionFXActive
    RenderOneRoad_caller["RenderOneRoad"]
    RenderOneRoad_caller --> IsVisionFXActive
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> IsVisionFXActive
    SetBreakInfo_caller["SetBreakInfo"]
    SetBreakInfo_caller --> IsVisionFXActive
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> IsVisionFXActive
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> IsVisionFXActive
    Render_caller["Render"]
    Render_caller --> IsVisionFXActive
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> IsVisionFXActive
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> IsVisionFXActive
    IsVisionFXActive_callee["IsVisionFXActive"]
    IsVisionFXActive -->|"call"| IsVisionFXActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetConstantParametersForPostFX` | `CTimeCycle` | `0x603ffc` |
| `RenderOneRoad` | `CRenderer` | `0x5f501c` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `SetBreakInfo` | `BreakObject_c` | `0x639d5c` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Render` | `CPed` | `0x69d3b8` |
| `RenderRoads` | `CRenderer` | `0x5f4f38` |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisionFXActive` | `CPostEffects` | `0x7db0d8` | `0x3260ec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e76ec` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4fc4` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f502c` | CRenderer::RenderOneRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5758` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5778` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603d54` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604004` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a0cc` | BreakObject_c::SetBreakInfo | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c36c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d47c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPostEffects::IsVisionFXActive | CPostEffects | DATA | Yes | Yes |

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


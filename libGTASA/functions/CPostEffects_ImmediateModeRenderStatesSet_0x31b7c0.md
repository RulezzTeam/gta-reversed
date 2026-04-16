# Function: `ImmediateModeRenderStatesSet`

> **Qualified Name:** `CPostEffects::ImmediateModeRenderStatesSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b7c0` |
| **Signature** | `void ImmediateModeRenderStatesSet(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b7c0` .. `0x31b7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b7c0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeRenderStatesSet(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 */

void CPostEffects::ImmediateModeRenderStatesSet(void)

{
  ImmediateModeRenderStatesSet();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b7cc` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 1 | `0x31b7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b7c0 | — |
| stmt_0 | StmtNode | call | 0x31b7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b7cc | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 1 | 0x31b7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7c0\n0x31b7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b7c0 | 0x31b7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7c0\n0x31b7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b7c0 | 0x31b7cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeRenderStatesSet["ImmediateModeRenderStatesSet"]
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> ImmediateModeRenderStatesSet
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> ImmediateModeRenderStatesSet
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> ImmediateModeRenderStatesSet
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    ImmediateModeRenderStatesSet -->|"call"| ImmediateModeRenderStatesSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterFog` | `CWaterLevel` | `0x7c0268` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x31b7cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c0424` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0478` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b34` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c56e4` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | DATA | Yes | Yes |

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


# Function: `ImmediateModeRenderStatesReStore`

> **Qualified Name:** `CPostEffects::ImmediateModeRenderStatesReStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328940` |
| **Signature** | `void ImmediateModeRenderStatesReStore(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328940` .. `0x32894f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328940
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeRenderStatesReStore(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 */

void CPostEffects::ImmediateModeRenderStatesReStore(void)

{
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32894c` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 1 | `0x32894c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328940 | — |
| stmt_0 | StmtNode | call | 0x32894c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6fc0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32894c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32894c | (ram, 0x7d6fc0, 8)() |  | (ram, 0x7d6fc0, 8) | inferred |
| 1 | 0x32894c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328940\n0x32894c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328940 | 0x32894c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328940\n0x32894f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328940 | 0x32894f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeRenderStatesReStore["ImmediateModeRenderStatesReStore"]
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> ImmediateModeRenderStatesReStore
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> ImmediateModeRenderStatesReStore
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> ImmediateModeRenderStatesReStore
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    ImmediateModeRenderStatesReStore -->|"call"| ImmediateModeRenderStatesReStore_callee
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
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x32894c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c045c` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c518c` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5964` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0638` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | DATA | Yes | Yes |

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


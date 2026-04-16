# Function: `RwCameraClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320220` |
| **Signature** | `RwCamera * RwCameraClear(RwCamera * camera, RwRGBA * color, RwInt32 clearMode)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320220` .. `0x32022f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320220
 * Signature: RwCamera * RwCameraClear(RwCamera * camera, RwRGBA * color, RwInt32 clearMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraClear @ 0x36d1e8 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwCamera * RwCameraClear(RwCamera *camera,RwRGBA *color,RwInt32 clearMode)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraClear(camera,color,clearMode);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32022c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36d1e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32022c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| color | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| clearMode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| color | RwRGBA * | 1 |
| clearMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320220 | — |
| stmt_0 | StmtNode | call | 0x32022c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36d1e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32022c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32022c | (register, 0x4000, 8) = (ram, 0x36d1e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x36d1e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32022c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320220\n0x32022c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320220 | 0x32022c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320220\n0x32022f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320220 | 0x32022f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | color | RwRGBA * |
| parameter | clearMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d1e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraClear["RwCameraClear"]
    Idle_caller["Idle"]
    Idle_caller --> RwCameraClear
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> RwCameraClear
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RwCameraClear
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> RwCameraClear
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RwCameraClear
    Update_caller["Update"]
    Update_caller --> RwCameraClear
    Update_caller["Update"]
    Update_caller --> RwCameraClear
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> RwCameraClear
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> RwCameraClear
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwCameraClear
    RwCameraClear_callee["RwCameraClear"]
    RwCameraClear -->|"call"| RwCameraClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `Update` | `CShadowCamera` | `0x7dba20` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraClear` | `—` | `0x36d1e8` | `0x32022c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7ce0` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7e5c` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d81bc` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d917c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9380` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d92fc` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db47c` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dba64` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e92c8` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e94c8` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwCameraClear | — | DATA | Yes | Yes |

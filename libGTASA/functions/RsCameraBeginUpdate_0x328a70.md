# Function: `RsCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a70` |
| **Signature** | `RwBool RsCameraBeginUpdate(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a70` .. `0x328a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a70
 * Signature: RwBool RsCameraBeginUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsCameraBeginUpdate @ 0x6d48f8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwCamera * | RwCamera
 */

RwBool RsCameraBeginUpdate(RwCamera *camera)

{
  RwBool RVar1;
  
  RVar1 = RsCameraBeginUpdate(camera);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d48f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328a7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a70 | — |
| stmt_0 | StmtNode | call | 0x328a7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d48f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328a7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a7c | (register, 0x4000, 4) = (ram, 0x6d48f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6d48f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328a7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a70\n0x328a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a70 | 0x328a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a70\n0x328a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a70 | 0x328a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d48f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsCameraBeginUpdate["RsCameraBeginUpdate"]
    Idle_caller["Idle"]
    Idle_caller --> RsCameraBeginUpdate
    Render_caller["Render"]
    Render_caller --> RsCameraBeginUpdate
    CCTV_caller["CCTV"]
    CCTV_caller --> RsCameraBeginUpdate
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> RsCameraBeginUpdate
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RsCameraBeginUpdate
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> RsCameraBeginUpdate
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> RsCameraBeginUpdate
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RsCameraBeginUpdate
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> RsCameraBeginUpdate
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> RsCameraBeginUpdate
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RsCameraBeginUpdate
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> RsCameraBeginUpdate
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    RsCameraBeginUpdate -->|"call"| RsCameraBeginUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsCameraBeginUpdate` | `—` | `0x6d48f8` | `0x328a7c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7ce8` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7e64` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d81c4` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9184` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9388` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616400` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7358` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d94f8` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9db0` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da120` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e92dc` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e94d0` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RsCameraBeginUpdate | — | DATA | Yes | Yes |

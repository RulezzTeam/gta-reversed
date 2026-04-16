# Function: `RwRenderStateGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302c0` |
| **Signature** | `RwBool RwRenderStateGet(RwRenderState state, void * value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302c0` .. `0x3302cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302c0
 * Signature: RwBool RwRenderStateGet(RwRenderState state, void * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x37d6b8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 */

RwBool RwRenderStateGet(RwRenderState state,void *value)

{
  RwBool RVar1;
  
  RVar1 = RwRenderStateGet(state,value);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d6b8, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3302cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3302cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| state | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| value | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| value | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| state | RwRenderState | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3302c0 | — |
| stmt_0 | StmtNode | call | 0x3302cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d6b8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3302cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3302cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302cc | (register, 0x4000, 4) = (ram, 0x37d6b8, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x37d6b8, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x3302cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3302cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302c0\n0x3302cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302c0 | 0x3302cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302c0\n0x3302cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302c0 | 0x3302cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | value | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d6b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRenderStateGet["RwRenderStateGet"]
    RtCharsetBufferFlush_caller["RtCharsetBufferFlush"]
    RtCharsetBufferFlush_caller --> RwRenderStateGet
    RtCharsetPrint_caller["RtCharsetPrint"]
    RtCharsetPrint_caller --> RwRenderStateGet
    User3dMarkersDraw_caller["User3dMarkersDraw"]
    User3dMarkersDraw_caller --> RwRenderStateGet
    Render_caller["Render"]
    Render_caller --> RwRenderStateGet
    Render_caller["Render"]
    Render_caller --> RwRenderStateGet
    ImmediateModeRenderStatesStore_caller["ImmediateModeRenderStatesStore"]
    ImmediateModeRenderStatesStore_caller --> RwRenderStateGet
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwRenderStateGet
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RwRenderStateGet
    _rwCameraValRender_caller["_rwCameraValRender"]
    _rwCameraValRender_caller --> RwRenderStateGet
    Render_caller["Render"]
    Render_caller --> RwRenderStateGet
    Render_caller["Render"]
    Render_caller --> RwRenderStateGet
    RenderBegin_caller["RenderBegin"]
    RenderBegin_caller --> RwRenderStateGet
    Render_caller["Render"]
    Render_caller --> RwRenderStateGet
    RxRenderStateVectorLoadDriverState_caller["RxRenderStateVectorLoadDriverState"]
    RxRenderStateVectorLoadDriverState_caller --> RwRenderStateGet
    RwRenderStateGet_callee["RwRenderStateGet"]
    RwRenderStateGet -->|"call"| RwRenderStateGet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetBufferFlush` | `—` | `0x38a1b4` |
| `RtCharsetPrint` | `—` | `0x38a768` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `Render` | `CPed` | `0x69d3b8` |
| `Render` | `CEntity` | `0x5ccf24` |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `_rwCameraValRender` | `—` | `0x36e458` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `Render` | `CBike` | `0x786d28` |
| `RenderBegin` | `—` | `0x536c48` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `RxRenderStateVectorLoadDriverState` | `—` | `0x37c16c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x37d6b8` | `0x3302cc` | No | No |  |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38a1dc` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a1e8` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a1f4` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a200` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a20c` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a218` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a224` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536cb0` | RenderBegin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e52c` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e538` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e544` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e550` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e55c` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e568` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e574` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e580` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e58c` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c190` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c1b0` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c1d0` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c1f0` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c210` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c21c` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c228` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c234` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c240` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c258` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c264` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c270` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c27c` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a830` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a83c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a848` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a854` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a860` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a86c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a878` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5376fc` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5380fc` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5384c8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538a6c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccfb4` | CEntity::Render | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d400` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c260` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786d44` | CBike::Render | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6ec4` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6ed0` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6edc` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6ee8` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6ef4` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f00` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f0c` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f18` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f24` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3930` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e393c` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3948` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3bfc` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3c08` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3c14` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3c20` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f38` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwRenderStateGet | — | DATA | Yes | Yes |

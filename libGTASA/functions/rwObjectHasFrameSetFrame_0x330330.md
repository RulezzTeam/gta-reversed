# Function: `_rwObjectHasFrameSetFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330330` |
| **Signature** | `void _rwObjectHasFrameSetFrame(void * object, RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330330` .. `0x33033f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330330
 * Signature: void _rwObjectHasFrameSetFrame(void * object, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x375cf0 | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

void _rwObjectHasFrameSetFrame(void *object,RwFrame *frame)

{
  _rwObjectHasFrameSetFrame(object,frame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33033c` | **CALL** | `` | `(ram, 0x375cf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33033c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330330 | — |
| stmt_0 | StmtNode | call | 0x33033c | 0 |
| expr_1 | ExprNode | None (ram, 0x375cf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33033c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33033c | (ram, 0x375cf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x375cf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33033c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330330\n0x33033c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330330 | 0x33033c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330330\n0x33033f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330330 | 0x33033f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375cf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwObjectHasFrameSetFrame["_rwObjectHasFrameSetFrame"]
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> _rwObjectHasFrameSetFrame
    CameraDestroy_caller["CameraDestroy"]
    CameraDestroy_caller --> _rwObjectHasFrameSetFrame
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> _rwObjectHasFrameSetFrame
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> _rwObjectHasFrameSetFrame
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> _rwObjectHasFrameSetFrame
    Destroy_caller["Destroy"]
    Destroy_caller --> _rwObjectHasFrameSetFrame
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> _rwObjectHasFrameSetFrame
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> _rwObjectHasFrameSetFrame
    Destroy_caller["Destroy"]
    Destroy_caller --> _rwObjectHasFrameSetFrame
    CameraCreate_caller["CameraCreate"]
    CameraCreate_caller --> _rwObjectHasFrameSetFrame
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> _rwObjectHasFrameSetFrame
    RpAtomicCreate_caller["RpAtomicCreate"]
    RpAtomicCreate_caller --> _rwObjectHasFrameSetFrame
    Create_caller["Create"]
    Create_caller --> _rwObjectHasFrameSetFrame
    RwCameraClone_caller["RwCameraClone"]
    RwCameraClone_caller --> _rwObjectHasFrameSetFrame
    Exit_caller["Exit"]
    Exit_caller --> _rwObjectHasFrameSetFrame
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwObjectHasFrameSetFrame
    _CRealTimeShadow_caller["~CRealTimeShadow"]
    _CRealTimeShadow_caller --> _rwObjectHasFrameSetFrame
    RpAtomicSetFrame_caller["RpAtomicSetFrame"]
    RpAtomicSetFrame_caller --> _rwObjectHasFrameSetFrame
    Create_caller["Create"]
    Create_caller --> _rwObjectHasFrameSetFrame
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    _rwObjectHasFrameSetFrame -->|"call"| _rwObjectHasFrameSetFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `CameraDestroy` | `—` | `0x7f80c0` |
| `LightsCreate` | `—` | `0x65bdcc` |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `RtTileRender` | `—` | `0x3b7990` |
| `Destroy` | `CRealTimeShadow` | `0x7dc220` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `RpAtomicClone` | `—` | `0x3ba76c` |
| `Destroy` | `CShadowCamera` | `0x7db128` |
| `CameraCreate` | `—` | `0x65b978` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `RpAtomicCreate` | `—` | `0x3ba3ec` |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `RwCameraClone` | `—` | `0x36e18c` |
| `Exit` | `CRealTimeShadowManager` | `0x7dcab8` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `~CRealTimeShadow` | `CRealTimeShadow` | `0x7dc1b4` |
| `RpAtomicSetFrame` | `—` | `0x3ba5c8` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwObjectHasFrameSetFrame` | `—` | `0x375cf0` | `0x33033c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7bfc` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b9ac` | CameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65be90` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf20` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf70` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfc0` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e1b4` | RwCameraClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba254` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba31c` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba444` | RpAtomicCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba5d8` | RpAtomicSetFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba7d4` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba870` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba9fc` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb7b4` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb834` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbda8` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbe68` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db14c` | CShadowCamera::Destroy | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db1d8` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1fc` | CRealTimeShadow::~CRealTimeShadow | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc268` | CRealTimeShadow::Destroy | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc2ec` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc3cc` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc4b4` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb1c` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f80e8` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rwObjectHasFrameSetFrame | — | DATA | Yes | Yes |

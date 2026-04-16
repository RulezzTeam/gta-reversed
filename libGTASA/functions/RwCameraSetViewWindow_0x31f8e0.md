# Function: `RwCameraSetViewWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f8e0` |
| **Signature** | `RwCamera * RwCameraSetViewWindow(RwCamera * camera, RwV2d * viewWindow)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f8e0` .. `0x31f8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f8e0
 * Signature: RwCamera * RwCameraSetViewWindow(RwCamera * camera, RwV2d * viewWindow)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetViewWindow @ 0x36d330 | (global)
 * TYPE: RwV2d * | RwV2d
 * TYPE: RwCamera * | RwCamera
 */

RwCamera * RwCameraSetViewWindow(RwCamera *camera,RwV2d *viewWindow)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraSetViewWindow(camera,viewWindow);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36d330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| viewWindow | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| viewWindow | RwV2d * | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f8e0 | — |
| stmt_0 | StmtNode | call | 0x31f8ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36d330, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f8ec | (register, 0x4000, 8) = (ram, 0x36d330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36d330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f8ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8e0\n0x31f8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f8e0 | 0x31f8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8e0\n0x31f8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f8e0 | 0x31f8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | viewWindow | RwV2d * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d330, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetViewWindow["RwCameraSetViewWindow"]
    SetFrustum_caller["SetFrustum"]
    SetFrustum_caller --> RwCameraSetViewWindow
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwCameraSetViewWindow
    Update_caller["Update"]
    Update_caller --> RwCameraSetViewWindow
    CameraSize_caller["CameraSize"]
    CameraSize_caller --> RwCameraSetViewWindow
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraSetViewWindow
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwCameraSetViewWindow
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    RwCameraSetViewWindow -->|"call"| RwCameraSetViewWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrustum` | `CShadowCamera` | `0x7db2b4` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `CameraSize` | `—` | `0x7f7f84` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RtTileRender` | `—` | `0x3b7990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetViewWindow` | `—` | `0x36d330` | `0x31f8ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ccc` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f808c` | CameraSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b748` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db300` | CShadowCamera::SetFrustum | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc55c` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7c0` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwCameraSetViewWindow | — | DATA | Yes | Yes |

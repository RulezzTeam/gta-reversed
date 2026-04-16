# Function: `Select`

> **Qualified Name:** `RQRenderTarget::Select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f70` |
| **Signature** | `void Select(RQRenderTarget * toSelect, bool force)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f70` .. `0x324f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f70
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Select(RQRenderTarget * toSelect, bool force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x366024 | RQRenderTarget
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: bool | bool
 */

void RQRenderTarget::Select(RQRenderTarget *toSelect,bool force)

{
  Select(toSelect,force);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f7c` | **CALL** | `` | `(ram, 0x366024, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x324f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toSelect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| force | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toSelect | RQRenderTarget * | 1 |
| force | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324f70 | — |
| stmt_0 | StmtNode | call | 0x324f7c | 0 |
| expr_1 | ExprNode | None (ram, 0x366024, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x324f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f7c | (ram, 0x366024, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x366024, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x324f7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f70\n0x324f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f70 | 0x324f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f70\n0x324f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f70 | 0x324f7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toSelect | RQRenderTarget * |
| parameter | force | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x366024, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Select["Select"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> Select
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> Select
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> Select
    emu_ClearAltRenderTarget_caller["emu_ClearAltRenderTarget"]
    emu_ClearAltRenderTarget_caller --> Select
    emu_BindAltRenderTarget_caller["emu_BindAltRenderTarget"]
    emu_BindAltRenderTarget_caller --> Select
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> Select
    emu_DropAltRenderTarget_caller["emu_DropAltRenderTarget"]
    emu_DropAltRenderTarget_caller --> Select
    _rwOpenGLCameraEndUpdate_caller["_rwOpenGLCameraEndUpdate"]
    _rwOpenGLCameraEndUpdate_caller --> Select
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> Select
    emu_BindShadowRenderTarget_caller["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget_caller --> Select
    emu_SetAltRenderTarget_caller["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller --> Select
    emu_ShutdownAltRenderTarget_caller["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget_caller --> Select
    Select_callee["Select"]
    Select -->|"call"| Select_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |
| `emu_ClearAltRenderTarget` | `—` | `0x34ed30` |
| `emu_BindAltRenderTarget` | `—` | `0x34f544` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `emu_DropAltRenderTarget` | `—` | `0x34fcfc` |
| `_rwOpenGLCameraEndUpdate` | `—` | `0x33f008` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `emu_BindShadowRenderTarget` | `—` | `0x34fd78` |
| `emu_SetAltRenderTarget` | `—` | `0x34eb68` |
| `emu_ShutdownAltRenderTarget` | `—` | `0x34fe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x366024` | `0x324f7c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ee38` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f02c` | _rwOpenGLCameraEndUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f0a8` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f378` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3431a4` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ecdc` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ed60` | emu_ClearAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34eeb8` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34eef0` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f570` | emu_BindAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f5a8` | emu_BindAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f5fc` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fd20` | emu_DropAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fdf8` | emu_BindShadowRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fe44` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RQRenderTarget::Select | RQRenderTarget | DATA | Yes | Yes |

## Class Context: `RQRenderTarget`

```mermaid
classDiagram
    class RQRenderTarget {
        RQTexture * targetTexture
        RQTargetColorType colorType
        RQTargetDepthType depthType
        RQRenderTarget * sharedDepth
        Create()
        Viewport()
        Select()
        Clear()
        Delete()
    }
    note "No inheritance relations found"
```


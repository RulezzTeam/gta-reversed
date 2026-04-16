# Function: `Process`

> **Qualified Name:** `RenderQueue::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a5a0` |
| **Signature** | `bool Process(RenderQueue * this)` |
| **Return Type** | `bool` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a5a0` .. `0x32a5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a5a0
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: bool Process(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x3677d4 | RenderQueue
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

bool __thiscall RenderQueue::Process(RenderQueue *this)

{
  bool bVar1;
  
  bVar1 = Process(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a5ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3677d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a5ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a5a0 | — |
| stmt_0 | StmtNode | call | 0x32a5ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3677d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a5ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a5ac | (register, 0x4000, 1) = (ram, 0x3677d4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3677d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a5ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a5ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5a0\n0x32a5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a5a0 | 0x32a5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5a0\n0x32a5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a5a0 | 0x32a5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3677d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Create_caller["Create"]
    Create_caller --> Process
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> Process
    Select_caller["Select"]
    Select_caller --> Process
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> Process
    EvaluateRenderFlags_caller["EvaluateRenderFlags"]
    EvaluateRenderFlags_caller --> Process
    SetScissor_caller["SetScissor"]
    SetScissor_caller --> Process
    Create_caller["Create"]
    Create_caller --> Process
    Set_caller["Set"]
    Set_caller --> Process
    Set_caller["Set"]
    Set_caller --> Process
    Delete_caller["Delete"]
    Delete_caller --> Process
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> Process
    Delete_caller["Delete"]
    Delete_caller --> Process
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> Process
    RQDrawNonIndexed_caller["RQDrawNonIndexed"]
    RQDrawNonIndexed_caller --> Process
    HandleForceZOff_caller["HandleForceZOff"]
    HandleForceZOff_caller --> Process
    Viewport_caller["Viewport"]
    Viewport_caller --> Process
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> Process
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> Process
    emu_glEnable_caller["emu_glEnable"]
    emu_glEnable_caller --> Process
    RQCreateShader_caller["RQCreateShader"]
    RQCreateShader_caller --> Process
    Delete_caller["Delete"]
    Delete_caller --> Process
    Apply_caller["Apply"]
    Apply_caller --> Process
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> Process
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> Process
    Select_caller["Select"]
    Select_caller --> Process
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> Process
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> Process
    Delete_caller["Delete"]
    Delete_caller --> Process
    Update_caller["Update"]
    Update_caller --> Process
    Select_caller["Select"]
    Select_caller --> Process
    Create_caller["Create"]
    Create_caller --> Process
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> Process
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> Process
    RQDeleteShader_caller["RQDeleteShader"]
    RQDeleteShader_caller --> Process
    Set_caller["Set"]
    Set_caller --> Process
    emu_glDisable_caller["emu_glDisable"]
    emu_glDisable_caller --> Process
    UploadMip_caller["UploadMip"]
    UploadMip_caller --> Process
    SetBonesConstant_caller["SetBonesConstant"]
    SetBonesConstant_caller --> Process
    Delete_caller["Delete"]
    Delete_caller --> Process
    Create_caller["Create"]
    Create_caller --> Process
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> Process
    Set_caller["Set"]
    Set_caller --> Process
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> Process
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> Process
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> Process
    HandleDecalZ_caller["HandleDecalZ"]
    HandleDecalZ_caller --> Process
    Create_caller["Create"]
    Create_caller --> Process
    SetMipMode_caller["SetMipMode"]
    SetMipMode_caller --> Process
    Clear_caller["Clear"]
    Clear_caller --> Process
    emu_glReadPixels_caller["emu_glReadPixels"]
    emu_glReadPixels_caller --> Process
    Update_caller["Update"]
    Update_caller --> Process
    RQDrawIndexed_caller["RQDrawIndexed"]
    RQDrawIndexed_caller --> Process
    Create_caller["Create"]
    Create_caller --> Process
    FUN_00369004_caller["FUN_00369004"]
    FUN_00369004_caller --> Process
    SetWrap_caller["SetWrap"]
    SetWrap_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `RQVertexBuffer` | `0x360420` |
| `RQSetDescription` | `—` | `0x368b18` |
| `Select` | `ES2Shader` | `0x362590` |
| `OS_ApplicationStartup` | `—` | `0x80addc` |
| `EvaluateRenderFlags` | `EmuShader` | `0x353368` |
| `SetScissor` | `CWidget` | `0x473290` |
| `Create` | `RQIndexBuffer` | `0x360740` |
| `Set` | `RQIndexBuffer` | `0x368748` |
| `Set` | `RQIndexBuffer` | `0x368644` |
| `Delete` | `RQVertexState` | `0x368c64` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `Delete` | `RQRenderTarget` | `0x366250` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `RQDrawNonIndexed` | `—` | `0x368e78` |
| `HandleForceZOff` | `—` | `0x34191c` |
| `Viewport` | `RQRenderTarget` | `0x369728` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `emu_glEnable` | `—` | `0x34e374` |
| `RQCreateShader` | `—` | `0x362a9c` |
| `Delete` | `RQIndexBuffer` | `0x36897c` |
| `Apply` | `RQVertexState` | `0x367fd8` |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `Select` | `RQRenderTarget` | `0x366024` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `Delete` | `RQVertexBuffer` | `0x368328` |
| `Update` | `RQIndexBuffer` | `0x3684c0` |
| `Select` | `ES2Texture` | `0x366ea0` |
| `Create` | `RQRenderTarget` | `0x365d88` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `RQDeleteShader` | `—` | `0x362bd4` |
| `Set` | `RQVertexBuffer` | `0x3680f4` |
| `emu_glDisable` | `—` | `0x34e5f8` |
| `UploadMip` | `ES2Texture` | `0x366c48` |
| `SetBonesConstant` | `ES2Shader` | `0x3623f0` |
| `Delete` | `RQTexture` | `0x365564` |
| `Create` | `RQTexture` | `0x365438` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `Set` | `RQVertexBuffer` | `0x367ec8` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `HandleTextureEnhancements` | `—` | `0x341688` |
| `HandleDecalZ` | `—` | `0x341ae0` |
| `Create` | `RQRenderTarget` | `0x365ed4` |
| `SetMipMode` | `RQTexture` | `0x369208` |
| `Clear` | `RQRenderTarget` | `0x369840` |
| `emu_glReadPixels` | `—` | `0x347e98` |
| `Update` | `RQVertexBuffer` | `0x367d5c` |
| `RQDrawIndexed` | `—` | `0x368d54` |
| `Create` | `RQVertexState` | `0x360a6c` |
| `FUN_00369004` | `—` | `0x369004` |
| `SetWrap` | `RQTexture` | `0x3690e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `RenderQueue` | `0x3677d4` | `0x32a5ac` | No | No |  |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3417b4` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3419e0` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341aac` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341b94` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341c54` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341d14` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341dc0` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342130` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342230` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3422f8` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347fc8` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e4ec` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e5c8` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366d80` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366e64` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366f60` | ES2Texture::Select | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367e8c` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367fa4` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368090` | RQVertexState::Apply | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368e3c` | RQDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3690b0` | FUN_00369004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f26c` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f31c` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341118` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3411c4` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34128c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341334` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341600` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3426f8` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343164` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e784` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e858` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34efd8` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f08c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f15c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f204` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f374` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f430` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f4ec` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f76c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f81c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f8c8` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fa30` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fae8` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fba4` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352e44` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353074` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3534e0` | EmuShader::EvaluateRenderFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354280` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3543bc` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354480` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3545c0` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354698` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354750` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3604f0` | RQVertexBuffer::Create | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36081c` | RQIndexBuffer::Create | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360b8c` | RQVertexState::Create | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36254c` | ES2Shader::SetBonesConstant | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362a68` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362ba0` | RQCreateShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362c70` | RQDeleteShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36552c` | RQTexture::Create | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365648` | RQTexture::Delete | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365e9c` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365fec` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3660e4` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366214` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366308` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3663bc` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3681c8` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3682e8` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3683dc` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36848c` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368600` | RQIndexBuffer::Update | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368714` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36882c` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368940` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368a34` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368ae4` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368c30` | RQSetDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368d20` | RQVertexState::Delete | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368f60` | RQDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3691d4` | RQTexture::SetWrap | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3692dc` | RQTexture::SetMipMode | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36980c` | RQRenderTarget::Viewport | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369930` | RQRenderTarget::Clear | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4733ac` | CWidget::SetScissor | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496da0` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd138` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd2b4` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aee4` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340de0` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340ccc` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RenderQueue::Process | RenderQueue | DATA | Yes | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```


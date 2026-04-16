# Function: `Flush`

> **Qualified Name:** `RenderQueue::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331790` |
| **Signature** | `void Flush(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331790` .. `0x33179f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331790
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Flush(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x367878 | RenderQueue
 * TYPE: RenderQueue * | RenderQueue
 */

void __thiscall RenderQueue::Flush(RenderQueue *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33179c` | **CALL** | `` | `(ram, 0x367878, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33179c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331790 | — |
| stmt_0 | StmtNode | call | 0x33179c | 0 |
| expr_1 | ExprNode | None (ram, 0x367878, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33179c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33179c | (ram, 0x367878, 8)((register, 0x4000, 8)) |  | (ram, 0x367878, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33179c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331790\n0x33179c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331790 | 0x33179c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331790\n0x33179f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331790 | 0x33179f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367878, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Create_caller["Create"]
    Create_caller --> Flush
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> Flush
    Select_caller["Select"]
    Select_caller --> Flush
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> Flush
    EvaluateRenderFlags_caller["EvaluateRenderFlags"]
    EvaluateRenderFlags_caller --> Flush
    SetScissor_caller["SetScissor"]
    SetScissor_caller --> Flush
    Create_caller["Create"]
    Create_caller --> Flush
    Set_caller["Set"]
    Set_caller --> Flush
    Set_caller["Set"]
    Set_caller --> Flush
    Delete_caller["Delete"]
    Delete_caller --> Flush
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> Flush
    Delete_caller["Delete"]
    Delete_caller --> Flush
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> Flush
    RQDrawNonIndexed_caller["RQDrawNonIndexed"]
    RQDrawNonIndexed_caller --> Flush
    HandleForceZOff_caller["HandleForceZOff"]
    HandleForceZOff_caller --> Flush
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> Flush
    Viewport_caller["Viewport"]
    Viewport_caller --> Flush
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> Flush
    emu_glEnable_caller["emu_glEnable"]
    emu_glEnable_caller --> Flush
    RQCreateShader_caller["RQCreateShader"]
    RQCreateShader_caller --> Flush
    Delete_caller["Delete"]
    Delete_caller --> Flush
    Apply_caller["Apply"]
    Apply_caller --> Flush
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> Flush
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> Flush
    Select_caller["Select"]
    Select_caller --> Flush
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> Flush
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> Flush
    Delete_caller["Delete"]
    Delete_caller --> Flush
    Update_caller["Update"]
    Update_caller --> Flush
    Select_caller["Select"]
    Select_caller --> Flush
    Create_caller["Create"]
    Create_caller --> Flush
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> Flush
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> Flush
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> Flush
    Set_caller["Set"]
    Set_caller --> Flush
    RQDeleteShader_caller["RQDeleteShader"]
    RQDeleteShader_caller --> Flush
    emu_glDisable_caller["emu_glDisable"]
    emu_glDisable_caller --> Flush
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> Flush
    UploadMip_caller["UploadMip"]
    UploadMip_caller --> Flush
    SetBonesConstant_caller["SetBonesConstant"]
    SetBonesConstant_caller --> Flush
    Delete_caller["Delete"]
    Delete_caller --> Flush
    Create_caller["Create"]
    Create_caller --> Flush
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> Flush
    Set_caller["Set"]
    Set_caller --> Flush
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> Flush
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> Flush
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> Flush
    HandleDecalZ_caller["HandleDecalZ"]
    HandleDecalZ_caller --> Flush
    Create_caller["Create"]
    Create_caller --> Flush
    SetMipMode_caller["SetMipMode"]
    SetMipMode_caller --> Flush
    Clear_caller["Clear"]
    Clear_caller --> Flush
    emu_glReadPixels_caller["emu_glReadPixels"]
    emu_glReadPixels_caller --> Flush
    Update_caller["Update"]
    Update_caller --> Flush
    RQDrawIndexed_caller["RQDrawIndexed"]
    RQDrawIndexed_caller --> Flush
    Create_caller["Create"]
    Create_caller --> Flush
    FUN_00369004_caller["FUN_00369004"]
    FUN_00369004_caller --> Flush
    SetWrap_caller["SetWrap"]
    SetWrap_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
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
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `Viewport` | `RQRenderTarget` | `0x369728` |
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
| `emu_glEndInternal` | `—` | `0x3484ec` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `Set` | `RQVertexBuffer` | `0x3680f4` |
| `RQDeleteShader` | `—` | `0x362bd4` |
| `emu_glDisable` | `—` | `0x34e5f8` |
| `MainGameFunc` | `—` | `0x80abb0` |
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
| `Flush` | `RenderQueue` | `0x367878` | `0x33179c` | No | No |  |

## Reference Graph

**Incoming:** 104 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3417d0` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3419fc` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341ac8` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341bb0` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341c70` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341d30` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341ddc` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34214c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34224c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342314` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347edc` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347fe4` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e508` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e5e4` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366d9c` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367da4` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3680ac` | RQVertexState::Apply | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f288` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f338` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341134` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3411e0` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3412a8` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341350` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34161c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342714` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343180` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3486c4` | emu_glEndInternal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e7a0` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e874` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34eff4` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f0a8` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f178` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f220` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f390` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f44c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f508` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f788` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f838` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f8e4` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fa4c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fb04` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fbc0` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353090` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3534fc` | EmuShader::EvaluateRenderFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35429c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3543d8` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35449c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3545dc` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3546b4` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35476c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36050c` | RQVertexBuffer::Create | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360838` | RQIndexBuffer::Create | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360ba8` | RQVertexState::Create | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362440` | ES2Shader::SetBonesConstant | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3625c4` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362bbc` | RQCreateShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365548` | RQTexture::Create | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365eb8` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366008` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366100` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366324` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3681e4` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368210` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368304` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3683f8` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368518` | RQIndexBuffer::Update | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368848` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368874` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368a50` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368c4c` | RQSetDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496dbc` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd154` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd2d0` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ad4c` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af00` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af08` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347ffc` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366e8c` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366f84` | ES2Texture::Select | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367eb4` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367fc8` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368e64` | RQDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3690d4` | FUN_00369004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352e74` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362578` | ES2Shader::SetBonesConstant | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362a8c` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362c94` | RQDeleteShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36566c` | RQTexture::Delete | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36623c` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3663e4` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3684b0` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36862c` | RQIndexBuffer::Update | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368738` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368968` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368b08` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368d44` | RQVertexState::Delete | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368f88` | RQDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3691f8` | RQTexture::SetWrap | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369300` | RQTexture::SetMipMode | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369830` | RQRenderTarget::Viewport | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369958` | RQRenderTarget::Clear | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4733d0` | CWidget::SetScissor | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340dfc` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340ce8` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RenderQueue::Flush | RenderQueue | DATA | Yes | Yes |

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


# Function: `OS_MutexObtain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d690` |
| **Signature** | `void OS_MutexObtain(OSMutex onMutex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d690` .. `0x31d69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d690
 * Signature: void OS_MutexObtain(OSMutex onMutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x41b5a0 | (global)
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

void OS_MutexObtain(OSMutex onMutex)

{
  OS_MutexObtain(onMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d69c` | **CALL** | `` | `(ram, 0x41b5a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| onMutex | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| onMutex | typedef OSMutex void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d690 | — |
| stmt_0 | StmtNode | call | 0x31d69c | 0 |
| expr_1 | ExprNode | None (ram, 0x41b5a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d69c | (ram, 0x41b5a0, 8)((register, 0x4000, 8)) |  | (ram, 0x41b5a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d69c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d690\n0x31d69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d690 | 0x31d69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d690\n0x31d69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d690 | 0x31d69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | onMutex | typedef OSMutex void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b5a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MutexObtain["OS_MutexObtain"]
    Create_caller["Create"]
    Create_caller --> OS_MutexObtain
    Process_caller["Process"]
    Process_caller --> OS_MutexObtain
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> OS_MutexObtain
    Select_caller["Select"]
    Select_caller --> OS_MutexObtain
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> OS_MutexObtain
    EvaluateRenderFlags_caller["EvaluateRenderFlags"]
    EvaluateRenderFlags_caller --> OS_MutexObtain
    Check_caller["Check"]
    Check_caller --> OS_MutexObtain
    SetScissor_caller["SetScissor"]
    SetScissor_caller --> OS_MutexObtain
    Create_caller["Create"]
    Create_caller --> OS_MutexObtain
    Flush_caller["Flush"]
    Flush_caller --> OS_MutexObtain
    Set_caller["Set"]
    Set_caller --> OS_MutexObtain
    Release_caller["Release"]
    Release_caller --> OS_MutexObtain
    Set_caller["Set"]
    Set_caller --> OS_MutexObtain
    BankLoadingThread_caller["BankLoadingThread"]
    BankLoadingThread_caller --> OS_MutexObtain
    CdStreamRemoveImages_caller["CdStreamRemoveImages"]
    CdStreamRemoveImages_caller --> OS_MutexObtain
    PlayTrack_caller["PlayTrack"]
    PlayTrack_caller --> OS_MutexObtain
    Delete_caller["Delete"]
    Delete_caller --> OS_MutexObtain
    AddLoaderTask_caller["AddLoaderTask"]
    AddLoaderTask_caller --> OS_MutexObtain
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> OS_MutexObtain
    Delete_caller["Delete"]
    Delete_caller --> OS_MutexObtain
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> OS_MutexObtain
    Pause_caller["Pause"]
    Pause_caller --> OS_MutexObtain
    RQDrawNonIndexed_caller["RQDrawNonIndexed"]
    RQDrawNonIndexed_caller --> OS_MutexObtain
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> OS_MutexObtain
    HandleForceZOff_caller["HandleForceZOff"]
    HandleForceZOff_caller --> OS_MutexObtain
    Viewport_caller["Viewport"]
    Viewport_caller --> OS_MutexObtain
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> OS_MutexObtain
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> OS_MutexObtain
    emu_glEnable_caller["emu_glEnable"]
    emu_glEnable_caller --> OS_MutexObtain
    LoadRequest_caller["LoadRequest"]
    LoadRequest_caller --> OS_MutexObtain
    RQCreateShader_caller["RQCreateShader"]
    RQCreateShader_caller --> OS_MutexObtain
    Delete_caller["Delete"]
    Delete_caller --> OS_MutexObtain
    Apply_caller["Apply"]
    Apply_caller --> OS_MutexObtain
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> OS_MutexObtain
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> OS_MutexObtain
    Select_caller["Select"]
    Select_caller --> OS_MutexObtain
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> OS_MutexObtain
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> OS_MutexObtain
    HasLoadTask_caller["HasLoadTask"]
    HasLoadTask_caller --> OS_MutexObtain
    _CAEAudioChannel_caller["~CAEAudioChannel"]
    _CAEAudioChannel_caller --> OS_MutexObtain
    Delete_caller["Delete"]
    Delete_caller --> OS_MutexObtain
    Update_caller["Update"]
    Update_caller --> OS_MutexObtain
    CdStreamThread_caller["CdStreamThread"]
    CdStreamThread_caller --> OS_MutexObtain
    Select_caller["Select"]
    Select_caller --> OS_MutexObtain
    Create_caller["Create"]
    Create_caller --> OS_MutexObtain
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> OS_MutexObtain
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> OS_MutexObtain
    CdStreamSync_caller["CdStreamSync"]
    CdStreamSync_caller --> OS_MutexObtain
    RQDeleteShader_caller["RQDeleteShader"]
    RQDeleteShader_caller --> OS_MutexObtain
    Set_caller["Set"]
    Set_caller --> OS_MutexObtain
    emu_glDisable_caller["emu_glDisable"]
    emu_glDisable_caller --> OS_MutexObtain
    UploadMip_caller["UploadMip"]
    UploadMip_caller --> OS_MutexObtain
    SetBonesConstant_caller["SetBonesConstant"]
    SetBonesConstant_caller --> OS_MutexObtain
    Delete_caller["Delete"]
    Delete_caller --> OS_MutexObtain
    Service_caller["Service"]
    Service_caller --> OS_MutexObtain
    Create_caller["Create"]
    Create_caller --> OS_MutexObtain
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> OS_MutexObtain
    MainLoop_caller["MainLoop"]
    MainLoop_caller --> OS_MutexObtain
    Set_caller["Set"]
    Set_caller --> OS_MutexObtain
    OALService_caller["OALService"]
    OALService_caller --> OS_MutexObtain
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> OS_MutexObtain
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> OS_MutexObtain
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> OS_MutexObtain
    HandleDecalZ_caller["HandleDecalZ"]
    HandleDecalZ_caller --> OS_MutexObtain
    Create_caller["Create"]
    Create_caller --> OS_MutexObtain
    SetMipMode_caller["SetMipMode"]
    SetMipMode_caller --> OS_MutexObtain
    Clear_caller["Clear"]
    Clear_caller --> OS_MutexObtain
    OS_MutexObtain_callee["OS_MutexObtain"]
    OS_MutexObtain -->|"call"| OS_MutexObtain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `RQVertexBuffer` | `0x360420` |
| `Process` | `RenderQueue` | `0x3677d4` |
| `RQSetDescription` | `—` | `0x368b18` |
| `Select` | `ES2Shader` | `0x362590` |
| `OS_ApplicationStartup` | `—` | `0x80addc` |
| `EvaluateRenderFlags` | `EmuShader` | `0x353368` |
| `Check` | `CAEStreamThread` | `0x586cbc` |
| `SetScissor` | `CWidget` | `0x473290` |
| `Create` | `RQIndexBuffer` | `0x360740` |
| `Flush` | `RenderQueue` | `0x367878` |
| `Set` | `RQIndexBuffer` | `0x368748` |
| `Release` | `OALBase` | `0x43a974` |
| `Set` | `RQIndexBuffer` | `0x368644` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `CdStreamRemoveImages` | `—` | `0x48aee8` |
| `PlayTrack` | `CAEStreamThread` | `0x586fe0` |
| `Delete` | `RQVertexState` | `0x368c64` |
| `AddLoaderTask` | `—` | `0x43764c` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `Delete` | `RQRenderTarget` | `0x366250` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `Pause` | `CAEStreamThread` | `0x586c9c` |
| `RQDrawNonIndexed` | `—` | `0x368e78` |
| `GraphicsThread` | `—` | `0x367968` |
| `HandleForceZOff` | `—` | `0x34191c` |
| `Viewport` | `RQRenderTarget` | `0x369728` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `emu_glEnable` | `—` | `0x34e374` |
| `LoadRequest` | `CAEMP3BankLoader` | `0x4382cc` |
| `RQCreateShader` | `—` | `0x362a9c` |
| `Delete` | `RQIndexBuffer` | `0x36897c` |
| `Apply` | `RQVertexState` | `0x367fd8` |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `Select` | `RQRenderTarget` | `0x366024` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `HasLoadTask` | `—` | `0x437728` |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x56bce8` |
| `Delete` | `RQVertexBuffer` | `0x368328` |
| `Update` | `RQIndexBuffer` | `0x3684c0` |
| `CdStreamThread` | `—` | `0x48aa00` |
| `Select` | `ES2Texture` | `0x366ea0` |
| `Create` | `RQRenderTarget` | `0x365d88` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `CdStreamSync` | `—` | `0x48ae10` |
| `RQDeleteShader` | `—` | `0x362bd4` |
| `Set` | `RQVertexBuffer` | `0x3680f4` |
| `emu_glDisable` | `—` | `0x34e5f8` |
| `UploadMip` | `ES2Texture` | `0x366c48` |
| `SetBonesConstant` | `ES2Shader` | `0x3623f0` |
| `Delete` | `RQTexture` | `0x365564` |
| `Service` | `CAEMP3BankLoader` | `0x437f74` |
| `Create` | `RQTexture` | `0x365438` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `MainLoop` | `CAEStreamThread` | `0x586b9c` |
| `Set` | `RQVertexBuffer` | `0x367ec8` |
| `OALService` | `—` | `0x439c5c` |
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
| `Reset` | `RenderQueue` | `0x367730` |
| `FUN_00369004` | `—` | `0x369004` |
| `SetWrap` | `RQTexture` | `0x3690e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x41b5a0` | `0x31d69c` | No | No |  |

## Reference Graph

**Incoming:** 126 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341774` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3419a0` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341a6c` | HandleForceZOff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341b54` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341c14` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341cd4` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341d80` | HandleDecalZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3420a4` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3421a4` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3421f0` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3422b8` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347f88` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e4ac` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e588` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366d40` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366e24` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366f20` | ES2Texture::Select | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367e4c` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367f64` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368050` | RQVertexState::Apply | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368dfc` | RQDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369070` | FUN_00369004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439c78` | OALService | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a9c4` | OALBase::Release | OALBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f22c` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f2dc` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3410d8` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341184` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34124c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3412f4` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3415c0` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3426b8` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343124` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e744` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e818` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ef98` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f04c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f11c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f1c4` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f334` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f3f0` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f4ac` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f72c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f7dc` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f888` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f9f0` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34faa8` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fb64` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352e04` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352f64` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353034` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3534a0` | EmuShader::EvaluateRenderFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354240` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354304` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35437c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354440` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354580` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354658` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354710` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3604b0` | RQVertexBuffer::Create | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3607dc` | RQIndexBuffer::Create | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360b4c` | RQVertexState::Create | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36250c` | ES2Shader::SetBonesConstant | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362a28` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362b60` | RQCreateShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362c30` | RQDeleteShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3654ec` | RQTexture::Create | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365608` | RQTexture::Delete | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365e5c` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365fac` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3660a4` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366164` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3661d4` | RQRenderTarget::Select | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3662c8` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36637c` | RQRenderTarget::Delete | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36774c` | RenderQueue::Reset | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367824` | RenderQueue::Process | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3678bc` | RenderQueue::Flush | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367bbc` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3679e8` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367a40` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367afc` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368188` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3682a8` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36839c` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36844c` | RQVertexBuffer::Delete | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3685c0` | RQIndexBuffer::Update | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3686d4` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3687ec` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368900` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3689f4` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368aa4` | RQIndexBuffer::Delete | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368bf0` | RQSetDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368ce0` | RQVertexState::Delete | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368f20` | RQDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x369194` | RQTexture::SetWrap | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36929c` | RQTexture::SetMipMode | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3697cc` | RQRenderTarget::Viewport | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3698f0` | RQRenderTarget::Clear | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437678` | AddLoaderTask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437758` | HasLoadTask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43786c` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437898` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437fa8` | CAEMP3BankLoader::Service | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438024` | CAEMP3BankLoader::Service | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4382fc` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47336c` | CWidget::SetScissor | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aab4` | CdStreamThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae3c` | CdStreamSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48af2c` | CdStreamRemoveImages | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d60` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bd4c` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586be8` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586bc4` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586cd0` | CAEStreamThread::Check | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587044` | CAEStreamThread::PlayTrack | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd0f8` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd274` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aea4` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ca0` | CAEStreamThread::Pause | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340894` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340da0` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340924` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340a60` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340c8c` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340bc8` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_MutexObtain | — | DATA | Yes | Yes |

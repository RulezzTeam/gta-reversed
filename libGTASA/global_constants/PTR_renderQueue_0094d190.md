# Global `PTR_renderQueue_0094d190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a238`

### C-like Declaration

```c
// Global Variable: PTR_renderQueue_0094d190
// Address:  0x94d190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 a2 99 00 00 00 00 00
// Decoded value:   0099a238

pointer PTR_renderQueue_0094d190 = 0099a238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 83 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3430cc` | _rwOpenGLRasterShowRaster | — | READ | No |
| `0x3632e0` | ES2VectorBinding::Apply | ES2VectorBinding | READ | No |
| `0x363278` | ES2VectorBinding::Apply | ES2VectorBinding | READ | No |
| `0x363214` | ES2VectorBinding::Apply | ES2VectorBinding | READ | No |
| `0x3631b4` | ES2VectorBinding::Apply | ES2VectorBinding | READ | No |
| `0x4732a0` | CWidget::SetScissor | CWidget | READ | No |
| `0x353450` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x362acc` | RQCreateShader | — | READ | No |
| `0x80ad44` | MainGameFunc | — | READ | No |
| `0x362be4` | RQDeleteShader | — | READ | No |
| `0x80ae60` | OS_ApplicationStartup | — | READ | No |
| `0x352da0` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x352f00` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x352fc4` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x362408` | ES2Shader::SetBonesConstant | ES2Shader | READ | No |
| `0x342668` | _rwOpenGLRasterClearRect | — | READ | No |
| `0x3625a0` | ES2Shader::Select | ES2Shader | READ | No |
| `0x369854` | RQRenderTarget::Clear | RQRenderTarget | READ | No |
| `0x341950` | HandleForceZOff | — | READ | No |
| `0x341a20` | HandleForceZOff | — | READ | No |
| `0x341b08` | HandleDecalZ | — | READ | No |
| `0x341c84` | HandleDecalZ | — | READ | No |
| `0x342058` | OpenGLRasterRenderFunc | — | READ | No |
| `0x36900c` | FUN_00369004 | — | READ | No |
| `0x369110` | RQTexture::SetWrap | RQTexture | READ | No |
| `0x369238` | RQTexture::SetMipMode | RQTexture | READ | No |
| `0x341724` | HandleTextureEnhancements | — | READ | No |
| `0x369738` | RQRenderTarget::Viewport | RQRenderTarget | READ | No |
| `0x3689a4` | RQIndexBuffer::Delete | RQIndexBuffer | READ | No |
| `0x368a58` | RQIndexBuffer::Delete | RQIndexBuffer | READ | No |
| `0x360aa0` | RQVertexState::Create | RQVertexState | READ | No |
| `0x368b84` | RQSetDescription | — | READ | No |
| `0x368c94` | RQVertexState::Delete | RQVertexState | READ | No |
| `0x368d80` | RQDrawIndexed | — | READ | No |
| `0x368ea4` | RQDrawNonIndexed | — | READ | No |
| `0x34108c` | _rwOpenGLSetInitialRenderState | — | READ | No |
| `0x36813c` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x3681ec` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x368350` | RQVertexBuffer::Delete | RQVertexBuffer | READ | No |
| `0x368400` | RQVertexBuffer::Delete | RQVertexBuffer | READ | No |
| `0x3483b0` | QueueImmCPUData | — | READ | No |
| `0x36044c` | RQVertexBuffer::Create | RQVertexBuffer | READ | No |
| `0x3486a0` | emu_glEndInternal | — | READ | No |
| `0x3684f4` | RQIndexBuffer::Update | RQIndexBuffer | READ | No |
| `0x368684` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x340b6c` | _rwOpenGLSetRenderState | — | READ | No |
| `0x340c08` | _rwOpenGLSetRenderState | — | READ | No |
| `0x3409dc` | _rwOpenGLSetRenderState | — | READ | No |
| `0x3408d4` | _rwOpenGLSetRenderState | — | READ | No |
| `0x34083c` | _rwOpenGLSetRenderState | — | READ | No |
| `0x36879c` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x360778` | RQIndexBuffer::Create | RQIndexBuffer | READ | No |
| `0x368850` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x367988` | GraphicsThread | — | READ | No |
| `0x367c68` | RenderQueue::Initialize | RenderQueue | READ | No |
| `0x367ce8` | RenderQueue::Kill | RenderQueue | READ | No |
| `0x367d80` | RQVertexBuffer::Update | RQVertexBuffer | READ | No |
| `0x347ed4` | emu_glReadPixels | — | READ | No |
| `0x367f10` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x368004` | RQVertexState::Apply | RQVertexState | READ | No |
| `0x33f1dc` | _rwOpenGLCameraClear | — | READ | No |
| `0x34f6e0` | emu_FlushAltRenderTarget | — | READ | No |
| `0x366c6c` | ES2Texture::UploadMip | ES2Texture | READ | No |
| `0x496d2c` | CStreaming::FlushChannels | CStreaming | READ | No |
| `0x34ef4c` | emu_ResolveShadowTarget | — | READ | No |
| `0x366eb0` | ES2Texture::Select | ES2Texture | READ | No |
| `0x366054` | RQRenderTarget::Select | RQRenderTarget | READ | No |
| `0x36627c` | RQRenderTarget::Delete | RQRenderTarget | READ | No |
| `0x366330` | RQRenderTarget::Delete | RQRenderTarget | READ | No |
| `0x34e538` | emu_glEnable | — | READ | No |
| `0x34e45c` | emu_glEnable | — | READ | No |
| `0x34e7cc` | emu_glDisable | — | READ | No |
| `0x34e6f8` | emu_glDisable | — | READ | No |
| `0x365df8` | RQRenderTarget::Create | RQRenderTarget | READ | No |
| `0x365f48` | RQRenderTarget::Create | RQRenderTarget | READ | No |
| `0x5bd228` | CCamera::RestoreCameraAfterMirror | CCamera | READ | No |
| `0x365480` | RQTexture::Create | RQTexture | READ | No |
| `0x3655bc` | RQTexture::Delete | RQTexture | READ | No |
| `0x5bd0a8` | CCamera::SetCameraUpForMirror | CCamera | READ | No |
| `0x3540f4` | emu_ShaderListCompile | — | READ | No |
| `0x354530` | emu_ShaderListCompile | — | READ | No |
| `0x3545ec` | emu_ShaderListCompile | — | READ | No |
| `0x3546c4` | emu_ShaderListCompile | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a238` | — | — | — | DATA | No |

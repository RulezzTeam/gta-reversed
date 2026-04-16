# Global `emu_InternalBlendEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991178` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplInternal.cpp:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: emu_InternalBlendEnabled
// Address:  0x991178
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplInternal.cpp:34


bool emu_InternalBlendEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb28` | — | — | DATA | No |
| `0x35342c` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x353504` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x34f61c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f78c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f83c` | emu_FlushAltRenderTarget | — | WRITE | No |
| `0x34fa50` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34fb0c` | emu_FlushAltRenderTarget | — | WRITE | No |
| `0x34fbc4` | emu_FlushAltRenderTarget | — | WRITE | No |
| `0x34e908` | emu_glIsEnabled | — | READ | No |
| `0x34ef24` | emu_ResolveShadowTarget | — | READ | No |
| `0x34eff8` | emu_ResolveShadowTarget | — | READ | No |
| `0x34f0b0` | emu_ResolveShadowTarget | — | WRITE | No |
| `0x34f398` | emu_ResolveShadowTarget | — | READ | No |
| `0x34f454` | emu_ResolveShadowTarget | — | WRITE | No |
| `0x34f50c` | emu_ResolveShadowTarget | — | WRITE | No |
| `0x34e51c` | emu_glEnable | — | READ | No |
| `0x34e5f0` | emu_glEnable | — | WRITE | No |
| `0x34e7c0` | emu_glDisable | — | READ | No |
| `0x34e878` | emu_glDisable | — | WRITE | No |
| `0x3cd648` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd8a8` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x3540d0` | emu_ShaderListCompile | — | READ | No |
| `0x3541f0` | emu_ShaderListCompile | — | READ | No |
| `0x3542a0` | emu_ShaderListCompile | — | WRITE | No |
| `0x35451c` | emu_ShaderListCompile | — | READ | No |
| `0x3545e4` | emu_ShaderListCompile | — | WRITE | No |
| `0x354770` | emu_ShaderListCompile | — | WRITE | No |
| `0x35432c` | emu_ShaderListCompile | — | READ | No |
| `0x3543dc` | emu_ShaderListCompile | — | WRITE | No |

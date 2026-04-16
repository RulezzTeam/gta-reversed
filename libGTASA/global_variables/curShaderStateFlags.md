# Global `curShaderStateFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9944a8` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ImplState.cpp:11

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curShaderStateFlags
// Address:  0x9944a8
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplState.cpp:11


uint curShaderStateFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 86 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950668` | — | — | DATA | No |
| `0x3531ec` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x35327c` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x353294` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x3532a4` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x3532bc` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x3532dc` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x3532ec` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353354` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x35335c` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353350` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353348` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353308` | EmuShader::ReevaluateLightingFlags | EmuShader | WRITE | No |
| `0x353384` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x353398` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x3533b8` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x3533d0` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x3533d4` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x3533e8` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x353420` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x353520` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x353524` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x353564` | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | No |
| `0x353518` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x352ab4` | emu_SetEnvMap | — | READ | No |
| `0x352abc` | emu_SetEnvMap | — | WRITE | No |
| `0x352b34` | emu_SetRenderingSphere | — | READ | No |
| `0x352b44` | emu_SetRenderingSphere | — | WRITE | No |
| `0x352b18` | emu_ResetEnvMap | — | READ | No |
| `0x352b20` | emu_ResetEnvMap | — | WRITE | No |
| `0x352b58` | emu_SetCameraBasedNormals | — | READ | No |
| `0x352b68` | emu_SetCameraBasedNormals | — | WRITE | No |
| `0x352c94` | emu_DistanceFogSetEnabled | — | READ | No |
| `0x352ca4` | emu_DistanceFogSetEnabled | — | WRITE | No |
| `0x352cf0` | emu_GammaSet | — | READ | No |
| `0x352d00` | emu_GammaSet | — | WRITE | No |
| `0x352ed8` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x352ee8` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x352eec` | EmuShader::AssignShader | EmuShader | WRITE | No |
| `0x350adc` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x350af0` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350b28` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350b4c` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350b84` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350bb0` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x350b10` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x350b18` | ArrayState::SetupDrawState | ArrayState | WRITE | No |
| `0x3480e4` | emu_SetWater | — | READ | No |
| `0x3480f4` | emu_SetWater | — | WRITE | No |
| `0x34812c` | emu_SetSecondVertexColor | — | READ | No |
| `0x348140` | emu_SetSecondVertexColor | — | WRITE | No |
| `0x348150` | emu_SetSecondVertexColor | — | WRITE | No |
| `0x348174` | emu_SetTextureMatrixEnabled | — | READ | No |
| `0x348180` | emu_SetTextureMatrixEnabled | — | WRITE | No |
| `0x3481f0` | emu_SetTextureMatrixEnabled | — | WRITE | No |
| `0x348768` | emu_glEnd | — | READ | No |
| `0x348778` | emu_glEnd | — | WRITE | No |
| `0x3487ac` | emu_glEnd | — | WRITE | No |
| `0x34880c` | emu_glEnd | — | WRITE | No |
| `0x348850` | emu_glEnd | — | WRITE | No |
| `0x348798` | emu_glEnd | — | READ | No |
| `0x34fefc` | emu_TexturingSetEnhancedDetail | — | READ | No |
| `0x34ff0c` | emu_TexturingSetEnhancedDetail | — | WRITE | No |
| `0x34ff44` | emu_TextureSetDetailTexture | — | READ | No |
| `0x34ff50` | emu_TextureSetDetailTexture | — | WRITE | No |
| `0x34ffa0` | emu_TextureSetDetailTexture | — | WRITE | No |
| `0x34ff1c` | emu_TexturingGetEnhancedDetail | — | READ | No |
| `0x34e940` | emu_glIsEnabled | — | READ | No |
| `0x34e918` | emu_glIsEnabled | — | READ | No |
| `0x34e3c4` | emu_glEnable | — | READ | No |
| `0x34e3cc` | emu_glEnable | — | WRITE | No |
| `0x34e448` | emu_glEnable | — | READ | No |
| `0x34e450` | emu_glEnable | — | WRITE | No |
| `0x34e6bc` | emu_glDisable | — | READ | No |
| `0x34e644` | emu_glDisable | — | WRITE | No |
| `0x34e6d8` | emu_glDisable | — | READ | No |
| `0x34e6e8` | emu_glDisable | — | WRITE | No |
| `0x34e698` | emu_glDisable | — | READ | No |
| `0x34d848` | emu_EnableAlphaModulate | — | READ | No |
| `0x34d860` | emu_EnableAlphaModulate | — | WRITE | No |
| `0x34d824` | emu_DisableAlphaModulate | — | READ | No |
| `0x34d82c` | emu_DisableAlphaModulate | — | WRITE | No |
| `0x34d7c8` | emu_LightingSetBackLight | — | READ | No |
| `0x34d7ec` | emu_LightingSetBackLight | — | WRITE | No |
| `0x34d7dc` | emu_LightingSetBackLight | — | READ | No |

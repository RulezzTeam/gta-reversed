# Global `PTR_curShaderStateFlags_00950668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950668` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 44 99 00 00 00 00 00`

**Decoded Value:** `009944a8`

### C-like Declaration

```c
// Global Variable: PTR_curShaderStateFlags_00950668
// Address:  0x950668
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 44 99 00 00 00 00 00
// Decoded value:   009944a8

pointer PTR_curShaderStateFlags_00950668 = 009944a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3531e4` | EmuShader::ReevaluateLightingFlags | EmuShader | READ | No |
| `0x35337c` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x352ab0` | emu_SetEnvMap | — | READ | No |
| `0x352b2c` | emu_SetRenderingSphere | — | READ | No |
| `0x352b0c` | emu_ResetEnvMap | — | READ | No |
| `0x352b50` | emu_SetCameraBasedNormals | — | READ | No |
| `0x352c8c` | emu_DistanceFogSetEnabled | — | READ | No |
| `0x352ce8` | emu_GammaSet | — | READ | No |
| `0x352ed4` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x350ad4` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x350b24` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x350b0c` | ArrayState::SetupDrawState | ArrayState | READ | No |
| `0x3480dc` | emu_SetWater | — | READ | No |
| `0x348124` | emu_SetSecondVertexColor | — | READ | No |
| `0x348168` | emu_SetTextureMatrixEnabled | — | READ | No |
| `0x34875c` | emu_glEnd | — | READ | No |
| `0x3487a8` | emu_glEnd | — | READ | No |
| `0x348794` | emu_glEnd | — | READ | No |
| `0x34fef4` | emu_TexturingSetEnhancedDetail | — | READ | No |
| `0x34ff38` | emu_TextureSetDetailTexture | — | READ | No |
| `0x34ff18` | emu_TexturingGetEnhancedDetail | — | READ | No |
| `0x34e93c` | emu_glIsEnabled | — | READ | No |
| `0x34e914` | emu_glIsEnabled | — | READ | No |
| `0x34e430` | emu_glEnable | — | READ | No |
| `0x34e440` | emu_glEnable | — | READ | No |
| `0x34e410` | emu_glEnable | — | READ | No |
| `0x34e6b8` | emu_glDisable | — | READ | No |
| `0x34e6d0` | emu_glDisable | — | READ | No |
| `0x34e694` | emu_glDisable | — | READ | No |
| `0x34d83c` | emu_EnableAlphaModulate | — | READ | No |
| `0x34d820` | emu_DisableAlphaModulate | — | READ | No |
| `0x34d7c4` | emu_LightingSetBackLight | — | READ | No |
| `0x34d7e8` | emu_LightingSetBackLight | — | READ | No |
| `0x34d7d8` | emu_LightingSetBackLight | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9944a8` | — | — | — | DATA | No |

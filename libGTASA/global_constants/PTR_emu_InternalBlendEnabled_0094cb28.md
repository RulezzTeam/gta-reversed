# Global `PTR_emu_InternalBlendEnabled_0094cb28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 11 99 00 00 00 00 00`

**Decoded Value:** `00991178`

### C-like Declaration

```c
// Global Variable: PTR_emu_InternalBlendEnabled_0094cb28
// Address:  0x94cb28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 11 99 00 00 00 00 00
// Decoded value:   00991178

pointer PTR_emu_InternalBlendEnabled_0094cb28 = 00991178;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x353428` | EmuShader::EvaluateRenderFlags | EmuShader | READ | No |
| `0x34f610` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e904` | emu_glIsEnabled | — | READ | No |
| `0x34ef10` | emu_ResolveShadowTarget | — | READ | No |
| `0x34e518` | emu_glEnable | — | READ | No |
| `0x34e7bc` | emu_glDisable | — | READ | No |
| `0x3cd644` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd78c` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x3540cc` | emu_ShaderListCompile | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991178` | — | — | — | DATA | No |

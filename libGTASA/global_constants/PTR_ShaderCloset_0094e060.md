# Global `PTR_ShaderCloset_0094e060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 11 99 00 00 00 00 00`

**Decoded Value:** `00991180`

### C-like Declaration

```c
// Global Variable: PTR_ShaderCloset_0094e060
// Address:  0x94e060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 11 99 00 00 00 00 00
// Decoded value:   00991180

pointer PTR_ShaderCloset_0094e060 = 00991180;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x353d38` | EmuShader::RecompileShaders | EmuShader | READ | No |
| `0x353fec` | emu_ShaderListGetList | — | READ | No |
| `0x352d2c` | InitializeShaderCloset | — | READ | No |
| `0x352e8c` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x3530d0` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x3540a0` | emu_ShaderListCompile | — | READ | No |
| `0x3540f0` | emu_ShaderListCompile | — | READ | No |
| `0x3547ac` | emu_ShutdownShaders | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991180` | — | — | — | DATA | No |

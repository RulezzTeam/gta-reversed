# Global `ShaderCloset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991180` |
| **Type** | `EmuShader *[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** emushader.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ShaderCloset
// Address:  0x991180
// Type:     EmuShader *[256]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  emushader.h:90


EmuShader *[256] ShaderCloset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e060` | — | — | DATA | No |
| `0x353d44` | EmuShader::RecompileShaders | EmuShader | READ | No |
| `0x353ff8` | emu_ShaderListGetList | — | READ | No |
| `0x354030` | emu_ShaderListGetList | — | READ | No |
| `0x352d2c` | InitializeShaderCloset | — | PARAM | No |
| `0x352e8c` | EmuShader::AssignShader | EmuShader | PARAM | No |
| `0x3530d8` | EmuShader::AssignShader | EmuShader | DATA | No |
| `0x353178` | EmuShader::AssignShader | EmuShader | DATA | No |
| `0x35318c` | EmuShader::AssignShader | EmuShader | DATA | No |
| `0x3540a0` | emu_ShaderListCompile | — | PARAM | No |
| `0x354118` | emu_ShaderListCompile | — | DATA | No |
| `0x3541c0` | emu_ShaderListCompile | — | DATA | No |
| `0x3541cc` | emu_ShaderListCompile | — | DATA | No |
| `0x3547b4` | emu_ShutdownShaders | — | READ | No |
| `0x3547d8` | emu_ShutdownShaders | — | WRITE | No |

# Global `curAssignedShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991988` |
| **Type** | `EmuShader *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ImplShader.cpp:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curAssignedShader
// Address:  0x991988
// Type:     EmuShader *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplShader.cpp:27


EmuShader * curAssignedShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0c0` | — | — | DATA | No |
| `0x353f74` | emu_ShaderGetCurSource | — | READ | No |
| `0x352d50` | InitializeShaderCloset | — | WRITE | No |
| `0x352eac` | EmuShader::AssignShader | EmuShader | WRITE | No |
| `0x35309c` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x353184` | EmuShader::AssignShader | EmuShader | WRITE | No |
| `0x3531a4` | EmuShader::AssignShader | EmuShader | WRITE | No |
| `0x348090` | emu_CustomShaderSet | — | WRITE | No |
| `0x3540c0` | emu_ShaderListCompile | — | WRITE | No |

# Global `ShaderClosetInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991990` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplShader.cpp:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ShaderClosetInitialized
// Address:  0x991990
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplShader.cpp:29


bool ShaderClosetInitialized;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9b8` | — | — | DATA | No |
| `0x352d54` | InitializeShaderCloset | — | WRITE | No |
| `0x352e80` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x352ea8` | EmuShader::AssignShader | EmuShader | WRITE | No |
| `0x354094` | emu_ShaderListCompile | — | READ | No |
| `0x3540bc` | emu_ShaderListCompile | — | WRITE | No |

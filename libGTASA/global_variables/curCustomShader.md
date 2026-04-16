# Global `curCustomShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901c8` |
| **Type** | `EmuShader *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** emushader.h:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curCustomShader
// Address:  0x9901c8
// Type:     EmuShader *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  emushader.h:19


EmuShader * curCustomShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb88` | — | — | DATA | No |
| `0x352d84` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x34808c` | emu_CustomShaderSet | — | WRITE | No |
| `0x3480b4` | emu_GetCustomShader | — | READ | No |

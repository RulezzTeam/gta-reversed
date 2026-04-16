# Global `curSelectedShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991980` |
| **Type** | `RQShader *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** emushader.h:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curSelectedShader
// Address:  0x991980
// Type:     RQShader *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  emushader.h:20


RQShader * curSelectedShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac20` | — | — | DATA | No |
| `0x3535a4` | EmuShader::Select | EmuShader | WRITE | No |
| `0x3480a4` | emu_CustomShaderSet | — | WRITE | No |
| `0x350420` | ArrayState::Draw | ArrayState | READ | No |
| `0x350450` | ArrayState::Draw | ArrayState | READ | No |
| `0x350524` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x35055c` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x3486f8` | emu_glEndInternal | — | READ | No |

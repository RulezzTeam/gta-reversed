# Global `renderWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991048` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: renderWidth
// Address:  0x991048
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:43


int renderWidth;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0c0` | — | — | DATA | No |
| `0x34fde0` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34ea24` | emu_glViewport | — | READ | No |
| `0x34ea48` | emu_glViewport | — | READ | No |
| `0x34eb98` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ecc8` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ed0c` | emu_SetAltRenderTarget | — | WRITE | No |

# Global `renderHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99104c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: renderHeight
// Address:  0x99104c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:44


int renderHeight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e488` | — | — | DATA | No |
| `0x34fde4` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34ea3c` | emu_glViewport | — | READ | No |
| `0x34ea58` | emu_glViewport | — | READ | No |
| `0x34eba8` | emu_SetAltRenderTarget | — | READ | No |
| `0x34eccc` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ed10` | emu_SetAltRenderTarget | — | WRITE | No |

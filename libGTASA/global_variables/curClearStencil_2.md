# Global `curClearStencil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991054` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:72

**Plate Comment:** curClearStencil

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curClearStencil
// Address:  0x991054
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:72


int curClearStencil;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34eae8` | emu_glClear | — | READ | No |
| `0x34eb24` | emu_glClearStencil | — | WRITE | No |

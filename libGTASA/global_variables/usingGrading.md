# Global `usingGrading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991040` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: usingGrading
// Address:  0x991040
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:38


bool usingGrading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efa8` | — | — | DATA | No |
| `0x34fc1c` | emu_SetAltRTContrast | — | WRITE | No |
| `0x34fcb4` | emu_SetAltRTGrading | — | WRITE | No |
| `0x34f620` | emu_FlushAltRenderTarget | — | READ | No |

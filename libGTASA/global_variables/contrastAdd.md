# Global `contrastAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991030` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: contrastAdd
// Address:  0x991030
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:31


RQVector contrastAdd;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3c8` | — | — | DATA | No |
| `0x34fc64` | emu_SetAltRTContrast | — | READ | No |
| `0x34fc98` | emu_SetAltRTContrast | — | WRITE | No |
| `0x34f6cc` | emu_FlushAltRenderTarget | — | PARAM | No |

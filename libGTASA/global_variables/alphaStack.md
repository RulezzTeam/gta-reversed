# Global `alphaStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990778` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:315

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alphaStack
// Address:  0x990778
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:315


int alphaStack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c048` | — | — | DATA | No |
| `0x34d84c` | emu_EnableAlphaModulate | — | READ | No |
| `0x34d864` | emu_EnableAlphaModulate | — | WRITE | No |
| `0x34d80c` | emu_DisableAlphaModulate | — | READ | No |
| `0x34d814` | emu_DisableAlphaModulate | — | WRITE | No |

# Global `ImmArrayMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99025c` |
| **Type** | `GLenum` |
| **Section** | `.bss` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:33

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ImmArrayMode
// Address:  0x99025c
// Type:     GLenum
// Base type: uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuImmRendering.cpp:33


uint ImmArrayMode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a290` | — | — | DATA | No |
| `0x348390` | emu_glBegin | — | WRITE | No |
| `0x3486fc` | emu_glEndInternal | — | READ | No |

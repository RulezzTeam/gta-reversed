# Global `MaterialDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990774` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MaterialDirty
// Address:  0x990774
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:26


bool MaterialDirty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0d8` | — | — | DATA | No |
| `0x34d798` | emu_glMaterialfv | — | WRITE | No |
| `0x34d6b8` | emu_glMaterialfv | — | WRITE | No |
| `0x34ce74` | SetMaterialDirty | — | WRITE | No |
| `0x34ce60` | GetMaterialDirty | — | READ | No |

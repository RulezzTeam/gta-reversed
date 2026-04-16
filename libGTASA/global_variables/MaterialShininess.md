# Global `MaterialShininess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990770` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MaterialShininess
// Address:  0x990770
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:25


float MaterialShininess;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fad0` | — | — | DATA | No |
| `0x34d77c` | emu_glMaterialfv | — | READ | No |
| `0x34d788` | emu_glMaterialfv | — | WRITE | No |
| `0x34ce50` | GetMaterialShininess | — | READ | No |

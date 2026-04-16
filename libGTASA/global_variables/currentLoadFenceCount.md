# Global `currentLoadFenceCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8860c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:125

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentLoadFenceCount
// Address:  0xd8860c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:125


int currentLoadFenceCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed20` | — | — | DATA | No |
| `0x675bb4` | ResetFenceCount | — | WRITE | No |

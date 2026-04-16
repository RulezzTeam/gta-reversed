# Global `FilledColPointIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd188d4` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** World.cpp:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FilledColPointIndex
// Address:  0xd188d4
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.cpp:114


int FilledColPointIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb38` | — | — | DATA | No |
| `0x60aa78` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | WRITE | No |
| `0x60adf0` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x60ad18` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x60ad70` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x60ad78` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | WRITE | No |

# Global `ms_iProcessLineNumCrossings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcb04` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** World.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iProcessLineNumCrossings
// Address:  0xcdcb04
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:82


dword ms_iProcessLineNumCrossings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500e0` | — | — | DATA | No |
| `0x6aab84` | CPedGeometryAnalyser::ComputeBuildingHitPoints | CPedGeometryAnalyser | READ | No |
| `0x60af0c` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x60af14` | CWorld::ProcessVerticalLineSectorList | CWorld | WRITE | No |
| `0x60a498` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a4a4` | CWorld::ProcessLineOfSightSectorList | CWorld | WRITE | No |
| `0x60a388` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a390` | CWorld::ProcessLineOfSightSectorList | CWorld | WRITE | No |
| `0x6aa96c` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x60a790` | CWorld::ProcessVerticalLine | CWorld | WRITE | No |
| `0x608d0c` | CWorld::ProcessLineOfSight | CWorld | WRITE | No |

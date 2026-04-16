# Global `NumAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21960` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zonecull.h:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumAttributeZones
// Address:  0xe21960
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:108


sdword NumAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1c0` | — | — | DATA | No |
| `0x7f3b18` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b14` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b88` | CCullZones::Init | CCullZones | WRITE | No |
| `0x7f3c4c` | CCullZones::FindAttributesForCoors | CCullZones | READ | No |
| `0x7f370c` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f3704` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f4124` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | READ | No |
| `0x7f42d8` | CCullZones::AddCullZone | CCullZones | READ | No |
| `0x7f434c` | CCullZones::AddCullZone | CCullZones | WRITE | No |

# Global `CurrentFlags_Player`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21970` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zonecull.h:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentFlags_Player
// Address:  0xe21970
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:113


sdword CurrentFlags_Player;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5e8` | — | — | DATA | No |
| `0x7f3b14` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b18` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b8c` | CCullZones::Init | CCullZones | WRITE | No |
| `0x7f3c00` | CCullZones::Update | CCullZones | WRITE | No |
| `0x7f3704` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f3708` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f44f8` | CCullZones::NoPolice | CCullZones | READ | No |
| `0x7f44d0` | CCullZones::CamStairsForPlayer | CCullZones | READ | No |
| `0x7f44e4` | CCullZones::Cam1stPersonForPlayer | CCullZones | READ | No |
| `0x7f44bc` | CCullZones::CamCloseInForPlayer | CCullZones | READ | No |
| `0x7f4584` | CCullZones::PlayerNoRain | CCullZones | READ | No |
| `0x7f455c` | CCullZones::DoINeedToLoadCollision | CCullZones | READ | No |

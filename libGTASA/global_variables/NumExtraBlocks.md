# Global `NumExtraBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2193c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** worldscan.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumExtraBlocks
// Address:  0xe2193c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  worldscan.cpp:55


sdword NumExtraBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb90` | — | — | DATA | No |
| `0x7f3acc` | CWorldScan::SetExtraRectangleToScan | CWorldScan | READ | No |
| `0x7f3b5c` | CWorldScan::SetExtraRectangleToScan | CWorldScan | WRITE | No |
| `0x7f3688` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3764` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f39f0` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3a20` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3a30` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |

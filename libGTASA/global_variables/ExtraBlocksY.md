# Global `ExtraBlocksY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21950` |
| **Type** | `Int32[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** worldscan.cpp:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraBlocksY
// Address:  0xe21950
// Type:     Int32[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  worldscan.cpp:57


Int32[4] ExtraBlocksY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c600` | — | — | DATA | No |
| `0x7f3b14` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b18` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b44` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f36a8` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3704` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f3708` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f3a18` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3750` | CWorldScan::ScanWorld | CWorldScan | DATA | No |

# Global `ExtraBlocksX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21940` |
| **Type** | `Int32[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** worldscan.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraBlocksX
// Address:  0xe21940
// Type:     Int32[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  worldscan.cpp:56


Int32[4] ExtraBlocksX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b510` | — | — | DATA | No |
| `0x7f3b14` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3b50` | CWorldScan::SetExtraRectangleToScan | CWorldScan | DATA | No |
| `0x7f3698` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3704` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f3a14` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f374c` | CWorldScan::ScanWorld | CWorldScan | DATA | No |

# Global `NumMirrorAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21964` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zonecull.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumMirrorAttributeZones
// Address:  0xe21964
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:109


sdword NumMirrorAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe80` | — | — | DATA | No |
| `0x7f36fc` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f36a8` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3750` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f36f4` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f402c` | CCullZones::FindMirrorAttributesForCoors | CCullZones | READ | No |
| `0x7f4408` | CCullZones::AddMirrorAttributeZone | CCullZones | READ | No |
| `0x7f44ac` | CCullZones::AddMirrorAttributeZone | CCullZones | WRITE | No |

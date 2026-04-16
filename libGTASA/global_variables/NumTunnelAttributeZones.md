# Global `NumTunnelAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21968` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zonecull.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumTunnelAttributeZones
// Address:  0xe21968
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:110


sdword NumTunnelAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b820` | — | — | DATA | No |
| `0x7f3f30` | CCullZones::FindTunnelAttributesForCoors | CCullZones | READ | No |
| `0x7f3740` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3750` | CWorldScan::ScanWorld | CWorldScan | WRITE | No |
| `0x7f424c` | CCullZones::AddCullZone | CCullZones | READ | No |
| `0x7f42b0` | CCullZones::AddCullZone | CCullZones | WRITE | No |
| `0x7f436c` | CCullZones::AddTunnelAttributeZone | CCullZones | READ | No |
| `0x7f43e0` | CCullZones::AddTunnelAttributeZone | CCullZones | WRITE | No |

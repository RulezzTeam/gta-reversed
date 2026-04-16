# Global `CurrentFlags_Camera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2196c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zonecull.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentFlags_Camera
// Address:  0xe2196c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:112


sdword CurrentFlags_Camera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9507d8` | — | — | DATA | No |
| `0x7f3b90` | CCullZones::Init | CCullZones | WRITE | No |
| `0x7f3be0` | CCullZones::Update | CCullZones | WRITE | No |
| `0x7f3740` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f4570` | CCullZones::CamNoRain | CCullZones | READ | No |

# Global `gTimeBeforeChangeVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e30` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:203

**Plate Comment:** gTimeBeforeChangeVehicles

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTimeBeforeChangeVehicles
// Address:  0xa72e30
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:203


sdword gTimeBeforeChangeVehicles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491920` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x4973f0` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497444` | CStreaming::StreamCopModels | CStreaming | WRITE | No |

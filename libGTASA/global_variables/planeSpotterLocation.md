# Global `planeSpotterLocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbba0` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:18310

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: planeSpotterLocation
// Address:  0xcbbba0
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18310


CVector planeSpotterLocation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5adf64` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adf98` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |

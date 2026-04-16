# Global `timeoutPlaneSpotter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbc8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18403

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeoutPlaneSpotter
// Address:  0xcbbbc8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18403


sdword timeoutPlaneSpotter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae1a4` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ae1b0` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae1bc` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ae1d4` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |

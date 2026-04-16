# Global `gLastFrameProcessedDWCineyCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c40` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17352

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gLastFrameProcessedDWCineyCam
// Address:  0x985c40
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17352

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gLastFrameProcessedDWCineyCam = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9e0` | — | — | DATA | No |
| `0x5c08e0` | CCam::Finalise_DW_CineyCams | CCam | WRITE | No |
| `0x5aed94` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae3ec` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae8b8` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade18` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad508` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5acda4` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac170` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

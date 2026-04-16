# Global `gDWLastModeForCineyCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985518` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:354

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gDWLastModeForCineyCam
// Address:  0x985518
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:354

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gDWLastModeForCineyCam = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d2e0` | — | — | DATA | No |
| `0x5aed70` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aeddc` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x59f988` | CCam::Process | CCam | WRITE | No |
| `0x5ae3c8` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae434` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae894` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ae900` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5addfc` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ade40` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ad4ec` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5ad528` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5acd88` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5acdc4` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ac14c` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac1f0` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |

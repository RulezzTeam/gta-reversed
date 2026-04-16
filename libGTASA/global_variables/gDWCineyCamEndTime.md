# Global `gDWCineyCamEndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c48` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17354

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gDWCineyCamEndTime
// Address:  0x985c48
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17354

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gDWCineyCamEndTime = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951de0` | — | — | DATA | No |
| `0x5c0c90` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5aee0c` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aefd8` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae464` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae520` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae578` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae798` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae930` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5ae9d8` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aea68` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aec4c` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade64` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adfb4` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae240` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad558` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5adb4c` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5adc70` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5acdf0` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ad0d4` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ad2e8` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac1f8` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac6a4` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5acc30` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

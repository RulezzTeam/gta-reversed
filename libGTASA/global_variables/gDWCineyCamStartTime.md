# Global `gDWCineyCamStartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c44` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17353

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gDWCineyCamStartTime
// Address:  0x985c44
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17353

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gDWCineyCamStartTime = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d150` | — | — | DATA | No |
| `0x5aee08` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5ae460` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae518` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae570` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae92c` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5ae9d0` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aea54` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade60` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adfa4` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad56c` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5adb48` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5ace04` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ad0d0` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac1d4` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac690` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

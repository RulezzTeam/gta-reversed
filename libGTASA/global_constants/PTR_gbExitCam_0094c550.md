# Global `PTR_gbExitCam_0094c550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c ba cb 00 00 00 00 00`

**Decoded Value:** `00cbba8c`

### C-like Declaration

```c
// Global Variable: PTR_gbExitCam_0094c550
// Address:  0x94c550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c ba cb 00 00 00 00 00
// Decoded value:   00cbba8c

pointer PTR_gbExitCam_0094c550 = 00cbba8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c0b94` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5aed54` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aedb4` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aef68` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae37c` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae40c` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae730` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae878` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ae8d8` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aebe4` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade34` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5adfdc` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae1dc` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad544` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5adac4` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5adb80` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5acde0` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ad0d8` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac194` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac5dc` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac624` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbba8c` | — | — | — | DATA | No |

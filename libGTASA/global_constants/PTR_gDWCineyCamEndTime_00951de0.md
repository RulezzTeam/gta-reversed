# Global `PTR_gDWCineyCamEndTime_00951de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951de0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 5c 98 00 00 00 00 00`

**Decoded Value:** `00985c48`

### C-like Declaration

```c
// Global Variable: PTR_gDWCineyCamEndTime_00951de0
// Address:  0x951de0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 5c 98 00 00 00 00 00
// Decoded value:   00985c48

pointer PTR_gDWCineyCamEndTime_00951de0 = 00985c48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c0c88` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5aedc8` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aefd4` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae420` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae508` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae8ec` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ae9c0` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade54` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5adf94` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad548` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5adb30` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5acde4` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ad0c8` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac1ac` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac674` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985c48` | — | — | — | DATA | No |

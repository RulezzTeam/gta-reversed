# Global `PTR_gMovieCamMinDist_0094bc90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 5c 98 00 00 00 00 00`

**Decoded Value:** `00985c70`

### C-like Declaration

```c
// Global Variable: PTR_gMovieCamMinDist_0094bc90
// Address:  0x94bc90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 5c 98 00 00 00 00 00
// Decoded value:   00985c70

pointer PTR_gMovieCamMinDist_0094bc90 = 00985c70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c0bc4` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5aef8c` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae754` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5aec08` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ae1fc` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5adc14` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5ad2ac` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5acbec` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985c70` | — | — | — | DATA | No |

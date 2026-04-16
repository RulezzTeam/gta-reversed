# Global `PTR_gMovieCamMaxDist_0094bb48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 5c 98 00 00 00 00 00`

**Decoded Value:** `00985c94`

### C-like Declaration

```c
// Global Variable: PTR_gMovieCamMaxDist_0094bb48
// Address:  0x94bb48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 5c 98 00 00 00 00 00
// Decoded value:   00985c94

pointer PTR_gMovieCamMaxDist_0094bb48 = 00985c94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c0c0c` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5aefbc` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae784` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5aec38` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ae22c` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5adc5c` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5ad2d4` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5acc1c` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985c94` | — | — | — | DATA | No |

# Global `PTR_gDWCamMaxDurationMs_00950cc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 5c 98 00 00 00 00 00`

**Decoded Value:** `00985c4c`

### C-like Declaration

```c
// Global Variable: PTR_gDWCamMaxDurationMs_00950cc8
// Address:  0x950cc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 5c 98 00 00 00 00 00
// Decoded value:   00985c4c

pointer PTR_gDWCamMaxDurationMs_00950cc8 = 00985c4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aedbc` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5ae414` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae8e0` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5ade38` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ad520` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5acdbc` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac19c` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985c4c` | — | — | — | DATA | No |

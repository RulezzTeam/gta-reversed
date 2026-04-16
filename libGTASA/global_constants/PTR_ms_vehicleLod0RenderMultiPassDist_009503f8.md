# Global `PTR_ms_vehicleLod0RenderMultiPassDist_009503f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 89 e2 00 00 00 00 00`

**Decoded Value:** `00e28970`

### C-like Declaration

```c
// Global Variable: PTR_ms_vehicleLod0RenderMultiPassDist_009503f8
// Address:  0x9503f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 89 e2 00 00 00 00 00
// Decoded value:   00e28970

pointer PTR_ms_vehicleLod0RenderMultiPassDist_009503f8 = 00e28970;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb170` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb1ec` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb61c` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | READ | No |
| `0x7faa4c` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab6c` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fadc8` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faecc` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa3fc` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa51c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28970` | — | — | — | DATA | No |

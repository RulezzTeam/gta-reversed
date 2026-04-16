# Global `PTR_ms_bigVehicleLod0Dist_0094a068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 89 e2 00 00 00 00 00`

**Decoded Value:** `00e2897c`

### C-like Declaration

```c
// Global Variable: PTR_ms_bigVehicleLod0Dist_0094a068
// Address:  0x94a068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 89 e2 00 00 00 00 00
// Decoded value:   00e2897c

pointer PTR_ms_bigVehicleLod0Dist_0094a068 = 00e2897c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb680` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | READ | No |
| `0x7faa1c` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab40` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fad98` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fad4c` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faea0` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa784` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2897c` | — | — | — | DATA | No |

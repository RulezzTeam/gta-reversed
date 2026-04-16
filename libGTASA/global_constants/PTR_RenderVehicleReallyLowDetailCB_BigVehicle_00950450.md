# Global `PTR_RenderVehicleReallyLowDetailCB_BigVehicle_00950450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950450` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 ad 7f 00 00 00 00 00`

**Decoded Value:** `007fad34`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleReallyLowDetailCB_BigVehicle_00950450
// Address:  0x950450
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 ad 7f 00 00 00 00 00
// Decoded value:   007fad34

pointer PTR_RenderVehicleReallyLowDetailCB_BigVehicle_00950450 = 007fad34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f8b4` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | READ | No |
| `0x55f66c` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fad34` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | — | — | DATA | No |

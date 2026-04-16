# Global `PTR_gVehicleDistanceFromCamera_0094d060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 89 e2 00 00 00 00 00`

**Decoded Value:** `00e289f8`

### C-like Declaration

```c
// Global Variable: PTR_gVehicleDistanceFromCamera_0094d060
// Address:  0x94d060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 89 e2 00 00 00 00 00
// Decoded value:   00e289f8

pointer PTR_gVehicleDistanceFromCamera_0094d060 = 00e289f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb090` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb138` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb1b8` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fa8c0` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7faa18` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab3c` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fad94` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fad48` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fae9c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa1fc` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa3c8` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa4ec` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa780` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7f9df4` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | READ | No |
| `0x79546c` | CHeli::Render | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe289f8` | — | — | — | DATA | No |

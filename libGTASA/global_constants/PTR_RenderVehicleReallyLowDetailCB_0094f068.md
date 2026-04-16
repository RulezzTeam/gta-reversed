# Global `PTR_RenderVehicleReallyLowDetailCB_0094f068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 a1 7f 00 00 00 00 00`

**Decoded Value:** `007fa1e8`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleReallyLowDetailCB_0094f068
// Address:  0x94f068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 a1 7f 00 00 00 00 00
// Decoded value:   007fa1e8

pointer PTR_RenderVehicleReallyLowDetailCB_0094f068 = 007fa1e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7db68c` | ShCamStdClumpRenderVehicleCB | — | READ | No |
| `0x55f450` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | READ | No |
| `0x55f568` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa1e8` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | — | — | DATA | No |

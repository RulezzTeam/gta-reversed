# Global `PTR_VehicleVisibilityCB_BigVehicle_00951080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 b8 7f 00 00 00 00 00`

**Decoded Value:** `007fb8c0`

### C-like Declaration

```c
// Global Variable: PTR_VehicleVisibilityCB_BigVehicle_00951080
// Address:  0x951080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 b8 7f 00 00 00 00 00
// Decoded value:   007fb8c0

pointer PTR_VehicleVisibilityCB_BigVehicle_00951080 = 007fb8c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb994` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb8c0` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | — | — | DATA | No |

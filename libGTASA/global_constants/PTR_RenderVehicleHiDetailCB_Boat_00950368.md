# Global `PTR_RenderVehicleHiDetailCB_Boat_00950368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 b1 7f 00 00 00 00 00`

**Decoded Value:** `007fb124`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailCB_Boat_00950368
// Address:  0x950368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 b1 7f 00 00 00 00 00
// Decoded value:   007fb124

pointer PTR_RenderVehicleHiDetailCB_Boat_00950368 = 007fb124;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f798` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb124` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | — | — | DATA | No |

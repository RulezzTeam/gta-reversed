# Global `PTR_RenderVehicleHiDetailCB_BigVehicle_00951940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951940` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ad 7f 00 00 00 00 00`

**Decoded Value:** `007fad7c`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailCB_BigVehicle_00951940
// Address:  0x951940
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ad 7f 00 00 00 00 00
// Decoded value:   007fad7c

pointer PTR_RenderVehicleHiDetailCB_BigVehicle_00951940 = 007fad7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f6a4` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fad7c` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | — | — | DATA | No |

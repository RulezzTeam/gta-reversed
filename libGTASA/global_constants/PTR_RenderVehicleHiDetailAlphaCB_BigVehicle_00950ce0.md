# Global `PTR_RenderVehicleHiDetailAlphaCB_BigVehicle_00950ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ce0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 ae 7f 00 00 00 00 00`

**Decoded Value:** `007fae80`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailAlphaCB_BigVehicle_00950ce0
// Address:  0x950ce0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 ae 7f 00 00 00 00 00
// Decoded value:   007fae80

pointer PTR_RenderVehicleHiDetailAlphaCB_BigVehicle_00950ce0 = 007fae80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f698` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fae80` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | — | — | DATA | No |

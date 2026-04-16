# Global `PTR_ms_vehicleDescs_0094c208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 14 96 00 00 00 00 00`

**Decoded Value:** `009614c0`

### C-like Declaration

```c
// Global Variable: PTR_ms_vehicleDescs_0094c208
// Address:  0x94c208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 14 96 00 00 00 00 00
// Decoded value:   009614c0

pointer PTR_ms_vehicleDescs_0094c208 = 009614c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55e1b4` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |
| `0x55e3e0` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9614c0` | — | — | — | DATA | No |

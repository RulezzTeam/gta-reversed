# Global `PTR_ChooseVehicleColour_0093eb78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eb78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 05 56 00 00 00 00 00`

**Decoded Value:** `00560500`

### C-like Declaration

```c
// Global Variable: PTR_ChooseVehicleColour_0093eb78
// Address:  0x93eb78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 05 56 00 00 00 00 00
// Decoded value:   00560500

pointer PTR_ChooseVehicleColour_0093eb78 = 00560500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b594` | CVehicleModelInfo::ChooseVehicleColour | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560500` | CVehicleModelInfo::ChooseVehicleColour | — | — | DATA | No |

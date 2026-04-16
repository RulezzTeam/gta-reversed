# Global `PTR_SetVehicleColour_0093eea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 04 56 00 00 00 00 00`

**Decoded Value:** `005604d4`

### C-like Declaration

```c
// Global Variable: PTR_SetVehicleColour_0093eea8
// Address:  0x93eea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 04 56 00 00 00 00 00
// Decoded value:   005604d4

pointer PTR_SetVehicleColour_0093eea8 = 005604d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bbf4` | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5604d4` | CVehicleModelInfo::SetVehicleColour | — | — | DATA | No |

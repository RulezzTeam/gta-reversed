# Global `PTR_DoVehicleMappings_00943698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc dc 45 00 00 00 00 00`

**Decoded Value:** `0045dcbc`

### C-like Declaration

```c
// Global Variable: PTR_DoVehicleMappings_00943698
// Address:  0x943698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc dc 45 00 00 00 00 00
// Decoded value:   0045dcbc

pointer PTR_DoVehicleMappings_00943698 = 0045dcbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324bd4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45dcbc` | KeyboardControlsScreen::DoVehicleMappings | — | — | DATA | No |

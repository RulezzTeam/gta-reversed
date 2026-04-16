# Global `PTR_RemoveWeaponWhenEnteringVehicle_00948478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c ba 69 00 00 00 00 00`

**Decoded Value:** `0069ba8c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveWeaponWhenEnteringVehicle_00948478
// Address:  0x948478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c ba 69 00 00 00 00 00
// Decoded value:   0069ba8c

pointer PTR_RemoveWeaponWhenEnteringVehicle_00948478 = 0069ba8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e794` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69ba8c` | CPed::RemoveWeaponWhenEnteringVehicle | — | — | DATA | No |

# Global `PTR_ReplaceWeaponWhenExitingVehicle_0093ec30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ec30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 bb 69 00 00 00 00 00`

**Decoded Value:** `0069bbc4`

### C-like Declaration

```c
// Global Variable: PTR_ReplaceWeaponWhenExitingVehicle_0093ec30
// Address:  0x93ec30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 bb 69 00 00 00 00 00
// Decoded value:   0069bbc4

pointer PTR_ReplaceWeaponWhenExitingVehicle_0093ec30 = 0069bbc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b704` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69bbc4` | CPed::ReplaceWeaponWhenExitingVehicle | — | — | DATA | No |

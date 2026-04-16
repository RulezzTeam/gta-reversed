# Global `PTR_CheckForShootingVehicleOccupant_00947460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 4b 80 00 00 00 00 00`

**Decoded Value:** `00804b18`

### C-like Declaration

```c
// Global Variable: PTR_CheckForShootingVehicleOccupant_00947460
// Address:  0x947460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 4b 80 00 00 00 00 00
// Decoded value:   00804b18

pointer PTR_CheckForShootingVehicleOccupant_00947460 = 00804b18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c764` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x804b18` | CWeapon::CheckForShootingVehicleOccupant | — | — | DATA | No |

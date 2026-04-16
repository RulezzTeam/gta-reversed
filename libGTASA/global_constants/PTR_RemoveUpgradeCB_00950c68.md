# Global `PTR_RemoveUpgradeCB_00950c68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 0c 7b 00 00 00 00 00`

**Decoded Value:** `007b0cc8`

### C-like Declaration

```c
// Global Variable: PTR_RemoveUpgradeCB_00950c68
// Address:  0x950c68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 0c 7b 00 00 00 00 00
// Decoded value:   007b0cc8

pointer PTR_RemoveUpgradeCB_00950c68 = 007b0cc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0cc0` | CVehicle::RemoveUpgrade | CVehicle | READ | No |
| `0x7b0604` | CVehicle::AddUpgrade | CVehicle | READ | No |
| `0x7b0780` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b094c` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0cc8` | RemoveUpgradeCB | — | — | DATA | No |

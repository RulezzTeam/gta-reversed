# Global `nWeaponSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f828` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cheat.cpp:2499

**Plate Comment:** nWeaponSlot

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: nWeaponSlot
// Address:  0x95f828
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  cheat.cpp:2499

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int nWeaponSlot = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c3138` | CCheat::WeaponSlotCheat | CCheat | WRITE | No |
| `0x4c3140` | CCheat::WeaponSlotCheat | CCheat | READ | No |
| `0x4c53b8` | CCheat::ProcessWeaponSlotCheats | CCheat | READ | No |
| `0x4c542c` | CCheat::ProcessWeaponSlotCheats | CCheat | WRITE | No |

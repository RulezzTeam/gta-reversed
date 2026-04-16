# Global `PTR_HasWeaponAmmoToBeUsed_00949db8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949db8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 86 80 00 00 00 00 00`

**Decoded Value:** `0080869c`

### C-like Declaration

```c
// Global Variable: PTR_HasWeaponAmmoToBeUsed_00949db8
// Address:  0x949db8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 86 80 00 00 00 00 00
// Decoded value:   0080869c

pointer PTR_HasWeaponAmmoToBeUsed_00949db8 = 0080869c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331a14` | CWeapon::HasWeaponAmmoToBeUsed | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80869c` | CWeapon::HasWeaponAmmoToBeUsed | — | — | DATA | No |

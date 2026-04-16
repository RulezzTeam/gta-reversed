# Global `PTR_StopWeaponEffect_00946088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 7c 80 00 00 00 00 00`

**Decoded Value:** `00807c18`

### C-like Declaration

```c
// Global Variable: PTR_StopWeaponEffect_00946088
// Address:  0x946088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 7c 80 00 00 00 00 00
// Decoded value:   00807c18

pointer PTR_StopWeaponEffect_00946088 = 00807c18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329fb4` | CWeapon::StopWeaponEffect | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x807c18` | CWeapon::StopWeaponEffect | — | — | DATA | No |

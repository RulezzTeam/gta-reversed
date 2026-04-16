# Global `PTR_AmmoForWeapon_OnStreet_00950ae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ae8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3e f8 95 00 00 00 00 00`

**Decoded Value:** `0095f83e`

### C-like Declaration

```c
// Global Variable: PTR_AmmoForWeapon_OnStreet_00950ae8
// Address:  0x950ae8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3e f8 95 00 00 00 00 00
// Decoded value:   0095f83e

pointer PTR_AmmoForWeapon_OnStreet_00950ae8 = 0095f83e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e8c30` | CPed::CreateDeadPedWeaponPickups | CPed | READ | No |
| `0x4e7044` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
| `0x4e5a08` | CPickup::Update | CPickup | READ | No |
| `0x4e6270` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f83e` | — | — | — | DATA | No |

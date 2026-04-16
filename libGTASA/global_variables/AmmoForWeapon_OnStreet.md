# Global `AmmoForWeapon_OnStreet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f83e` |
| **Type** | `UInt16[47]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 94 bytes |

## Comments

**EOL Comment:** pickups.cpp:171

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 08 00 08 00 08 00 08 00 04 00 04 00 1e 00 0a 00 0a 00 0f 00 0a 00 0a 00 3c 00 3c 00 50 00 50 00 3c 00 14 00 0a 00 04 00 03 00 64 00 f4 01 05 00 01 00 f4 01 f4 01 24 00 00 00 00 00 01 00`

### C-like Declaration

```c
// Global Variable: AmmoForWeapon_OnStreet
// Address:  0x95f83e
// Type:     UInt16[47]
// Size:     94 bytes
// Section:  .data
// Initialized: Yes
// Comment:  pickups.cpp:171

// Raw bytes (hex): 00 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 01 00 08 00 08 00 08 00 08 00 04 00 04 00 1e 00 0a 00 0a 00 0f 00 0a 00 0a 00 3c 00 3c 00 50 00 50 00 3c 00 14 00 0a 00 04 00 03 00 64 00 f4 01 05 00 01 00 f4 01 f4 01 24 00 00 00 00 00 01 00

UInt16[47] AmmoForWeapon_OnStreet = 0x0000010001000100;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ae8` | — | — | DATA | No |
| `0x4e8ce4` | CPed::CreateDeadPedWeaponPickups | CPed | DATA | No |
| `0x4e8d90` | CPed::CreateDeadPedWeaponPickups | CPed | DATA | No |

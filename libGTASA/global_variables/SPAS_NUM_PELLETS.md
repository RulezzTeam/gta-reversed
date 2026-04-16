# Global `SPAS_NUM_PELLETS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f6a8` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:747

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `08 00 00 00`

**Decoded Value:** `0x8`

### C-like Declaration

```c
// Global Variable: SPAS_NUM_PELLETS
// Address:  0x98f6a8
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:747

// Raw bytes (hex): 08 00 00 00
// Decoded value:   0x8

int SPAS_NUM_PELLETS = 0x8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f128` | — | — | DATA | No |
| `0x801f70` | CWeapon::FireInstantHit | CWeapon | READ | No |

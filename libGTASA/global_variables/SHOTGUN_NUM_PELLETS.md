# Global `SHOTGUN_NUM_PELLETS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f6a4` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:746

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0f 00 00 00`

**Decoded Value:** `0xf`

### C-like Declaration

```c
// Global Variable: SHOTGUN_NUM_PELLETS
// Address:  0x98f6a4
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:746

// Raw bytes (hex): 0f 00 00 00
// Decoded value:   0xf

int SHOTGUN_NUM_PELLETS = 0xf;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9501b8` | — | — | DATA | No |
| `0x801f70` | CWeapon::FireInstantHit | CWeapon | READ | No |

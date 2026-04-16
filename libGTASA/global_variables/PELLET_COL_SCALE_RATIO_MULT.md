# Global `PELLET_COL_SCALE_RATIO_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f6ac` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:2718

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 a6 3f`

**Decoded Value:** `1.300000`

### C-like Declaration

```c
// Global Variable: PELLET_COL_SCALE_RATIO_MULT
// Address:  0x98f6ac
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:2718

// Raw bytes (hex): 66 66 a6 3f
// Decoded value:   1.300000

float PELLET_COL_SCALE_RATIO_MULT = 1.300000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bab8` | — | — | DATA | No |
| `0x805988` | CWeapon::SetUpPelletCol | CWeapon | READ | No |

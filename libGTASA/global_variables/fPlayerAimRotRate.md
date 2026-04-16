# Global `fPlayerAimRotRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f69c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:743

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2e e3 cd 3b`

**Decoded Value:** `0.006283185`

### C-like Declaration

```c
// Global Variable: fPlayerAimRotRate
// Address:  0x98f69c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:743

// Raw bytes (hex): 2e e3 cd 3b
// Decoded value:   0.006283185

float fPlayerAimRotRate = 0.006283185;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e538` | — | — | DATA | No |
| `0x8023f0` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x8029fc` | CWeapon::FireInstantHit | CWeapon | READ | No |

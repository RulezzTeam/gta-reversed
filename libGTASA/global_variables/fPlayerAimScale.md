# Global `fPlayerAimScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f694` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:741

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 3f`

**Decoded Value:** `0.75`

### C-like Declaration

```c
// Global Variable: fPlayerAimScale
// Address:  0x98f694
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:741

// Raw bytes (hex): 00 00 40 3f
// Decoded value:   0.75

float fPlayerAimScale = 0.75;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a2e8` | — | — | DATA | No |
| `0x8022c0` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x802810` | CWeapon::FireInstantHit | CWeapon | READ | No |

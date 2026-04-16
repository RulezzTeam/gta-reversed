# Global `fPlayerAimScaleDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f698` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.cpp:742

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 40`

**Decoded Value:** `5`

### C-like Declaration

```c
// Global Variable: fPlayerAimScaleDist
// Address:  0x98f698
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.cpp:742

// Raw bytes (hex): 00 00 a0 40
// Decoded value:   5

float fPlayerAimScaleDist = 5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf68` | — | — | DATA | No |
| `0x8022a4` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x80280c` | CWeapon::FireInstantHit | CWeapon | READ | No |

# Global `ms_PelletTestCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b030` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** Weapon.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_PelletTestCol
// Address:  0xe2b030
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Weapon.h:80


CColModel ms_PelletTestCol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4f0` | — | — | DATA | No |
| `0x339ec4` | _GLOBAL__sub_I_Weapon.cpp | — | PARAM | No |
| `0x339ee0` | _GLOBAL__sub_I_Weapon.cpp | — | PARAM | No |
| `0x802008` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x800ae8` | CWeapon::ShutdownWeapons | CWeapon | PARAM | No |
| `0x805930` | CWeapon::SetUpPelletCol | CWeapon | PARAM | No |
| `0x805ab8` | CWeapon::SetUpPelletCol | CWeapon | WRITE | No |

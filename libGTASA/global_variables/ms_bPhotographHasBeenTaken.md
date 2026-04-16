# Global `ms_bPhotographHasBeenTaken`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b028` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Weapon.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bPhotographHasBeenTaken
// Address:  0xe2b028
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Weapon.h:76


bool ms_bPhotographHasBeenTaken;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a440` | — | — | DATA | No |
| `0x803e24` | CWeapon::TakePhotograph | CWeapon | WRITE | No |
| `0x800ab8` | CWeapon::InitialiseWeapons | CWeapon | WRITE | No |

# Global `gCrossHair`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b070` |
| **Type** | `CWeaponEffects[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCrossHair
// Address:  0xe2b070
// Type:     CWeaponEffects[2]
// Size:     88 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:23


CWeaponEffects[2] gCrossHair;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db30` | — | — | DATA | No |
| `0x808c00` | CWeaponEffects::Init | CWeaponEffects | WRITE | No |
| `0x808dbc` | CWeaponEffects::ClearCrossHairImmediately | CWeaponEffects | DATA | No |
| `0x808d8c` | CWeaponEffects::ClearCrossHairs | CWeaponEffects | WRITE | No |
| `0x808ddc` | CWeaponEffects::ClearAllCrosshairs | CWeaponEffects | WRITE | No |
| `0x808f44` | CWeaponEffects::Render | CWeaponEffects | WRITE | No |
| `0x808f70` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x808d30` | CWeaponEffects::MarkTarget | CWeaponEffects | DATA | No |

# Global `gpCrossHairTexFlight`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0d0` |
| **Type** | `RwTexture *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCrossHairTexFlight
// Address:  0xe2b0d0
// Type:     RwTexture *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:26


RwTexture *[2] gpCrossHairTexFlight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511e0` | — | — | DATA | No |
| `0x808c90` | CWeaponEffects::Init | CWeaponEffects | WRITE | No |
| `0x808ccc` | CWeaponEffects::Shutdown | CWeaponEffects | READ | No |
| `0x808ce0` | CWeaponEffects::Shutdown | CWeaponEffects | WRITE | No |
| `0x809024` | CWeaponEffects::Render | CWeaponEffects | READ | No |

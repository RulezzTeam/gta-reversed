# Global `gpCrossHairTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0c8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCrossHairTex
// Address:  0xe2b0c8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:25


RwTexture * gpCrossHairTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a550` | — | — | DATA | No |
| `0x808c70` | CWeaponEffects::Init | CWeaponEffects | WRITE | No |
| `0x808ce4` | CWeaponEffects::Shutdown | CWeaponEffects | READ | No |
| `0x808cf0` | CWeaponEffects::Shutdown | CWeaponEffects | WRITE | No |
| `0x809914` | CWeaponEffects::Render | CWeaponEffects | READ | No |

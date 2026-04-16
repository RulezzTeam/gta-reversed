# Global `pFogHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaafa0` |
| **Type** | `CAESound *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEGlobalWeaponAudioEntity.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pFogHorn
// Address:  0xcaafa0
// Type:     CAESound *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEGlobalWeaponAudioEntity.cpp:39


CAESound * pFogHorn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3a8` | — | — | DATA | No |
| `0x5728b8` | CAEGlobalWeaponAudioEntity::UpdateParameters | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5728fc` | CAEGlobalWeaponAudioEntity::UpdateParameters | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x572db4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572d00` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572d78` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x572ca0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5730fc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x573174` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |

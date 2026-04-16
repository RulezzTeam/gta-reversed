# Global `Weapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaafc8` |
| **Type** | `eWeaponType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEGlobalWeaponAudioEntity.cpp:157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Weapon
// Address:  0xcaafc8
// Type:     eWeaponType
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEGlobalWeaponAudioEntity.cpp:157


eWeaponType Weapon;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x572c30` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572c54` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5731e4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x573358` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x5732fc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x573330` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |

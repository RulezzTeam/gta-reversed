# Global `pWaterfall`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaafa8` |
| **Type** | `CAESound *[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** AEGlobalWeaponAudioEntity.cpp:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pWaterfall
// Address:  0xcaafa8
// Type:     CAESound *[3]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEGlobalWeaponAudioEntity.cpp:40


CAESound *[3] pWaterfall;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505d8` | — | — | DATA | No |
| `0x5728cc` | CAEGlobalWeaponAudioEntity::UpdateParameters | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5728fc` | CAEGlobalWeaponAudioEntity::UpdateParameters | CAEGlobalWeaponAudioEntity | WRITE | No |
| `0x572e38` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572ee4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572f78` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | No |

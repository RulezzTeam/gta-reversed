# Global `PTR_pFogHorn_0094e3a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 af ca 00 00 00 00 00`

**Decoded Value:** `00caafa0`

### C-like Declaration

```c
// Global Variable: PTR_pFogHorn_0094e3a8
// Address:  0x94e3a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 af ca 00 00 00 00 00
// Decoded value:   00caafa0

pointer PTR_pFogHorn_0094e3a8 = 00caafa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5728b4` | CAEGlobalWeaponAudioEntity::UpdateParameters | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572db0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572cfc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572c9c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5730f8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaafa0` | — | — | — | DATA | No |

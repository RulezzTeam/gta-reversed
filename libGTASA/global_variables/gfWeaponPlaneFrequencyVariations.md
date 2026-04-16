# Global `gfWeaponPlaneFrequencyVariations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853bc` |
| **Type** | `float[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEWeaponAudioEntity.cpp:94

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `71 3d 8a 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: gfWeaponPlaneFrequencyVariations
// Address:  0x9853bc
// Type:     float[2]
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeaponAudioEntity.cpp:94

// Raw bytes (hex): 71 3d 8a 3f 00 00 80 3f

float[2] gfWeaponPlaneFrequencyVariations = 0x713d8a3f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950750` | — | — | DATA | No |
| `0x597f7c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | DATA | No |

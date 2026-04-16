# Global `gfExplosionFrequencyVariations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9688cc` |
| **Type** | `float[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** AEExplosionAudioEntity.cpp:36

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `29 5c 8f 3f 00 00 80 3f ae 47 61 3f`

### C-like Declaration

```c
// Global Variable: gfExplosionFrequencyVariations
// Address:  0x9688cc
// Type:     float[3]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEExplosionAudioEntity.cpp:36

// Raw bytes (hex): 29 5c 8f 3f 00 00 80 3f ae 47 61 3f

float[3] gfExplosionFrequencyVariations = 0x295c8f3f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd00` | — | — | DATA | No |
| `0x570930` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | DATA | No |
| `0x570984` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | DATA | No |
| `0x5709cc` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | DATA | No |
| `0x570a4c` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | DATA | No |

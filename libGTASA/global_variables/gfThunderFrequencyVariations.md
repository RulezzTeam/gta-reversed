# Global `gfThunderFrequencyVariations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853c4` |
| **Type** | `float[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:86

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 93 3f 00 00 80 3f 9a 99 59 3f`

### C-like Declaration

```c
// Global Variable: gfThunderFrequencyVariations
// Address:  0x9853c4
// Type:     float[3]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.cpp:86

// Raw bytes (hex): 33 33 93 3f 00 00 80 3f 9a 99 59 3f

float[3] gfThunderFrequencyVariations = 0x3333933f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dab8` | — | — | DATA | No |
| `0x59a71c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | DATA | No |
| `0x59a7a8` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | DATA | No |
| `0x59a800` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | DATA | No |
| `0x59a864` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | DATA | No |

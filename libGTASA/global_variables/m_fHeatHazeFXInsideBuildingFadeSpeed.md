# Global `m_fHeatHazeFXInsideBuildingFadeSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebc0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:614

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: m_fHeatHazeFXInsideBuildingFadeSpeed
// Address:  0x98ebc0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:614

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float m_fHeatHazeFXInsideBuildingFadeSpeed = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5f8` | — | — | DATA | No |
| `0x682c2c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832b4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f1554` | CWeather::Update | CWeather | READ | No |

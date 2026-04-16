# Global `m_fWaterFXStartUnderWaterness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec24` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:718

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c3 f5 08 3f`

**Decoded Value:** `0.5350000`

### C-like Declaration

```c
// Global Variable: m_fWaterFXStartUnderWaterness
// Address:  0x98ec24
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:718

// Raw bytes (hex): c3 f5 08 3f
// Decoded value:   0.5350000

float m_fWaterFXStartUnderWaterness = 0.5350000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6e8` | — | — | DATA | No |
| `0x6830d4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68375c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7c02c0` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7d7b0c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b30` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b88` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7c5618` | CClouds::MovingFogRender | CClouds | READ | No |

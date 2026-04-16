# Global `PTR_m_fWaterFXStartUnderWaterness_0094b6e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b6e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec24`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterFXStartUnderWaterness_0094b6e8
// Address:  0x94b6e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 ec 98 00 00 00 00 00
// Decoded value:   0098ec24

pointer PTR_m_fWaterFXStartUnderWaterness_0094b6e8 = 0098ec24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6830d0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683754` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7c02b8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7d7b04` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b28` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b80` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7c5610` | CClouds::MovingFogRender | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec24` | — | — | — | DATA | No |

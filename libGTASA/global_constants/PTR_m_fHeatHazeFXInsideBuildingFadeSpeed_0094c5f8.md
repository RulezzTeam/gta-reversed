# Global `PTR_m_fHeatHazeFXInsideBuildingFadeSpeed_0094c5f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebc0`

### C-like Declaration

```c
// Global Variable: PTR_m_fHeatHazeFXInsideBuildingFadeSpeed_0094c5f8
// Address:  0x94c5f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 eb 98 00 00 00 00 00
// Decoded value:   0098ebc0

pointer PTR_m_fHeatHazeFXInsideBuildingFadeSpeed_0094c5f8 = 0098ebc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c28` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832ac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f1550` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebc0` | — | — | — | DATA | No |

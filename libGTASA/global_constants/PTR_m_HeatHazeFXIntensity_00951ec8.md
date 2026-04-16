# Global `PTR_m_HeatHazeFXIntensity_00951ec8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ec8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebc8`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXIntensity_00951ec8
// Address:  0x951ec8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 eb 98 00 00 00 00 00
// Decoded value:   0098ebc8

pointer PTR_m_HeatHazeFXIntensity_00951ec8 = 0098ebc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c58` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832dc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9530` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6c28` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebc8` | — | — | — | DATA | No |

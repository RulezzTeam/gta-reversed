# Global `PTR_m_fNightVisionSwitchOnFXCount_0094c508`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c508` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6ac`

### C-like Declaration

```c
// Global Variable: PTR_m_fNightVisionSwitchOnFXCount_0094c508
// Address:  0x94c508
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac a6 de 00 00 00 00 00
// Decoded value:   00dea6ac

pointer PTR_m_fNightVisionSwitchOnFXCount_0094c508 = 00dea6ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682e28` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6834ac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da7e8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x339624` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d8ee0` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d799c` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6ac` | — | — | — | DATA | No |

# Global `PTR_m_HeatHazeFXRenderSizeX_0094f060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6d0`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXRenderSizeX_0094f060
// Address:  0x94f060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 a6 de 00 00 00 00 00
// Decoded value:   00dea6d0

pointer PTR_m_HeatHazeFXRenderSizeX_0094f060 = 00dea6d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682cb8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68333c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97b8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x3396b4` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d6ce8` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6d0` | — | — | — | DATA | No |

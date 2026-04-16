# Global `PTR_m_HeatHazeFXScanSizeX_0094e2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6c8`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXScanSizeX_0094e2a0
// Address:  0x94e2a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 a6 de 00 00 00 00 00
// Decoded value:   00dea6c8

pointer PTR_m_HeatHazeFXScanSizeX_0094e2a0 = 00dea6c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c98` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68331c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97b0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x339680` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d6ccc` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6d78` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6c8` | — | — | — | DATA | No |

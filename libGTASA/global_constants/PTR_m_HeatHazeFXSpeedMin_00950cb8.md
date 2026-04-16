# Global `PTR_m_HeatHazeFXSpeedMin_00950cb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebcc`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXSpeedMin_00950cb8
// Address:  0x950cb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc eb 98 00 00 00 00 00
// Decoded value:   0098ebcc

pointer PTR_m_HeatHazeFXSpeedMin_00950cb8 = 0098ebcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c78` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832fc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9bf8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6c94` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6d48` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebcc` | — | — | — | DATA | No |

# Global `PTR_m_fWaterFullDarknessDepth_0094cf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec20`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterFullDarknessDepth_0094cf30
// Address:  0x94cf30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ec 98 00 00 00 00 00
// Decoded value:   0098ec20

pointer PTR_m_fWaterFullDarknessDepth_0094cf30 = 0098ec20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6830c0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683744` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7bbc` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec20` | — | — | — | DATA | No |

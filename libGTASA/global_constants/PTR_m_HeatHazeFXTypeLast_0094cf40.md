# Global `PTR_m_HeatHazeFXTypeLast_0094cf40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebc4`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXTypeLast_0094cf40
// Address:  0x94cf40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 eb 98 00 00 00 00 00
// Decoded value:   0098ebc4

pointer PTR_m_HeatHazeFXTypeLast_0094cf40 = 0098ebc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c48` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832cc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d6bf4` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebc4` | — | — | — | DATA | No |

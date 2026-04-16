# Global `PTR_m_RadiosityFilterUCorrection_0094a360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebf8`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityFilterUCorrection_0094a360
// Address:  0x94a360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 eb 98 00 00 00 00 00
// Decoded value:   0098ebf8

pointer PTR_m_RadiosityFilterUCorrection_0094a360 = 0098ebf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f68` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835ec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d8704` | CPostEffects::Radiosity | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebf8` | — | — | — | DATA | No |

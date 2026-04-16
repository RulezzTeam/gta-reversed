# Global `PTR_m_RadiosityIntensityLimit_0094b1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b1a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebf0`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityIntensityLimit_0094b1a0
// Address:  0x94b1a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 eb 98 00 00 00 00 00
// Decoded value:   0098ebf0

pointer PTR_m_RadiosityIntensityLimit_0094b1a0 = 0098ebf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f48` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835cc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a04` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebf0` | — | — | — | DATA | No |

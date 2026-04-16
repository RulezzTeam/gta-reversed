# Global `PTR_m_RadiosityIntensity_00951800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebf4`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityIntensity_00951800
// Address:  0x951800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 eb 98 00 00 00 00 00
// Decoded value:   0098ebf4

pointer PTR_m_RadiosityIntensity_00951800 = 0098ebf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f58` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835dc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a10` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a40` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebf4` | — | — | — | DATA | No |

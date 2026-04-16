# Global `PTR_m_RadiosityFilterPasses_0094a138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebe8`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityFilterPasses_0094a138
// Address:  0x94a138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 eb 98 00 00 00 00 00
// Decoded value:   0098ebe8

pointer PTR_m_RadiosityFilterPasses_0094a138 = 0098ebe8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f28` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835ac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a08` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a38` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebe8` | — | — | — | DATA | No |

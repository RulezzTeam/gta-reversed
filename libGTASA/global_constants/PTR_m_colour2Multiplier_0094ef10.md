# Global `PTR_m_colour2Multiplier_0094ef10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec3c`

### C-like Declaration

```c
// Global Variable: PTR_m_colour2Multiplier_0094ef10
// Address:  0x94ef10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c ec 98 00 00 00 00 00
// Decoded value:   0098ec3c

pointer PTR_m_colour2Multiplier_0094ef10 = 0098ec3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682aa8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68312c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da584` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7628` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec3c` | — | — | — | DATA | No |

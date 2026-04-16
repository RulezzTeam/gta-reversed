# Global `PTR_m_colour1Multiplier_0094d1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d1b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec38`

### C-like Declaration

```c
// Global Variable: PTR_m_colour1Multiplier_0094d1b0
// Address:  0x94d1b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 ec 98 00 00 00 00 00
// Decoded value:   0098ec38

pointer PTR_m_colour1Multiplier_0094d1b0 = 0098ec38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682a98` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683120` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da4cc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7570` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec38` | — | — | — | DATA | No |

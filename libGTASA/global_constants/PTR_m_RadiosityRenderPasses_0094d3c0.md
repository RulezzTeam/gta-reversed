# Global `PTR_m_RadiosityRenderPasses_0094d3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d3c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebec`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityRenderPasses_0094d3c0
// Address:  0x94d3c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec eb 98 00 00 00 00 00
// Decoded value:   0098ebec

pointer PTR_m_RadiosityRenderPasses_0094d3c0 = 0098ebec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f38` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835bc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a0c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a3c` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebec` | — | — | — | DATA | No |

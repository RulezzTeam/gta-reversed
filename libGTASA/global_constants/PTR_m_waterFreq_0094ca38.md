# Global `PTR_m_waterFreq_0094ca38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec18`

### C-like Declaration

```c
// Global Variable: PTR_m_waterFreq_0094ca38
// Address:  0x94ca38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ec 98 00 00 00 00 00
// Decoded value:   0098ec18

pointer PTR_m_waterFreq_0094ca38 = 0098ec18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x683078` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6836fc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7c9c` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec18` | — | — | — | DATA | No |

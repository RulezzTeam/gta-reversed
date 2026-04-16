# Global `PTR_m_RadiosityFilterVCorrection_00950218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebfc`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityFilterVCorrection_00950218
// Address:  0x950218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc eb 98 00 00 00 00 00
// Decoded value:   0098ebfc

pointer PTR_m_RadiosityFilterVCorrection_00950218 = 0098ebfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f78` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6835fc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d871c` | CPostEffects::Radiosity | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebfc` | — | — | — | DATA | No |

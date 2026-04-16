# Global `PTR_m_xoffset_0094a7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a7c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec0c`

### C-like Declaration

```c
// Global Variable: PTR_m_xoffset_0094a7c8
// Address:  0x94a7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c ec 98 00 00 00 00 00
// Decoded value:   0098ec0c

pointer PTR_m_xoffset_0094a7c8 = 0098ec0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x683048` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6836cc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7c40` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec0c` | — | — | — | DATA | No |

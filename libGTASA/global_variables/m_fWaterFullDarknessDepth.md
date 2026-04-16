# Global `m_fWaterFullDarknessDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec20` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:717

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 b4 42`

**Decoded Value:** `90`

### C-like Declaration

```c
// Global Variable: m_fWaterFullDarknessDepth
// Address:  0x98ec20
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:717

// Raw bytes (hex): 00 00 b4 42
// Decoded value:   90

float m_fWaterFullDarknessDepth = 90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf30` | — | — | DATA | No |
| `0x6830c4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68374c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7bc4` | CPostEffects::Render | CPostEffects | READ | No |

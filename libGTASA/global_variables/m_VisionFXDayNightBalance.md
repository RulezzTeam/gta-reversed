# Global `m_VisionFXDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb90` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:601

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_VisionFXDayNightBalance
// Address:  0x98eb90
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:601

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_VisionFXDayNightBalance = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc88` | — | — | DATA | No |
| `0x7db09c` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | READ | No |
| `0x682bcc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683254` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |

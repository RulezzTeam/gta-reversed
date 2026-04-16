# Global `m_colour1Multiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec38` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:571

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_colour1Multiplier
// Address:  0x98ec38
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:571

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_colour1Multiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d1b0` | — | — | DATA | No |
| `0x682a9c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683128` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da4dc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7580` | CPostEffects::Render | CPostEffects | READ | No |

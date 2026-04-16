# Global `m_colour2Multiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec3c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:572

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_colour2Multiplier
// Address:  0x98ec3c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:572

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_colour2Multiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef10` | — | — | DATA | No |
| `0x682aac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683134` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da58c` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7630` | CPostEffects::Render | CPostEffects | READ | No |

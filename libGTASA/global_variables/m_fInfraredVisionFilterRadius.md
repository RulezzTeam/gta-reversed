# Global `m_fInfraredVisionFilterRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eba0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:657

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a6 9b 44 3b`

**Decoded Value:** `0.003000000`

### C-like Declaration

```c
// Global Variable: m_fInfraredVisionFilterRadius
// Address:  0x98eba0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:657

// Raw bytes (hex): a6 9b 44 3b
// Decoded value:   0.003000000

float m_fInfraredVisionFilterRadius = 0.003000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950aa0` | — | — | DATA | No |
| `0x682e6c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d90ac` | CPostEffects::InfraredVision | CPostEffects | READ | No |

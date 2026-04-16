# Global `m_waterSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec14` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:713

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a6 9b c4 3a`

**Decoded Value:** `0.001500000`

### C-like Declaration

```c
// Global Variable: m_waterSpeed
// Address:  0x98ec14
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:713

// Raw bytes (hex): a6 9b c4 3a
// Decoded value:   0.001500000

float m_waterSpeed = 0.001500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab90` | — | — | DATA | No |
| `0x68306c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6836f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7cd0` | CPostEffects::Render | CPostEffects | READ | No |

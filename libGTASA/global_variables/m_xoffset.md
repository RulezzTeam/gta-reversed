# Global `m_xoffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec0c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:711

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 40`

**Decoded Value:** `4`

### C-like Declaration

```c
// Global Variable: m_xoffset
// Address:  0x98ec0c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:711

// Raw bytes (hex): 00 00 80 40
// Decoded value:   4

float m_xoffset = 4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7c8` | — | — | DATA | No |
| `0x68304c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6836d4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7c5c` | CPostEffects::Render | CPostEffects | READ | No |

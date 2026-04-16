# Global `m_yoffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec10` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:712

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 41`

**Decoded Value:** `24`

### C-like Declaration

```c
// Global Variable: m_yoffset
// Address:  0x98ec10
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:712

// Raw bytes (hex): 00 00 c0 41
// Decoded value:   24

float m_yoffset = 24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94abe8` | — | — | DATA | No |
| `0x68305c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6836e4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7c70` | CPostEffects::Render | CPostEffects | READ | No |

# Global `m_waterFreq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec18` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:714

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3d`

**Decoded Value:** `0.04000000`

### C-like Declaration

```c
// Global Variable: m_waterFreq
// Address:  0x98ec18
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:714

// Raw bytes (hex): 0a d7 23 3d
// Decoded value:   0.04000000

float m_waterFreq = 0.04000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca38` | — | — | DATA | No |
| `0x68307c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683704` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7cd4` | CPostEffects::Render | CPostEffects | READ | No |

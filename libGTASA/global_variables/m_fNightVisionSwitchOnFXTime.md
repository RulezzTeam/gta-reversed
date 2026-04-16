# Global `m_fNightVisionSwitchOnFXTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb98` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:651

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 48 42`

**Decoded Value:** `50`

### C-like Declaration

```c
// Global Variable: m_fNightVisionSwitchOnFXTime
// Address:  0x98eb98
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:651

// Raw bytes (hex): 00 00 48 42
// Decoded value:   50

float m_fNightVisionSwitchOnFXTime = 50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd88` | — | — | DATA | No |
| `0x682e1c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834a4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7dad08` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7dace0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x339620` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d7998` | CPostEffects::Render | CPostEffects | READ | No |

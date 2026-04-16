# Global `m_bSpeedFXUserFlagCurrentFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebe5` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:641

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bSpeedFXUserFlagCurrentFrame
// Address:  0x98ebe5
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:641

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bSpeedFXUserFlagCurrentFrame = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4b0` | — | — | DATA | No |
| `0x682da4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68342c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7844` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7950` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x59f79c` | CCam::Process | CCam | WRITE | No |
| `0x5b521c` | CCamera::CamControl | CCamera | WRITE | No |

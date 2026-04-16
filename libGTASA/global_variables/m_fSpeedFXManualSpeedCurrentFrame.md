# Global `m_fSpeedFXManualSpeedCurrentFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6e8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:642

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fSpeedFXManualSpeedCurrentFrame
// Address:  0xdea6e8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:642


float m_fSpeedFXManualSpeedCurrentFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee30` | — | — | DATA | No |
| `0x682db4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68343c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7818` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7860` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d78e8` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7948` | CPostEffects::Render | CPostEffects | WRITE | No |

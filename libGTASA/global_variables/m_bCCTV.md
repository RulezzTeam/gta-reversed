# Global `m_bCCTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6e0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:631

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bCCTV
// Address:  0xdea6e0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:631


bool m_bCCTV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7a0` | — | — | DATA | No |
| `0x682d1c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6833a4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da9dc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7218` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x7d72d4` | CPostEffects::ScriptCCTVSwitch | CPostEffects | WRITE | No |
| `0x7d7cf4` | CPostEffects::Render | CPostEffects | READ | No |

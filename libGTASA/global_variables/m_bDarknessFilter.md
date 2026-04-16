# Global `m_bDarknessFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6d8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:626

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bDarknessFilter
// Address:  0xdea6d8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:626


bool m_bDarknessFilter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca40` | — | — | DATA | No |
| `0x682cdc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683364` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da6e4` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7214` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x7d7290` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | WRITE | No |
| `0x7d771c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d79dc` | CPostEffects::Render | CPostEffects | READ | No |

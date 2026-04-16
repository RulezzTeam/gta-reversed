# Global `m_bHeatHazeFX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6bd` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:609

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bHeatHazeFX
// Address:  0xdea6bd
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:609


bool m_bHeatHazeFX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cda8` | — | — | DATA | No |
| `0x682bdc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683264` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x4c2b60` | CCheat::FunhouseCheat | CCheat | WRITE | No |
| `0x4c2c9c` | CCheat::FunhouseCheat | CCheat | WRITE | No |
| `0x7d7210` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x7d7278` | CPostEffects::ScriptHeatHazeFXSwitch | CPostEffects | WRITE | No |
| `0x7d7ad4` | CPostEffects::Render | CPostEffects | READ | No |

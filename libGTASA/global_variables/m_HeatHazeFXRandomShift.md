# Global `m_HeatHazeFXRandomShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6c4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:618

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXRandomShift
// Address:  0xdea6c4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:618


sdword m_HeatHazeFXRandomShift;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951858` | — | — | DATA | No |
| `0x682c6c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9854` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9884` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6c50` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |

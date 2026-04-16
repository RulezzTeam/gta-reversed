# Global `m_HeatHazeFXType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6c0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:615

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXType
// Address:  0xdea6c0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:615


sdword m_HeatHazeFXType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e278` | — | — | DATA | No |
| `0x682c3c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832c4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d6bf8` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

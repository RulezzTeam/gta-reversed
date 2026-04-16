# Global `m_bHeatHazeMaskModeTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6be` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:610

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bHeatHazeMaskModeTest
// Address:  0xdea6be
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:610


bool m_bHeatHazeMaskModeTest;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a430` | — | — | DATA | No |
| `0x682bec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683274` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d95d0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d93fc` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |

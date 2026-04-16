# Global `m_bRadiosityBypassTimeCycleIntensityLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6f9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:676

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bRadiosityBypassTimeCycleIntensityLimit
// Address:  0xdea6f9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:676


bool m_bRadiosityBypassTimeCycleIntensityLimit;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e78` | — | — | DATA | No |
| `0x682f9c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683624` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d79ec` | CPostEffects::Render | CPostEffects | READ | No |

# Global `m_CCTVcol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6e1` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:632

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CCTVcol
// Address:  0xdea6e1
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:632


CRGBA m_CCTVcol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e810` | — | — | DATA | No |
| `0x682d2c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6833b4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da1e4` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x339704` | _GLOBAL__sub_I_PostEffects.cpp | — | PARAM | No |

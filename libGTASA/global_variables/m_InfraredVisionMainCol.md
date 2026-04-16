# Global `m_InfraredVisionMainCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6b9` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:660

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_InfraredVisionMainCol
// Address:  0xdea6b9
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:660


CRGBA m_InfraredVisionMainCol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951778` | — | — | DATA | No |
| `0x682eb4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68353c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x339650` | _GLOBAL__sub_I_PostEffects.cpp | — | PARAM | No |
| `0x7d79c4` | CPostEffects::Render | CPostEffects | READ | No |

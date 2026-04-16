# Global `m_DarknessFilterAlphaDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebd4` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:628

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `aa 00 00 00`

**Decoded Value:** `0xaa`

### C-like Declaration

```c
// Global Variable: m_DarknessFilterAlphaDefault
// Address:  0x98ebd4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:628

// Raw bytes (hex): aa 00 00 00
// Decoded value:   0xaa

sdword m_DarknessFilterAlphaDefault = 0xaa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951310` | — | — | DATA | No |
| `0x682cfc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683384` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x3396dc` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d72b4` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | READ | No |

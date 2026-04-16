# Global `m_RadiosityFilterVCorrection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebfc` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:674

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: m_RadiosityFilterVCorrection
// Address:  0x98ebfc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:674

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

sdword m_RadiosityFilterVCorrection = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950218` | — | — | DATA | No |
| `0x682f7c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683604` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d872c` | CPostEffects::Radiosity | CPostEffects | READ | No |

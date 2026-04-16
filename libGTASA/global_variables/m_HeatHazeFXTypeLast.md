# Global `m_HeatHazeFXTypeLast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebc4` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:616

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXTypeLast
// Address:  0x98ebc4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:616

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword m_HeatHazeFXTypeLast = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf40` | — | — | DATA | No |
| `0x682c4c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832d4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d6bfc` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6d24` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |

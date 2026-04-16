# Global `m_HeatHazeFXIntensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebc8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:617

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `96 00 00 00`

**Decoded Value:** `0x96`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXIntensity
// Address:  0x98ebc8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:617

// Raw bytes (hex): 96 00 00 00
// Decoded value:   0x96

sdword m_HeatHazeFXIntensity = 0x96;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ec8` | — | — | DATA | No |
| `0x682c5c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832e4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d953c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6c38` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |

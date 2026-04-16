# Global `m_HeatHazeFXSpeedMin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebcc` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:619

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `06 00 00 00`

**Decoded Value:** `0x6`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXSpeedMin
// Address:  0x98ebcc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:619

// Raw bytes (hex): 06 00 00 00
// Decoded value:   0x6

sdword m_HeatHazeFXSpeedMin = 0x6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cb8` | — | — | DATA | No |
| `0x682c7c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683304` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9bfc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6cdc` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
| `0x7d6dc4` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

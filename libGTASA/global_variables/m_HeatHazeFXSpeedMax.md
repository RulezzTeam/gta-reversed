# Global `m_HeatHazeFXSpeedMax`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebd0` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:620

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a 00 00 00`

**Decoded Value:** `0xa`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXSpeedMax
// Address:  0x98ebd0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:620

// Raw bytes (hex): 0a 00 00 00
// Decoded value:   0xa

sdword m_HeatHazeFXSpeedMax = 0xa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da30` | — | — | DATA | No |
| `0x682c8c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683314` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9c08` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6cf4` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
| `0x7d6dcc` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

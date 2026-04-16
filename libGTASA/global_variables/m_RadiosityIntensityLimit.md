# Global `m_RadiosityIntensityLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebf0` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:671

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `dc 00 00 00`

**Decoded Value:** `0xdc`

### C-like Declaration

```c
// Global Variable: m_RadiosityIntensityLimit
// Address:  0x98ebf0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:671

// Raw bytes (hex): dc 00 00 00
// Decoded value:   0xdc

sdword m_RadiosityIntensityLimit = 0xdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1a0` | — | — | DATA | No |
| `0x682f4c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6835d4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a14` | CPostEffects::Render | CPostEffects | READ | No |

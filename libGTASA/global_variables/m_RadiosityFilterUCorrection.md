# Global `m_RadiosityFilterUCorrection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebf8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:673

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: m_RadiosityFilterUCorrection
// Address:  0x98ebf8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:673

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

sdword m_RadiosityFilterUCorrection = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a360` | — | — | DATA | No |
| `0x682f6c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6835f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d8724` | CPostEffects::Radiosity | CPostEffects | READ | No |

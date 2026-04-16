# Global `m_RadiosityFilterPasses`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebe8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:669

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: m_RadiosityFilterPasses
// Address:  0x98ebe8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:669

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

sdword m_RadiosityFilterPasses = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a138` | — | — | DATA | No |
| `0x682f2c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6835b4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a18` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a44` | CPostEffects::Render | CPostEffects | READ | No |

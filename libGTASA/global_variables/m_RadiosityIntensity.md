# Global `m_RadiosityIntensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebf4` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:672

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `23 00 00 00`

**Decoded Value:** `0x23`

### C-like Declaration

```c
// Global Variable: m_RadiosityIntensity
// Address:  0x98ebf4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:672

// Raw bytes (hex): 23 00 00 00
// Decoded value:   0x23

sdword m_RadiosityIntensity = 0x23;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951800` | — | — | DATA | No |
| `0x682f5c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6835e4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a20` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a4c` | CPostEffects::Render | CPostEffects | READ | No |

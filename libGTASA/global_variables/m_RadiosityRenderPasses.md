# Global `m_RadiosityRenderPasses`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebec` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:670

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: m_RadiosityRenderPasses
// Address:  0x98ebec
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:670

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword m_RadiosityRenderPasses = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3c0` | — | — | DATA | No |
| `0x682f3c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6835c4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a1c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a48` | CPostEffects::Render | CPostEffects | READ | No |

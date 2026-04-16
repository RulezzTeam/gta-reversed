# Global `m_InfraredVisionGrainStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb9c` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:656

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 00 00 00`

**Decoded Value:** `0x40`

### C-like Declaration

```c
// Global Variable: m_InfraredVisionGrainStrength
// Address:  0x98eb9c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:656

// Raw bytes (hex): 40 00 00 00
// Decoded value:   0x40

sdword m_InfraredVisionGrainStrength = 0x40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8a8` | — | — | DATA | No |
| `0x682e5c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834e4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |

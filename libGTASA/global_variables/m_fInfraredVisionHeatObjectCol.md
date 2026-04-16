# Global `m_fInfraredVisionHeatObjectCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eba4` |
| **Type** | `RwRGBAReal` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** PostEffects.h:658

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: m_fInfraredVisionHeatObjectCol
// Address:  0x98eba4
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:658

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 80 3f

RwRGBAReal m_fInfraredVisionHeatObjectCol = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9c8` | — | — | DATA | No |
| `0x682e80` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683508` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7daf9c` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7dafc8` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7daffc` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | WRITE | No |
| `0x7db010` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | WRITE | No |
| `0x7f688c` | SetLightsForInfraredVisionHeatObjects | — | PARAM | No |
| `0x7f68a0` | SetLightsForInfraredVisionHeatObjects | — | PARAM | No |
| `0x7f6900` | StoreAndSetLightsForInfraredVisionHeatObjects | — | PARAM | No |
| `0x7f6914` | StoreAndSetLightsForInfraredVisionHeatObjects | — | PARAM | No |

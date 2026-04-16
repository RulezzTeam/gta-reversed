# Global `m_fHeatHazeFXFadeSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebbc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:613

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: m_fHeatHazeFXFadeSpeed
// Address:  0x98ebbc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:613

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float m_fHeatHazeFXFadeSpeed = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef48` | — | — | DATA | No |
| `0x682c1c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6832a4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f1514` | CWeather::Update | CWeather | READ | No |

# Global `m_smokeyDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec04` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:597

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `4b 00 00 00`

**Decoded Value:** `0x4b`

### C-like Declaration

```c
// Global Variable: m_smokeyDistance
// Address:  0x98ec04
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:597

// Raw bytes (hex): 4b 00 00 00
// Decoded value:   0x4b

sdword m_smokeyDistance = 0x4b;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b238` | — | — | DATA | No |
| `0x682bac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683234` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |

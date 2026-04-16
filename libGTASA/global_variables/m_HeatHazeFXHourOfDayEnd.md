# Global `m_HeatHazeFXHourOfDayEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebb8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:612

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `13 00 00 00`

**Decoded Value:** `0x13`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXHourOfDayEnd
// Address:  0x98ebb8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:612

// Raw bytes (hex): 13 00 00 00
// Decoded value:   0x13

sdword m_HeatHazeFXHourOfDayEnd = 0x13;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950920` | — | — | DATA | No |
| `0x682c0c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683294` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f14d8` | CWeather::Update | CWeather | READ | No |

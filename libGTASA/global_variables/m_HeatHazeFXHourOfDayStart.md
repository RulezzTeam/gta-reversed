# Global `m_HeatHazeFXHourOfDayStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebb4` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:611

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a 00 00 00`

**Decoded Value:** `0xa`

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXHourOfDayStart
// Address:  0x98ebb4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:611

// Raw bytes (hex): 0a 00 00 00
// Decoded value:   0xa

sdword m_HeatHazeFXHourOfDayStart = 0xa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500d0` | — | — | DATA | No |
| `0x682bfc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683284` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f14d0` | CWeather::Update | CWeather | READ | No |

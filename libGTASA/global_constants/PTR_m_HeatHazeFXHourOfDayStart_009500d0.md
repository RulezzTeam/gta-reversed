# Global `PTR_m_HeatHazeFXHourOfDayStart_009500d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebb4`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXHourOfDayStart_009500d0
// Address:  0x9500d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 eb 98 00 00 00 00 00
// Decoded value:   0098ebb4

pointer PTR_m_HeatHazeFXHourOfDayStart_009500d0 = 0098ebb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682bf8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68327c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f14b0` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebb4` | — | — | — | DATA | No |

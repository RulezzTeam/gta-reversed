# Global `PTR_m_HeatHazeFXHourOfDayEnd_00950920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebb8`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXHourOfDayEnd_00950920
// Address:  0x950920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 eb 98 00 00 00 00 00
// Decoded value:   0098ebb8

pointer PTR_m_HeatHazeFXHourOfDayEnd_00950920 = 0098ebb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c08` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68328c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7f14b4` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebb8` | — | — | — | DATA | No |

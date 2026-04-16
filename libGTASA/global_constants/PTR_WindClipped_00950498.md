# Global `PTR_WindClipped_00950498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21738`

### C-like Declaration

```c
// Global Variable: PTR_WindClipped_00950498
// Address:  0x950498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 17 e2 00 00 00 00 00
// Decoded value:   00e21738

pointer PTR_WindClipped_00950498 = 00e21738;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599db4` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f16c4` | CWeather::Update | CWeather | READ | No |
| `0x7bfdc8` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21738` | — | — | — | DATA | No |

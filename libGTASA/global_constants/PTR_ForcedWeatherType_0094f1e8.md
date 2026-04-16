# Global `PTR_ForcedWeatherType_0094f1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216f4`

### C-like Declaration

```c
// Global Variable: PTR_ForcedWeatherType_0094f1e8
// Address:  0x94f1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 16 e2 00 00 00 00 00
// Decoded value:   00e216f4

pointer PTR_ForcedWeatherType_0094f1e8 = 00e216f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f24f4` | CWeather::ForceWeatherNow | CWeather | READ | No |
| `0x7f24dc` | CWeather::ForceWeather | CWeather | READ | No |
| `0x7f2614` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |
| `0x7f2654` | CWeather::ReleaseWeather | CWeather | READ | No |
| `0x7f0b20` | CWeather::Init | CWeather | READ | No |
| `0x7f0e70` | CWeather::Update | CWeather | READ | No |
| `0x676350` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f68` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216f4` | — | — | — | DATA | No |

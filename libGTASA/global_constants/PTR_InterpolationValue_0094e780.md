# Global `PTR_InterpolationValue_0094e780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216fc`

### C-like Declaration

```c
// Global Variable: PTR_InterpolationValue_0094e780
// Address:  0x94e780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 16 e2 00 00 00 00 00
// Decoded value:   00e216fc

pointer PTR_InterpolationValue_0094e780 = 00e216fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x602cbc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f0b50` | CWeather::Init | CWeather | READ | No |
| `0x7f0d38` | CWeather::Update | CWeather | READ | No |
| `0x7f1598` | CWeather::Update | CWeather | READ | No |
| `0x7f1b74` | CWeather::Update | CWeather | READ | No |
| `0x7f1bc4` | CWeather::Update | CWeather | READ | No |
| `0x676360` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f78` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216fc` | — | — | — | DATA | No |

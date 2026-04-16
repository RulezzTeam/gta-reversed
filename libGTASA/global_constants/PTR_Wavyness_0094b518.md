# Global `PTR_Wavyness_0094b518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 17 e2 00 00 00 00 00`

**Decoded Value:** `00e2173c`

### C-like Declaration

```c
// Global Variable: PTR_Wavyness_0094b518
// Address:  0x94b518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 17 e2 00 00 00 00 00
// Decoded value:   00e2173c

pointer PTR_Wavyness_0094b518 = 00e2173c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc174` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7ba6e0` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7b9a98` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba0bc` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7b9d90` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba3d8` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7f189c` | CWeather::Update | CWeather | READ | No |
| `0x7bcf94` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2173c` | — | — | — | DATA | No |

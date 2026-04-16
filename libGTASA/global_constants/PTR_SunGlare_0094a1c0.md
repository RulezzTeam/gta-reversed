# Global `PTR_SunGlare_0094a1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21744`

### C-like Declaration

```c
// Global Variable: PTR_SunGlare_0094a1c0
// Address:  0x94a1c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 17 e2 00 00 00 00 00
// Decoded value:   00e21744

pointer PTR_SunGlare_0094a1c0 = 00e21744;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f1374` | CWeather::Update | CWeather | READ | No |
| `0x7c7b0c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7df4` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7adc24` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7bd1d4` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21744` | — | — | — | DATA | No |

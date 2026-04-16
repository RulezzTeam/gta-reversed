# Global `PTR_LightningDuration_0094ea18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21764`

### C-like Declaration

```c
// Global Variable: PTR_LightningDuration_0094ea18
// Address:  0x94ea18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 17 e2 00 00 00 00 00
// Decoded value:   00e21764

pointer PTR_LightningDuration_0094ea18 = 00e21764;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59a6a4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x599c84` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f0fa0` | CWeather::Update | CWeather | READ | No |
| `0x7f1044` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21764` | — | — | — | DATA | No |

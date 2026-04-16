# Global `PTR_m_sfRainVolume_0094e4b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e4b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 53 98 00 00 00 00 00`

**Decoded Value:** `009853d0`

### C-like Declaration

```c
// Global Variable: PTR_m_sfRainVolume_0094e4b8
// Address:  0x94e4b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 53 98 00 00 00 00 00
// Decoded value:   009853d0

pointer PTR_m_sfRainVolume_0094e4b8 = 009853d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58bc50` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | READ | No |
| `0x5997e8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599848` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5994b4` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9853d0` | — | — | — | DATA | No |

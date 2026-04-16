# Global `m_sfRainVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853d0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.h:55

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c8 c2`

**Decoded Value:** `-100`

### C-like Declaration

```c
// Global Variable: m_sfRainVolume
// Address:  0x9853d0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.h:55

// Raw bytes (hex): 00 00 c8 c2
// Decoded value:   -100

float m_sfRainVolume = -100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4b8` | — | — | DATA | No |
| `0x58bc5c` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | READ | No |
| `0x5997fc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599818` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | WRITE | No |
| `0x59984c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599878` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | WRITE | No |
| `0x5998a4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | WRITE | No |
| `0x5994b8` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | WRITE | No |
| `0x599934` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599a74` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599ab4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599bb8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599a34` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |

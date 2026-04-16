# Global `LightningDuration`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21764` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:97

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LightningDuration
// Address:  0xe21764
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:97


dword LightningDuration;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea18` | — | — | DATA | No |
| `0x59a6b4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x599c94` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f0fb8` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1050` | CWeather::Update | CWeather | READ | No |

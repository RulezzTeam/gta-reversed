# Global `m_snLastRainDropSoundID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853d4` |
| **Type** | `Int16` |
| **Section** | `.data` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.h:59

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: m_snLastRainDropSoundID
// Address:  0x9853d4
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.h:59

// Raw bytes (hex): 02 00
// Decoded value:   0x2

sword m_snLastRainDropSoundID = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d080` | — | — | DATA | No |
| `0x599940` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5999d8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | WRITE | No |
| `0x599ac0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599b58` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | WRITE | No |

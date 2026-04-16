# Global `s_HelicoptorsDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6422` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:424

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_HelicoptorsDisabled
// Address:  0xcb6422
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:424


uchar s_HelicoptorsDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb30` | — | — | DATA | No |
| `0x589274` | CAEVehicleAudioEntity::DisableHelicoptors | CAEVehicleAudioEntity | WRITE | No |
| `0x589284` | CAEVehicleAudioEntity::EnableHelicoptors | CAEVehicleAudioEntity | WRITE | No |
| `0x6594e8` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x6589ec` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
| `0x58f370` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | READ | No |

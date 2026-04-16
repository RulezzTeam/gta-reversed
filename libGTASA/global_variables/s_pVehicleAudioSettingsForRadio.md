# Global `s_pVehicleAudioSettingsForRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6418` |
| **Type** | `tVehicleAudioSettings *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:331

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pVehicleAudioSettingsForRadio
// Address:  0xcb6418
// Type:     tVehicleAudioSettings *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:331


tVehicleAudioSettings * s_pVehicleAudioSettingsForRadio;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fb0` | — | — | DATA | No |
| `0x58b06c` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x58b0e0` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x589c40` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589d1c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589da0` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589e20` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | WRITE | No |
| `0x589e94` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x589260` | CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio | CAEVehicleAudioEntity | READ | No |
| `0x6594d8` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x58986c` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | WRITE | No |
| `0x6589dc` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |

# Global `PTR_s_pVehicleAudioSettingsForRadio_00949fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 64 cb 00 00 00 00 00`

**Decoded Value:** `00cb6418`

### C-like Declaration

```c
// Global Variable: PTR_s_pVehicleAudioSettingsForRadio_00949fb0
// Address:  0x949fb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 64 cb 00 00 00 00 00
// Decoded value:   00cb6418

pointer PTR_s_pVehicleAudioSettingsForRadio_00949fb0 = 00cb6418;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58b064` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | READ | No |
| `0x58b0d8` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | READ | No |
| `0x589c38` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589d14` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589d98` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589e18` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x589e8c` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | READ | No |
| `0x58925c` | CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio | CAEVehicleAudioEntity | READ | No |
| `0x6594c0` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x589864` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | READ | No |
| `0x6589bc` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb6418` | — | — | — | DATA | No |

# Global `s_pPlayerAttachedForRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6430` |
| **Type** | `CPlayerPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:325

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pPlayerAttachedForRadio
// Address:  0xcb6430
// Type:     CPlayerPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:325


CPlayerPed * s_pPlayerAttachedForRadio;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e710` | — | — | DATA | No |
| `0x58b068` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x58b0dc` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x57ac8c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x589c3c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589d18` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589d9c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | No |
| `0x589e1c` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | WRITE | No |
| `0x589e90` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | WRITE | No |
| `0x5791f4` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x6594dc` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x589868` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | WRITE | No |
| `0x578f84` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | READ | No |
| `0x6589e0` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
| `0x575a54` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

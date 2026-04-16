# Global `PTR_s_pPlayerAttachedForRadio_0094e710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 64 cb 00 00 00 00 00`

**Decoded Value:** `00cb6430`

### C-like Declaration

```c
// Global Variable: PTR_s_pPlayerAttachedForRadio_0094e710
// Address:  0x94e710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 64 cb 00 00 00 00 00
// Decoded value:   00cb6430

pointer PTR_s_pPlayerAttachedForRadio_0094e710 = 00cb6430;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58b060` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | READ | No |
| `0x58b0d4` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | READ | No |
| `0x57ac7c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x589c34` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589d10` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589d94` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x589e14` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x589e88` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | READ | No |
| `0x5791f0` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x6594c4` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x589860` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | READ | No |
| `0x578f78` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | READ | No |
| `0x6589c0` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x575a50` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb6430` | — | — | — | DATA | No |

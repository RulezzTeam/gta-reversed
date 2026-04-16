# Global `PTR_s_pPlayerDriver_0094d7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 64 cb 00 00 00 00 00`

**Decoded Value:** `00cb6428`

### C-like Declaration

```c
// Global Variable: PTR_s_pPlayerDriver_0094d7d8
// Address:  0x94d7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 64 cb 00 00 00 00 00
// Decoded value:   00cb6428

pointer PTR_s_pPlayerDriver_0094d7d8 = 00cb6428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58ba10` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x593638` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | READ | No |
| `0x58b028` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a1c8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x592490` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x589ba8` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x592150` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
| `0x6594c8` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x589840` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | READ | No |
| `0x590bb0` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | READ | No |
| `0x6589c4` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x596540` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | READ | No |
| `0x595fc4` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | READ | No |
| `0x58cd38` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x5943d0` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb6428` | — | — | — | DATA | No |

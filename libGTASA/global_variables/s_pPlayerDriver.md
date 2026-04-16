# Global `s_pPlayerDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6428` |
| **Type** | `CPlayerPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:324

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pPlayerDriver
// Address:  0xcb6428
// Type:     CPlayerPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:324


CPlayerPed * s_pPlayerDriver;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7d8` | — | — | DATA | No |
| `0x58ba14` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x58ba40` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x593640` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | READ | No |
| `0x593664` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | READ | No |
| `0x58b040` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | WRITE | No |
| `0x58a1cc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | WRITE | No |
| `0x592498` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x5924bc` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x589bac` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | READ | No |
| `0x592154` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
| `0x592178` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
| `0x6594e0` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x589844` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | WRITE | No |
| `0x590bb8` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | READ | No |
| `0x590be0` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | READ | No |
| `0x6589e4` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
| `0x596550` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | READ | No |
| `0x596580` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | READ | No |
| `0x595fd4` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | READ | No |
| `0x596004` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | READ | No |
| `0x58cd3c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x58cd60` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x5943e0` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | READ | No |
| `0x594408` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | READ | No |

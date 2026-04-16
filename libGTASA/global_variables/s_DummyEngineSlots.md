# Global `s_DummyEngineSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb63f0` |
| **Type** | `tDummyEngineSlot[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:330

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_DummyEngineSlots
// Address:  0xcb63f0
// Type:     tDummyEngineSlot[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:330


tDummyEngineSlot[10] s_DummyEngineSlots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec10` | — | — | DATA | No |
| `0x58b9f4` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | DATA | No |
| `0x58bee0` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | DATA | No |
| `0x58c0b4` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | DATA | No |
| `0x592c44` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | DATA | No |
| `0x589144` | CAEVehicleAudioEntity::DoesBankSlotContainThisBank | CAEVehicleAudioEntity | DATA | No |
| `0x659470` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x5897f0` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | DATA | No |
| `0x588cb4` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | READ | No |
| `0x5890d8` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | DATA | No |
| `0x65897c` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
| `0x58e898` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | DATA | No |
| `0x596ba0` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | DATA | No |
| `0x58f138` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | DATA | No |
| `0x5962e8` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | DATA | No |
| `0x596500` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | DATA | No |
| `0x596870` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | DATA | No |
| `0x595f88` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | DATA | No |

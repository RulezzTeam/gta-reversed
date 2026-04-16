# Global `ms_pStartLoadedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729b8` |
| **Type** | `CStreamingInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:497

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pStartLoadedList
// Address:  0xa729b8
// Type:     CStreamingInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:497


CStreamingInfo * ms_pStartLoadedList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 50 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4b8` | — | — | DATA | No |
| `0x49b8b8` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x493f64` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493dac` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b10` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49beb4` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bf4c` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49c0bc` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49b128` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b210` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b32c` | CStreaming::SetSpecialCharIsDeletable | CStreaming | READ | No |
| `0x49b42c` | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | READ | No |
| `0x49b74c` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | READ | No |
| `0x493748` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493510` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493464` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4935bc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4931e4` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493290` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49335c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49303c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4930f8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492ea0` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492f5c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49aec8` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49afd0` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49a538` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a8e0` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49998c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499a30` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499ad8` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499b80` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499c30` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499cdc` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499e40` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499ee4` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499f8c` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a030` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a0d8` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a17c` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x491f68` | CStreaming::SetMissionDoesntRequireModel | CStreaming | READ | No |
| `0x4990ec` | CStreaming::SetModelIsDeletable | CStreaming | READ | No |
| `0x491854` | CStreaming::ReInit | CStreaming | READ | No |
| `0x497ce8` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x657380` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x4975e0` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497534` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x4955ec` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x494b54` | CStreaming::RequestModel | CStreaming | READ | No |

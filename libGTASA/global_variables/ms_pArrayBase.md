# Global `ms_pArrayBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2178` |
| **Type** | `CStreamingInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:208

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pArrayBase
// Address:  0x9f2178
// Type:     CStreamingInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:208


CStreamingInfo * ms_pArrayBase;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 130 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb18` | — | — | DATA | No |
| `0x49b8bc` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x49b8f0` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x493f6c` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493fa4` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493d98` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493dd4` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b04` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b38` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49bea0` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bedc` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bf38` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bf74` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49c0b0` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49c0e4` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49b12c` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b160` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b214` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b248` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b334` | CStreaming::SetSpecialCharIsDeletable | CStreaming | READ | No |
| `0x49b36c` | CStreaming::SetSpecialCharIsDeletable | CStreaming | READ | No |
| `0x49b430` | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | READ | No |
| `0x49b464` | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | READ | No |
| `0x49b754` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | READ | No |
| `0x49b78c` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | READ | No |
| `0x49373c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493770` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493518` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493550` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49346c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4934a4` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4935c4` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4935fc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4931ec` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493224` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493298` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4932d0` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493364` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493398` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493044` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49307c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493100` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493134` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492ea8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492ee0` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492f64` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x492f98` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49aeb4` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49aef0` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49afbc` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49aff8` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49a524` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a560` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a8cc` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a908` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x4927c4` | CStreaming::Update | CStreaming | READ | No |
| `0x492814` | CStreaming::Update | CStreaming | READ | No |
| `0x499994` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x4999c8` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499a38` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499a6c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499ae0` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499b14` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499b88` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499bc0` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499c38` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499c70` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499ce4` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499d1c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x491bc4` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x491c28` | CStreaming::FlushRequestList | CStreaming | READ | No |
| `0x499e48` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499e7c` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499eec` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499f20` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499f94` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x499fc8` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a038` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a06c` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a0e0` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a114` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a184` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x49a1b8` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x491f6c` | CStreaming::SetMissionDoesntRequireModel | CStreaming | READ | No |
| `0x491fa0` | CStreaming::SetMissionDoesntRequireModel | CStreaming | READ | No |
| `0x492330` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492348` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4990f4` | CStreaming::SetModelIsDeletable | CStreaming | READ | No |
| `0x49912c` | CStreaming::SetModelIsDeletable | CStreaming | READ | No |
| `0x491144` | CStreamingInfo::AddToList | CStreamingInfo | READ | No |
| `0x49116c` | CStreamingInfo::AddToList | CStreamingInfo | READ | No |
| `0x4911e0` | CStreamingInfo::GetNext | CStreamingInfo | READ | No |
| `0x491210` | CStreamingInfo::GetPrev | CStreamingInfo | READ | No |
| `0x491198` | CStreamingInfo::RemoveFromList | CStreamingInfo | READ | No |
| `0x4911b0` | CStreamingInfo::RemoveFromList | CStreamingInfo | READ | No |
| `0x491274` | CStreamingInfo::SetPrev | CStreamingInfo | READ | No |
| `0x49123c` | CStreamingInfo::SetNext | CStreamingInfo | READ | No |
| `0x491728` | CStreaming::ReInit | CStreaming | READ | No |
| `0x491778` | CStreaming::ReInit | CStreaming | READ | No |
| `0x491848` | CStreaming::ReInit | CStreaming | READ | No |
| `0x491880` | CStreaming::ReInit | CStreaming | READ | No |
| `0x497cd4` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x6573dc` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x4975cc` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497608` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497520` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x49755c` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x496988` | SortRequests | — | READ | No |
| `0x496a08` | SortRequests | — | READ | No |
| `0x496a80` | SortRequests | — | READ | No |
| `0x496aac` | SortRequests | — | READ | No |
| `0x496be4` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496f78` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x496fc8` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x496738` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496750` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x495e0c` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x495e58` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x4955f4` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x49562c` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x49584c` | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | READ | No |
| `0x494ab8` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494ad8` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494b40` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494b7c` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494c08` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494c40` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x49410c` | CStreaming::PurgeRequestList | CStreaming | READ | No |
| `0x494170` | CStreaming::PurgeRequestList | CStreaming | READ | No |

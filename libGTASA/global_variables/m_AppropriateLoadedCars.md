# Global `m_AppropriateLoadedCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91d0e` |
| **Type** | `CLoadedCarGroup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 46 bytes |

## Comments

**EOL Comment:** Population.h:145

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_AppropriateLoadedCars
// Address:  0xd91d0e
// Type:     CLoadedCarGroup
// Size:     46 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:145


CLoadedCarGroup m_AppropriateLoadedCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517d8` | — | — | DATA | No |
| `0x515154` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x49a99c` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49a990` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x49aa00` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x49aa64` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x4aac4c` | CCarCtrl::Init | CCarCtrl | PARAM | No |
| `0x4aad80` | CCarCtrl::ReInit | CCarCtrl | PARAM | No |
| `0x492d64` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | PARAM | No |
| `0x49a6a0` | CStreaming::StreamZoneModels_Gangs | CStreaming | PARAM | No |
| `0x49a6b8` | CStreaming::StreamZoneModels_Gangs | CStreaming | PARAM | No |
| `0x49a6cc` | CStreaming::StreamZoneModels_Gangs | CStreaming | PARAM | No |
| `0x6d12a0` | CPopulation::PickRiotRoadBlockCar | CPopulation | READ | No |
| `0x50921c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x78f654` | CCarGenerator::DoInternalProcessing | CCarGenerator | PARAM | No |
| `0x495c60` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x4ae048` | CCarCtrl::ChooseModel | CCarCtrl | PARAM | No |
| `0x495730` | CStreaming::AddToLoadedVehiclesList | CStreaming | PARAM | No |
| `0x494f6c` | CStreaming::RemoveCarModel | CStreaming | PARAM | No |

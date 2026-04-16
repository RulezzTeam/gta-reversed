# Global `PTR_m_AppropriateLoadedCars_009517d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9517d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e 1d d9 00 00 00 00 00`

**Decoded Value:** `00d91d0e`

### C-like Declaration

```c
// Global Variable: PTR_m_AppropriateLoadedCars_009517d8
// Address:  0x9517d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e 1d d9 00 00 00 00 00
// Decoded value:   00d91d0e

pointer PTR_m_AppropriateLoadedCars_009517d8 = 00d91d0e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x515154` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x49a990` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49a9dc` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49aa40` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x4aac4c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aad80` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x492d64` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x49a3a8` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6d128c` | CPopulation::PickRiotRoadBlockCar | CPopulation | READ | No |
| `0x50921c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x78f654` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x495c54` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x4ae048` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x495730` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x494f6c` | CStreaming::RemoveCarModel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91d0e` | — | — | — | DATA | No |

# Global `ms_pedsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a14` |
| **Type** | `Int32[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** streaming.h:535

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pedsLoaded
// Address:  0xa72a14
// Type:     Int32[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:535


Int32[8] ms_pedsLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 42 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a48` | — | — | DATA | No |
| `0x49b880` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x49b914` | CStreaming::ClearSlots | CStreaming | WRITE | No |
| `0x493994` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493fe4` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493fec` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493ab8` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b58` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493be4` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x49ba54` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bbb0` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bb1c` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bbf4` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bc34` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bc74` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bcb4` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bcf4` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bd34` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bd74` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49bdb4` | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | No |
| `0x49be64` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bf98` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | WRITE | No |
| `0x49bfbc` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | WRITE | No |
| `0x49c044` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49c108` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | WRITE | No |
| `0x49b0e0` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b0f0` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b184` | CStreaming::RemoveInappropriatePedModels | CStreaming | WRITE | No |
| `0x49b1d8` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b268` | CStreaming::RemoveInappropriatePedModels | CStreaming | WRITE | No |
| `0x6cafb4` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x49ae78` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x49af10` | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | No |
| `0x492078` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492090` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x6d035c` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0818` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x6cf990` | CPopulation::ChooseCivilianOccupationForVehicle | CPopulation | READ | No |
| `0x497fa4` | CStreaming::RemoveLoadedZoneModel | CStreaming | READ | No |
| `0x65758c` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x6cf750` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |

# Global `PTR_ms_pedsLoaded_00951a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a14`

### C-like Declaration

```c
// Global Variable: PTR_ms_pedsLoaded_00951a48
// Address:  0x951a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 2a a7 00 00 00 00 00
// Decoded value:   00a72a14

pointer PTR_ms_pedsLoaded_00951a48 = 00a72a14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b854` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x493990` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493fe0` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493a94` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49ba4c` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bba8` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bac0` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bbe4` | CStreaming::FindMIPedSlotForInterior | CStreaming | READ | No |
| `0x49be14` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49c018` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49b0b4` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b1b0` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x6caeb8` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x49ae54` | CStreaming::RemoveCurrentZonesModels | CStreaming | READ | No |
| `0x492074` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x6d0314` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d07d8` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x6cf970` | CPopulation::ChooseCivilianOccupationForVehicle | CPopulation | READ | No |
| `0x497fa0` | CStreaming::RemoveLoadedZoneModel | CStreaming | READ | No |
| `0x657578` | CStreaming::Init2 | CStreaming | READ | No |
| `0x6cf70c` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a14` | — | — | — | DATA | No |

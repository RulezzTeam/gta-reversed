# Global `m_pCurrZoneInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a08` |
| **Type** | `CZoneInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PopCycle.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pCurrZoneInfo
// Address:  0xd90a08
// Type:     CZoneInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:89


CZoneInfo * m_pCurrZoneInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 48 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af58` | — | — | DATA | No |
| `0x49390c` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b68` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49b098` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x6cb0dc` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb0fc` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb33c` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x6cb3e4` | CPopCycle::PlayerKilledADealer | CPopCycle | READ | No |
| `0x6cb408` | CPopCycle::PedIsAcceptableInCurrentZone | CPopCycle | READ | No |
| `0x49b4cc` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x49aaa8` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x492d84` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x492da8` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x4937e0` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x49366c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x6caefc` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x49a274` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6ca420` | CPopCycle::UpdateAreaDodgyness | CPopCycle | READ | No |
| `0x6ca4e0` | CPopCycle::UpdateIsGangArea | CPopCycle | READ | No |
| `0x6ca570` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca7a0` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6ca8fc` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6c9d10` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9d28` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6c9d48` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9e74` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6315b0` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | READ | No |
| `0x497334` | CStreaming::LoadZoneVehicle | CStreaming | READ | No |
| `0x4eebf4` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eec14` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eec38` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eec5c` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eec80` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eeca4` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eecc8` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eecec` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eed10` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x4eed94` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x497128` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x497150` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x497178` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x4971a0` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x4971c8` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x65e364` | CPopCycle::Initialise | CPopCycle | WRITE | No |
| `0x4adfa4` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x4adfe0` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x61d9cc` | CHud::DrawAreaName | CHud | READ | No |

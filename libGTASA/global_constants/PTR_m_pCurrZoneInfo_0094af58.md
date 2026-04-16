# Global `PTR_m_pCurrZoneInfo_0094af58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a08`

### C-like Declaration

```c
// Global Variable: PTR_m_pCurrZoneInfo_0094af58
// Address:  0x94af58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 0a d9 00 00 00 00 00
// Decoded value:   00d90a08

pointer PTR_m_pCurrZoneInfo_0094af58 = 00d90a08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x493908` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49b094` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x6cb0cc` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb0f8` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb32c` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x6cb3e0` | CPopCycle::PlayerKilledADealer | CPopCycle | READ | No |
| `0x6cb404` | CPopCycle::PedIsAcceptableInCurrentZone | CPopCycle | READ | No |
| `0x49b4c8` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x49aaa4` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x492d80` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x4937dc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493668` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x6caeec` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x49a270` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6ca410` | CPopCycle::UpdateAreaDodgyness | CPopCycle | READ | No |
| `0x6ca4dc` | CPopCycle::UpdateIsGangArea | CPopCycle | READ | No |
| `0x6ca56c` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca790` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6c9d04` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9e64` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x63159c` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | READ | No |
| `0x497330` | CStreaming::LoadZoneVehicle | CStreaming | READ | No |
| `0x4eebf0` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x497124` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x65e34c` | CPopCycle::Initialise | CPopCycle | READ | No |
| `0x4adfa0` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x61d9c8` | CHud::DrawAreaName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a08` | — | — | — | DATA | No |

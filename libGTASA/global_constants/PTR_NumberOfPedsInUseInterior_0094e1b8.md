# Global `PTR_NumberOfPedsInUseInterior_0094e1b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e1b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 c4 98 00 00 00 00 00`

**Decoded Value:** `0098c468`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfPedsInUseInterior_0094e1b8
// Address:  0x94e1b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 c4 98 00 00 00 00 00
// Decoded value:   0098c468

pointer PTR_NumberOfPedsInUseInterior_0094e1b8 = 0098c468;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc144` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4f0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6d030c` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d07cc` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x6cf6ec` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6cdf30` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
| `0x4cc66c` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |
| `0x4cc694` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c468` | — | — | — | DATA | No |

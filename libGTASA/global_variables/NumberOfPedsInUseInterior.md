# Global `NumberOfPedsInUseInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c468` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:158

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `28 00 00 00`

**Decoded Value:** `0x28`

### C-like Declaration

```c
// Global Variable: NumberOfPedsInUseInterior
// Address:  0x98c468
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Population.h:158

// Raw bytes (hex): 28 00 00 00
// Decoded value:   0x28

sdword NumberOfPedsInUseInterior = 0x28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1b8` | — | — | DATA | No |
| `0x6cc154` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4f8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6d031c` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d07e0` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x6cf6fc` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6cdf54` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
| `0x4cc674` | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | No |
| `0x4cc6a0` | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | No |

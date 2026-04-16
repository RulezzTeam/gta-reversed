# Global `ms_nNumCivFemale`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a64` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNumCivFemale
// Address:  0xd90a64
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:93


sdword ms_nNumCivFemale;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e68` | — | — | DATA | No |
| `0x6cbd88` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb518` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb690` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca944` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d0508` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0510` | CPopulation::AddPedInCar | CPopulation | WRITE | No |
| `0x6d0714` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d0734` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d073c` | CPopulation::UpdatePedCount | CPopulation | WRITE | No |
| `0x6cdf58` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |

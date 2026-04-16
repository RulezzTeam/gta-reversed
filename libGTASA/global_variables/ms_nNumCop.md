# Global `ms_nNumCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a68` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNumCop
// Address:  0xd90a68
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:94


sdword ms_nNumCop;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e800` | — | — | DATA | No |
| `0x6cbdc4` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cbfbc` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cc0b8` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb524` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb6f4` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca8dc` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d0508` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0510` | CPopulation::AddPedInCar | CPopulation | WRITE | No |
| `0x6d0714` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d0734` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d073c` | CPopulation::UpdatePedCount | CPopulation | WRITE | No |

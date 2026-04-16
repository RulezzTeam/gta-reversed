# Global `ms_nNumEmergency`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a6c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNumEmergency
// Address:  0xd90a6c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:95


sdword ms_nNumEmergency;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fa8` | — | — | DATA | No |
| `0x6cbdcc` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb530` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb700` | CPopulation::Update | CPopulation | READ | No |
| `0x6d0508` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0510` | CPopulation::AddPedInCar | CPopulation | WRITE | No |
| `0x6d0714` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d073c` | CPopulation::UpdatePedCount | CPopulation | WRITE | No |
| `0x6d0734` | CPopulation::UpdatePedCount | CPopulation | READ | No |

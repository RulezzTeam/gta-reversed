# Global `ms_nNumGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a70` |
| **Type** | `int32[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** Population.h:96

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNumGang
// Address:  0xd90a70
// Type:     int32[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:96


int32[10] ms_nNumGang;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d638` | — | — | DATA | No |
| `0x6cbd8c` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb544` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb694` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca60c` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca83c` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d02cc` | CPopulation::AddPedInCar | CPopulation | DATA | No |
| `0x6d02d4` | CPopulation::AddPedInCar | CPopulation | DATA | No |
| `0x6d0658` | CPopulation::UpdatePedCount | CPopulation | DATA | No |
| `0x6d0660` | CPopulation::UpdatePedCount | CPopulation | DATA | No |
| `0x6d06a8` | CPopulation::UpdatePedCount | CPopulation | DATA | No |
| `0x6d06b0` | CPopulation::UpdatePedCount | CPopulation | DATA | No |

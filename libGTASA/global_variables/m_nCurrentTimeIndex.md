# Global `m_nCurrentTimeIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd909f8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nCurrentTimeIndex
// Address:  0xd909f8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:80


sdword m_nCurrentTimeIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acc0` | — | — | DATA | No |
| `0x6cb124` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb2dc` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cb348` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x49ad30` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x6cac64` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac20` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cacec` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6caca8` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad40` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cae0c` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6caf10` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x6cae50` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9cdc` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6ca02c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca108` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca1ec` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e35c` | CPopCycle::Initialise | CPopCycle | WRITE | No |

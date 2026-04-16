# Global `m_nCurrentTimeOfWeek`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd909fc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nCurrentTimeOfWeek
// Address:  0xd909fc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:81


sdword m_nCurrentTimeOfWeek;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6d0` | — | — | DATA | No |
| `0x6cb12c` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb2e0` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cb350` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x49ad38` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x6cac68` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac24` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cacf0` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6cacac` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad60` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cae10` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6caf24` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x6cae54` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9ca4` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6c9c4c` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6c9c60` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6ca03c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca10c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca1f0` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e360` | CPopCycle::Initialise | CPopCycle | WRITE | No |

# Global `m_nCurrentZoneType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a00` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nCurrentZoneType
// Address:  0xd90a00
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:82


sdword m_nCurrentZoneType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5e0` | — | — | DATA | No |
| `0x4ac3c0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cb2e8` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cac6c` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac28` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cacf4` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6cacb0` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad64` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cae14` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6cae58` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9d3c` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x6ca054` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca110` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca22c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e368` | CPopCycle::Initialise | CPopCycle | WRITE | No |
| `0x5059cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

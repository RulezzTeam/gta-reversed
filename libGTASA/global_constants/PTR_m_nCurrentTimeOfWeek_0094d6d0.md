# Global `PTR_m_nCurrentTimeOfWeek_0094d6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d6d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 09 d9 00 00 00 00 00`

**Decoded Value:** `00d909fc`

### C-like Declaration

```c
// Global Variable: PTR_m_nCurrentTimeOfWeek_0094d6d0
// Address:  0x94d6d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 09 d9 00 00 00 00 00
// Decoded value:   00d909fc

pointer PTR_m_nCurrentTimeOfWeek_0094d6d0 = 00d909fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb110` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb2cc` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cb328` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x49ad1c` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x6cac58` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac14` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cace0` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6cac9c` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad38` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cae00` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6caf14` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x6cae44` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9ca0` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9c48` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9c58` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6ca008` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e348` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd909fc` | — | — | — | DATA | No |

# Global `PTR_m_nCurrentTimeIndex_0094acc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94acc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 09 d9 00 00 00 00 00`

**Decoded Value:** `00d909f8`

### C-like Declaration

```c
// Global Variable: PTR_m_nCurrentTimeIndex_0094acc0
// Address:  0x94acc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 09 d9 00 00 00 00 00
// Decoded value:   00d909f8

pointer PTR_m_nCurrentTimeIndex_0094acc0 = 00d909f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb108` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | READ | No |
| `0x6cb2c8` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cb324` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | READ | No |
| `0x49ad14` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x6cac54` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac10` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cacdc` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6cac98` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad28` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cadfc` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6caf00` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x6cae40` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9cd8` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9fe8` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e344` | CPopCycle::Initialise | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd909f8` | — | — | — | DATA | No |

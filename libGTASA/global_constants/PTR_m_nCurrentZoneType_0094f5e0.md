# Global `PTR_m_nCurrentZoneType_0094f5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f5e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a00`

### C-like Declaration

```c
// Global Variable: PTR_m_nCurrentZoneType_0094f5e0
// Address:  0x94f5e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 0a d9 00 00 00 00 00
// Decoded value:   00d90a00

pointer PTR_m_nCurrentZoneType_0094f5e0 = 00d90a00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ac3bc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cb2d4` | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | READ | No |
| `0x6cac5c` | CPopCycle::GetCurrentPercGangs | CPopCycle | READ | No |
| `0x6cac18` | CPopCycle::GetCurrentPercDealers | CPopCycle | READ | No |
| `0x6cace4` | CPopCycle::GetCurrentPercOther_Cars | CPopCycle | READ | No |
| `0x6caca0` | CPopCycle::GetCurrentPercCops | CPopCycle | READ | No |
| `0x6cad3c` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x6cae04` | CPopCycle::GetCurrentMaxNumPeds | CPopCycle | READ | No |
| `0x6cae48` | CPopCycle::GetCurrentMaxNumCars | CPopCycle | READ | No |
| `0x6c9d34` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6ca00c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x65e350` | CPopCycle::Initialise | CPopCycle | READ | No |
| `0x50559c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a00` | — | — | — | DATA | No |

# Global `PTR_m_CurrLevel_0094f1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 de d1 00 00 00 00 00`

**Decoded Value:** `00d1de24`

### C-like Declaration

```c
// Global Variable: PTR_m_CurrLevel_0094f1c8
// Address:  0x94f1c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 de d1 00 00 00 00 00
// Decoded value:   00d1de24

pointer PTR_m_CurrLevel_0094f1c8 = 00d1de24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492e14` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x612124` | CTheZones::Init | CTheZones | READ | No |
| `0x61239c` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x49985c` | CStreaming::GetDefaultFiremanModel | CStreaming | READ | No |
| `0x4998b4` | CStreaming::GetDefaultCabDriverModel | CStreaming | READ | No |
| `0x499840` | CStreaming::GetDefaultAmbulanceModel | CStreaming | READ | No |
| `0x499824` | CStreaming::GetDefaultMedicModel | CStreaming | READ | No |
| `0x499944` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499904` | CStreaming::GetDefaultFireEngineModel | CStreaming | READ | No |
| `0x499df8` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x5021b4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x499688` | CStreaming::GetDefaultCopModel | CStreaming | READ | No |
| `0x499760` | CStreaming::GetDefaultCopCarModel | CStreaming | READ | No |
| `0x52f38c` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f778` | CShopping::Buy | CShopping | READ | No |
| `0x4adaec` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x67c954` | CTheZones::Save | CTheZones | READ | No |
| `0x67cb74` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1de24` | — | — | — | DATA | No |

# Global `m_CurrLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de24` |
| **Type** | `eLevelName` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zones.h:143

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CurrLevel
// Address:  0xd1de24
// Type:     eLevelName
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:143


eLevelName m_CurrLevel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1c8` | — | — | DATA | No |
| `0x492e18` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x61215c` | CTheZones::Init | CTheZones | WRITE | No |
| `0x6123a0` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | WRITE | No |
| `0x499868` | CStreaming::GetDefaultFiremanModel | CStreaming | READ | No |
| `0x4998b8` | CStreaming::GetDefaultCabDriverModel | CStreaming | READ | No |
| `0x49984c` | CStreaming::GetDefaultAmbulanceModel | CStreaming | READ | No |
| `0x499830` | CStreaming::GetDefaultMedicModel | CStreaming | READ | No |
| `0x49994c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | READ | No |
| `0x499910` | CStreaming::GetDefaultFireEngineModel | CStreaming | READ | No |
| `0x499e00` | CStreaming::StreamFireEngineAndFireman | CStreaming | READ | No |
| `0x5021bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x499694` | CStreaming::GetDefaultCopModel | CStreaming | READ | No |
| `0x499770` | CStreaming::GetDefaultCopCarModel | CStreaming | READ | No |
| `0x52f39c` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f788` | CShopping::Buy | CShopping | READ | No |
| `0x4adaf0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x67c960` | CTheZones::Save | CTheZones | READ | No |
| `0x67cb74` | CTheZones::Load | CTheZones | PARAM | No |

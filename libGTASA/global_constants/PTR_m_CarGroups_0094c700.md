# Global `PTR_m_CarGroups_0094c700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `42 14 d9 00 00 00 00 00`

**Decoded Value:** `00d91442`

### C-like Declaration

```c
// Global Variable: PTR_m_CarGroups_0094c700
// Address:  0x94c700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 42 14 d9 00 00 00 00 00
// Decoded value:   00d91442

pointer PTR_m_CarGroups_0094c700 = 00d91442;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49aad8` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ab34` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ab9c` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ac00` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ac64` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49acc8` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ad2c` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49a62c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a704` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x661988` | CPopulation::LoadCarGroups | CPopulation | READ | No |
| `0x661ac8` | CPopulation::LoadCarGroups | CPopulation | READ | No |
| `0x661b60` | CPopulation::LoadCarGroups | CPopulation | READ | No |
| `0x4b026c` | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | READ | No |
| `0x4adee0` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x4ae0b0` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x4956fc` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x495758` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91442` | — | — | — | DATA | No |

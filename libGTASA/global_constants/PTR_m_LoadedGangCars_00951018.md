# Global `PTR_m_LoadedGangCars_00951018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 1b d9 00 00 00 00 00`

**Decoded Value:** `00d91b14`

### C-like Declaration

```c
// Global Variable: PTR_m_LoadedGangCars_00951018
// Address:  0x951018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 1b d9 00 00 00 00 00
// Decoded value:   00d91b14

pointer PTR_m_LoadedGangCars_00951018 = 00d91b14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aabec` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aad20` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x49a5c0` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6d1214` | CPopulation::PickRiotRoadBlockCar | CPopulation | READ | No |
| `0x6d0f54` | CPopulation::PickGangCar | CPopulation | READ | No |
| `0x495760` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x494f9c` | CStreaming::RemoveCarModel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91b14` | — | — | — | DATA | No |

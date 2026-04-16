# Global `PTR_m_InAppropriateLoadedCars_00951d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 1d d9 00 00 00 00 00`

**Decoded Value:** `00d91d3c`

### C-like Declaration

```c
// Global Variable: PTR_m_InAppropriateLoadedCars_00951d60
// Address:  0x951d60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 1d d9 00 00 00 00 00
// Decoded value:   00d91d3c

pointer PTR_m_InAppropriateLoadedCars_00951d60 = 00d91d3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49a994` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49a9e0` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49aa44` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x4aac58` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aad8c` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x6d12d0` | CPopulation::PickRiotRoadBlockCar | CPopulation | READ | No |
| `0x495b2c` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x495b48` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x495748` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x494f7c` | CStreaming::RemoveCarModel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91d3c` | — | — | — | DATA | No |

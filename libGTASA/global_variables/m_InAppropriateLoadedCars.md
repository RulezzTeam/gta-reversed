# Global `m_InAppropriateLoadedCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91d3c` |
| **Type** | `CLoadedCarGroup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 46 bytes |

## Comments

**EOL Comment:** Population.h:146

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_InAppropriateLoadedCars
// Address:  0xd91d3c
// Type:     CLoadedCarGroup
// Size:     46 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:146


CLoadedCarGroup m_InAppropriateLoadedCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d60` | — | — | DATA | No |
| `0x49a9a4` | CStreaming::ReclassifyLoadedCars | CStreaming | READ | No |
| `0x49a9bc` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x49aa6c` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x49aa08` | CStreaming::ReclassifyLoadedCars | CStreaming | PARAM | No |
| `0x4aac58` | CCarCtrl::Init | CCarCtrl | PARAM | No |
| `0x4aad8c` | CCarCtrl::ReInit | CCarCtrl | PARAM | No |
| `0x6d12e0` | CPopulation::PickRiotRoadBlockCar | CPopulation | READ | No |
| `0x495b2c` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495b5c` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495b98` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495748` | CStreaming::AddToLoadedVehiclesList | CStreaming | PARAM | No |
| `0x494f7c` | CStreaming::RemoveCarModel | CStreaming | PARAM | No |

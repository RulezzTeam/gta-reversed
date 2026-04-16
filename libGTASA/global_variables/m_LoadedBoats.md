# Global `m_LoadedBoats`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91d6a` |
| **Type** | `CLoadedCarGroup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 46 bytes |

## Comments

**EOL Comment:** Population.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_LoadedBoats
// Address:  0xd91d6a
// Type:     CLoadedCarGroup
// Size:     46 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:147


CLoadedCarGroup m_LoadedBoats;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d90` | — | — | DATA | No |
| `0x4ac1b0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | PARAM | No |
| `0x49b550` | CStreaming::StreamOneNewCar | CStreaming | PARAM | No |
| `0x49b578` | CStreaming::StreamOneNewCar | CStreaming | PARAM | No |
| `0x4aac64` | CCarCtrl::Init | CCarCtrl | PARAM | No |
| `0x4aad98` | CCarCtrl::ReInit | CCarCtrl | PARAM | No |
| `0x4ae14c` | CCarCtrl::ChooseBoatModel | CCarCtrl | PARAM | No |
| `0x495bbc` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495bd0` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495c00` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x495c3c` | CStreaming::RemoveLoadedVehicle | CStreaming | PARAM | No |
| `0x49573c` | CStreaming::AddToLoadedVehiclesList | CStreaming | PARAM | No |
| `0x494f8c` | CStreaming::RemoveCarModel | CStreaming | PARAM | No |

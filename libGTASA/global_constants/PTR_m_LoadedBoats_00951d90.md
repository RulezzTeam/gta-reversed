# Global `PTR_m_LoadedBoats_00951d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6a 1d d9 00 00 00 00 00`

**Decoded Value:** `00d91d6a`

### C-like Declaration

```c
// Global Variable: PTR_m_LoadedBoats_00951d90
// Address:  0x951d90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6a 1d d9 00 00 00 00 00
// Decoded value:   00d91d6a

pointer PTR_m_LoadedBoats_00951d90 = 00d91d6a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ac1b0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x49b550` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x49b578` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x4aac64` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aad98` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4ae14c` | CCarCtrl::ChooseBoatModel | CCarCtrl | READ | No |
| `0x495bbc` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x495bd0` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x495bec` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
| `0x49573c` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |
| `0x494f8c` | CStreaming::RemoveCarModel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91d6a` | — | — | — | DATA | No |

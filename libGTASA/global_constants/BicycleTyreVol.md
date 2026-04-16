# Global `BicycleTyreVol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84e9e4` |
| **Type** | `float[5][2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:8307

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 cd cc cc 3d 9a 99 99 3e cd cc 4c 3e 66 66 e6 3e 00 00 00 3f 9a 99 59 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: BicycleTyreVol
// Address:  0x84e9e4
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:8307

// Raw bytes (hex): 00 00 00 00 00 00 00 00 cd cc cc 3d 9a 99 99 3e cd cc 4c 3e 66 66 e6 3e 00 00 00 3f 9a 99 59 3f 47 03 80 3f 00 00 80 3f

float[5][2] BicycleTyreVol = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58ef1c` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | READ | No |
| `0x58ef18` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | READ | No |
| `0x58f1f4` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | READ | No |
| `0x58f1f0` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | READ | No |
| `0x5950f8` | CAEVehicleAudioEntity::GetBaseVolumeForBicycleTyre | CAEVehicleAudioEntity | READ | No |
| `0x5950f4` | CAEVehicleAudioEntity::GetBaseVolumeForBicycleTyre | CAEVehicleAudioEntity | READ | No |

# Global `fRCCarDummyVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98535c` |
| **Type** | `float[4][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:10008

**Plate Comment:** fRCCarDummyVolume

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 c8 c2 cd cc 4c 3d 00 00 c0 c1 cd cc 4c 3e 00 00 00 c1 00 00 80 3f 00 00 a0 c0`

### C-like Declaration

```c
// Global Variable: fRCCarDummyVolume
// Address:  0x98535c
// Type:     float[4][2]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:10008

// Raw bytes (hex): 00 00 00 00 00 00 c8 c2 cd cc 4c 3d 00 00 c0 c1 cd cc 4c 3e 00 00 00 c1 00 00 80 3f 00 00 a0 c0

float[4][2] fRCCarDummyVolume = 0x000000000000c8c2;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x596330` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | PARAM | No |

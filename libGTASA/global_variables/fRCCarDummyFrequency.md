# Global `fRCCarDummyFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98537c` |
| **Type** | `float[4][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:10013

**Plate Comment:** fRCCarDummyFrequency

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 33 33 33 3f cd cc 4c 3d 33 33 33 3f cd cc 4c 3e 66 66 66 3f 00 00 80 3f 33 33 93 3f`

### C-like Declaration

```c
// Global Variable: fRCCarDummyFrequency
// Address:  0x98537c
// Type:     float[4][2]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:10013

// Raw bytes (hex): 00 00 00 00 33 33 33 3f cd cc 4c 3d 33 33 33 3f cd cc 4c 3e 66 66 66 3f 00 00 80 3f 33 33 93 3f

float[4][2] fRCCarDummyFrequency = 0x000000003333333f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x596354` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | PARAM | No |

# Global `fTrainBrakeVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98533c` |
| **Type** | `float[4][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:9535

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 6f 12 83 3a 00 00 00 00 cd cc cc 3d 00 00 80 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fTrainBrakeVolume
// Address:  0x98533c
// Type:     float[4][2]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:9535

// Raw bytes (hex): 00 00 00 00 00 00 00 00 6f 12 83 3a 00 00 00 00 cd cc cc 3d 00 00 80 3f 47 03 80 3f 00 00 80 3f

float[4][2] fTrainBrakeVolume = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58c34c` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | PARAM | No |

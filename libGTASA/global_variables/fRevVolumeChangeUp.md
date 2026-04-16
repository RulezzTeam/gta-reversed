# Global `fRevVolumeChangeUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985270` |
| **Type** | `float[5][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:3765

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 99 3e 00 00 00 00 00 00 00 3f f4 fd 34 3f 33 33 33 3f 00 00 80 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fRevVolumeChangeUp
// Address:  0x985270
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:3765

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 99 3e 00 00 00 00 00 00 00 3f f4 fd 34 3f 33 33 33 3f 00 00 80 3f 47 03 80 3f 00 00 80 3f

float[5][2] fRevVolumeChangeUp = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x591804` | CAEVehicleAudioEntity::GetVolumeForDummyRev | CAEVehicleAudioEntity | PARAM | No |
| `0x59058c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x590884` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x590570` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |

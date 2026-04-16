# Global `fIdleVolumeChangeUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985220` |
| **Type** | `float[5][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:3676

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f 00 00 80 3f 33 33 33 3f f4 fd 34 3f 47 03 80 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: fIdleVolumeChangeUp
// Address:  0x985220
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:3676

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f 00 00 80 3f 33 33 33 3f f4 fd 34 3f 47 03 80 3f 00 00 00 00

float[5][2] fIdleVolumeChangeUp = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x591620` | CAEVehicleAudioEntity::GetVolumeForDummyIdle | CAEVehicleAudioEntity | PARAM | No |
| `0x5900c4` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x590864` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x590408` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |

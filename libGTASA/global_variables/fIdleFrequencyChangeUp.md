# Global `fIdleFrequencyChangeUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985248` |
| **Type** | `float[5][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:3727

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f 9a 99 59 3f 33 33 33 3f 9a 99 59 3f 47 03 80 3f 9a 99 59 3f`

### C-like Declaration

```c
// Global Variable: fIdleFrequencyChangeUp
// Address:  0x985248
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:3727

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f 9a 99 59 3f 33 33 33 3f 9a 99 59 3f 47 03 80 3f 9a 99 59 3f

float[5][2] fIdleFrequencyChangeUp = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x591738` | CAEVehicleAudioEntity::GetFrequencyForDummyIdle | CAEVehicleAudioEntity | PARAM | No |
| `0x590174` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x590a2c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x5902b8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |
| `0x5904c0` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | PARAM | No |

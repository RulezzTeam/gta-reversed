# Global `fPlaneVol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9852c0` |
| **Type** | `float[3][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:6261

**Plate Comment:** fPlaneVol

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 19 3e 9a 99 99 3e 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fPlaneVol
// Address:  0x9852c0
// Type:     float[3][2]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:6261

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 19 3e 9a 99 99 3e 47 03 80 3f 00 00 80 3f

float[3][2] fPlaneVol = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x592cdc` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | PARAM | No |
| `0x593098` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | PARAM | No |
| `0x592470` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | PARAM | No |

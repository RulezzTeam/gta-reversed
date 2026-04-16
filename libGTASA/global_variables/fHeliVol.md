# Global `fHeliVol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9852d8` |
| **Type** | `float[5][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:7116

**Plate Comment:** fHeliVol

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 19 3e 00 00 00 00 5c 8f c2 3e cd cc cc 3e ae 47 21 3f 33 33 33 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fHeliVol
// Address:  0x9852d8
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:7116

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 19 3e 00 00 00 00 5c 8f c2 3e cd cc cc 3e ae 47 21 3f 33 33 33 3f 47 03 80 3f 00 00 80 3f

float[5][2] fHeliVol = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x593aa8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | PARAM | No |
| `0x593fd4` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | PARAM | No |
| `0x5935fc` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | PARAM | No |

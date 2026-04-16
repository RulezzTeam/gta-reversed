# Global `fGolfcartDummyVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98539c` |
| **Type** | `float[4][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:10257

**Plate Comment:** fGolfcartDummyVolume

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 cd cc 4c 3d 00 00 00 00 cd cc cc 3d 00 00 00 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fGolfcartDummyVolume
// Address:  0x98539c
// Type:     float[4][2]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:10257

// Raw bytes (hex): 00 00 00 00 00 00 00 00 cd cc 4c 3d 00 00 00 00 cd cc cc 3d 00 00 00 3f 47 03 80 3f 00 00 80 3f

float[4][2] fGolfcartDummyVolume = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x596c50` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | PARAM | No |

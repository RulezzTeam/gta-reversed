# Global `fHeliFreq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985300` |
| **Type** | `float[5][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:7110

**Plate Comment:** fHeliFreq

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 19 3e 00 00 00 00 5c 8f c2 3e 9a 99 19 3f ae 47 21 3f 00 00 80 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fHeliFreq
// Address:  0x985300
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:7110

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 19 3e 00 00 00 00 5c 8f c2 3e 9a 99 19 3f ae 47 21 3f 00 00 80 3f 47 03 80 3f 00 00 80 3f

float[5][2] fHeliFreq = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x593acc` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | PARAM | No |
| `0x593ff8` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | PARAM | No |
| `0x593624` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | PARAM | No |

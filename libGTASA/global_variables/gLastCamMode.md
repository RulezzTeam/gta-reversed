# Global `gLastCamMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985524` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:163

**Plate Comment:** gLastCamMode

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gLastCamMode
// Address:  0x985524
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:163

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gLastCamMode = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b0820` | CCam::Init | CCam | WRITE | No |
| `0x5a0d38` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59f990` | CCam::Process | CCam | WRITE | No |

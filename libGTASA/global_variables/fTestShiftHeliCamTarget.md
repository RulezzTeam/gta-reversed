# Global `fTestShiftHeliCamTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855d0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:2463

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3f`

**Decoded Value:** `0.6000000`

### C-like Declaration

```c
// Global Variable: fTestShiftHeliCamTarget
// Address:  0x9855d0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:2463

// Raw bytes (hex): 9a 99 19 3f
// Decoded value:   0.6000000

float fTestShiftHeliCamTarget = 0.6000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c778` | — | — | DATA | No |
| `0x5a9888` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a0148` | CCam::Process_FollowCar_SA | CCam | READ | No |

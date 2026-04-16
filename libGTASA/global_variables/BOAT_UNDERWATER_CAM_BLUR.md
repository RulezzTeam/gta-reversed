# Global `BOAT_UNDERWATER_CAM_BLUR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985844` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4770

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `14 00 00 00`

**Decoded Value:** `0x14`

### C-like Declaration

```c
// Global Variable: BOAT_UNDERWATER_CAM_BLUR
// Address:  0x985844
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4770

// Raw bytes (hex): 14 00 00 00
// Decoded value:   0x14

int BOAT_UNDERWATER_CAM_BLUR = 0x14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e728` | — | — | DATA | No |
| `0x5abfa8` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x5abfe4` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x5a8650` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a8694` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a7df8` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a7e34` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a7aec` | CCam::Process_WheelCam | CCam | READ | No |
| `0x5a7b30` | CCam::Process_WheelCam | CCam | READ | No |

# Global `BOAT_UNDERWATER_CAM_COLORMAG_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985848` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4771

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 41`

**Decoded Value:** `10`

### C-like Declaration

```c
// Global Variable: BOAT_UNDERWATER_CAM_COLORMAG_LIMIT
// Address:  0x985848
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4771

// Raw bytes (hex): 00 00 20 41
// Decoded value:   10

float BOAT_UNDERWATER_CAM_COLORMAG_LIMIT = 10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a80` | — | — | DATA | No |
| `0x5abf7c` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x5a8624` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a7dcc` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a7ac0` | CCam::Process_WheelCam | CCam | READ | No |

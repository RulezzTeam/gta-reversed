# Global `ZmTwoAlphaOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9854c0` |
| **Type** | `float[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Camera.cpp:245

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `29 5c 8f 3d 0a d7 a3 3d 9a 99 99 3e 0a d7 a3 3d 0a d7 a3 3d`

### C-like Declaration

```c
// Global Variable: ZmTwoAlphaOffset
// Address:  0x9854c0
// Type:     float[5]
// Size:     20 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:245

// Raw bytes (hex): 29 5c 8f 3d 0a d7 a3 3d 9a 99 99 3e 0a d7 a3 3d 0a d7 a3 3d

float[5] ZmTwoAlphaOffset = 0x295c8f3d0ad7a33d;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94caa0` | — | — | DATA | No |
| `0x59fee8` | CCam::Process_FollowCar_SA | CCam | DATA | No |
| `0x92f9b8` | — | — | DATA | No |

# Global `DEADCAM_WAFT_TILT_AMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858b8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7554

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 b3 be`

**Decoded Value:** `-0.3500000`

### C-like Declaration

```c
// Global Variable: DEADCAM_WAFT_TILT_AMP
// Address:  0x9858b8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7554

// Raw bytes (hex): 33 33 b3 be
// Decoded value:   -0.3500000

float DEADCAM_WAFT_TILT_AMP = -0.3500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc70` | — | — | DATA | No |
| `0x5a8a2c` | CCam::ProcessPedsDeadBaby | CCam | READ | No |

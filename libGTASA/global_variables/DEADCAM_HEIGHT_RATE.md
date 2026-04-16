# Global `DEADCAM_HEIGHT_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858ac` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7551

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3d`

**Decoded Value:** `0.04000000`

### C-like Declaration

```c
// Global Variable: DEADCAM_HEIGHT_RATE
// Address:  0x9858ac
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7551

// Raw bytes (hex): 0a d7 23 3d
// Decoded value:   0.04000000

float DEADCAM_HEIGHT_RATE = 0.04000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e178` | — | — | DATA | No |
| `0x5a8904` | CCam::ProcessPedsDeadBaby | CCam | READ | No |

# Global `ARRESTCAM_ROTATION_UP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98588c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6994

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: ARRESTCAM_ROTATION_UP
// Address:  0x98588c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6994

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float ARRESTCAM_ROTATION_UP = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ef8` | — | — | DATA | No |
| `0x5abc10` | CCam::ProcessArrestCamOne | CCam | READ | No |

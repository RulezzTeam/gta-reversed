# Global `DEADCAM_WAFT_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858b4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7553

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 16 44`

**Decoded Value:** `600`

### C-like Declaration

```c
// Global Variable: DEADCAM_WAFT_RATE
// Address:  0x9858b4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7553

// Raw bytes (hex): 00 00 16 44
// Decoded value:   600

float DEADCAM_WAFT_RATE = 600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e378` | — | — | DATA | No |
| `0x5a8984` | CCam::ProcessPedsDeadBaby | CCam | READ | No |
| `0x5a8a50` | CCam::ProcessPedsDeadBaby | CCam | READ | No |

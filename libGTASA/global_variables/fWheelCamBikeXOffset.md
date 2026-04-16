# Global `fWheelCamBikeXOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985884` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6739

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3e`

**Decoded Value:** `0.2000000`

### C-like Declaration

```c
// Global Variable: fWheelCamBikeXOffset
// Address:  0x985884
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6739

// Raw bytes (hex): cd cc 4c 3e
// Decoded value:   0.2000000

float fWheelCamBikeXOffset = 0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a70` | — | — | DATA | No |
| `0x5a7854` | CCam::Process_WheelCam | CCam | READ | No |

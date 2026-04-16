# Global `fWheelCamCarXOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985880` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6738

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c3 f5 a8 3e`

**Decoded Value:** `0.3300000`

### C-like Declaration

```c
// Global Variable: fWheelCamCarXOffset
// Address:  0x985880
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6738

// Raw bytes (hex): c3 f5 a8 3e
// Decoded value:   0.3300000

float fWheelCamCarXOffset = 0.3300000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ea0` | — | — | DATA | No |
| `0x5a7850` | CCam::Process_WheelCam | CCam | READ | No |
| `0x5a74d8` | CCam::Process_WheelCam | CCam | READ | No |

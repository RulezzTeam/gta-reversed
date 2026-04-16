# Global `DEADCAM_WAFT_AMPLITUDE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858b0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7552

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: DEADCAM_WAFT_AMPLITUDE
// Address:  0x9858b0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7552

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float DEADCAM_WAFT_AMPLITUDE = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f938` | — | — | DATA | No |
| `0x5a89b0` | CCam::ProcessPedsDeadBaby | CCam | READ | No |

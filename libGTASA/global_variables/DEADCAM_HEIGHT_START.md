# Global `DEADCAM_HEIGHT_START`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858a8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7550

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: DEADCAM_HEIGHT_START
// Address:  0x9858a8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7550

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float DEADCAM_HEIGHT_START = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb70` | — | — | DATA | No |
| `0x5a876c` | CCam::ProcessPedsDeadBaby | CCam | READ | No |

# Global `ARRESTCAM_LAMPPOST_ROTATEDIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858a0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6999

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 41`

**Decoded Value:** `10`

### C-like Declaration

```c
// Global Variable: ARRESTCAM_LAMPPOST_ROTATEDIST
// Address:  0x9858a0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6999

// Raw bytes (hex): 00 00 20 41
// Decoded value:   10

float ARRESTCAM_LAMPPOST_ROTATEDIST = 10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5c8` | — | — | DATA | No |
| `0x5aba4c` | CCam::ProcessArrestCamOne | CCam | READ | No |

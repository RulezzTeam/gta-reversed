# Global `ARRESTCAM_LAMPPOST_TRANSLATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858a4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7000

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: ARRESTCAM_LAMPPOST_TRANSLATE
// Address:  0x9858a4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:7000

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float ARRESTCAM_LAMPPOST_TRANSLATE = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c548` | — | — | DATA | No |
| `0x5abacc` | CCam::ProcessArrestCamOne | CCam | READ | No |

# Global `nZoomDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858c8` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:9125

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: nZoomDir
// Address:  0x9858c8
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:9125

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int nZoomDir = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8b58` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b640c` | CCamera::CamControl | CCamera | READ | No |
| `0x5b73a4` | CCamera::CamControl | CCamera | WRITE | No |

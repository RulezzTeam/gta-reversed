# Global `projMat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9520d0` |
| **Type** | `GLfloat[16]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** baintogl.cpp:321

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: projMat
// Address:  0x9520d0
// Type:     GLfloat[16]
// Size:     64 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baintogl.cpp:321

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f

GLfloat[16] projMat = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33eeb0` | _rwOpenGLCameraBeginUpdate | — | WRITE | No |
| `0x33ee9c` | _rwOpenGLCameraBeginUpdate | — | PARAM | No |

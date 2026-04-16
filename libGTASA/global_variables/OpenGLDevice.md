# Global `OpenGLDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952068` |
| **Type** | `RwDevice` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** baintogl.cpp:203

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 74 2f 34 00 00 00 00 00 00 00 00 00 00 00 80 3f fc 06 34 00 00 00 00 00 68 0e 34 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: OpenGLDevice
// Address:  0x952068
// Type:     RwDevice
// Size:     104 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baintogl.cpp:203

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 74 2f 34 00 00 00 00 00 00 00 00 00 00 00 80 3f fc 06 34 00 00 00 00 00 68 0e 34 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwDevice OpenGLDevice = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33ed90` | _rwDeviceGetHandle | — | DATA | No |

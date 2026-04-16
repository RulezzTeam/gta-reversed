# Global `Identity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95249c` |
| **Type** | `RQMatrix` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 68 bytes |

## Comments

**EOL Comment:** RQMatrix.h:142

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 01 00 00 00`

### C-like Declaration

```c
// Global Variable: Identity
// Address:  0x95249c
// Type:     RQMatrix
// Size:     68 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQMatrix.h:142

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 01 00 00 00

RQMatrix Identity = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4d8` | — | — | DATA | No |
| `0x3481a8` | emu_SetTextureMatrixEnabled | — | READ | No |
| `0x34e1a8` | RQMatrix::operator*= | RQMatrix | PARAM | No |
| `0x34da6c` | emu_glLoadIdentity | — | READ | No |

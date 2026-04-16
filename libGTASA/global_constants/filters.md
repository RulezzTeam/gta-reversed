# Global `filters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bf84` |
| **Type** | `RQMipMode[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** barstate.cpp:742

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 01 00 00 00 02 00 00 00 02 00 00 00`

### C-like Declaration

```c
// Global Variable: filters
// Address:  0x80bf84
// Type:     RQMipMode[7]
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  barstate.cpp:742

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 01 00 00 00 02 00 00 00 02 00 00 00

RQMipMode[7] filters = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x340e48` | _rwOpenGLSetRenderState | — | DATA | No |

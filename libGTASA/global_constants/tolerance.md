# Global `tolerance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x813dc8` |
| **Type** | `RwMatrixTolerance` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** bamatrix.cpp:947

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `0a d7 23 3c 0a d7 23 3c 0a d7 23 3c`

### C-like Declaration

```c
// Global Variable: tolerance
// Address:  0x813dc8
// Type:     RwMatrixTolerance
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  bamatrix.cpp:947

// Raw bytes (hex): 0a d7 23 3c 0a d7 23 3c 0a d7 23 3c

RwMatrixTolerance tolerance = 0x0ad7233c0ad7233c;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37e02c` | _rwMatrixOpen | — | READ | No |

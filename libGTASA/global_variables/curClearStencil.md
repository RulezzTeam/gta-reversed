# Global `curClearStencil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952494` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:786

**Plate Comment:** curClearStencil

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: curClearStencil
// Address:  0x952494
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2Texture.cpp:786

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int curClearStencil = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36695c` | RQ_Command_rqTargetClear | — | READ | No |
| `0x36696c` | RQ_Command_rqTargetClear | — | WRITE | No |

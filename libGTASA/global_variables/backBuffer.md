# Global `backBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95248c` |
| **Type** | `GLuint` |
| **Section** | `.data` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:535

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `0xffffffff`

### C-like Declaration

```c
// Global Variable: backBuffer
// Address:  0x95248c
// Type:     GLuint
// Base type: uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2Texture.cpp:535

// Raw bytes (hex): ff ff ff ff
// Decoded value:   0xffffffff

uint backBuffer = 0xffffffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be48` | — | — | DATA | No |
| `0x36642c` | RQ_Command_rqTargetCreate | — | READ | No |
| `0x366448` | RQ_Command_rqTargetCreate | — | WRITE | No |
| `0x3666f0` | RQ_Command_rqTargetSelect | — | READ | No |
| `0x36670c` | RQ_Command_rqTargetSelect | — | WRITE | No |

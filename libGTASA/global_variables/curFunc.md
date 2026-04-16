# Global `curFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952330` |
| **Type** | `GLenum` |
| **Section** | `.data` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:177

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 02 00 00`

**Decoded Value:** `0x200`

### C-like Declaration

```c
// Global Variable: curFunc
// Address:  0x952330
// Type:     GLenum
// Base type: uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2State.cpp:177

// Raw bytes (hex): 00 02 00 00
// Decoded value:   0x200

uint curFunc = 0x200;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364fec` | RQ_Command_rqSetAlphaTest | — | READ | No |
| `0x36505c` | RQ_Command_rqSetAlphaTest | — | WRITE | No |

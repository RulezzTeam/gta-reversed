# Global `curVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952334` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:178

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf`

**Decoded Value:** `-1`

### C-like Declaration

```c
// Global Variable: curVal
// Address:  0x952334
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2State.cpp:178

// Raw bytes (hex): 00 00 80 bf
// Decoded value:   -1

float curVal = -1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x365058` | RQ_Command_rqSetAlphaTest | — | WRITE | No |
| `0x365014` | RQ_Command_rqSetAlphaTest | — | READ | No |

# Global `ms_iShootRecoverTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cde0` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1972

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `dc 05 00 00`

**Decoded Value:** `0x5dc`

### C-like Declaration

```c
// Global Variable: ms_iShootRecoverTime
// Address:  0x98cde0
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskGoTo.h:1972

// Raw bytes (hex): dc 05 00 00
// Decoded value:   0x5dc

int ms_iShootRecoverTime = 0x5dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f500` | — | — | DATA | No |
| `0x73e0fc` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | READ | No |

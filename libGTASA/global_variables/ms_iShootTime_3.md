# Global `ms_iShootTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cddc` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1971

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `70 17 00 00`

**Decoded Value:** `0x1770`

### C-like Declaration

```c
// Global Variable: ms_iShootTime
// Address:  0x98cddc
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskGoTo.h:1971

// Raw bytes (hex): 70 17 00 00
// Decoded value:   0x1770

int ms_iShootTime = 0x1770;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fb0` | — | — | DATA | No |
| `0x73e044` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | READ | No |

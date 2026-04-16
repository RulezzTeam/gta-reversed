# Global `MAX_GOTO_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cec4` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskSecondary.h:541

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `88 13 00 00`

**Decoded Value:** `0x1388`

### C-like Declaration

```c
// Global Variable: MAX_GOTO_TIME
// Address:  0x98cec4
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskSecondary.h:541

// Raw bytes (hex): 88 13 00 00
// Decoded value:   0x1388

dword MAX_GOTO_TIME = 0x1388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fc8` | — | — | DATA | No |
| `0x7606dc` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |

# Global `MAX_PICKUP_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cec8` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskSecondary.h:542

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 1f 00 00`

**Decoded Value:** `0x1f40`

### C-like Declaration

```c
// Global Variable: MAX_PICKUP_TIME
// Address:  0x98cec8
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskSecondary.h:542

// Raw bytes (hex): 40 1f 00 00
// Decoded value:   0x1f40

dword MAX_PICKUP_TIME = 0x1f40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950938` | — | — | DATA | No |
| `0x760790` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |

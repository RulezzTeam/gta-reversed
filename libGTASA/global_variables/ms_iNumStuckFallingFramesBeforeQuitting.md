# Global `ms_iNumStuckFallingFramesBeforeQuitting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cde8` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:301

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a 00 00 00`

**Decoded Value:** `0xa`

### C-like Declaration

```c
// Global Variable: ms_iNumStuckFallingFramesBeforeQuitting
// Address:  0x98cde8
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:301

// Raw bytes (hex): 0a 00 00 00
// Decoded value:   0xa

int ms_iNumStuckFallingFramesBeforeQuitting = 0xa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fcc0` | — | — | DATA | No |
| `0x74597c` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |

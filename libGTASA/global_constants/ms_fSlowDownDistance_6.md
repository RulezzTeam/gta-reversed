# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a3c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:751

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 40 40`

**Decoded Value:** `3`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x860a3c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:751

// Raw bytes (hex): 00 00 40 40
// Decoded value:   3

float ms_fSlowDownDistance = 3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9a8` | — | — | DATA | No |
| `0x50d68c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x741914` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x741790` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x523238` | — | — | READ | No |

# Global `ms_iStandStillTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85f0c8` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskBasic.h:319

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `20 4e 00 00`

**Decoded Value:** `0x4e20`

### C-like Declaration

```c
// Global Variable: ms_iStandStillTime
// Address:  0x85f0c8
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskBasic.h:319

// Raw bytes (hex): 20 4e 00 00
// Decoded value:   0x4e20

int ms_iStandStillTime = 0x4e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f60` | — | — | DATA | No |
| `0x73402c` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x521104` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6e6330` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x73d76c` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | READ | No |
| `0x677bb4` | — | — | READ | No |

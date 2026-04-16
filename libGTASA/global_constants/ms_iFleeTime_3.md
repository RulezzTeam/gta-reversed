# Global `ms_iFleeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606e0` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:154

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 42 0f 00`

**Decoded Value:** `0xf4240`

### C-like Declaration

```c
// Global Variable: ms_iFleeTime
// Address:  0x8606e0
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:154

// Raw bytes (hex): 40 42 0f 00
// Decoded value:   0xf4240

int ms_iFleeTime = 0xf4240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be38` | — | — | DATA | No |
| `0x559780` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | READ | No |
| `0x70431c` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x704370` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x704470` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x7044d4` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |

# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a34` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:626

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 a0 40`

**Decoded Value:** `5`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x860a34
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:626

// Raw bytes (hex): 00 00 a0 40
// Decoded value:   5

float ms_fSlowDownDistance = 5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dea8` | — | — | DATA | No |
| `0x552ff4` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x5521a0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x552304` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x520994` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x70d430` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x70d10c` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |

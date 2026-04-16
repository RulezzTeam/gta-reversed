# Global `ms_fTargetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a9c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1450

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fTargetRadius
// Address:  0x860a9c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:1450

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fTargetRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a698` | — | — | DATA | No |
| `0x522b68` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x707654` | CTaskComplexDriveToPoint::CreateSubTaskCannotGetInCar | CTaskComplexDriveToPoint | READ | No |

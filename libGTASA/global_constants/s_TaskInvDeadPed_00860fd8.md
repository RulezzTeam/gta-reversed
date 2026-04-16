# Global `s_TaskInvDeadPed_00860fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860fd8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 61 73 6b 49 6e 76 44 65 61 64 50 65 64 00`

**Decoded Value:** `TaskInvDeadPed`

### C-like Declaration

```c
// Global Variable: s_TaskInvDeadPed_00860fd8
// Address:  0x860fd8
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 61 73 6b 49 6e 76 44 65 61 64 50 65 64 00
// Decoded value:   TaskInvDeadPed

const char* s_TaskInvDeadPed_00860fd8 = "TaskInvDeadPed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7652f8` | CTaskComplexInvestigateDeadPed::CreateNextSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |
| `0x765474` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |
| `0x765678` | CTaskComplexInvestigateDeadPed::CreateFirstSubTask | CTaskComplexInvestigateDeadPed | PARAM | No |

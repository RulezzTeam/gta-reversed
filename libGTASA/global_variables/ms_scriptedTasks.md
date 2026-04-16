# Global `ms_scriptedTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c8d8` |
| **Type** | `CPedScriptedTaskRecordData[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5120 bytes |

## Comments

**EOL Comment:** PedTaskRecord.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_scriptedTasks
// Address:  0xd8c8d8
// Type:     CPedScriptedTaskRecordData[128]
// Size:     5120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedTaskRecord.h:82


CPedScriptedTaskRecordData[128] ms_scriptedTasks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951448` | — | — | DATA | No |
| `0x67b6b4` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x6c021c` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | READ | No |
| `0x33733c` | _GLOBAL__sub_I_PedTaskRecord.cpp | — | WRITE | No |
| `0x67c50c` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | PARAM | No |
| `0x67c54c` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | WRITE | No |

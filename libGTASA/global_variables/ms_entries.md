# Global `ms_entries`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9e790` |
| **Type** | `CScriptedBrainTaskStoreEntry[48]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1152 bytes |

## Comments

**EOL Comment:** TaskBasic.h:3407

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_entries
// Address:  0xd9e790
// Type:     CScriptedBrainTaskStoreEntry[48]
// Size:     1152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskBasic.h:3407


CScriptedBrainTaskStoreEntry[48] ms_entries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ec0` | — | — | DATA | No |
| `0x6f98a8` | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f9944` | CTaskComplexUseScriptedBrain::CreateFirstSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f99f0` | CTaskComplexUseScriptedBrain::ControlSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f94c8` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | READ | No |
| `0x6f9504` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | DATA | No |
| `0x6f956c` | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | READ | No |
| `0x337650` | _GLOBAL__sub_I_TaskBasic.cpp | — | WRITE | No |
| `0x6f4888` | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | READ | No |
| `0x6f45f8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | READ | No |

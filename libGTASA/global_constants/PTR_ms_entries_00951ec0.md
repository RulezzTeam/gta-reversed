# Global `PTR_ms_entries_00951ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e7 d9 00 00 00 00 00`

**Decoded Value:** `00d9e790`

### C-like Declaration

```c
// Global Variable: PTR_ms_entries_00951ec0
// Address:  0x951ec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e7 d9 00 00 00 00 00
// Decoded value:   00d9e790

pointer PTR_ms_entries_00951ec0 = 00d9e790;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f9828` | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f989c` | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f9938` | CTaskComplexUseScriptedBrain::CreateFirstSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f99e0` | CTaskComplexUseScriptedBrain::ControlSubTask | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f94b0` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | READ | No |
| `0x6f9560` | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | READ | No |
| `0x6f95a8` | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | READ | No |
| `0x6f9674` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | READ | No |
| `0x6f9700` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | READ | No |
| `0x337640` | _GLOBAL__sub_I_TaskBasic.cpp | — | READ | No |
| `0x6f4880` | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | READ | No |
| `0x6f45f0` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9e790` | — | — | — | DATA | No |

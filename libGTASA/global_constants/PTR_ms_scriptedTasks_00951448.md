# Global `PTR_ms_scriptedTasks_00951448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951448` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 c8 d8 00 00 00 00 00`

**Decoded Value:** `00d8c8d8`

### C-like Declaration

```c
// Global Variable: PTR_ms_scriptedTasks_00951448
// Address:  0x951448
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 c8 d8 00 00 00 00 00
// Decoded value:   00d8c8d8

pointer PTR_ms_scriptedTasks_00951448 = 00d8c8d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67b5a8` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x4f8c60` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | READ | No |
| `0x6c0054` | CPedScriptedTaskRecord::GetRecordAssociatedWithTask | CPedScriptedTaskRecord | READ | No |
| `0x6c0020` | CPedScriptedTaskRecord::GetRecordAssociatedWithEvent | CPedScriptedTaskRecord | READ | No |
| `0x6c00a0` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | READ | No |
| `0x6c0258` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | READ | No |
| `0x6c0208` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | READ | No |
| `0x6bffd4` | CPedScriptedTaskRecord::GetVacantSlot | CPedScriptedTaskRecord | READ | No |
| `0x337328` | _GLOBAL__sub_I_PedTaskRecord.cpp | — | READ | No |
| `0x51dc8c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x4f4314` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x4f438c` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x4f43f4` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x67c500` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | READ | No |
| `0x5234e4` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c8d8` | — | — | — | DATA | No |

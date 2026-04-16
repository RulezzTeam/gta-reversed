# Global `ms_bIsOpened`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9cb50` |
| **Type** | `bool[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** TaskBasic.h:2242

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bIsOpened
// Address:  0xd9cb50
// Type:     bool[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskBasic.h:2242


bool[64] ms_bIsOpened;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951418` | — | — | DATA | No |
| `0x5221e0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x5220a4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x4f0614` | FUN_004f0008 | — | DATA | No |
| `0x6f51a0` | CTaskSequences::Save | CTaskSequences | PARAM | No |
| `0x6f5290` | CTaskSequences::Load | CTaskSequences | PARAM | No |
| `0x6f5358` | CTaskSequences::Init | CTaskSequences | WRITE | No |
| `0x6f5408` | CTaskSequences::GetAvailableSlot | CTaskSequences | READ | No |
| `0x6f53a8` | CTaskSequences::CleanUpForShutdown | CTaskSequences | WRITE | No |

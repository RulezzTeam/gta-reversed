# Global `PTR_ms_bIsOpened_00951418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951418` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 cb d9 00 00 00 00 00`

**Decoded Value:** `00d9cb50`

### C-like Declaration

```c
// Global Variable: PTR_ms_bIsOpened_00951418
// Address:  0x951418
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 cb d9 00 00 00 00 00
// Decoded value:   00d9cb50

pointer PTR_ms_bIsOpened_00951418 = 00d9cb50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5221d8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x522094` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x522000` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x4f060c` | FUN_004f0008 | — | READ | No |
| `0x6f51a0` | CTaskSequences::Save | CTaskSequences | READ | No |
| `0x6f5290` | CTaskSequences::Load | CTaskSequences | READ | No |
| `0x6f534c` | CTaskSequences::Init | CTaskSequences | READ | No |
| `0x6f5400` | CTaskSequences::GetAvailableSlot | CTaskSequences | READ | No |
| `0x6f539c` | CTaskSequences::CleanUpForShutdown | CTaskSequences | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9cb50` | — | — | — | DATA | No |

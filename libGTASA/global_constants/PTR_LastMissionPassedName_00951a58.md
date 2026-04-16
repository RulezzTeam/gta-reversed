# Global `PTR_LastMissionPassedName_00951a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0f 63 cd 00 00 00 00 00`

**Decoded Value:** `00cd630f`

### C-like Declaration

```c
// Global Variable: PTR_LastMissionPassedName_00951a58
// Address:  0x951a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0f 63 cd 00 00 00 00 00
// Decoded value:   00cd630f

pointer PTR_LastMissionPassedName_00951a58 = 00cd630f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61adb8` | CMenuManager::SaveStatsToFile | CMenuManager | READ | No |
| `0x5fa780` | CStats::Init | CStats | READ | No |
| `0x6808d0` | CStats::Load | CStats | READ | No |
| `0x511a70` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x6807dc` | CStats::Save | CStats | READ | No |
| `0x675d58` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x675d6c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd630f` | — | — | — | DATA | No |

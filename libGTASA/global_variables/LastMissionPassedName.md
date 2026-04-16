# Global `LastMissionPassedName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd630f` |
| **Type** | `Char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Stats.h:748

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastMissionPassedName
// Address:  0xcd630f
// Type:     Char[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:748


Char[8] LastMissionPassedName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a58` | — | — | DATA | No |
| `0x61adc8` | CMenuManager::SaveStatsToFile | CMenuManager | READ | No |
| `0x61ade8` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x5fa788` | CStats::Init | CStats | WRITE | No |
| `0x6808d0` | CStats::Load | CStats | PARAM | No |
| `0x511a70` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x6807dc` | CStats::Save | CStats | PARAM | No |
| `0x675d60` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x675d6c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | PARAM | No |

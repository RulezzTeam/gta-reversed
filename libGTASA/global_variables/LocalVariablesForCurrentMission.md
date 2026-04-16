# Global `LocalVariablesForCurrentMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf4c70` |
| **Type** | `Int32[1024]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4096 bytes |

## Comments

**EOL Comment:** script.h:1010

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LocalVariablesForCurrentMission
// Address:  0xaf4c70
// Type:     Int32[1024]
// Size:     4096 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1010


Int32[1024] LocalVariablesForCurrentMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b810` | — | — | DATA | No |
| `0x4f36f8` | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | PARAM | No |
| `0x4f37b0` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x4f3858` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x4f2ae8` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f2298` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f22c0` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f226c` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f2404` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f242c` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f23e0` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f236c` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f255c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f2580` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f253c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f2640` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | DATA | No |
| `0x4f2740` | CRunningScript::GetPointerToScriptVariable | CRunningScript | DATA | No |
| `0x4f27a4` | CRunningScript::GetPointerToScriptVariable | CRunningScript | DATA | No |
| `0x4f1a74` | CRunningScript::ReadArrayInformation | CRunningScript | DATA | No |
| `0x4f1dd4` | CRunningScript::ReadTextLabelFromScript | CRunningScript | DATA | No |
| `0x4f1d7c` | CRunningScript::ReadTextLabelFromScript | CRunningScript | DATA | No |
| `0x4f2108` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x4f212c` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x4f20e8` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x67ed38` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67e200` | CTheScripts::Save | CTheScripts | PARAM | No |
| `0x4f425c` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |

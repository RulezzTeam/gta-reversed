# Global `PTR_LocalVariablesForCurrentMission_0094b810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 4c af 00 00 00 00 00`

**Decoded Value:** `00af4c70`

### C-like Declaration

```c
// Global Variable: PTR_LocalVariablesForCurrentMission_0094b810
// Address:  0x94b810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 4c af 00 00 00 00 00
// Decoded value:   00af4c70

pointer PTR_LocalVariablesForCurrentMission_0094b810 = 00af4c70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3d84` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f36f8` | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | READ | No |
| `0x4f37a0` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x4f3848` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x4f2ae8` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2240` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f22a0` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f2208` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f21a8` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f22f0` | CRunningScript::StoreParameters | CRunningScript | READ | No |
| `0x4f245c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | READ | No |
| `0x4f2614` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | READ | No |
| `0x4f26b8` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f275c` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f27d8` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f2714` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f26e8` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f19d0` | CRunningScript::GetPointerToLocalVariable | CRunningScript | READ | No |
| `0x4f1a08` | CRunningScript::GetPointerToLocalArrayElement | CRunningScript | READ | No |
| `0x4f1a48` | CRunningScript::ReadArrayInformation | CRunningScript | READ | No |
| `0x4f1d40` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1b18` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1df0` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1e20` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1adc` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1bec` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1fe8` | CRunningScript::CollectParameters | CRunningScript | READ | No |
| `0x67ed38` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e200` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f424c` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf4c70` | — | — | — | DATA | No |

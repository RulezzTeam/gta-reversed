# Global `PTR_ScriptSpace_0094a0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a0f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 20 aa 00 00 00 00 00`

**Decoded Value:** `00aa2038`

### C-like Declaration

```c
// Global Variable: PTR_ScriptSpace_0094a0f0
// Address:  0x94a0f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 20 aa 00 00 00 00 00
// Decoded value:   00aa2038

pointer PTR_ScriptSpace_0094a0f0 = 00aa2038;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 47 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3f58` | CRunningScript::Process | CRunningScript | READ | No |
| `0x4db0c4` | COnscreenTimer::Process | COnscreenTimer | READ | No |
| `0x4f2ad0` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2c94` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2d50` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4dac18` | COnscreenTimerEntry::ProcessForDisplayClock | COnscreenTimerEntry | READ | No |
| `0x4dad18` | COnscreenTimerEntry::Process | COnscreenTimerEntry | READ | No |
| `0x4daca8` | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | READ | No |
| `0x4dae64` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x4daf0c` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x4daf70` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x4dafd4` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x4db038` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x4f2290` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f227c` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f2264` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | READ | No |
| `0x4f22ec` | CRunningScript::StoreParameters | CRunningScript | READ | No |
| `0x51a388` | CTheScripts::ReadObjectNamesFromScript | CTheScripts | READ | No |
| `0x4f2458` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | READ | No |
| `0x51a524` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | READ | No |
| `0x4f2638` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | READ | No |
| `0x51a654` | LoadMissionScript | — | READ | No |
| `0x4f2738` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f2808` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x4f279c` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |
| `0x519834` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x51ac4c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51ad54` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x4f1a6c` | CRunningScript::ReadArrayInformation | CRunningScript | READ | No |
| `0x4f1d18` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1dcc` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1d90` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1dac` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1d74` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1bc8` | CRunningScript::ReadTextLabelFromScript | CRunningScript | READ | No |
| `0x4f1fe4` | CRunningScript::CollectParameters | CRunningScript | READ | No |
| `0x4ff868` | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | READ | No |
| `0x4f63e4` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x67e548` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e55c` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67d8c4` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67d8f8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f4114` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x4f416c` | CTheScripts::IsPlayerOnAMission | CTheScripts | READ | No |
| `0x4f443c` | CRunningScript::UpdatePC | CRunningScript | READ | No |
| `0x4f4d00` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4c14` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaa2038` | — | — | — | DATA | No |

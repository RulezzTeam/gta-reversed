# Global `ScriptSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaa2038` |
| **Type** | `UInt8[339000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 339000 bytes |

## Comments

**EOL Comment:** script.h:1009

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptSpace
// Address:  0xaa2038
// Type:     UInt8[339000]
// Size:     339000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1009


UInt8[339000] ScriptSpace;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 56 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0f0` | — | — | DATA | No |
| `0x4db0d4` | COnscreenTimer::Process | COnscreenTimer | DATA | No |
| `0x4db0ec` | COnscreenTimer::Process | COnscreenTimer | DATA | No |
| `0x4db0f4` | COnscreenTimer::Process | COnscreenTimer | DATA | No |
| `0x4db154` | COnscreenTimer::Process | COnscreenTimer | DATA | No |
| `0x4db14c` | COnscreenTimer::Process | COnscreenTimer | DATA | No |
| `0x4f2ad0` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f2cec` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f2d50` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4dac28` | COnscreenTimerEntry::ProcessForDisplayClock | COnscreenTimerEntry | DATA | No |
| `0x4dad28` | COnscreenTimerEntry::Process | COnscreenTimerEntry | DATA | No |
| `0x4dad40` | COnscreenTimerEntry::Process | COnscreenTimerEntry | DATA | No |
| `0x4dad48` | COnscreenTimerEntry::Process | COnscreenTimerEntry | DATA | No |
| `0x4dada8` | COnscreenTimerEntry::Process | COnscreenTimerEntry | DATA | No |
| `0x4dada0` | COnscreenTimerEntry::Process | COnscreenTimerEntry | DATA | No |
| `0x4dacb4` | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | DATA | No |
| `0x4dace4` | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | DATA | No |
| `0x4dae74` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4daf14` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4daf78` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4dafdc` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4db040` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4db078` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4db014` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4dafb0` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4daf4c` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | DATA | No |
| `0x4f2298` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f2280` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f226c` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | DATA | No |
| `0x4f23f4` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f23e0` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f2338` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f2404` | CRunningScript::StoreParameters | CRunningScript | DATA | No |
| `0x4f254c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f253c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f249c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f255c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | DATA | No |
| `0x4f2640` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | DATA | No |
| `0x4f2740` | CRunningScript::GetPointerToScriptVariable | CRunningScript | DATA | No |
| `0x4f27a4` | CRunningScript::GetPointerToScriptVariable | CRunningScript | DATA | No |
| `0x519838` | CRunningScript::DoDeatharrestCheck | CRunningScript | DATA | No |
| `0x5198cc` | CRunningScript::DoDeatharrestCheck | CRunningScript | DATA | No |
| `0x4f1a74` | CRunningScript::ReadArrayInformation | CRunningScript | DATA | No |
| `0x4f1dd4` | CRunningScript::ReadTextLabelFromScript | CRunningScript | DATA | No |
| `0x4f1d7c` | CRunningScript::ReadTextLabelFromScript | CRunningScript | DATA | No |
| `0x4f20f8` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x4f20e8` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x4f203c` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x4f2108` | CRunningScript::CollectParameters | CRunningScript | DATA | No |
| `0x67e578` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67e598` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67d910` | CTheScripts::Save | CTheScripts | PARAM | No |
| `0x67d934` | CTheScripts::Save | CTheScripts | PARAM | No |
| `0x4f4128` | CTheScripts::StartTestScript | CTheScripts | DATA | No |
| `0x4f4170` | CTheScripts::IsPlayerOnAMission | CTheScripts | DATA | No |

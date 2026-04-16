# Global `PTR_ScriptSearchLightArray_00950f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 f8 af 00 00 00 00 00`

**Decoded Value:** `00aff838`

### C-like Declaration

```c
// Global Variable: PTR_ScriptSearchLightArray_00950f70
// Address:  0x950f70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 f8 af 00 00 00 00 00
// Decoded value:   00aff838

pointer PTR_ScriptSearchLightArray_00950f70 = 00aff838;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f339c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x529058` | FUN_00529008 | — | READ | No |
| `0x50af30` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x528d50` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x528cac` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x516204` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x5074e0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x5258c4` | CTheScripts::MoveSearchLightBetweenTwoPoints | CTheScripts | READ | No |
| `0x525970` | CTheScripts::MoveSearchLightToEntity | CTheScripts | READ | No |
| `0x525a00` | CTheScripts::MoveSearchLightToPointAndStop | CTheScripts | READ | No |
| `0x525a94` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | READ | No |
| `0x525bac` | CTheScripts::ProcessAllSearchLights | CTheScripts | READ | No |
| `0x515f10` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x525f98` | CTheScripts::RenderAllSearchLights | CTheScripts | READ | No |
| `0x52536c` | CTheScripts::AddScriptSearchLight | CTheScripts | READ | No |
| `0x625450` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x525488` | CTheScripts::RemoveScriptSearchLight | CTheScripts | READ | No |
| `0x52558c` | CTheScripts::IsPointWithinSearchLight | CTheScripts | READ | No |
| `0x525678` | CTheScripts::IsEntityWithinSearchLight | CTheScripts | READ | No |
| `0x52579c` | CTheScripts::IsEntityWithinAnySearchLight | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff838` | — | — | — | DATA | No |

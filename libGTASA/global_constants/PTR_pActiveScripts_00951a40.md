# Global `PTR_pActiveScripts_00951a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 20 aa 00 00 00 00 00`

**Decoded Value:** `00aa2028`

### C-like Declaration

```c
// Global Variable: PTR_pActiveScripts_00951a40
// Address:  0x951a40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 20 aa 00 00 00 00 00
// Decoded value:   00aa2028

pointer PTR_pActiveScripts_00951a40 = 00aa2028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3978` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3a7c` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3d98` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5157ec` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5dba80` | CPad::Update | CPad | READ | No |
| `0x5dbaec` | CPad::Update | CPad | READ | No |
| `0x5dbac4` | CPad::Update | CPad | READ | No |
| `0x51beb4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51bec8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x4f2b08` | CTheScripts::Init | CTheScripts | READ | No |
| `0x482cc4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x4f25a4` | CTheScripts::PrintListSizes | CTheScripts | READ | No |
| `0x481c18` | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | READ | No |
| `0x569f98` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x481724` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |
| `0x4809b8` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | READ | No |
| `0x7a78a8` | CVehicle::InflictDamage | CVehicle | READ | No |
| `0x4f74a8` | CTheScripts::CurrentMissionName | CTheScripts | READ | No |
| `0x7a7664` | CVehicle::ReduceVehicleDamage | CVehicle | READ | No |
| `0x4760a4` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | READ | No |
| `0x5d6524` | CGame::Process | CGame | READ | No |
| `0x4f645c` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x67ebc4` | CTheScripts::Load | CTheScripts | READ | No |
| `0x69e6fc` | CPed::AttachPedToEntity | CPed | READ | No |
| `0x67dfc8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x475de0` | CWidgetButtonHorn::Update | CWidgetButtonHorn | READ | No |
| `0x5063a0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x5d4ed0` | CFireManager::ExtinguishPointWithWater | CFireManager | READ | No |
| `0x4f411c` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x5441bc` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | READ | No |
| `0x4846c8` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x5dc220` | CPad::CheckPointSave | CPad | READ | No |
| `0x47c334` | CWidgetMissionTimers::Update | CWidgetMissionTimers | READ | No |
| `0x5443dc` | CPedDamageResponseCalculator::AdjustPedDamage | CPedDamageResponseCalculator | READ | No |
| `0x4f4c8c` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4ad0` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaa2028` | — | — | — | DATA | No |

# Global `pActiveScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaa2028` |
| **Type** | `CRunningScript *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** script.h:1007

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pActiveScripts
// Address:  0xaa2028
// Type:     CRunningScript *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1007


CRunningScript * pActiveScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 54 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a40` | — | — | DATA | No |
| `0x4f3984` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f398c` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3998` | CTheScripts::StartNewScript | CTheScripts | WRITE | No |
| `0x4f3a88` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3a90` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3a9c` | CTheScripts::StartNewScript | CTheScripts | WRITE | No |
| `0x4f3da8` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5157f0` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5dba88` | CPad::Update | CPad | READ | No |
| `0x5dbaf0` | CPad::Update | CPad | READ | No |
| `0x5dbb1c` | CPad::Update | CPad | READ | No |
| `0x5dbb4c` | CPad::Update | CPad | READ | No |
| `0x5dbc2c` | CPad::Update | CPad | READ | No |
| `0x5dbd0c` | CPad::Update | CPad | READ | No |
| `0x5dbacc` | CPad::Update | CPad | READ | No |
| `0x51beb8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51bee8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | PARAM | No |
| `0x4f2b34` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x482cc8` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | READ | No |
| `0x4f25a8` | CTheScripts::PrintListSizes | CTheScripts | READ | No |
| `0x481c24` | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | READ | No |
| `0x569f9c` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x481728` | CWidgetRegionLook::Update | CWidgetRegionLook | READ | No |
| `0x4809bc` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | READ | No |
| `0x7a78ac` | CVehicle::InflictDamage | CVehicle | READ | No |
| `0x4f74ac` | CTheScripts::CurrentMissionName | CTheScripts | READ | No |
| `0x7a7668` | CVehicle::ReduceVehicleDamage | CVehicle | READ | No |
| `0x4760a8` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | READ | No |
| `0x476108` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | READ | No |
| `0x5d6530` | CGame::Process | CGame | READ | No |
| `0x4f6468` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6470` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f647c` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x67ebcc` | CTheScripts::Load | CTheScripts | READ | No |
| `0x69e700` | CPed::AttachPedToEntity | CPed | READ | No |
| `0x67dfcc` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e030` | CTheScripts::Save | CTheScripts | READ | No |
| `0x475dec` | CWidgetButtonHorn::Update | CWidgetButtonHorn | READ | No |
| `0x5063a0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x5d4f78` | CFireManager::ExtinguishPointWithWater | CFireManager | READ | No |
| `0x4f412c` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x4f4134` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x4f4140` | CTheScripts::StartTestScript | CTheScripts | WRITE | No |
| `0x5441c0` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | READ | No |
| `0x4846cc` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | READ | No |
| `0x5dc228` | CPad::CheckPointSave | CPad | READ | No |
| `0x47c338` | CWidgetMissionTimers::Update | CWidgetMissionTimers | READ | No |
| `0x5443e0` | CPedDamageResponseCalculator::AdjustPedDamage | CPedDamageResponseCalculator | READ | No |
| `0x4f4c98` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4ca0` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4cac` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
| `0x4f4adc` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |

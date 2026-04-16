# Global `PTR_g_interiorMan_00951910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 c5 d2 00 00 00 00 00`

**Decoded Value:** `00d2c588`

### C-like Declaration

```c
// Global Variable: PTR_g_interiorMan_00951910
// Address:  0x951910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 c5 d2 00 00 00 00 00
// Decoded value:   00d2c588

pointer PTR_g_interiorMan_00951910 = 00d2c588;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 50 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7430b8` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x7430ec` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x742a14` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | READ | No |
| `0x742a4c` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | READ | No |
| `0x62ae98` | Interior_c::Init | Interior_c | READ | No |
| `0x62af74` | Interior_c::Init | Interior_c | READ | No |
| `0x742228` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | READ | No |
| `0x74226c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | READ | No |
| `0x742600` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | READ | No |
| `0x4caaec` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cab80` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x741880` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x741e18` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | READ | No |
| `0x741dbc` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | READ | No |
| `0x741d84` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | READ | No |
| `0x741cc8` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | READ | No |
| `0x661d30` | InteriorManager_c::Init | InteriorManager_c | READ | No |
| `0x50280c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x50223c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5036c4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x631610` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | READ | No |
| `0x630900` | InteriorGroup_c::SetupPeds | InteriorGroup_c | READ | No |
| `0x630984` | InteriorGroup_c::UpdatePeds | InteriorGroup_c | READ | No |
| `0x62f858` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f874` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f890` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f8ac` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f8c8` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f8e4` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f900` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f91c` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62f928` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |
| `0x62fab0` | InteriorGroup_c::Update | InteriorGroup_c | READ | No |
| `0x62fb24` | InteriorGroup_c::Update | InteriorGroup_c | READ | No |
| `0x6a75a4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | READ | No |
| `0x65f85c` | CGame::Init3 | CGame | READ | No |
| `0x5d66b8` | CGame::Process | CGame | READ | No |
| `0x336590` | _GLOBAL__sub_I_InteriorManager.cpp | — | READ | No |
| `0x5d5b1c` | CGame::Shutdown | CGame | READ | No |
| `0x62de50` | Interior_c::PlaceObject | Interior_c | READ | No |
| `0x62de70` | Interior_c::PlaceObject | Interior_c | READ | No |
| `0x62df54` | Interior_c::PlaceObject | Interior_c | READ | No |
| `0x5d5e58` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x5d5f40` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x735434` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | READ | No |
| `0x735478` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | READ | No |
| `0x4cccc4` | CEntryExit::ProcessStealableObjects | CEntryExit | READ | No |
| `0x4cccdc` | CEntryExit::ProcessStealableObjects | CEntryExit | READ | No |
| `0x4cccf0` | CEntryExit::ProcessStealableObjects | CEntryExit | READ | No |
| `0x62c308` | Interior_c::AddPickups | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd2c588` | — | — | — | DATA | No |

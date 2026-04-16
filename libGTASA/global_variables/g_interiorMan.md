# Global `g_interiorMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2c588` |
| **Type** | `InteriorManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 21312 bytes |

## Comments

**EOL Comment:** InteriorManager.cpp:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_interiorMan
// Address:  0xd2c588
// Type:     InteriorManager_c
// Size:     21312 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  InteriorManager.cpp:34


InteriorManager_c g_interiorMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 53 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951910` | — | — | DATA | No |
| `0x7430b8` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No |
| `0x7430ec` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No |
| `0x742a14` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No |
| `0x742a4c` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No |
| `0x62af7c` | Interior_c::Init | Interior_c | PARAM | No |
| `0x742228` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x74226c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x742600` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No |
| `0x4caaec` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4cab80` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x741880` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | PARAM | No |
| `0x741e18` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | PARAM | No |
| `0x741dbc` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | PARAM | No |
| `0x741d84` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | PARAM | No |
| `0x741cc8` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | PARAM | No |
| `0x661d38` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d44` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d54` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d64` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d74` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d84` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661d94` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x661da4` | InteriorManager_c::Init | InteriorManager_c | PARAM | No |
| `0x50280c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | PARAM | No |
| `0x50223c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | PARAM | No |
| `0x5036c4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | PARAM | No |
| `0x62f858` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f874` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f890` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f8ac` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f8c8` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f8e4` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f900` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x62f91c` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x6a75a4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | PARAM | No |
| `0x65f85c` | CGame::Init3 | CGame | PARAM | No |
| `0x5d66b8` | CGame::Process | CGame | PARAM | No |
| `0x336594` | _GLOBAL__sub_I_InteriorManager.cpp | — | PARAM | No |
| `0x3365b0` | _GLOBAL__sub_I_InteriorManager.cpp | — | PARAM | No |
| `0x5d5b1c` | CGame::Shutdown | CGame | PARAM | No |
| `0x62de54` | Interior_c::PlaceObject | Interior_c | PARAM | No |
| `0x62de80` | Interior_c::PlaceObject | Interior_c | PARAM | No |
| `0x62df64` | Interior_c::PlaceObject | Interior_c | PARAM | No |
| `0x5d5e58` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5f40` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x735434` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x735480` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x7354a8` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x4cccc4` | CEntryExit::ProcessStealableObjects | CEntryExit | PARAM | No |
| `0x4cccdc` | CEntryExit::ProcessStealableObjects | CEntryExit | PARAM | No |
| `0x4cccf0` | CEntryExit::ProcessStealableObjects | CEntryExit | PARAM | No |

# Global `mp_poolEntryExits`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f80` |
| **Type** | `CEntryExitPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.h:184

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_poolEntryExits
// Address:  0xa81f80
// Type:     CEntryExitPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:184


CEntryExitPool * mp_poolEntryExits;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 54 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dff8` | — | — | DATA | No |
| `0x4cba70` | CEntryExitManager::LinkEntryExit | CEntryExitManager | READ | No |
| `0x4cbb70` | CEntryExitManager::GetEntryExitIndex | CEntryExitManager | READ | No |
| `0x4cbc38` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | READ | No |
| `0x4cbc8c` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | READ | No |
| `0x4cbe7c` | CEntryExitManager::GotoEntryExitVC | CEntryExitManager | READ | No |
| `0x4cbf64` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | READ | No |
| `0x4cbf80` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | READ | No |
| `0x4cbff8` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | READ | No |
| `0x4cc014` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | READ | No |
| `0x5cb22c` | CEntity::DestroyEffects | CEntity | READ | No |
| `0x4cb45c` | CEntryExitManager::SetEnabledByName | CEntryExitManager | READ | No |
| `0x4cb480` | CEntryExitManager::SetEnabledByName | CEntryExitManager | READ | No |
| `0x4cb528` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | READ | No |
| `0x4cb54c` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | READ | No |
| `0x4cb5dc` | CEntryExitManager::SetEnabled | CEntryExitManager | READ | No |
| `0x4cb694` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb934` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb9c8` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb60c` | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | READ | No |
| `0x5cafd8` | CEntity::CreateEffects | CEntity | READ | No |
| `0x4ca14c` | CEntryExitManager::DeleteOne | CEntryExitManager | READ | No |
| `0x4ca178` | CEntryExitManager::DeleteOne | CEntryExitManager | READ | No |
| `0x4ca1c4` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | READ | No |
| `0x4ca1f4` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | READ | No |
| `0x4ca274` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | DATA | No |
| `0x4cae74` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caea4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caad0` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x4c9e28` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x5026bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4c9e54` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9e98` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9f00` | CEntryExitManager::Shutdown | CEntryExitManager | WRITE | No |
| `0x4c9f5c` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ca00c` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ca0e0` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | DATA | No |
| `0x4ca050` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4c9f84` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4c9fac` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x681640` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x681698` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x6817fc` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x681858` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x6818ac` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x67fd08` | CRadar::Save | CRadar | READ | No |
| `0x67ffa8` | CRadar::Load | CRadar | READ | No |
| `0x676ac4` | CPedSaveStructure::Extract | CPedSaveStructure | READ | No |
| `0x656c78` | CFileLoader::LoadEntryExit | CFileLoader | READ | No |
| `0x676820` | CPedSaveStructure::Construct | CPedSaveStructure | READ | No |
| `0x5058a8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x506224` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4cce84` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | READ | No |

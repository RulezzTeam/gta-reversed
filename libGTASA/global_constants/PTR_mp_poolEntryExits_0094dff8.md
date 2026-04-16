# Global `PTR_mp_poolEntryExits_0094dff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f80`

### C-like Declaration

```c
// Global Variable: PTR_mp_poolEntryExits_0094dff8
// Address:  0x94dff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 1f a8 00 00 00 00 00
// Decoded value:   00a81f80

pointer PTR_mp_poolEntryExits_0094dff8 = 00a81f80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cba68` | CEntryExitManager::LinkEntryExit | CEntryExitManager | READ | No |
| `0x4cbb60` | CEntryExitManager::GetEntryExitIndex | CEntryExitManager | READ | No |
| `0x4cbc34` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | READ | No |
| `0x4cbe74` | CEntryExitManager::GotoEntryExitVC | CEntryExitManager | READ | No |
| `0x4cbf60` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | READ | No |
| `0x4cbf7c` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | READ | No |
| `0x4cbff4` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | READ | No |
| `0x4cc010` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | READ | No |
| `0x5cb224` | CEntity::DestroyEffects | CEntity | READ | No |
| `0x4cb450` | CEntryExitManager::SetEnabledByName | CEntryExitManager | READ | No |
| `0x4cb518` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | READ | No |
| `0x4cb5cc` | CEntryExitManager::SetEnabled | CEntryExitManager | READ | No |
| `0x4cb684` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb930` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb9c0` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4cb604` | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | READ | No |
| `0x5cafd0` | CEntity::CreateEffects | CEntity | READ | No |
| `0x4ca144` | CEntryExitManager::DeleteOne | CEntryExitManager | READ | No |
| `0x4ca1b8` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | READ | No |
| `0x4cae70` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9e18` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x5026b4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4c9e50` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9f58` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x681634` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x68168c` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x6817f0` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x681854` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x67fd04` | CRadar::Save | CRadar | READ | No |
| `0x67fee8` | CRadar::Load | CRadar | READ | No |
| `0x676ac0` | CPedSaveStructure::Extract | CPedSaveStructure | READ | No |
| `0x656c70` | CFileLoader::LoadEntryExit | CFileLoader | READ | No |
| `0x67681c` | CPedSaveStructure::Construct | CPedSaveStructure | READ | No |
| `0x5058a0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x50621c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4cce80` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f80` | — | — | — | DATA | No |

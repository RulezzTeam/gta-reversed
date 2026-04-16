# Global `m_pPedDecisionTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c170` |
| **Type** | `CDecisionMakerTypes *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1253

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pPedDecisionTypes
// Address:  0xd8c170
// Type:     CDecisionMakerTypes *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:1253


CDecisionMakerTypes * m_pPedDecisionTypes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 75 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511d0` | — | — | DATA | No |
| `0x67b4c8` | CDecisionMakerTypes::Save | CDecisionMakerTypes | READ | No |
| `0x6bae64` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6bae84` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x67aa8c` | CPools::Save | CPools | READ | No |
| `0x4f36b4` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f36cc` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x5422a0` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x5422b8` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | WRITE | No |
| `0x542370` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | READ | No |
| `0x542388` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | WRITE | No |
| `0x6ba51c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba534` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba544` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba55c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba56c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba584` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba594` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba5ac` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba5bc` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba5d4` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba5e4` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba5fc` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba60c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba624` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba634` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba64c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba65c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba674` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba684` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba69c` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba6d0` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba6e8` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6ba748` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba760` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x542098` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x5420b0` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | WRITE | No |
| `0x542144` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x54215c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | WRITE | No |
| `0x50ac38` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50ac50` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x4f9fc4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4f9fdc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x4fa044` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa05c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x6607a0` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6607b8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x66089c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6608b4` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x66090c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x660924` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x66097c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x660994` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x6609ec` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x660a04` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x660a5c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x660a74` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | No |
| `0x501bc0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x501bd8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x501b74` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x501b8c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x6b8204` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | READ | No |
| `0x6b8230` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | WRITE | No |
| `0x509c5c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x509c74` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x516158` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x516170` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | WRITE | No |
| `0x5162a4` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x5162bc` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | WRITE | No |
| `0x516300` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | WRITE | No |
| `0x515fd8` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x515ff0` | CTheScripts::GetActualScriptThingIndex | CTheScripts | WRITE | No |
| `0x51601c` | CTheScripts::GetActualScriptThingIndex | CTheScripts | WRITE | No |
| `0x67c418` | CDecisionMakerTypes::Load | CDecisionMakerTypes | READ | No |

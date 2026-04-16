# Global `PTR_m_pPedDecisionTypes_009511d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 c1 d8 00 00 00 00 00`

**Decoded Value:** `00d8c170`

### C-like Declaration

```c
// Global Variable: PTR_m_pPedDecisionTypes_009511d0
// Address:  0x9511d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 c1 d8 00 00 00 00 00
// Decoded value:   00d8c170

pointer PTR_m_pPedDecisionTypes_009511d0 = 00d8c170;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67b4c0` | CDecisionMakerTypes::Save | CDecisionMakerTypes | READ | No |
| `0x6bae60` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6bae80` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x67aa84` | CPools::Save | CPools | READ | No |
| `0x4f36b0` | CTheScripts::Init | CTheScripts | READ | No |
| `0x542290` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x542360` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | READ | No |
| `0x6ba518` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba6c8` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x6ba744` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x542088` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x542134` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | READ | No |
| `0x50ac34` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4f9fc0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa03c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x66079c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x501bbc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x501b70` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x6b8200` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | READ | No |
| `0x6b8224` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | READ | No |
| `0x509c58` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x516154` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x5162a0` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x515fd4` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x67c410` | CDecisionMakerTypes::Load | CDecisionMakerTypes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c170` | — | — | — | DATA | No |

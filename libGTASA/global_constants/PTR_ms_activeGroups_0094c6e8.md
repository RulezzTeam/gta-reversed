# Global `PTR_ms_activeGroups_0094c6e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c6e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 c1 d8 00 00 00 00 00`

**Decoded Value:** `00d8c150`

### C-like Declaration

```c
// Global Variable: PTR_ms_activeGroups_0094c6e8
// Address:  0x94c6e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 c1 d8 00 00 00 00 00
// Decoded value:   00d8c150

pointer PTR_ms_activeGroups_0094c6e8 = 00d8c150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b3a10` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x60be8c` | CWorld::Process | CWorld | READ | No |
| `0x67b124` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b1a0` | CPedGroups::Save | CPedGroups | READ | No |
| `0x6b3300` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | READ | No |
| `0x6b2a70` | CPedGroups::IsGroupLeader | CPedGroups | READ | No |
| `0x6b2bec` | CPedGroups::AreInSameGroup | CPedGroups | READ | No |
| `0x6b2d94` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x6ba148` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6b233c` | CPedGroups::AddGroup | CPedGroups | READ | No |
| `0x6b2458` | CPedGroups::RemoveGroup | CPedGroups | READ | No |
| `0x6b24f0` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b24ac` | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | READ | No |
| `0x6b26d4` | CPedGroups::Process | CPedGroups | READ | No |
| `0x541c44` | CInformGroupEvent::Process | CInformGroupEvent | READ | No |
| `0x522798` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x6b0738` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | READ | No |
| `0x6ae310` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | READ | No |
| `0x6ae414` | CPedGroups::GetPedsGroup | CPedGroups | READ | No |
| `0x516044` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x4cc938` | CEntryExit::WarpGangWithPlayer | CEntryExit | READ | No |
| `0x67c114` | CPedGroups::Load | CPedGroups | READ | No |
| `0x67c14c` | CPedGroups::Load | CPedGroups | READ | No |
| `0x52a5dc` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c150` | — | — | — | DATA | No |

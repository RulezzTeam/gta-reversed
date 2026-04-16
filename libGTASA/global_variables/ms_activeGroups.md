# Global `ms_activeGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c150` |
| **Type** | `bool[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedGroup.h:502

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_activeGroups
// Address:  0xd8c150
// Type:     bool[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:502


bool[8] ms_activeGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6e8` | — | — | DATA | No |
| `0x6b3a14` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x6b3adc` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | WRITE | No |
| `0x60be90` | CWorld::Process | CWorld | READ | No |
| `0x67b124` | CPedGroups::Save | CPedGroups | PARAM | No |
| `0x67b1a4` | CPedGroups::Save | CPedGroups | READ | No |
| `0x6b3304` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | READ | No |
| `0x6b33cc` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | WRITE | No |
| `0x6b2a7c` | CPedGroups::IsGroupLeader | CPedGroups | READ | No |
| `0x6b2bf8` | CPedGroups::AreInSameGroup | CPedGroups | READ | No |
| `0x6b2da4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x6b2e6c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | WRITE | No |
| `0x6ba150` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6b2340` | CPedGroups::AddGroup | CPedGroups | READ | No |
| `0x6b2424` | CPedGroups::AddGroup | CPedGroups | WRITE | No |
| `0x6b2460` | CPedGroups::RemoveGroup | CPedGroups | DATA | No |
| `0x6b2474` | CPedGroups::RemoveGroup | CPedGroups | DATA | No |
| `0x6b24f4` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b24fc` | CPedGroups::Init | CPedGroups | WRITE | No |
| `0x6b24b4` | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | DATA | No |
| `0x6b26e4` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b2790` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b279c` | CPedGroups::Process | CPedGroups | WRITE | No |
| `0x6b27ec` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b2924` | CPedGroups::Process | CPedGroups | READ | No |
| `0x541c48` | CInformGroupEvent::Process | CInformGroupEvent | DATA | No |
| `0x5227a0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x6b0744` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | READ | No |
| `0x6ae31c` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | READ | No |
| `0x6ae424` | CPedGroups::GetPedsGroup | CPedGroups | READ | No |
| `0x516048` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x4cc93c` | CEntryExit::WarpGangWithPlayer | CEntryExit | DATA | No |
| `0x67c114` | CPedGroups::Load | CPedGroups | PARAM | No |
| `0x67c150` | CPedGroups::Load | CPedGroups | READ | No |
| `0x52a5e4` | — | — | DATA | No |

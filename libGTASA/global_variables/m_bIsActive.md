# Global `m_bIsActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c2f8` |
| **Type** | `bool[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1221

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bIsActive
// Address:  0xd8c2f8
// Type:     bool[20]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:1221


bool[20] m_bIsActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9507c8` | — | — | DATA | No |
| `0x67b46c` | CDecisionMakerTypes::Save | CDecisionMakerTypes | PARAM | No |
| `0x67aa30` | CPools::Save | CPools | PARAM | No |
| `0x6ba05c` | CDecisionMakerTypes::AddDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba12c` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | DATA | No |
| `0x6ba30c` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | DATA | No |
| `0x6ba3e8` | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba798` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x50ac5c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | DATA | No |
| `0x4f8668` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | WRITE | No |
| `0x516048` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x67c3e0` | CDecisionMakerTypes::Load | CDecisionMakerTypes | PARAM | No |

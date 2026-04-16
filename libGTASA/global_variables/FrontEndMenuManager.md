# Global `FrontEndMenuManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de40` |
| **Type** | `CMenuManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7008 bytes |

## Comments

**EOL Comment:** Frontend.cpp:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FrontEndMenuManager
// Address:  0xd1de40
// Type:     CMenuManager
// Size:     7008 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:107


CMenuManager FrontEndMenuManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f488` | — | — | DATA | No |
| `0x61be5c` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x61bec8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x4f2978` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | PARAM | No |
| `0x4f2930` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | PARAM | No |
| `0x4f2ca8` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x80a544` | DoGameRestart | — | PARAM | No |
| `0x622748` | CMenuSystem::DisplayGridMenu | CMenuSystem | PARAM | No |
| `0x51ac6c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x62206c` | CMenuSystem::DisplayStandardMenu | CMenuSystem | PARAM | No |
| `0x50b230` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x5d6210` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x5d6220` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x335d30` | _GLOBAL__sub_I_Frontend.cpp | — | PARAM | No |
| `0x335d4c` | _GLOBAL__sub_I_Frontend.cpp | — | PARAM | No |
| `0x5d5f80` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x7ce004` | CFont::PrintString | CFont | PARAM | No |
| `0x4a6080` | CColStore::EnsureCollisionIsInMemory | CColStore | PARAM | No |
| `0x76daa0` | CText::Load | CText | PARAM | No |
| `0x43ce60` | CIplStore::EnsureIplsAreInMemory | CIplStore | PARAM | No |

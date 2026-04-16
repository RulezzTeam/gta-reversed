# Global `bMissionPackGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2410` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Game.h:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bMissionPackGame
// Address:  0xcc2410
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:65


uchar bMissionPackGame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba70` | — | — | DATA | No |
| `0x61bd10` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | READ | No |
| `0x61bdb0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x61bdd4` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x61bec0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | WRITE | No |
| `0x613fcc` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | READ | No |
| `0x4f2c78` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2cbc` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2d24` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f2e60` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a624` | LoadMissionScript | — | READ | No |
| `0x51ac30` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51ac80` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51ad24` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x4680d0` | Menu_LoadSlot | — | WRITE | No |
| `0x468058` | Menu_RetryMission | — | WRITE | No |
| `0x617860` | CMenuManager::ProcessMenuOptions | CMenuManager | WRITE | No |
| `0x6177a0` | CMenuManager::ProcessMenuOptions | CMenuManager | WRITE | No |
| `0x616b44` | CMenuManager::SwitchToNewScreen | CMenuManager | WRITE | No |
| `0x616b64` | CMenuManager::SwitchToNewScreen | CMenuManager | WRITE | No |
| `0x616ce0` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616cf0` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616d58` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616eb8` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616cc4` | CMenuManager::ProcessFileActions | CMenuManager | WRITE | No |
| `0x5d6278` | CGame::InitialiseWhenRestarting | CGame | WRITE | No |
| `0x6761b4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x76dc70` | CText::Get | CText | READ | No |
| `0x675dec` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x76ddac` | CText::LoadMissionPackText | CText | READ | No |
| `0x76e020` | CText::LoadMissionText | CText | READ | No |
| `0x76da80` | CText::Load | CText | READ | No |
| `0x76dad0` | CText::Load | CText | READ | No |

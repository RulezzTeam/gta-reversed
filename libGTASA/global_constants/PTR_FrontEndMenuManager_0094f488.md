# Global `PTR_FrontEndMenuManager_0094f488`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f488` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 de d1 00 00 00 00 00`

**Decoded Value:** `00d1de40`

### C-like Declaration

```c
// Global Variable: PTR_FrontEndMenuManager_0094f488
// Address:  0x94f488
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 de d1 00 00 00 00 00
// Decoded value:   00d1de40

pointer PTR_FrontEndMenuManager_0094f488 = 00d1de40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 63 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x673abc` | BufferFillInputBuffer | — | READ | No |
| `0x56bba8` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x673b44` | JPegDecompressToVramFromBuffer | — | READ | No |
| `0x61be48` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x61bec8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x50c698` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x5c404c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | READ | No |
| `0x50bfe8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x65c004` | CFont::Initialise | CFont | READ | No |
| `0x56b078` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b154` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x6134b0` | CMenuManager::CMenuManager | CMenuManager | READ | No |
| `0x613638` | CMenuManager::SetDefaultPreferences | CMenuManager | READ | No |
| `0x4f28d4` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | READ | No |
| `0x80a9e0` | psInitialize | — | READ | No |
| `0x4f2c8c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x80aae0` | InitialiseLanguage | — | READ | No |
| `0x80ac40` | MainGameFunc | — | READ | No |
| `0x80ad84` | GetMobileEffectSetting | — | READ | No |
| `0x80ae2c` | OS_ApplicationStartup | — | READ | No |
| `0x80a404` | DoGameState | — | READ | No |
| `0x80a544` | DoGameRestart | — | READ | No |
| `0x622748` | CMenuSystem::DisplayGridMenu | CMenuSystem | READ | No |
| `0x51ac44` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x5c9b4c` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | READ | No |
| `0x62206c` | CMenuSystem::DisplayStandardMenu | CMenuSystem | READ | No |
| `0x50b230` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50ada0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x5c958c` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | READ | No |
| `0x5d9234` | Idle | — | READ | No |
| `0x5c8364` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | READ | No |
| `0x5c84c8` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | READ | No |
| `0x5d7868` | CLocalisation::Metric | CLocalisation | READ | No |
| `0x467b24` | SendLanguageToSC | — | READ | No |
| `0x467bc4` | Menu_ApplyLanguage | — | READ | No |
| `0x4effd8` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x5c81f0` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | READ | No |
| `0x5c8290` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | READ | No |
| `0x5c71a8` | CControllerConfigManager::AffectControllerStateOn_ButtonDown_ThirdPersonOnly | CControllerConfigManager | READ | No |
| `0x7d7e8c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5c6ff4` | CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly | CControllerConfigManager | READ | No |
| `0x6760c4` | FUN_00676008 | — | READ | No |
| `0x5d61ec` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x47e4b4` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x57e6f0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | READ | No |
| `0x5c6988` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | READ | No |
| `0x335d2c` | _GLOBAL__sub_I_Frontend.cpp | — | READ | No |
| `0x5d5f80` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x57e110` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |
| `0x7ce004` | CFont::PrintString | CFont | READ | No |
| `0x4a5fc8` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x76e0f8` | CText::LoadMissionText | CText | READ | No |
| `0x57d5fc` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | READ | No |
| `0x76d644` | CText::Load | CText | READ | No |
| `0x76da94` | CText::Load | CText | READ | No |
| `0x43cda0` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |
| `0x674f28` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x465520` | StatsScreen::Render | StatsScreen | READ | No |
| `0x47d24c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x61d0b4` | CHud::DrawRadar | CHud | READ | No |
| `0x6d445c` | C_PcSave::GenerateGameFilename | C_PcSave | READ | No |
| `0x615798` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x6d4738` | C_PcSave::DeleteSlot | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1de40` | — | — | — | DATA | No |

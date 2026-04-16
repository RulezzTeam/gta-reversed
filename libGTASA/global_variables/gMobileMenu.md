# Global `gMobileMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be780` |
| **Type** | `MobileMenu` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 208 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:5247

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gMobileMenu
// Address:  0x9be780
// Type:     MobileMenu
// Size:     208 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:5247


MobileMenu gMobileMenu;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 55 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9519b0` | — | — | DATA | No |
| `0x463b90` | AudioScreen::OnBack | AudioScreen | PARAM | No |
| `0x51558c` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x453100` | ProcessDataDownload | — | PARAM | No |
| `0x45b40c` | ControlsScreen::OnKeyboardControls | ControlsScreen | PARAM | No |
| `0x33297c` | _GLOBAL__sub_I_MobileMenu.cpp | — | PARAM | No |
| `0x3329b8` | _GLOBAL__sub_I_MobileMenu.cpp | — | PARAM | No |
| `0x45ab9c` | SettingsScreen::OnAdjustControls | SettingsScreen | PARAM | No |
| `0x45ac14` | SettingsScreen::OnGameOptions | SettingsScreen | PARAM | No |
| `0x45ac8c` | SettingsScreen::OnDisplayOptions | SettingsScreen | PARAM | No |
| `0x45ad04` | SettingsScreen::OnSoundOptions | SettingsScreen | PARAM | No |
| `0x45ad7c` | SettingsScreen::OnLanguageOptions | SettingsScreen | PARAM | No |
| `0x45adf8` | SettingsScreen::OnBack | SettingsScreen | PARAM | No |
| `0x45a144` | MainMenuScreen::OnResume | MainMenuScreen | PARAM | No |
| `0x45a190` | MainMenuScreen::OnResume | MainMenuScreen | PARAM | No |
| `0x45a0e8` | FlowScreen::OnBack | FlowScreen | PARAM | No |
| `0x45a298` | FlowScreen::OnStats | FlowScreen | PARAM | No |
| `0x80a374` | DoGameState | — | PARAM | No |
| `0x80a308` | DoGameState | — | PARAM | No |
| `0x45a304` | FlowScreen::OnBriefs | FlowScreen | PARAM | No |
| `0x45a458` | MainMenuScreen::OnStartGame | MainMenuScreen | PARAM | No |
| `0x80a74c` | SaveGameForPause | — | PARAM | No |
| `0x459988` | MainMenuScreen::OnBack | MainMenuScreen | PARAM | No |
| `0x5d92ec` | FrontendIdle | — | PARAM | No |
| `0x5d9398` | FrontendIdle | — | PARAM | No |
| `0x460aac` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | PARAM | No |
| `0x5d8af4` | RenderMenus | — | PARAM | No |
| `0x5d8e90` | Idle | — | PARAM | No |
| `0x5d91b4` | Idle | — | PARAM | No |
| `0x468124` | Menu_ShowMissionRetry | — | PARAM | No |
| `0x46814c` | Menu_ShowNag | — | PARAM | No |
| `0x457938` | Menu_LoadFailedOK | — | PARAM | No |
| `0x4679ec` | OkScreen::OkFunc | OkScreen | PARAM | No |
| `0x4671d8` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | PARAM | No |
| `0x4672f4` | SaveScreen::SaveScreenSelection::SaveDone | SaveScreenSelection | PARAM | No |
| `0x467448` | CloudWaitScreen::Render | CloudWaitScreen | PARAM | No |
| `0x467518` | CloudWaitScreen::Render | CloudWaitScreen | PARAM | No |
| `0x4676a8` | YesNoScreen::NoFunc | YesNoScreen | PARAM | No |
| `0x467650` | CloudWaitScreen::SaveDone | CloudWaitScreen | PARAM | No |
| `0x467728` | YesNoScreen::YesFunc | YesNoScreen | PARAM | No |
| `0x4669a8` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | PARAM | No |
| `0x466e9c` | DownloadScreen::Render | DownloadScreen | PARAM | No |
| `0x4670e4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | PARAM | No |
| `0x5d6298` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x5d6358` | CGame::Process | CGame | PARAM | No |
| `0x46666c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | PARAM | No |
| `0x4666d0` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | PARAM | No |
| `0x4667f4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | PARAM | No |
| `0x455b3c` | MenuScreen::OnBack | MenuScreen | PARAM | No |
| `0x465ed0` | StartGameScreen::OnNewGameCheck | StartGameScreen | PARAM | No |
| `0x465fbc` | StartGameScreen::OnLoadGame | StartGameScreen | PARAM | No |
| `0x4660f8` | StartGameScreen::OnDeleteGame | StartGameScreen | PARAM | No |
| `0x45453c` | MenuScreen::PushScreen | MenuScreen | PARAM | No |
| `0x454720` | MenuScreen::PopScreen | MenuScreen | PARAM | No |

# Global `PTR_gMobileMenu_009519b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be780`

### C-like Declaration

```c
// Global Variable: PTR_gMobileMenu_009519b0
// Address:  0x9519b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e7 9b 00 00 00 00 00
// Decoded value:   009be780

pointer PTR_gMobileMenu_009519b0 = 009be780;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 198 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61392c` | CMenuManager::Initialise | CMenuManager | READ | No |
| `0x623b10` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x453abc` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x65bc24` | CCamera::Init | CCamera | READ | No |
| `0x45bc38` | SelectScreen::Update | SelectScreen | READ | No |
| `0x463b60` | AudioScreen::OnBack | AudioScreen | READ | No |
| `0x463b90` | AudioScreen::OnBack | AudioScreen | READ | No |
| `0x623ed8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6241e8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x5155c4` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x624278` | CRadar::DrawBlips | CRadar | READ | No |
| `0x51558c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x453100` | ProcessDataDownload | — | READ | No |
| `0x45325c` | PointerClicked | — | READ | No |
| `0x4532dc` | BackPressed | — | READ | No |
| `0x45b3d8` | ControlsScreen::OnKeyboardControls | ControlsScreen | READ | No |
| `0x45b40c` | ControlsScreen::OnKeyboardControls | ControlsScreen | READ | No |
| `0x5db4cc` | CPad::UpdatePads | CPad | READ | No |
| `0x61b82c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | READ | No |
| `0x623804` | CRadar::CalculateCachedSinCos | CRadar | READ | No |
| `0x332964` | _GLOBAL__sub_I_MobileMenu.cpp | — | READ | No |
| `0x80ac38` | MainGameFunc | — | READ | No |
| `0x45ab68` | SettingsScreen::OnAdjustControls | SettingsScreen | READ | No |
| `0x45ab9c` | SettingsScreen::OnAdjustControls | SettingsScreen | READ | No |
| `0x45abe0` | SettingsScreen::OnGameOptions | SettingsScreen | READ | No |
| `0x45ac14` | SettingsScreen::OnGameOptions | SettingsScreen | READ | No |
| `0x452c9c` | DownloadThread | — | READ | No |
| `0x45ac58` | SettingsScreen::OnDisplayOptions | SettingsScreen | READ | No |
| `0x45ac8c` | SettingsScreen::OnDisplayOptions | SettingsScreen | READ | No |
| `0x45acd0` | SettingsScreen::OnSoundOptions | SettingsScreen | READ | No |
| `0x45ad04` | SettingsScreen::OnSoundOptions | SettingsScreen | READ | No |
| `0x45ad48` | SettingsScreen::OnLanguageOptions | SettingsScreen | READ | No |
| `0x45ad7c` | SettingsScreen::OnLanguageOptions | SettingsScreen | READ | No |
| `0x45adc8` | SettingsScreen::OnBack | SettingsScreen | READ | No |
| `0x45adf8` | SettingsScreen::OnBack | SettingsScreen | READ | No |
| `0x80b078` | OS_ApplicationEvent | — | READ | No |
| `0x80b0c0` | OS_ApplicationEvent | — | READ | No |
| `0x4620c8` | — | — | READ | No |
| `0x45a140` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a1f4` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a18c` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a0ac` | FlowScreen::OnBack | FlowScreen | READ | No |
| `0x45a0e8` | FlowScreen::OnBack | FlowScreen | READ | No |
| `0x45a264` | FlowScreen::OnStats | FlowScreen | READ | No |
| `0x45a298` | FlowScreen::OnStats | FlowScreen | READ | No |
| `0x80a438` | DoGameState | — | READ | No |
| `0x80a3e4` | DoGameState | — | READ | No |
| `0x80a3bc` | DoGameState | — | READ | No |
| `0x80a374` | DoGameState | — | READ | No |
| `0x80a308` | DoGameState | — | READ | No |
| `0x45a2d0` | FlowScreen::OnBriefs | FlowScreen | READ | No |
| `0x45a304` | FlowScreen::OnBriefs | FlowScreen | READ | No |
| `0x45a350` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x4924bc` | CStreaming::Update | CStreaming | READ | No |
| `0x80a550` | DoGameRestart | — | READ | No |
| `0x80a74c` | SaveGameForPause | — | READ | No |
| `0x4618d0` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x459984` | MainMenuScreen::OnBack | MainMenuScreen | READ | No |
| `0x4699f4` | Menu_MapRender | — | READ | No |
| `0x46a7c8` | Menu_MapRender | — | READ | No |
| `0x459be8` | FlowScreen::Update | FlowScreen | READ | No |
| `0x459c20` | FlowScreen::Update | FlowScreen | READ | No |
| `0x459c50` | FlowScreen::Update | FlowScreen | READ | No |
| `0x461be4` | SelectScreen::ActionSelection::HandleInput | ActionSelection | READ | No |
| `0x628ff0` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x629238` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x461270` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | READ | No |
| `0x5d92ec` | FrontendIdle | — | READ | No |
| `0x5d9398` | FrontendIdle | — | READ | No |
| `0x6294b8` | CRadar::DrawRadarMask | CRadar | READ | No |
| `0x5d941c` | InitialiseGame | — | READ | No |
| `0x468828` | CalculateMapLimits | — | READ | No |
| `0x46890c` | PlaceRedMarker | — | READ | No |
| `0x46899c` | Menu_MapInitPause | — | READ | No |
| `0x460a70` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | READ | No |
| `0x460aac` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | READ | No |
| `0x468ae0` | Menu_MapUpdate | — | READ | No |
| `0x628bc4` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x5d8ad4` | RenderMenus | — | READ | No |
| `0x5d8af4` | RenderMenus | — | READ | No |
| `0x5d8b60` | TemporaryFPSVisualization | — | READ | No |
| `0x460c04` | KeyboardControlsScreen::IsScrolling | KeyboardControlsScreen | READ | No |
| `0x5d8e90` | Idle | — | READ | No |
| `0x5d8ef8` | Idle | — | READ | No |
| `0x5d91b4` | Idle | — | READ | No |
| `0x4680d8` | Menu_LoadSlot | — | READ | No |
| `0x46810c` | Menu_ShowMissionRetry | — | READ | No |
| `0x468124` | Menu_ShowMissionRetry | — | READ | No |
| `0x468134` | Menu_ShowNag | — | READ | No |
| `0x46814c` | Menu_ShowNag | — | READ | No |
| `0x5e039c` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x46842c` | Menu_Resume | — | READ | No |
| `0x7c8604` | CCredits::Update | CCredits | READ | No |
| `0x46880c` | UpdateMapArea | — | READ | No |
| `0x4587d8` | FlowScreen::Render | FlowScreen | READ | No |
| `0x4592fc` | FlowScreen::Render | FlowScreen | READ | No |
| `0x647980` | CCredits::Render | CCredits | READ | No |
| `0x457938` | Menu_LoadFailedOK | — | READ | No |
| `0x627908` | CRadar::TransformScreenSpaceToRadarPoint | CRadar | READ | No |
| `0x61fa50` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61fa98` | CHud::DrawAfterFade | CHud | READ | No |
| `0x4679b0` | OkScreen::OkFunc | OkScreen | READ | No |
| `0x4679ec` | OkScreen::OkFunc | OkScreen | READ | No |
| `0x467a74` | SettingsBeforeStartingGame | — | READ | No |
| `0x46fb2c` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x45fe40` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x627db4` | CRadar::ChangeBlipScale | CRadar | READ | No |
| `0x457eb8` | FlowScreen::FlowScreen | FlowScreen | READ | No |
| `0x628014` | CRadar::ShowRadarTrace | CRadar | READ | No |
| `0x468050` | Menu_RetryMission | — | READ | No |
| `0x4671a0` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x4671d8` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x4671e4` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x4672a4` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x6271f0` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x4672b8` | SaveScreen::SaveScreenSelection::SaveDone | SaveScreenSelection | READ | No |
| `0x4672f4` | SaveScreen::SaveScreenSelection::SaveDone | SaveScreenSelection | READ | No |
| `0x7d7d14` | CPostEffects::Render | CPostEffects | READ | No |
| `0x46740c` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x46743c` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x467518` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x5c7470` | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | READ | No |
| `0x5c7554` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | READ | No |
| `0x5c7530` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | READ | No |
| `0x61788c` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x6177cc` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x467670` | YesNoScreen::NoFunc | YesNoScreen | READ | No |
| `0x4676a8` | YesNoScreen::NoFunc | YesNoScreen | READ | No |
| `0x467614` | CloudWaitScreen::SaveDone | CloudWaitScreen | READ | No |
| `0x467650` | CloudWaitScreen::SaveDone | CloudWaitScreen | READ | No |
| `0x4676ec` | YesNoScreen::YesFunc | YesNoScreen | READ | No |
| `0x467728` | YesNoScreen::YesFunc | YesNoScreen | READ | No |
| `0x61f710` | CHud::Draw | CHud | READ | No |
| `0x5c771c` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | READ | No |
| `0x627810` | CRadar::LimitToMap | CRadar | READ | No |
| `0x62684c` | CRadar::HasThisBlipBeenRevealed | CRadar | READ | No |
| `0x466870` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x466974` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x4669a8` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x6268e8` | CRadar::ShowRadarTraceWithHeight | CRadar | READ | No |
| `0x456f74` | MobileMenu::Update | MobileMenu | READ | No |
| `0x4570f0` | MobileMenu::Update | MobileMenu | READ | No |
| `0x616c1c` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616d2c` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616c9c` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x466e68` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x466e9c` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x626cbc` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x466f74` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x4670b0` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x4670e4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x676124` | FUN_00676008 | — | READ | No |
| `0x5d613c` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5d6298` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x676494` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x5d6358` | CGame::Process | CGame | READ | No |
| `0x5d66f4` | CGame::Process | CGame | READ | No |
| `0x6263e0` | CRadar::DrawRotatingRadarSprite | CRadar | READ | No |
| `0x47e4a0` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x46652c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x466638` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x46666c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x4666cc` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |
| `0x4667c0` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |
| `0x4667f4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |
| `0x626808` | CRadar::CalculateBlipAlpha | CRadar | READ | No |
| `0x465bec` | BriefScreen::Update | BriefScreen | READ | No |
| `0x465c18` | BriefScreen::Update | BriefScreen | READ | No |
| `0x455b00` | MenuScreen::OnBack | MenuScreen | READ | No |
| `0x455b3c` | MenuScreen::OnBack | MenuScreen | READ | No |
| `0x5d5e98` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x455f3c` | MobileMenu::Render | MobileMenu | READ | No |
| `0x465ecc` | StartGameScreen::OnNewGameCheck | StartGameScreen | READ | No |
| `0x465f88` | StartGameScreen::OnLoadGame | StartGameScreen | READ | No |
| `0x465fbc` | StartGameScreen::OnLoadGame | StartGameScreen | READ | No |
| `0x4660c4` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |
| `0x4660f8` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |
| `0x625a14` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625b48` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x45568c` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x4556fc` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x455768` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x4557d8` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x45583c` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x4558c8` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x455a6c` | MenuScreen::DrawSlider | MenuScreen | READ | No |
| `0x624a34` | CRadar::TransformRadarPointToScreenSpace | CRadar | READ | No |
| `0x624b8c` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x624b34` | CRadar::LimitRadarPoint | CRadar | READ | No |
| `0x464e08` | StatsScreen::Update | StatsScreen | READ | No |
| `0x464d64` | StatsScreen::Update | StatsScreen | READ | No |
| `0x624fe0` | CRadar::DrawCoordBlip | CRadar | READ | No |
| `0x454500` | MenuScreen::PushScreen | MenuScreen | READ | No |
| `0x45453c` | MenuScreen::PushScreen | MenuScreen | READ | No |
| `0x464674` | AudioScreen::RadioSelection::HandleInput | RadioSelection | READ | No |
| `0x4546ec` | MenuScreen::PopScreen | MenuScreen | READ | No |
| `0x454720` | MenuScreen::PopScreen | MenuScreen | READ | No |
| `0x614914` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be780` | — | — | — | DATA | No |

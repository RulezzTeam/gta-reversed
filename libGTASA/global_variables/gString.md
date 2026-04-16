# Global `gString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0ce8` |
| **Type** | `char[352]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 352 bytes |

## Comments

**EOL Comment:** Debug.cpp:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gString
// Address:  0xcc0ce8
// Type:     char[352]
// Size:     352 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Debug.cpp:51


char[352] gString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 134 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506f0` | — | — | DATA | No |
| `0x61bbd4` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | PARAM | No |
| `0x61bbe8` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | PARAM | No |
| `0x61bdb8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x61bdc8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x61bde4` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x61bdec` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x5fc078` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd79c` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc218` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc228` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc250` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc264` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc388` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc370` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fcd54` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fca2c` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd744` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd1ac` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd6f4` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd4f8` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd458` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd048` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fcfc8` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x4db4a4` | CPathFind::LoadPathFindData | CPathFind | PARAM | No |
| `0x4db4b4` | CPathFind::LoadPathFindData | CPathFind | PARAM | No |
| `0x4f2cc0` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f2ccc` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x5fad78` | CStats::GetStatID | CStats | PARAM | No |
| `0x5fada0` | CStats::GetStatID | CStats | DATA | No |
| `0x4abb20` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x51ac84` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x51ac90` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x651ef4` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651f04` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e04` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e18` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e38` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e4c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e60` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e74` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e8c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651ea0` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651dc8` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651dd8` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652180` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652190` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652140` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652150` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x6520fc` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x65210c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652024` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652034` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651cc4` | LoadingScreenLoadingFile | — | PARAM | No |
| `0x651cd8` | LoadingScreenLoadingFile | — | PARAM | No |
| `0x489898` | CWidgetVitalStats::Draw | CWidgetVitalStats | PARAM | No |
| `0x4898a4` | CWidgetVitalStats::Draw | CWidgetVitalStats | PARAM | No |
| `0x4c8df4` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8e04` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8ec0` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8ed0` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x7a02a8` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x7a02a4` | CTrain::ReadAndInterpretTrackFile | CTrain | PARAM | No |
| `0x7a0308` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x7a0310` | CTrain::ReadAndInterpretTrackFile | CTrain | PARAM | No |
| `0x7a0410` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x7a0434` | CTrain::ReadAndInterpretTrackFile | CTrain | PARAM | No |
| `0x7a02e8` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x7a0274` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x4e8818` | CPickups::RenderPickUpText | CPickups | PARAM | No |
| `0x4e8824` | CPickups::RenderPickUpText | CPickups | PARAM | No |
| `0x5d7148` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
| `0x5d7160` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
| `0x5d718c` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
| `0x5d71a0` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
| `0x7d7db0` | CPostEffects::Render | CPostEffects | PARAM | No |
| `0x7d7dc0` | CPostEffects::Render | CPostEffects | PARAM | No |
| `0x7d7dec` | CPostEffects::Render | CPostEffects | PARAM | No |
| `0x7d7e04` | CPostEffects::Render | CPostEffects | PARAM | No |
| `0x7d7e2c` | CPostEffects::Render | CPostEffects | PARAM | No |
| `0x64f45c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f474` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f58c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f5a0` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x4777b8` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x47780c` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x47787c` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x4778fc` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x616d00` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x616d10` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x6071e4` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x607228` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x6072ac` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x6072f4` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x607334` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x7ce4c8` | CFont::ProcessCurrentString | CFont | PARAM | No |
| `0x7ce4dc` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x466390` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x466484` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x466474` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | WRITE | No |
| `0x466410` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x4663e4` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x4664e0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x4664d0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | WRITE | No |
| `0x466440` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x64ea20` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64ea38` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x7d5a24` | CPlayerSkin::GetSkinTexture | CPlayerSkin | PARAM | No |
| `0x7d5a38` | CPlayerSkin::GetSkinTexture | CPlayerSkin | PARAM | No |
| `0x7e5b30` | CSpecialFX::Render2DFXs | CSpecialFX | PARAM | No |
| `0x7e5b40` | CSpecialFX::Render2DFXs | CSpecialFX | PARAM | No |
| `0x47df80` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x47dfb4` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x47df98` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x4c58ac` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c58b4` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c58c0` | CConversationForPed::Update | CConversationForPed | DATA | No |
| `0x4c58cc` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c58e4` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5ae8` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5af0` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5afc` | CConversationForPed::Update | CConversationForPed | DATA | No |
| `0x4c5b08` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5b20` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4655c0` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x4655cc` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x494210` | CStreaming::UpdateForAnimViewer | CStreaming | PARAM | No |
| `0x61c4d8` | CHud::SetHelpMessageStatUpdate | CHud | WRITE | No |
| `0x61c4c4` | CHud::SetHelpMessageStatUpdate | CHud | PARAM | No |
| `0x615078` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x61512c` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x6150c4` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x615090` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |

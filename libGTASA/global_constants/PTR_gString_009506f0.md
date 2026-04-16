# Global `PTR_gString_009506f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9506f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 0c cc 00 00 00 00 00`

**Decoded Value:** `00cc0ce8`

### C-like Declaration

```c
// Global Variable: PTR_gString_009506f0
// Address:  0x9506f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 0c cc 00 00 00 00 00
// Decoded value:   00cc0ce8

pointer PTR_gString_009506f0 = 00cc0ce8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 74 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bb98` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | READ | No |
| `0x61bdb4` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x5fc054` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd79c` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc208` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc240` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc388` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc370` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fcd54` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fca2c` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd744` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd1ac` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd6f4` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd4f8` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd458` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd048` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fcfc8` | CStats::ConstructStatLine | CStats | READ | No |
| `0x4db494` | CPathFind::LoadPathFindData | CPathFind | READ | No |
| `0x4f2c90` | CTheScripts::Init | CTheScripts | READ | No |
| `0x5fad78` | CStats::GetStatID | CStats | READ | No |
| `0x5fada0` | CStats::GetStatID | CStats | READ | No |
| `0x4abb20` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x51ac48` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x651d60` | CFileLoader::LoadLevel | CFileLoader | READ | No |
| `0x651cb8` | LoadingScreenLoadingFile | — | READ | No |
| `0x489894` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x4c8dcc` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8eb8` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x7a0298` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x7a0310` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x7a03dc` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x7a02d8` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x7a0260` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x4e87b4` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x5d713c` | CIniFile::LoadIniFile | CIniFile | READ | No |
| `0x7d7da0` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7dd4` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7e2c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x64f444` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f574` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x4777b8` | CWidgetHelpText::RenderStat | CWidgetHelpText | READ | No |
| `0x47780c` | CWidgetHelpText::RenderStat | CWidgetHelpText | READ | No |
| `0x47787c` | CWidgetHelpText::RenderStat | CWidgetHelpText | READ | No |
| `0x4778fc` | CWidgetHelpText::RenderStat | CWidgetHelpText | READ | No |
| `0x616cf4` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x60718c` | CWorld::ShutDown | CWorld | READ | No |
| `0x607250` | CWorld::ShutDown | CWorld | READ | No |
| `0x7ce4bc` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce504` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce534` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x466390` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x466484` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x46645c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x466410` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4663e4` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4664e0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4664b8` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x466440` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x64ea0c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x7d5a24` | CPlayerSkin::GetSkinTexture | CPlayerSkin | READ | No |
| `0x7d5a38` | CPlayerSkin::GetSkinTexture | CPlayerSkin | READ | No |
| `0x7e5b28` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x47df80` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | READ | No |
| `0x47dfb4` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | READ | No |
| `0x47df98` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | READ | No |
| `0x4c58a0` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4c5adc` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4655b0` | StatsScreen::Render | StatsScreen | READ | No |
| `0x494210` | CStreaming::UpdateForAnimViewer | CStreaming | READ | No |
| `0x61c4c4` | CHud::SetHelpMessageStatUpdate | CHud | READ | No |
| `0x615078` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x61512c` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x6150c4` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x615090` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0ce8` | — | — | — | DATA | No |

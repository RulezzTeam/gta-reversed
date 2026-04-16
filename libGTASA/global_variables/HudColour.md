# Global `HudColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e91` |
| **Type** | `CHudColours` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** hud_colour.cpp:13

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HudColour
// Address:  0xd20e91
// Type:     CHudColours
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud_colour.cpp:13


CHudColours HudColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 58 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c708` | — | — | DATA | No |
| `0x7e380c` | C3dMarkers::User3dMarkerSet | C3dMarkers | PARAM | No |
| `0x7e3818` | C3dMarkers::User3dMarkerSet | C3dMarkers | PARAM | No |
| `0x7e3830` | C3dMarkers::User3dMarkerSet | C3dMarkers | PARAM | No |
| `0x619dc8` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
| `0x4d93ec` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x62089c` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | PARAM | No |
| `0x6208b0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | PARAM | No |
| `0x6208c4` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | PARAM | No |
| `0x4c8d20` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x618368` | CMenuManager::SmallMessageScreen | CMenuManager | PARAM | No |
| `0x618258` | CMenuManager::DrawWindowedText | CMenuManager | PARAM | No |
| `0x6273f4` | CRadar::Draw3dMarkers | CRadar | PARAM | No |
| `0x57f4f8` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | PARAM | No |
| `0x57f588` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | PARAM | No |
| `0x61f668` | CHud::DrawMissionTitle | CHud | PARAM | No |
| `0x477a48` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x477a68` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x61ece4` | CHud::DrawBustedWastedMessage | CHud | PARAM | No |
| `0x626e20` | CRadar::AddBlipToLegendList | CRadar | PARAM | No |
| `0x61ee28` | CHud::DrawOddJobMessage | CHud | PARAM | No |
| `0x61ef34` | CHud::DrawOddJobMessage | CHud | PARAM | No |
| `0x61f030` | CHud::DrawOddJobMessage | CHud | PARAM | No |
| `0x61f134` | CHud::DrawOddJobMessage | CHud | PARAM | No |
| `0x61f3d4` | CHud::DrawOddJobMessage | CHud | PARAM | No |
| `0x47e300` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | PARAM | No |
| `0x6266cc` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x6266a4` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x626688` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x626650` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x626670` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x626638` | CRadar::GetRadarTraceColour | CRadar | PARAM | No |
| `0x61e820` | CHud::DrawSuccessFailedMessage | CHud | PARAM | No |
| `0x506818` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x47da64` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | PARAM | No |
| `0x61deb8` | CHud::DrawVehicleName | CHud | PARAM | No |
| `0x335e54` | _GLOBAL__sub_I_hud_colour.cpp | — | WRITE | No |
| `0x335e0c` | _GLOBAL__sub_I_hud_colour.cpp | — | PARAM | No |
| `0x47e02c` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x625960` | CRadar::DrawEntityBlip | CRadar | PARAM | No |
| `0x7cd780` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd730` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd524` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd6cc` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd69c` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd5b4` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd594` | CFont::ParseToken | CFont | PARAM | No |
| `0x7cd554` | CFont::ParseToken | CFont | PARAM | No |
| `0x61da18` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x47d8a8` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | PARAM | No |
| `0x624e88` | CRadar::DrawCoordBlip | CRadar | PARAM | No |
| `0x47d324` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | PARAM | No |
| `0x47d46c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | PARAM | No |
| `0x47c554` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | PARAM | No |
| `0x47c5cc` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | PARAM | No |
| `0x614778` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x614790` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |

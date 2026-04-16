# Global `gGxtString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1338` |
| **Type** | `GxtChar[550]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1100 bytes |

## Comments

**EOL Comment:** text.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGxtString
// Address:  0xda1338
// Type:     GxtChar[550]
// Size:     1100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  text.cpp:56


GxtChar[550] gGxtString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 52 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d18` | — | — | DATA | No |
| `0x5fd7b0` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd7b8` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fceb0` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fce88` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fcf10` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fcd68` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd73c` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fd1c4` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd1cc` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd708` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fd710` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x61b058` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x61b060` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x61b20c` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x4d94c0` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x4d94f4` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x4c8e00` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8ed4` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8eec` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4c8e3c` | CDarkel::DrawMessages | CDarkel | PARAM | No |
| `0x4e8828` | CPickups::RenderPickUpText | CPickups | PARAM | No |
| `0x4e88b0` | CPickups::RenderPickUpText | CPickups | PARAM | No |
| `0x4e8804` | CPickups::RenderPickUpText | CPickups | PARAM | No |
| `0x4779c4` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x4779d8` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
| `0x4659a4` | BriefScreen::ComputeTotalHeight | BriefScreen | PARAM | No |
| `0x4659b0` | BriefScreen::ComputeTotalHeight | BriefScreen | PARAM | No |
| `0x465a14` | BriefScreen::ComputeTotalHeight | BriefScreen | PARAM | No |
| `0x7e5b44` | CSpecialFX::Render2DFXs | CSpecialFX | PARAM | No |
| `0x7e5b58` | CSpecialFX::Render2DFXs | CSpecialFX | PARAM | No |
| `0x5fdd40` | CStats::BuildStatLine | CStats | PARAM | No |
| `0x5fdd48` | CStats::BuildStatLine | CStats | PARAM | No |
| `0x465d2c` | BriefScreen::Render | BriefScreen | PARAM | No |
| `0x465d38` | BriefScreen::Render | BriefScreen | PARAM | No |
| `0x465de0` | BriefScreen::Render | BriefScreen | PARAM | No |
| `0x47dfbc` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x47e0b4` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x47e0ec` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | PARAM | No |
| `0x4e5e7c` | CPickup::Update | CPickup | PARAM | No |
| `0x4e5e88` | CPickup::Update | CPickup | PARAM | No |
| `0x465250` | StatsScreen::Render | StatsScreen | READ | No |
| `0x4652fc` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x4655e0` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x4656bc` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x4653b8` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x4653dc` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x465400` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x465424` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x465454` | StatsScreen::Render | StatsScreen | PARAM | No |
| `0x614fd4` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |

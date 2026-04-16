# Global `PTR_lastDevice_00951b78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 e8 9b 00 00 00 00 00`

**Decoded Value:** `009be850`

### C-like Declaration

```c
// Global Variable: PTR_lastDevice_00951b78
// Address:  0x951b78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 e8 9b 00 00 00 00 00
// Decoded value:   009be850

pointer PTR_lastDevice_00951b78 = 009be850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453ad0` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x45bc48` | SelectScreen::Update | SelectScreen | READ | No |
| `0x453250` | PointerClicked | — | READ | No |
| `0x4532ec` | BackPressed | — | READ | No |
| `0x4620d8` | — | — | READ | No |
| `0x4618c4` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x46a0a0` | Menu_MapRender | — | READ | No |
| `0x459c74` | FlowScreen::Update | FlowScreen | READ | No |
| `0x459ec0` | FlowScreen::Update | FlowScreen | READ | No |
| `0x461bd8` | SelectScreen::ActionSelection::HandleInput | ActionSelection | READ | No |
| `0x461ff8` | SelectScreen::SettingSelection::HandleInput | SettingSelection | READ | No |
| `0x461264` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | READ | No |
| `0x468c78` | Menu_MapUpdate | — | READ | No |
| `0x460bf4` | KeyboardControlsScreen::IsScrolling | KeyboardControlsScreen | READ | No |
| `0x46879c` | UpdateMapArea | — | READ | No |
| `0x45fe18` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x466864` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x456cdc` | MobileMenu::Update | MobileMenu | READ | No |
| `0x466f68` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x466520` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x43da9c` | CAdjustableHUD::Update | CAdjustableHUD | READ | No |
| `0x465be0` | BriefScreen::Update | BriefScreen | READ | No |
| `0x465c28` | BriefScreen::Update | BriefScreen | READ | No |
| `0x464dfc` | StatsScreen::Update | StatsScreen | READ | No |
| `0x464d74` | StatsScreen::Update | StatsScreen | READ | No |
| `0x464668` | AudioScreen::RadioSelection::HandleInput | RadioSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be850` | — | — | — | DATA | No |

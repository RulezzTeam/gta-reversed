# Global `lastDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be850` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:668

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastDevice
// Address:  0x9be850
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:668


int lastDevice;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 47 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b78` | — | — | DATA | No |
| `0x453adc` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x45bc4c` | SelectScreen::Update | SelectScreen | READ | No |
| `0x45be80` | SelectScreen::Update | SelectScreen | READ | No |
| `0x45bdb0` | SelectScreen::Update | SelectScreen | READ | No |
| `0x453258` | PointerClicked | — | READ | No |
| `0x453278` | PointerClicked | — | READ | No |
| `0x4532f0` | BackPressed | — | READ | No |
| `0x4620e0` | — | — | READ | No |
| `0x462148` | — | — | READ | No |
| `0x4618cc` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a1c` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a40` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a7c` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461aa0` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461b68` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461ab4` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x46a0a4` | Menu_MapRender | — | READ | No |
| `0x459c78` | FlowScreen::Update | FlowScreen | READ | No |
| `0x459ed0` | FlowScreen::Update | FlowScreen | READ | No |
| `0x459e30` | FlowScreen::Update | FlowScreen | READ | No |
| `0x461be0` | SelectScreen::ActionSelection::HandleInput | ActionSelection | READ | No |
| `0x462000` | SelectScreen::SettingSelection::HandleInput | SettingSelection | READ | No |
| `0x46126c` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | READ | No |
| `0x468c88` | Menu_MapUpdate | — | READ | No |
| `0x468cac` | Menu_MapUpdate | — | READ | No |
| `0x468d04` | Menu_MapUpdate | — | READ | No |
| `0x460c00` | KeyboardControlsScreen::IsScrolling | KeyboardControlsScreen | READ | No |
| `0x4687ac` | UpdateMapArea | — | READ | No |
| `0x45fe28` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45fe38` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45ff5c` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x46686c` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x456d20` | MobileMenu::Update | MobileMenu | WRITE | No |
| `0x4570ec` | MobileMenu::Update | MobileMenu | READ | No |
| `0x457104` | MobileMenu::Update | MobileMenu | READ | No |
| `0x456e18` | MobileMenu::Update | MobileMenu | READ | No |
| `0x466f70` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x466528` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x43daa0` | CAdjustableHUD::Update | CAdjustableHUD | READ | No |
| `0x43dab0` | CAdjustableHUD::Update | CAdjustableHUD | READ | No |
| `0x465be8` | BriefScreen::Update | BriefScreen | READ | No |
| `0x465c2c` | BriefScreen::Update | BriefScreen | READ | No |
| `0x464e04` | StatsScreen::Update | StatsScreen | READ | No |
| `0x464d78` | StatsScreen::Update | StatsScreen | READ | No |
| `0x464670` | AudioScreen::RadioSelection::HandleInput | RadioSelection | READ | No |

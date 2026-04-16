# Global `PTR_vtable_0094dfc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 5f 92 00 00 00 00 00`

**Decoded Value:** `00925f28`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094dfc0
// Address:  0x94dfc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 5f 92 00 00 00 00 00
// Decoded value:   00925f28

pointer PTR_vtable_0094dfc0 = 00925f28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x463474` | GameScreen::GameScreen | GameScreen | READ | No |
| `0x4634b4` | GameScreen::GameScreen | GameScreen | READ | No |
| `0x4636fc` | DisplayScreen::DisplayScreen | DisplayScreen | READ | No |
| `0x4638cc` | AudioScreen::AudioScreen | AudioScreen | READ | No |
| `0x45ae64` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |
| `0x45b0d8` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |
| `0x45ae80` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |
| `0x4578a8` | MobileMenu::InitForRetry | MobileMenu | READ | No |
| `0x4579a8` | MobileMenu::LoadFailed | MobileMenu | READ | No |
| `0x457a6c` | MobileMenu::SaveFailed | MobileMenu | READ | No |
| `0x457b80` | MobileMenu::InitForNag | MobileMenu | READ | No |
| `0x46726c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x4674b4` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x466908` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x466dfc` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x467044` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x4665cc` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x466788` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |
| `0x464b28` | StatsScreen::StatsScreen | StatsScreen | READ | No |
| `0x464750` | LanguageScreen::LanguageScreen | LanguageScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x925f28` | — | — | — | DATA | No |

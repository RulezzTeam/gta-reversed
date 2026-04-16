# Global `PTR_ms_Slots_0094c148`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c148` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 94 d9 00 00 00 00 00`

**Decoded Value:** `00d99488`

### C-like Declaration

```c
// Global Variable: PTR_ms_Slots_0094c148
// Address:  0x94c148
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 94 d9 00 00 00 00 00
// Decoded value:   00d99488

pointer PTR_ms_Slots_0094c148 = 00d99488;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a380` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x441ec0` | AddSCCloudWatch | — | READ | No |
| `0x468490` | Menu_ClearSlots | — | READ | No |
| `0x468528` | Menu_PopulateSaves | — | READ | No |
| `0x6177f8` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x617990` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x466888` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x466fd4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x466358` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4663ac` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x466544` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |
| `0x6d4528` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |
| `0x614f20` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x614920` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd99488` | — | — | — | DATA | No |

# Global `ms_Slots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99488` |
| **Type** | `int32[9]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:226

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_Slots
// Address:  0xd99488
// Type:     int32[9]
// Size:     36 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:226


int32[9] ms_Slots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c148` | — | — | DATA | No |
| `0x45a388` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x4684d4` | Menu_ClearSlots | — | WRITE | No |
| `0x46858c` | Menu_PopulateSaves | — | WRITE | No |
| `0x468640` | Menu_PopulateSaves | — | WRITE | No |
| `0x468680` | Menu_PopulateSaves | — | READ | No |
| `0x6177fc` | CMenuManager::ProcessMenuOptions | CMenuManager | DATA | No |
| `0x617994` | CMenuManager::ProcessMenuOptions | CMenuManager | DATA | No |
| `0x46688c` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | DATA | No |
| `0x466fd8` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | DATA | No |
| `0x46635c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | DATA | No |
| `0x4663b0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | DATA | No |
| `0x466548` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | DATA | No |
| `0x6d4584` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
| `0x6d4634` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
| `0x6d4674` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |
| `0x614f24` | CMenuManager::DrawStandardMenus | CMenuManager | DATA | No |
| `0x614924` | CMenuManager::DrawStandardMenus | CMenuManager | DATA | No |

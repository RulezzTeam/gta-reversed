# Global `PcSaveHelper`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b318` |
| **Type** | `C_PcSave` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PCSave.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PcSaveHelper
// Address:  0xd9b318
// Type:     C_PcSave
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PCSave.cpp:22


C_PcSave PcSaveHelper;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3a0` | — | — | DATA | No |
| `0x61397c` | CMenuManager::Initialise | CMenuManager | PARAM | No |
| `0x61acf4` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | READ | No |
| `0x44234c` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442270` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442218` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442140` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x80a714` | SaveGameForPause | — | PARAM | No |
| `0x80a758` | SaveGameForPause | — | PARAM | No |
| `0x45a6d0` | MainMenuScreen::HasCPSave | MainMenuScreen | PARAM | No |
| `0x45a6f0` | MainMenuScreen::HasCPSave | MainMenuScreen | PARAM | No |
| `0x441cd0` | SaveSCCloudGameToDisk | — | PARAM | No |
| `0x468474` | Menu_DeleteSlot | — | PARAM | No |
| `0x4685c8` | Menu_PopulateSaves | — | PARAM | No |
| `0x467128` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | PARAM | No |
| `0x616c28` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x616c38` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x616d44` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x616d50` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x6758b4` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x675948` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x67579c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6757c0` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x675814` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | PARAM | No |
| `0x675844` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | WRITE | No |
| `0x6749b8` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6749e4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674d90` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675060` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x6d4378` | C_PcSave::SaveSlot | C_PcSave | WRITE | No |
| `0x6746f4` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x6d4540` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
| `0x614f14` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x6d4744` | C_PcSave::DeleteSlot | C_PcSave | WRITE | No |
| `0x674844` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |

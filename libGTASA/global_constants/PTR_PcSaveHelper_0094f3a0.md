# Global `PTR_PcSaveHelper_0094f3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f3a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b318`

### C-like Declaration

```c
// Global Variable: PTR_PcSaveHelper_0094f3a0
// Address:  0x94f3a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 b3 d9 00 00 00 00 00
// Decoded value:   00d9b318

pointer PTR_PcSaveHelper_0094f3a0 = 00d9b318;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61397c` | CMenuManager::Initialise | CMenuManager | READ | No |
| `0x61acf0` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | READ | No |
| `0x44234c` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442270` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442218` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442140` | SCCloudSaveStateUpdate | — | READ | No |
| `0x80a714` | SaveGameForPause | — | READ | No |
| `0x80a758` | SaveGameForPause | — | READ | No |
| `0x45a6c4` | MainMenuScreen::HasCPSave | MainMenuScreen | READ | No |
| `0x441cd0` | SaveSCCloudGameToDisk | — | READ | No |
| `0x468468` | Menu_DeleteSlot | — | READ | No |
| `0x468540` | Menu_PopulateSaves | — | READ | No |
| `0x467128` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x616c28` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616c38` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616d40` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x6758b0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675794` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x675804` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | READ | No |
| `0x6749b0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674d88` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x675058` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6d4374` | C_PcSave::SaveSlot | C_PcSave | READ | No |
| `0x6746ec` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6d451c` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |
| `0x614f14` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x6d4740` | C_PcSave::DeleteSlot | C_PcSave | READ | No |
| `0x67483c` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b318` | — | — | — | DATA | No |

# Global `PTR_bMissionPackGame_0094ba70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc2410`

### C-like Declaration

```c
// Global Variable: PTR_bMissionPackGame_0094ba70
// Address:  0x94ba70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 24 cc 00 00 00 00 00
// Decoded value:   00cc2410

pointer PTR_bMissionPackGame_0094ba70 = 00cc2410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bd04` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | READ | No |
| `0x61bda0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | READ | No |
| `0x613fc8` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | READ | No |
| `0x4f2c74` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a620` | LoadMissionScript | — | READ | No |
| `0x51ac2c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x4680c0` | Menu_LoadSlot | — | READ | No |
| `0x468048` | Menu_RetryMission | — | READ | No |
| `0x61785c` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x61779c` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x616b40` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616b60` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616cdc` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616cb8` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x5d6270` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x6761b0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x76dc6c` | CText::Get | CText | READ | No |
| `0x675de4` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x76dd9c` | CText::LoadMissionPackText | CText | READ | No |
| `0x76e01c` | CText::LoadMissionText | CText | READ | No |
| `0x76da7c` | CText::Load | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2410` | — | — | — | DATA | No |

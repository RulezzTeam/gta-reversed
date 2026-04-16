# Function: `SetDirMyDocuments`

> **Qualified Name:** `CFileMgr::SetDirMyDocuments`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d710` |
| **Signature** | `void SetDirMyDocuments(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d710` .. `0x31d71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d710
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void SetDirMyDocuments(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDirMyDocuments @ 0x5d29bc | CFileMgr
 */

void CFileMgr::SetDirMyDocuments(void)

{
  SetDirMyDocuments();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d71c` | **CALL** | `` | `(ram, 0x5d29bc, 8)` | Direct function call |
| 1 | `0x31d71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d710 | — |
| stmt_0 | StmtNode | call | 0x31d71c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d29bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d71c | (ram, 0x5d29bc, 8)() |  | (ram, 0x5d29bc, 8) | inferred |
| 1 | 0x31d71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d710\n0x31d71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d710 | 0x31d71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d710\n0x31d71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d710 | 0x31d71f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d29bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDirMyDocuments["SetDirMyDocuments"]
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> SetDirMyDocuments
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> SetDirMyDocuments
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> SetDirMyDocuments
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> SetDirMyDocuments
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> SetDirMyDocuments
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> SetDirMyDocuments
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> SetDirMyDocuments
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> SetDirMyDocuments
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> SetDirMyDocuments
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> SetDirMyDocuments
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> SetDirMyDocuments
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> SetDirMyDocuments
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> SetDirMyDocuments
    Render_caller["Render"]
    Render_caller --> SetDirMyDocuments
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> SetDirMyDocuments
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> SetDirMyDocuments
    OpenFileForReading_caller["OpenFileForReading"]
    OpenFileForReading_caller --> SetDirMyDocuments
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> SetDirMyDocuments
    Init_caller["Init"]
    Init_caller --> SetDirMyDocuments
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> SetDirMyDocuments
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    SetDirMyDocuments -->|"call"| SetDirMyDocuments_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x5d29bc` | `0x31d71c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f924` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b1c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2cc` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45101c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451288` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467cd0` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467db0` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685d4` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cb8` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616ce8` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61adb0` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bbcc` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bd98` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674aa0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fb0` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d437c` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d45c8` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd94` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7d98` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ac7c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFileMgr::SetDirMyDocuments | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```


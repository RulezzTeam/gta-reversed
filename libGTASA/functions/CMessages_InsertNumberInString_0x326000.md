# Function: `InsertNumberInString`

> **Qualified Name:** `CMessages::InsertNumberInString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326000` |
| **Signature** | `void InsertNumberInString(GxtChar * pOriginalString, Int32 NumberToInsert, Int32 NumberToInsert2, Int32 NumberToInsert3, Int32 NumberToInsert4, Int32 NumberToInsert5, Int32 NumberToInsert6, GxtChar * pNewString)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326000` .. `0x32600f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326000
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void InsertNumberInString(GxtChar * pOriginalString, Int32 NumberToInsert, Int32 NumberToInsert2, Int32 NumberToInsert3, Int32 NumberToInsert4, Int32 NumberToInsert5, Int32 NumberToInsert6, GxtChar * pNewString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: GxtChar * | GxtChar
 */

void CMessages::InsertNumberInString
               (GxtChar *pOriginalString,Int32 NumberToInsert,Int32 NumberToInsert2,
               Int32 NumberToInsert3,Int32 NumberToInsert4,Int32 NumberToInsert5,
               Int32 NumberToInsert6,GxtChar *pNewString)

{
  InsertNumberInString
            (pOriginalString,NumberToInsert,NumberToInsert2,NumberToInsert3,NumberToInsert4,
             NumberToInsert5,NumberToInsert6,pNewString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32600c` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32600c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumberToInsert3 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| NumberToInsert2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| NumberToInsert5 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| NumberToInsert4 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pNewString | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| NumberToInsert6 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumberToInsert | typedef Int32 sdword | 1 |
| pOriginalString | GxtChar * | 1 |
| NumberToInsert3 | typedef Int32 sdword | 1 |
| NumberToInsert2 | typedef Int32 sdword | 1 |
| NumberToInsert5 | typedef Int32 sdword | 1 |
| NumberToInsert4 | typedef Int32 sdword | 1 |
| pNewString | GxtChar * | 1 |
| NumberToInsert6 | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326000 | — |
| stmt_0 | StmtNode | call | 0x32600c | 0 |
| expr_1 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32600c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32600c | (ram, 0x76b744, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 8)) |  | (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32600c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326000\n0x32600c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326000 | 0x32600c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326000\n0x32600f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326000 | 0x32600f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumberToInsert | typedef Int32 sdword |
| parameter | pOriginalString | GxtChar * |
| parameter | NumberToInsert3 | typedef Int32 sdword |
| parameter | NumberToInsert2 | typedef Int32 sdword |
| parameter | NumberToInsert5 | typedef Int32 sdword |
| parameter | NumberToInsert4 | typedef Int32 sdword |
| parameter | pNewString | GxtChar * |
| parameter | NumberToInsert6 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b744, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertNumberInString["InsertNumberInString"]
    ComputeTotalHeight_caller["ComputeTotalHeight"]
    ComputeTotalHeight_caller --> InsertNumberInString
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> InsertNumberInString
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> InsertNumberInString
    Update_caller["Update"]
    Update_caller --> InsertNumberInString
    GetGxtStringOfCommandKeys_caller["GetGxtStringOfCommandKeys"]
    GetGxtStringOfCommandKeys_caller --> InsertNumberInString
    GetControllerSettingTextKeyBoard_caller["GetControllerSettingTextKeyBoard"]
    GetControllerSettingTextKeyBoard_caller --> InsertNumberInString
    Draw_caller["Draw"]
    Draw_caller --> InsertNumberInString
    Render_caller["Render"]
    Render_caller --> InsertNumberInString
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> InsertNumberInString
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> InsertNumberInString
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> InsertNumberInString
    GetControllerSettingTextWithOrderNumber_caller["GetControllerSettingTextWithOrderNumber"]
    GetControllerSettingTextWithOrderNumber_caller --> InsertNumberInString
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> InsertNumberInString
    GetControllerSettingTextJoystick_caller["GetControllerSettingTextJoystick"]
    GetControllerSettingTextJoystick_caller --> InsertNumberInString
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> InsertNumberInString
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> InsertNumberInString
    InsertNumberInString_callee["InsertNumberInString"]
    InsertNumberInString -->|"call"| InsertNumberInString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTotalHeight` | `BriefScreen` | `0x465930` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GetGxtStringOfCommandKeys` | `CControllerConfigManager` | `0x5c9b34` |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `Render` | `BriefScreen` | `0x465c84` |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x5c937c` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `GetControllerSettingTextJoystick` | `CControllerConfigManager` | `0x5c9a18` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `PrintMessages` | `CGarages` | `0x4d932c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x32600c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4659a8` | BriefScreen::ComputeTotalHeight | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d30` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4686c0` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d94c4` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8808` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9458` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9a74` | CControllerConfigManager::GetControllerSettingTextJoystick | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9bb4` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e1ac` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224c0` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d46b4` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9558` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478a6c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e80` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b040` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cf98` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMessages::InsertNumberInString | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```


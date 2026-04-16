# Function: `AddItem`

> **Qualified Name:** `SelectScreen::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c750` |
| **Signature** | `void AddItem(SelectScreen * this, MenuSelection * toAdd)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c750` .. `0x32c75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c750
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void AddItem(SelectScreen * this, MenuSelection * toAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x45b298 | SelectScreen
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MenuSelection * | MenuSelection
 */

void __thiscall SelectScreen::AddItem(SelectScreen *this,MenuSelection *toAdd)

{
  AddItem(this,toAdd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c75c` | **CALL** | `` | `(ram, 0x45b298, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| toAdd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |
| toAdd | MenuSelection * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c750 | — |
| stmt_0 | StmtNode | call | 0x32c75c | 0 |
| expr_1 | ExprNode | None (ram, 0x45b298, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c75c | (ram, 0x45b298, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x45b298, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c750\n0x32c75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c750 | 0x32c75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c750\n0x32c75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c750 | 0x32c75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |
| parameter | toAdd | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b298, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> AddItem
    Render_caller["Render"]
    Render_caller --> AddItem
    ControlsScreen_caller["ControlsScreen"]
    ControlsScreen_caller --> AddItem
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> AddItem
    Save_caller["Save"]
    Save_caller --> AddItem
    SaveFailed_caller["SaveFailed"]
    SaveFailed_caller --> AddItem
    LoadFailed_caller["LoadFailed"]
    LoadFailed_caller --> AddItem
    DisplayScreen_caller["DisplayScreen"]
    DisplayScreen_caller --> AddItem
    Load_caller["Load"]
    Load_caller --> AddItem
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> AddItem
    Render_caller["Render"]
    Render_caller --> AddItem
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> AddItem
    DoVehicleMappings_caller["DoVehicleMappings"]
    DoVehicleMappings_caller --> AddItem
    GameScreen_caller["GameScreen"]
    GameScreen_caller --> AddItem
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> AddItem
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> AddItem
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> AddItem
    LanguageScreen_caller["LanguageScreen"]
    LanguageScreen_caller --> AddItem
    DoOnFootMappings_caller["DoOnFootMappings"]
    DoOnFootMappings_caller --> AddItem
    LoadScreen_caller["LoadScreen"]
    LoadScreen_caller --> AddItem
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> AddItem
    StatsScreen_caller["StatsScreen"]
    StatsScreen_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `ControlsScreen` | `ControlsScreen` | `0x45ae0c` |
| `InitForRetry` | `MobileMenu` | `0x457830` |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `SaveFailed` | `MobileMenu` | `0x457a04` |
| `LoadFailed` | `MobileMenu` | `0x457940` |
| `DisplayScreen` | `DisplayScreen` | `0x463560` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `InitForSave` | `MobileMenu` | `0x457700` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `GameScreen` | `GameScreen` | `0x46334c` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `LanguageScreen` | `LanguageScreen` | `0x464710` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |
| `LoadScreen` | `LoadScreen` | `0x466140` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |
| `StatsScreen` | `StatsScreen` | `0x464a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `SelectScreen` | `0x45b298` | `0x32c75c` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45aea8` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aeec` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af1c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af4c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af7c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45afb8` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b010` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b064` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b094` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b0c8` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b108` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dc70` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fad4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4633c4` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4633f4` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463424` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463454` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4634a4` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4634e4` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4635d8` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463600` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46362c` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46365c` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46368c` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4636bc` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4636ec` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46372c` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4637e0` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463810` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463840` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463870` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4638a0` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4638bc` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4638fc` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464780` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4647c4` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4647f8` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46482c` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46487c` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4648b0` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b58` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b84` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464bb4` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464be0` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c10` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c40` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c70` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4660a8` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661dc` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46621c` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665fc` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466630` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4667b8` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466938` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46696c` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e2c` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e60` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467074` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670a8` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46729c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4674e4` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4577c0` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4578d8` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45790c` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4579d8` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a9c` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457bb0` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457be4` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4648f0` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464cb0` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | SelectScreen::AddItem | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`

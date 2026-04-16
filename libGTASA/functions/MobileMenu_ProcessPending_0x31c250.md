# Function: `ProcessPending`

> **Qualified Name:** `MobileMenu::ProcessPending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c250` |
| **Signature** | `void ProcessPending(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c250` .. `0x31c25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c250
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void ProcessPending(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::ProcessPending(MobileMenu *this)

{
  ProcessPending(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c25c` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c25c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c250 | — |
| stmt_0 | StmtNode | call | 0x31c25c | 0 |
| expr_1 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c25c | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c25c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c250\n0x31c25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c250 | 0x31c25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c250\n0x31c25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c250 | 0x31c25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x456920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPending["ProcessPending"]
    OnStats_caller["OnStats"]
    OnStats_caller --> ProcessPending
    Render_caller["Render"]
    Render_caller --> ProcessPending
    OnKeyboardControls_caller["OnKeyboardControls"]
    OnKeyboardControls_caller --> ProcessPending
    Save_caller["Save"]
    Save_caller --> ProcessPending
    OnBriefs_caller["OnBriefs"]
    OnBriefs_caller --> ProcessPending
    OnAdjustControls_caller["OnAdjustControls"]
    OnAdjustControls_caller --> ProcessPending
    OnGameOptions_caller["OnGameOptions"]
    OnGameOptions_caller --> ProcessPending
    OnLanguageOptions_caller["OnLanguageOptions"]
    OnLanguageOptions_caller --> ProcessPending
    Load_caller["Load"]
    Load_caller --> ProcessPending
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> ProcessPending
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ProcessPending
    Render_caller["Render"]
    Render_caller --> ProcessPending
    OnSoundOptions_caller["OnSoundOptions"]
    OnSoundOptions_caller --> ProcessPending
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> ProcessPending
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ProcessPending
    OnDisplayOptions_caller["OnDisplayOptions"]
    OnDisplayOptions_caller --> ProcessPending
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ProcessPending
    ProcessPending_callee["ProcessPending"]
    ProcessPending -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnStats` | `FlowScreen` | `0x45a244` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `OnKeyboardControls` | `ControlsScreen` | `0x45b3b8` |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `OnBriefs` | `FlowScreen` | `0x45a2b0` |
| `OnAdjustControls` | `SettingsScreen` | `0x45ab3c` |
| `OnGameOptions` | `SettingsScreen` | `0x45abb4` |
| `OnLanguageOptions` | `SettingsScreen` | `0x45ad1c` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `OnSoundOptions` | `SettingsScreen` | `0x45aca4` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `OnDisplayOptions` | `SettingsScreen` | `0x45ac2c` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x31c25c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a29c` | FlowScreen::OnStats | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a308` | FlowScreen::OnBriefs | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aba0` | SettingsScreen::OnAdjustControls | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac18` | SettingsScreen::OnGameOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac90` | SettingsScreen::OnDisplayOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad08` | SettingsScreen::OnSoundOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad80` | SettingsScreen::OnLanguageOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b410` | ControlsScreen::OnKeyboardControls | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465fc0` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4660fc` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466670` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4667f8` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4669ac` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ea0` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670e8` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671dc` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46751c` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | MobileMenu::ProcessPending | MobileMenu | DATA | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```


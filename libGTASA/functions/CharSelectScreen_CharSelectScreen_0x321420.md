# Function: `CharSelectScreen`

> **Qualified Name:** `CharSelectScreen::CharSelectScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321420` |
| **Signature** | `void CharSelectScreen(CharSelectScreen * this, char * tag, bool withBack)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321420` .. `0x32142f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321420
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void CharSelectScreen(CharSelectScreen * this, char * tag, bool withBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x45b124 | CharSelectScreen
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: bool | bool
 * TYPE: char * | char
 */

void __thiscall CharSelectScreen::CharSelectScreen(CharSelectScreen *this,char *tag,bool withBack)

{
  CharSelectScreen(this,tag,withBack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32142c` | **CALL** | `` | `(ram, 0x45b124, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32142c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| withBack | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| tag | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CharSelectScreen * | 1 |
| withBack | bool | 1 |
| tag | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321420 | — |
| stmt_0 | StmtNode | call | 0x32142c | 0 |
| expr_1 | ExprNode | None (ram, 0x45b124, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32142c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32142c | (ram, 0x45b124, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x45b124, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32142c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321420\n0x32142c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321420 | 0x32142c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321420\n0x32142f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321420 | 0x32142f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |
| parameter | withBack | bool |
| parameter | tag | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b124, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CharSelectScreen["CharSelectScreen"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> CharSelectScreen
    Render_caller["Render"]
    Render_caller --> CharSelectScreen
    BriefScreen_caller["BriefScreen"]
    BriefScreen_caller --> CharSelectScreen
    ControlsScreen_caller["ControlsScreen"]
    ControlsScreen_caller --> CharSelectScreen
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> CharSelectScreen
    Save_caller["Save"]
    Save_caller --> CharSelectScreen
    SaveFailed_caller["SaveFailed"]
    SaveFailed_caller --> CharSelectScreen
    LoadFailed_caller["LoadFailed"]
    LoadFailed_caller --> CharSelectScreen
    DisplayScreen_caller["DisplayScreen"]
    DisplayScreen_caller --> CharSelectScreen
    Load_caller["Load"]
    Load_caller --> CharSelectScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CharSelectScreen
    Render_caller["Render"]
    Render_caller --> CharSelectScreen
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> CharSelectScreen
    GameScreen_caller["GameScreen"]
    GameScreen_caller --> CharSelectScreen
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> CharSelectScreen
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> CharSelectScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CharSelectScreen
    DownloadScreen_caller["DownloadScreen"]
    DownloadScreen_caller --> CharSelectScreen
    LanguageScreen_caller["LanguageScreen"]
    LanguageScreen_caller --> CharSelectScreen
    LoadScreen_caller["LoadScreen"]
    LoadScreen_caller --> CharSelectScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CharSelectScreen
    CharSelectScreen_callee["CharSelectScreen"]
    CharSelectScreen -->|"call"| CharSelectScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `BriefScreen` | `BriefScreen` | `0x46578c` |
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
| `GameScreen` | `GameScreen` | `0x46334c` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `DownloadScreen` | `DownloadScreen` | `0x457c94` |
| `LanguageScreen` | `LanguageScreen` | `0x464710` |
| `LoadScreen` | `LoadScreen` | `0x466140` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` | `0x32142c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457cd8` | DownloadScreen::DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ae2c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463370` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463584` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46378c` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464730` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4657a8` | BriefScreen::BriefScreen | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466014` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466170` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466590` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466750` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4668cc` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466da4` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467008` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46716c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467214` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467468` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45773c` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457864` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457970` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a34` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b44` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CharSelectScreen::CharSelectScreen | CharSelectScreen | DATA | Yes | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`

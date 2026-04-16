# Function: `GetStringWidth`

> **Qualified Name:** `CFont::GetStringWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f10` |
| **Signature** | `float GetStringWidth(GxtChar * pInCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f10` .. `0x318f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f10
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetStringWidth(GxtChar * pInCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStringWidth @ 0x7ce760 | CFont
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 */

float CFont::GetStringWidth
                (GxtChar *pInCharacters,bool8 bIncludeSpaces,bool8 bUsingWithScriptValues)

{
  float fVar1;
  
  fVar1 = GetStringWidth(pInCharacters,bIncludeSpaces,bUsingWithScriptValues);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7ce760, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x318f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| bIncludeSpaces | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUsingWithScriptValues | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIncludeSpaces | typedef bool8 uchar | 1 |
| pInCharacters | GxtChar * | 1 |
| bUsingWithScriptValues | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f10 | — |
| stmt_0 | StmtNode | call | 0x318f1c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7ce760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x318f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f1c | (register, 0x5000, 4) = (ram, 0x7ce760, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x5000, 4) | (ram, 0x7ce760, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x318f1c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f10\n0x318f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f10 | 0x318f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f10\n0x318f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f10 | 0x318f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIncludeSpaces | typedef bool8 uchar |
| parameter | pInCharacters | GxtChar * |
| parameter | bUsingWithScriptValues | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce760, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStringWidth["GetStringWidth"]
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    DoesTextWrap_caller["DoesTextWrap"]
    DoesTextWrap_caller --> GetStringWidth
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> GetStringWidth
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> GetStringWidth
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetStringWidth
    Render_caller["Render"]
    Render_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetStringWidth
    UserInput_caller["UserInput"]
    UserInput_caller --> GetStringWidth
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> GetStringWidth
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Render_caller["Render"]
    Render_caller --> GetStringWidth
    ShrinkTextToFit_caller["ShrinkTextToFit"]
    ShrinkTextToFit_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    Draw_caller["Draw"]
    Draw_caller --> GetStringWidth
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GetStringWidth
    GetStringWidth_callee["GetStringWidth"]
    GetStringWidth -->|"call"| GetStringWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DoesTextWrap` | `MenuScreen` | `0x45525c` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Render` | `StatsScreen` | `0x464e30` |
| `ShrinkTextToFit` | `CWidgetList` | `0x47a858` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStringWidth` | `CFont` | `0x7ce760` | `0x318f1c` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4608c0` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4608fc` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460938` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46500c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618678` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441314` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441364` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4413b4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441588` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4415d8` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441b08` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4505d8` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455444` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4552dc` | MenuScreen::DoesTextWrap | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474084` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475128` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477820` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47790c` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478560` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478ec4` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479218` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8fc` | CWidgetList::ShrinkTextToFit | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b794` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c940` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c97c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e0c0` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e9f8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea44` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f184` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f1f4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f594` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f904` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f93c` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f974` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc14` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484ee0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484fa0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485060` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485098` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4850d0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486568` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4865a0` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4865d8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48674c` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486784` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487a3c` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489950` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489f40` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489fc8` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a760` | CWidgetWager::RenderTitleText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615854` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a284` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224f0` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622530` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ae28` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b0b4` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ce04` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cfa8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CFont::GetStringWidth | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```


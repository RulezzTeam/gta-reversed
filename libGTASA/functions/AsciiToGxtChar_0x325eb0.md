# Function: `AsciiToGxtChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325eb0` |
| **Signature** | `void AsciiToGxtChar(Char * aStr, GxtChar * pOutput)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325eb0` .. `0x325ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325eb0
 * Signature: void AsciiToGxtChar(Char * aStr, GxtChar * pOutput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x7cbef0 | (global)
 * TYPE: Char * | Char
 * TYPE: GxtChar * | GxtChar
 */

void AsciiToGxtChar(Char *aStr,GxtChar *pOutput)

{
  AsciiToGxtChar(aStr,pOutput);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325ebc` | **CALL** | `` | `(ram, 0x7cbef0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aStr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pOutput | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aStr | Char * | 1 |
| pOutput | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325eb0 | — |
| stmt_0 | StmtNode | call | 0x325ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbef0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325ebc | (ram, 0x7cbef0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7cbef0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325eb0\n0x325ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325eb0 | 0x325ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325eb0\n0x325ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325eb0 | 0x325ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aStr | Char * |
| parameter | pOutput | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbef0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AsciiToGxtChar["AsciiToGxtChar"]
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> AsciiToGxtChar
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    InsertNumberInString_caller["InsertNumberInString"]
    InsertNumberInString_caller --> AsciiToGxtChar
    CWidgetHelpText_caller["CWidgetHelpText"]
    CWidgetHelpText_caller --> AsciiToGxtChar
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> AsciiToGxtChar
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> AsciiToGxtChar
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> AsciiToGxtChar
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> AsciiToGxtChar
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> AsciiToGxtChar
    InitialiseControllerActionNameArray_caller["InitialiseControllerActionNameArray"]
    InitialiseControllerActionNameArray_caller --> AsciiToGxtChar
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> AsciiToGxtChar
    DrawSlider_caller["DrawSlider"]
    DrawSlider_caller --> AsciiToGxtChar
    SetHelpMessageStatUpdate_caller["SetHelpMessageStatUpdate"]
    SetHelpMessageStatUpdate_caller --> AsciiToGxtChar
    BuildStatLine_caller["BuildStatLine"]
    BuildStatLine_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> AsciiToGxtChar
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> AsciiToGxtChar
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> AsciiToGxtChar
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> AsciiToGxtChar
    SetLoadingBarMsg_caller["SetLoadingBarMsg"]
    SetLoadingBarMsg_caller --> AsciiToGxtChar
    ClearQueue_caller["ClearQueue"]
    ClearQueue_caller --> AsciiToGxtChar
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> AsciiToGxtChar
    Visualize_caller["Visualize"]
    Visualize_caller --> AsciiToGxtChar
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> AsciiToGxtChar
    Construct_caller["Construct"]
    Construct_caller --> AsciiToGxtChar
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    Render_caller["Render"]
    Render_caller --> AsciiToGxtChar
    ShrinkTextToFit_caller["ShrinkTextToFit"]
    ShrinkTextToFit_caller --> AsciiToGxtChar
    Draw_caller["Draw"]
    Draw_caller --> AsciiToGxtChar
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> AsciiToGxtChar
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    AsciiToGxtChar -->|"call"| AsciiToGxtChar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `InsertNumberInString` | `CMessages` | `0x76b744` |
| `CWidgetHelpText` | `CWidgetHelpText` | `0x4766c4` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `InitialiseControllerActionNameArray` | `CControllerConfigManager` | `0x5c5d6c` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `SetHelpMessageStatUpdate` | `CHud` | `0x61c488` |
| `BuildStatLine` | `CStats` | `0x5fdb7c` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` |
| `SetLoadingBarMsg` | `CLoadingScreen` | `0x620ab4` |
| `ClearQueue` | `CWidgetHelpText` | `0x477ff4` |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `Visualize` | `CWidget` | `0x472288` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x675d44` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Render` | `StatsScreen` | `0x464e30` |
| `ShrinkTextToFit` | `CWidgetList` | `0x47a858` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x7cbef0` | `0x325ebc` | No | No |  |

## Reference Graph

**Incoming:** 140 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4654f4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655d0` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476710` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47672c` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476748` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476764` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476780` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4767a0` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4767c0` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4767e0` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476800` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476820` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455958` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472534` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476a68` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4779cc` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478020` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47803c` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478058` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478074` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478094` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4780b4` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4780d4` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4780f4` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478114` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478174` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478848` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478888` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479208` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8ec` | CWidgetList::ShrinkTextToFit | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b60c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c078` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c0bc` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c430` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c43c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c510` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c628` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d36c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d4c4` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dfc0` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1ec` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f1e4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f44c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc04` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48766c` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4883fc` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489fb8` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3d8` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e08` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ed8` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e882c` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5d90` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5db4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5dd4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5df8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e1c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e3c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e5c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e7c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e9c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5eb8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ed8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ef8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f18` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f38` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f58` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f78` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f98` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fb8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fd8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ff8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6018` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6038` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6058` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6078` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6098` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60b8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60d8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60f8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6118` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6138` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6158` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6178` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6198` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61b8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61dc` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6200` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6220` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6240` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6260` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6280` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62a0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62c0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62e0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6300` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6320` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6340` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6360` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6380` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63a0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63c0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63e0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6400` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6420` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6440` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6460` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6484` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c64a8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c64dc` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7b10` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d34` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8da0` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8e00` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd7cc` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614210` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f88` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614fd8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618584` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c4dc` | CHud::SetHelpMessageStatUpdate | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ad0` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d80` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d9c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c530c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5610` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b7bc` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b9b4` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b48` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee838` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bc18` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bc60` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bcd8` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bd20` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd70` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620aec` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477474` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477504` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615628` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc268` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476f64` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47706c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | AsciiToGxtChar | — | DATA | Yes | Yes |

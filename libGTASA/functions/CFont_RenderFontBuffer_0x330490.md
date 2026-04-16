# Function: `RenderFontBuffer`

> **Qualified Name:** `CFont::RenderFontBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330490` |
| **Signature** | `void RenderFontBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330490` .. `0x33049f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330490
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void RenderFontBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFontBuffer @ 0x7ccea0 | CFont
 */

void CFont::RenderFontBuffer(void)

{
  RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33049c` | **CALL** | `` | `(ram, 0x7ccea0, 8)` | Direct function call |
| 1 | `0x33049c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330490 | — |
| stmt_0 | StmtNode | call | 0x33049c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ccea0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33049c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33049c | (ram, 0x7ccea0, 8)() |  | (ram, 0x7ccea0, 8) | inferred |
| 1 | 0x33049c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330490\n0x33049c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330490 | 0x33049c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330490\n0x33049f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330490 | 0x33049f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ccea0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFontBuffer["RenderFontBuffer"]
    Render_caller["Render"]
    Render_caller --> RenderFontBuffer
    Idle_caller["Idle"]
    Idle_caller --> RenderFontBuffer
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> RenderFontBuffer
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> RenderFontBuffer
    DrawSlider_caller["DrawSlider"]
    DrawSlider_caller --> RenderFontBuffer
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> RenderFontBuffer
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> RenderFontBuffer
    Render_caller["Render"]
    Render_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> RenderFontBuffer
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> RenderFontBuffer
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> RenderFontBuffer
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> RenderFontBuffer
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> RenderFontBuffer
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> RenderFontBuffer
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> RenderFontBuffer
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    Draw_caller["Draw"]
    Draw_caller --> RenderFontBuffer
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> RenderFontBuffer
    Render_caller["Render"]
    Render_caller --> RenderFontBuffer
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderFontBuffer -->|"call"| RenderFontBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |
| `Idle` | `—` | `0x5d8e60` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `RenderRowText` | `CWidgetWager` | `0x48a52c` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `Render` | `SelectScreen` | `0x45bf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` | `0x33049c` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45c01c` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c478` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4609a4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4609ec` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460a34` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64da2c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441474` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4414bc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441504` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441650` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441698` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441b78` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450634` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455a60` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4567ec` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a7bc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478ab8` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47926c` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b000` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b5b8` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b690` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6d4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b820` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c10c` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e3e8` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec28` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f490` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5fc` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc60` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f44` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484ffc` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48512c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485164` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4851a0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4853f8` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485430` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48546c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48664c` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4866a4` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4866e4` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486808` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486848` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489848` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4898dc` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a5d4` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a69c` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a7cc` | CWidgetWager::RenderTitleText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f57c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8a60` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8b20` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91e8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d921c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9244` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93c0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93d0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614430` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145d8` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6164c8` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8828` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CFont::RenderFontBuffer | CFont | DATA | Yes | Yes |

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


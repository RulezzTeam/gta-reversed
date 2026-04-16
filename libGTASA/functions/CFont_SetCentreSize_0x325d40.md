# Function: `SetCentreSize`

> **Qualified Name:** `CFont::SetCentreSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d40` |
| **Signature** | `void SetCentreSize(float x)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d40` .. `0x325d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d40
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetCentreSize(float x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCentreSize @ 0x7cf0c0 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetCentreSize(float x)

{
  SetCentreSize(x);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d4c` | **CALL** | `` | `(ram, 0x7cf0c0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x325d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d40 | — |
| stmt_0 | StmtNode | call | 0x325d4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf0c0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d4c | (ram, 0x7cf0c0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x7cf0c0, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x325d4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d40\n0x325d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d40 | 0x325d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d40\n0x325d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d40 | 0x325d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCentreSize["SetCentreSize"]
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetCentreSize
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetCentreSize
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetCentreSize
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetCentreSize
    Render_caller["Render"]
    Render_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetCentreSize
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetCentreSize
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetCentreSize
    Initialise_caller["Initialise"]
    Initialise_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetCentreSize
    Visualize_caller["Visualize"]
    Visualize_caller --> SetCentreSize
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    Draw_caller["Draw"]
    Draw_caller --> SetCentreSize
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetCentreSize
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetCentreSize
    SetCentreSize_callee["SetCentreSize"]
    SetCentreSize -->|"call"| SetCentreSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Initialise` | `CFont` | `0x65bfec` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `Visualize` | `CWidget` | `0x472288` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |
| `PrintMessages` | `CGarages` | `0x4d932c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCentreSize` | `CFont` | `0x7cf0c0` | `0x325d4c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460804` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a38` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0b0` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4412b4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a80` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450660` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456868` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724cc` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0dc` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf88` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dff8` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e940` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e24` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864b0` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879e0` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488208` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93d4` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8880` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146f0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618358` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618010` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618220` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e12c` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e390` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e4e4` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e59c` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5dc` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e614` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7d8` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edf0` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eefc` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eff8` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f0fc` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f39c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5238` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFont::SetCentreSize | CFont | DATA | Yes | Yes |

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


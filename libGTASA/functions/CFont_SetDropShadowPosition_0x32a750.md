# Function: `SetDropShadowPosition`

> **Qualified Name:** `CFont::SetDropShadowPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a750` |
| **Signature** | `void SetDropShadowPosition(int8 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a750` .. `0x32a75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a750
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetDropShadowPosition(int8 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDropShadowPosition @ 0x7cc8e8 | CFont
 * TYPE: typedef int8 char | typedef int8 char
 */

void CFont::SetDropShadowPosition(int8 Amount)

{
  SetDropShadowPosition(Amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a75c` | **CALL** | `` | `(ram, 0x7cc8e8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32a75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a750 | — |
| stmt_0 | StmtNode | call | 0x32a75c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cc8e8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32a75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a75c | (ram, 0x7cc8e8, 8)((register, 0x4000, 1)) |  | (ram, 0x7cc8e8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32a75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a750\n0x32a75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a750 | 0x32a75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a750\n0x32a75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a750 | 0x32a75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc8e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDropShadowPosition["SetDropShadowPosition"]
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> SetDropShadowPosition
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetDropShadowPosition
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetDropShadowPosition
    Draw_caller["Draw"]
    Draw_caller --> SetDropShadowPosition
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetDropShadowPosition
    Initialise_caller["Initialise"]
    Initialise_caller --> SetDropShadowPosition
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetDropShadowPosition
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetDropShadowPosition
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetDropShadowPosition
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetDropShadowPosition
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    SetDropShadowPosition -->|"call"| SetDropShadowPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDropShadowPosition` | `CFont` | `0x7cc8e8` | `0x32a75c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c108` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1c0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477568` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b90` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d404` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618384` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618274` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e178` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2d0` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e300` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e6a4` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6220a8` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::SetDropShadowPosition | CFont | DATA | Yes | Yes |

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


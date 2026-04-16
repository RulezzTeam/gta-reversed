# Function: `GetNumberLines`

> **Qualified Name:** `CFont::GetNumberLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb70` |
| **Signature** | `Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb70` .. `0x32eb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb70
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumberLines @ 0x7cdea0 | CFont
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

Int16 CFont::GetNumberLines(float x,float y,GxtChar *pCharacters)

{
  Int16 IVar1;
  
  IVar1 = GetNumberLines(x,y,pCharacters);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb7c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7cdea0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32eb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32eb7c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |
| y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb70 | — |
| stmt_0 | StmtNode | call | 0x32eb7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7cdea0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32eb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eb7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb7c | (register, 0x4000, 2) = (ram, 0x7cdea0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x7cdea0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32eb7c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32eb7c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb70\n0x32eb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb70 | 0x32eb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb70\n0x32eb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb70 | 0x32eb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cdea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumberLines["GetNumberLines"]
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> GetNumberLines
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> GetNumberLines
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> GetNumberLines
    Draw_caller["Draw"]
    Draw_caller --> GetNumberLines
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> GetNumberLines
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> GetNumberLines
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> GetNumberLines
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetNumberLines
    GetNumberLines_callee["GetNumberLines"]
    GetNumberLines -->|"call"| GetNumberLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumberLines` | `CFont` | `0x7cdea0` | `0x32eb7c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x455500` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477608` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477658` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477c08` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485258` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4852dc` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485360` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616350` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618498` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e430` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e558` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e658` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ea40` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CFont::GetNumberLines | CFont | DATA | Yes | Yes |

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


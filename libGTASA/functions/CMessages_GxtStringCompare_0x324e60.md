# Function: `GxtStringCompare`

> **Qualified Name:** `CMessages::GxtStringCompare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324e60` |
| **Signature** | `Bool8 GxtStringCompare(GxtChar * pGxtString1, GxtChar * pGxtString2, UInt16 NumOfCharsToCompare)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324e60` .. `0x324e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324e60
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: Bool8 GxtStringCompare(GxtChar * pGxtString1, GxtChar * pGxtString2, UInt16 NumOfCharsToCompare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtStringCompare @ 0x76b1d4 | CMessages
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

Bool8 CMessages::GxtStringCompare
                (GxtChar *pGxtString1,GxtChar *pGxtString2,UInt16 NumOfCharsToCompare)

{
  Bool8 BVar1;
  
  BVar1 = GxtStringCompare(pGxtString1,pGxtString2,NumOfCharsToCompare);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324e6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x76b1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324e6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pGxtString1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumOfCharsToCompare | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| pGxtString2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGxtString1 | GxtChar * | 1 |
| NumOfCharsToCompare | typedef UInt16 word | 1 |
| pGxtString2 | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324e60 | — |
| stmt_0 | StmtNode | call | 0x324e6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x76b1d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324e6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324e6c | (register, 0x4000, 1) = (ram, 0x76b1d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x76b1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324e6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324e6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e60\n0x324e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324e60 | 0x324e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e60\n0x324e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324e60 | 0x324e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGxtString1 | GxtChar * |
| parameter | NumOfCharsToCompare | typedef UInt16 word |
| parameter | pGxtString2 | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b1d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtStringCompare["GxtStringCompare"]
    Render_caller["Render"]
    Render_caller --> GxtStringCompare
    IsStringQueued_caller["IsStringQueued"]
    IsStringQueued_caller --> GxtStringCompare
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> GxtStringCompare
    GxtStringCompare_callee["GxtStringCompare"]
    GxtStringCompare -->|"call"| GxtStringCompare_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `StatsScreen` | `0x464e30` |
| `IsStringQueued` | `CWidgetHelpText` | `0x476ac4` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtStringCompare` | `CMessages` | `0x76b1d4` | `0x324e6c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4653bc` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4653e0` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465404` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465428` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465034` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465058` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46507c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4650a0` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4650c4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4650e8` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46510c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465130` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465154` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465178` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465458` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476ae4` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476afc` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b14` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b2c` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b44` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b60` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b7c` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476b98` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476bb4` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476be0` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4779e0` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMessages::GxtStringCompare | CMessages | DATA | Yes | Yes |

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


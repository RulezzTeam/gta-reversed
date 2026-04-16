# Function: `SetJustify`

> **Qualified Name:** `CFont::SetJustify`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327460` |
| **Signature** | `void SetJustify(bool8 justify)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327460` .. `0x32746f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327460
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetJustify(bool8 justify)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetJustify @ 0x7cf1cc | CFont
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CFont::SetJustify(bool8 justify)

{
  SetJustify(justify);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32746c` | **CALL** | `` | `(ram, 0x7cf1cc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32746c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| justify | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| justify | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327460 | — |
| stmt_0 | StmtNode | call | 0x32746c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf1cc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32746c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32746c | (ram, 0x7cf1cc, 8)((register, 0x4000, 1)) |  | (ram, 0x7cf1cc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32746c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327460\n0x32746c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327460 | 0x32746c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327460\n0x32746f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327460 | 0x32746f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | justify | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf1cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetJustify["SetJustify"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetJustify
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetJustify
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetJustify
    Initialise_caller["Initialise"]
    Initialise_caller --> SetJustify
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetJustify
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetJustify
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetJustify
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetJustify
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetJustify
    SetJustify_callee["SetJustify"]
    SetJustify -->|"call"| SetJustify_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetJustify` | `CFont` | `0x7cf1cc` | `0x32746c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c098` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47754c` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b74` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f45c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a6c` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e0d4` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7ac` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ec9c` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ed90` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee9c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef98` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f09c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFont::SetJustify | CFont | DATA | Yes | Yes |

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


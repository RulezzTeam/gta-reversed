# Function: `GetGxtStringLength`

> **Qualified Name:** `CMessages::GetGxtStringLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211a0` |
| **Signature** | `UInt16 GetGxtStringLength(GxtChar * pGxtString)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211a0` .. `0x3211af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211a0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: UInt16 GetGxtStringLength(GxtChar * pGxtString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGxtStringLength @ 0x76b0d8 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

UInt16 CMessages::GetGxtStringLength(GxtChar *pGxtString)

{
  UInt16 UVar1;
  
  UVar1 = GetGxtStringLength(pGxtString);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211ac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x76b0d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3211ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x3211ac` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGxtString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| UVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGxtString | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211a0 | — |
| stmt_0 | StmtNode | call | 0x3211ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x76b0d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3211ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x3211ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211ac | (register, 0x4000, 2) = (ram, 0x76b0d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x76b0d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3211ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x3211ac | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211a0\n0x3211ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211a0 | 0x3211ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211a0\n0x3211af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211a0 | 0x3211af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGxtString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b0d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGxtStringLength["GetGxtStringLength"]
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> GetGxtStringLength
    GetNumQueuedMessages_caller["GetNumQueuedMessages"]
    GetNumQueuedMessages_caller --> GetGxtStringLength
    GetGxtStringOfCommandKeys_caller["GetGxtStringOfCommandKeys"]
    GetGxtStringOfCommandKeys_caller --> GetGxtStringLength
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> GetGxtStringLength
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> GetGxtStringLength
    ClearQueue_caller["ClearQueue"]
    ClearQueue_caller --> GetGxtStringLength
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetGxtStringLength
    GetGxtStringLength_callee["GetGxtStringLength"]
    GetGxtStringLength -->|"call"| GetGxtStringLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` |
| `GetNumQueuedMessages` | `CWidgetHelpText` | `0x477d70` |
| `GetGxtStringOfCommandKeys` | `CControllerConfigManager` | `0x5c9b34` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `ClearQueue` | `CWidgetHelpText` | `0x477ff4` |
| `GetStringWidth` | `CFont` | `0x7ce760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGxtStringLength` | `CMessages` | `0x76b0d8` | `0x3211ac` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47694c` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476978` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47698c` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769a0` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769b4` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769c8` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769e0` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769f8` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476a10` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476a28` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476a40` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4771e0` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d84` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d90` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477db0` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477dc0` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477dd0` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477de4` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477df8` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477e0c` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477e20` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477e34` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478134` | CWidgetHelpText::ClearQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9c24` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce880` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477218` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477520` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476d44` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47708c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMessages::GetGxtStringLength | CMessages | DATA | Yes | Yes |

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


# Function: `ClearSmallMessagesOnly`

> **Qualified Name:** `CMessages::ClearSmallMessagesOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32efe0` |
| **Signature** | `void ClearSmallMessagesOnly(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32efe0` .. `0x32efef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32efe0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearSmallMessagesOnly(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSmallMessagesOnly @ 0x76c104 | CMessages
 */

void CMessages::ClearSmallMessagesOnly(void)

{
  ClearSmallMessagesOnly();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32efec` | **CALL** | `` | `(ram, 0x76c104, 8)` | Direct function call |
| 1 | `0x32efec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32efe0 | — |
| stmt_0 | StmtNode | call | 0x32efec | 0 |
| expr_1 | ExprNode | None (ram, 0x76c104, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32efec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32efec | (ram, 0x76c104, 8)() |  | (ram, 0x76c104, 8) | inferred |
| 1 | 0x32efec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efe0\n0x32efec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32efe0 | 0x32efec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efe0\n0x32efef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32efe0 | 0x32efef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSmallMessagesOnly["ClearSmallMessagesOnly"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ClearSmallMessagesOnly
    Update_caller["Update"]
    Update_caller --> ClearSmallMessagesOnly
    DoDeatharrestCheck_caller["DoDeatharrestCheck"]
    DoDeatharrestCheck_caller --> ClearSmallMessagesOnly
    ClearSmallMessagesOnly_callee["ClearSmallMessagesOnly"]
    ClearSmallMessagesOnly -->|"call"| ClearSmallMessagesOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `DoDeatharrestCheck` | `CRunningScript` | `0x519800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSmallMessagesOnly` | `CMessages` | `0x76c104` | `0x32efec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5894` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c59a4` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5ad0` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5198c0` | CRunningScript::DoDeatharrestCheck | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a7c8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMessages::ClearSmallMessagesOnly | CMessages | DATA | Yes | Yes |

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


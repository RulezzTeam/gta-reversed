# Function: `DoneSettingUpConversation`

> **Qualified Name:** `CConversations::DoneSettingUpConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330370` |
| **Signature** | `void DoneSettingUpConversation(bool bSuppressSubtitles)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330370` .. `0x33037f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330370
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void DoneSettingUpConversation(bool bSuppressSubtitles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoneSettingUpConversation @ 0x4c5f08 | CConversations
 * TYPE: bool | bool
 */

void CConversations::DoneSettingUpConversation(bool bSuppressSubtitles)

{
  DoneSettingUpConversation(bSuppressSubtitles);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33037c` | **CALL** | `` | `(ram, 0x4c5f08, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x33037c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSuppressSubtitles | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSuppressSubtitles | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330370 | — |
| stmt_0 | StmtNode | call | 0x33037c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c5f08, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x33037c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33037c | (ram, 0x4c5f08, 8)((register, 0x4000, 1)) |  | (ram, 0x4c5f08, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x33037c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330370\n0x33037c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330370 | 0x33037c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330370\n0x33037f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330370 | 0x33037f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSuppressSubtitles | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5f08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoneSettingUpConversation["DoneSettingUpConversation"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> DoneSettingUpConversation
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> DoneSettingUpConversation
    DoneSettingUpConversation_callee["DoneSettingUpConversation"]
    DoneSettingUpConversation -->|"call"| DoneSettingUpConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoneSettingUpConversation` | `CConversations` | `0x4c5f08` | `0x33037c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa4f0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c670` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CConversations::DoneSettingUpConversation | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```


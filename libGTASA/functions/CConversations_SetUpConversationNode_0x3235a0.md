# Function: `SetUpConversationNode`

> **Qualified Name:** `CConversations::SetUpConversationNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3235a0` |
| **Signature** | `void SetUpConversationNode(char * pName, char * pLinkYes, char * pLinkNo, Int32 Speech, Int32 SpeechY, Int32 SpeechN)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3235a0` .. `0x3235af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3235a0
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void SetUpConversationNode(char * pName, char * pLinkYes, char * pLinkNo, Int32 Speech, Int32 SpeechY, Int32 SpeechN)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpConversationNode @ 0x4c6384 | CConversations
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CConversations::SetUpConversationNode
               (char *pName,char *pLinkYes,char *pLinkNo,Int32 Speech,Int32 SpeechY,Int32 SpeechN)

{
  SetUpConversationNode(pName,pLinkYes,pLinkNo,Speech,SpeechY,SpeechN);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3235ac` | **CALL** | `` | `(ram, 0x4c6384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3235ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLinkNo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pLinkYes | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| SpeechY | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| Speech | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| SpeechN | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pLinkNo | char * | 1 |
| pLinkYes | char * | 1 |
| SpeechY | typedef Int32 sdword | 1 |
| Speech | typedef Int32 sdword | 1 |
| SpeechN | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3235a0 | — |
| stmt_0 | StmtNode | call | 0x3235ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4c6384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3235ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3235ac | (ram, 0x4c6384, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x4c6384, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3235ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235a0\n0x3235ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3235a0 | 0x3235ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235a0\n0x3235af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3235a0 | 0x3235af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pLinkNo | char * |
| parameter | pLinkYes | char * |
| parameter | SpeechY | typedef Int32 sdword |
| parameter | Speech | typedef Int32 sdword |
| parameter | SpeechN | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpConversationNode["SetUpConversationNode"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetUpConversationNode
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetUpConversationNode
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetUpConversationNode
    SetUpConversationNode_callee["SetUpConversationNode"]
    SetUpConversationNode -->|"call"| SetUpConversationNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpConversationNode` | `CConversations` | `0x4c6384` | `0x3235ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b480` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50905c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c3a4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CConversations::SetUpConversationNode | CConversations | DATA | Yes | Yes |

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


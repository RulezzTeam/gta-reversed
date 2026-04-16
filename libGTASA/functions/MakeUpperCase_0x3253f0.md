# Function: `MakeUpperCase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3253f0` |
| **Signature** | `void MakeUpperCase(char * pString)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3253f0` .. `0x3253ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3253f0
 * Signature: void MakeUpperCase(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeUpperCase @ 0x7cc020 | (global)
 * TYPE: char * | char
 */

void MakeUpperCase(char *pString)

{
  MakeUpperCase(pString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3253fc` | **CALL** | `` | `(ram, 0x7cc020, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3253fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3253f0 | — |
| stmt_0 | StmtNode | call | 0x3253fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cc020, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3253fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3253fc | (ram, 0x7cc020, 8)((register, 0x4000, 8)) |  | (ram, 0x7cc020, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3253fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253f0\n0x3253fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3253f0 | 0x3253fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253f0\n0x3253ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3253f0 | 0x3253ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeUpperCase["MakeUpperCase"]
    SetUpConversationNode_caller["SetUpConversationNode"]
    SetUpConversationNode_caller --> MakeUpperCase
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> MakeUpperCase
    IsConversationAtNode_caller["IsConversationAtNode"]
    IsConversationAtNode_caller --> MakeUpperCase
    MakeUpperCase_callee["MakeUpperCase"]
    MakeUpperCase -->|"call"| MakeUpperCase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpConversationNode` | `CConversations` | `0x4c6384` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `IsConversationAtNode` | `CConversations` | `0x4c6480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeUpperCase` | `—` | `0x7cc020` | `0x3253fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c63e8` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c641c` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6450` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c65e0` | CConversations::IsConversationAtNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcfd8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | MakeUpperCase | — | DATA | Yes | Yes |

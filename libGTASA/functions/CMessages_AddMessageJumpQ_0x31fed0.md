# Function: `AddMessageJumpQ`

> **Qualified Name:** `CMessages::AddMessageJumpQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fed0` |
| **Signature** | `void AddMessageJumpQ(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fed0` .. `0x31fedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fed0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageJumpQ(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessageJumpQ @ 0x76bec8 | CMessages
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CMessages::AddMessageJumpQ
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,bool bAddToPrevBriefs)

{
  AddMessageJumpQ(Label,pText,Duration,Colour,bAddToPrevBriefs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fedc` | **CALL** | `` | `(ram, 0x76bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Label | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Colour | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAddToPrevBriefs | bool | 1 |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fed0 | — |
| stmt_0 | StmtNode | call | 0x31fedc | 0 |
| expr_1 | ExprNode | None (ram, 0x76bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fedc | (ram, 0x76bec8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 1)) |  | (ram, 0x76bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fed0\n0x31fedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fed0 | 0x31fedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fed0\n0x31fedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fed0 | 0x31fedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAddToPrevBriefs | bool |
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | Colour | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76bec8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageJumpQ["AddMessageJumpQ"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> AddMessageJumpQ
    Update_caller["Update"]
    Update_caller --> AddMessageJumpQ
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> AddMessageJumpQ
    AddMessageJumpQ_callee["AddMessageJumpQ"]
    AddMessageJumpQ -->|"call"| AddMessageJumpQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessageJumpQ` | `CMessages` | `0x76bec8` | `0x31fedc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c58e8` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c59e4` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5b24` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65077c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b14` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMessages::AddMessageJumpQ | CMessages | DATA | Yes | Yes |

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


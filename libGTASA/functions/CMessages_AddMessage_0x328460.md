# Function: `AddMessage`

> **Qualified Name:** `CMessages::AddMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328460` |
| **Signature** | `void AddMessage(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328460` .. `0x32846f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328460
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessage(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessage @ 0x76bd28 | CMessages
 * TYPE: char * | char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CMessages::AddMessage
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,bool bAddToPrevBriefs)

{
  AddMessage(Label,pText,Duration,Colour,bAddToPrevBriefs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32846c` | **CALL** | `` | `(ram, 0x76bd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32846c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Label | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Colour | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Label | char * | 1 |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| bAddToPrevBriefs | bool | 1 |
| Colour | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328460 | — |
| stmt_0 | StmtNode | call | 0x32846c | 0 |
| expr_1 | ExprNode | None (ram, 0x76bd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32846c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32846c | (ram, 0x76bd28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 1)) |  | (ram, 0x76bd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32846c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328460\n0x32846c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328460 | 0x32846c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328460\n0x32846f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328460 | 0x32846f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Label | char * |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | bAddToPrevBriefs | bool |
| parameter | Colour | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76bd28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessage["AddMessage"]
    PhonePickUpCB_caller["PhonePickUpCB"]
    PhonePickUpCB_caller --> AddMessage
    Update_caller["Update"]
    Update_caller --> AddMessage
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddMessage
    FUN_004f59e4_caller["FUN_004f59e4"]
    FUN_004f59e4_caller --> AddMessage
    Update_caller["Update"]
    Update_caller --> AddMessage
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> AddMessage
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AddMessage
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> AddMessage
    AddMessage_callee["AddMessage"]
    AddMessage -->|"call"| AddMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PhonePickUpCB` | `—` | `0x4e34d0` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `FUN_004f59e4` | `—` | `0x4f59e4` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessage` | `CMessages` | `0x76bd28` | `0x32846c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3508` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e354c` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3574` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e359c` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e35c4` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3528` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a7c` | FUN_004f59e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5c20` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cffe8` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0a80` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d15f4` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1794` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1974` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1a58` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730360` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7303cc` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7303f8` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730a64` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730b00` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730bd4` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730e40` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730e6c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d11f4` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1350` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMessages::AddMessage | CMessages | DATA | Yes | Yes |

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


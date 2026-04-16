# Function: `AddToPreviousBriefArray`

> **Qualified Name:** `CMessages::AddToPreviousBriefArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324510` |
| **Signature** | `void AddToPreviousBriefArray(char * Label, GxtChar * pText, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, GxtChar * pShortText)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324510` .. `0x32451f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324510
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddToPreviousBriefArray(char * Label, GxtChar * pText, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, GxtChar * pShortText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CMessages::AddToPreviousBriefArray
               (char *Label,GxtChar *pText,Int32 NumToInsert,Int32 NumToInsert2,Int32 NumToInsert3,
               Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6,GxtChar *pShortText)

{
  AddToPreviousBriefArray
            (Label,pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,
             NumToInsert6,pShortText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32451c` | **CALL** | `` | `(ram, 0x76b4e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32451c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Label | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumToInsert2 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert4 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert3 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert6 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert5 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| pShortText | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| pShortText | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324510 | — |
| stmt_0 | StmtNode | call | 0x32451c | 0 |
| expr_1 | ExprNode | None (ram, 0x76b4e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32451c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32451c | (ram, 0x76b4e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 8)) |  | (ram, 0x76b4e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32451c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | pShortText | GxtChar * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324510\n0x32451c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324510 | 0x32451c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324510\n0x32451f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324510 | 0x32451f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | pShortText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToPreviousBriefArray["AddToPreviousBriefArray"]
    Update_caller["Update"]
    Update_caller --> AddToPreviousBriefArray
    Update_caller["Update"]
    Update_caller --> AddToPreviousBriefArray
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> AddToPreviousBriefArray
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddToPreviousBriefArray
    SetHelpMessage_caller["SetHelpMessage"]
    SetHelpMessage_caller --> AddToPreviousBriefArray
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> AddToPreviousBriefArray
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddToPreviousBriefArray
    DebugHelpSystem_caller["DebugHelpSystem"]
    DebugHelpSystem_caller --> AddToPreviousBriefArray
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> AddToPreviousBriefArray
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddToPreviousBriefArray -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `SetHelpMessage` | `CHud` | `0x61c3e0` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `DebugHelpSystem` | `—` | `0x4c3718` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x32451c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c396c` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d001c` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ab4` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1628` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d17c8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d19a8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1a8c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbed0` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbf3c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbfa0` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c45c` | CHud::SetHelpMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dfa8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1228` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1384` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5157e0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d478` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMessages::AddToPreviousBriefArray | CMessages | DATA | Yes | Yes |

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


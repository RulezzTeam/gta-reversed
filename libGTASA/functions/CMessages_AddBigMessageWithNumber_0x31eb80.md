# Function: `AddBigMessageWithNumber`

> **Qualified Name:** `CMessages::AddBigMessageWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb80` |
| **Signature** | `void AddBigMessageWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb80` .. `0x31eb8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb80
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessageWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBigMessageWithNumber @ 0x76c588 | CMessages
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CMessages::AddBigMessageWithNumber
               (GxtChar *pText,UInt32 Duration,UInt16 Row,Int32 NumToInsert,Int32 NumToInsert2,
               Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6)

{
  AddBigMessageWithNumber
            (pText,Duration,Row,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,
             NumToInsert6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb8c` | **CALL** | `` | `(ram, 0x76c588, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31eb8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumToInsert2 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert4 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert3 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert6 | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert5 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Row | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| pText | GxtChar * | 1 |
| Row | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb80 | — |
| stmt_0 | StmtNode | call | 0x31eb8c | 0 |
| expr_1 | ExprNode | None (ram, 0x76c588, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31eb8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb8c | (ram, 0x76c588, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4)) |  | (ram, 0x76c588, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31eb8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | NumToInsert6 | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb80\n0x31eb8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb80 | 0x31eb8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb80\n0x31eb8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb80 | 0x31eb8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | pText | GxtChar * |
| parameter | Row | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c588, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessageWithNumber["AddBigMessageWithNumber"]
    Update_caller["Update"]
    Update_caller --> AddBigMessageWithNumber
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> AddBigMessageWithNumber
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> AddBigMessageWithNumber
    AddBigMessageWithNumber_callee["AddBigMessageWithNumber"]
    AddBigMessageWithNumber -->|"call"| AddBigMessageWithNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBigMessageWithNumber` | `CMessages` | `0x76c588` | `0x31eb8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530aa4` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ed3c` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51301c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMessages::AddBigMessageWithNumber | CMessages | DATA | Yes | Yes |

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


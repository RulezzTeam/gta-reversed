# Function: `AddMessageWithNumber`

> **Qualified Name:** `CMessages::AddMessageWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d0e0` |
| **Signature** | `void AddMessageWithNumber(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d0e0` .. `0x32d0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d0e0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageWithNumber(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessageWithNumber @ 0x76c298 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

void CMessages::AddMessageWithNumber
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,Int32 NumToInsert,
               Int32 NumToInsert2,Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,
               Int32 NumToInsert6,bool bAddToPrevBriefs)

{
  AddMessageWithNumber
            (Label,pText,Duration,Colour,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,
             NumToInsert5,NumToInsert6,bAddToPrevBriefs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d0ec` | **CALL** | `` | `(ram, 0x76c298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Colour | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert2 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert4 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert3 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert6 | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| NumToInsert5 | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| bAddToPrevBriefs | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| bAddToPrevBriefs | bool | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d0e0 | — |
| stmt_0 | StmtNode | call | 0x32d0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x76c298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d0ec | (ram, 0x76c298, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 1)) |  | (ram, 0x76c298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d0ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | NumToInsert5 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | NumToInsert6 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | bAddToPrevBriefs | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0e0\n0x32d0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d0e0 | 0x32d0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0e0\n0x32d0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d0e0 | 0x32d0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | Colour | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | bAddToPrevBriefs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c298, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageWithNumber["AddMessageWithNumber"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> AddMessageWithNumber
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> AddMessageWithNumber
    AddMessageWithNumber_callee["AddMessageWithNumber"]
    AddMessageWithNumber -->|"call"| AddMessageWithNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessageWithNumber` | `CMessages` | `0x76c298` | `0x32d0ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5119dc` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50edbc` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMessages::AddMessageWithNumber | CMessages | DATA | Yes | Yes |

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


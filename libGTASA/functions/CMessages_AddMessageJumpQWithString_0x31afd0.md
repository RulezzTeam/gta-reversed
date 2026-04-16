# Function: `AddMessageJumpQWithString`

> **Qualified Name:** `CMessages::AddMessageJumpQWithString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31afd0` |
| **Signature** | `void AddMessageJumpQWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31afd0` .. `0x31afdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31afd0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageJumpQWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessageJumpQWithString @ 0x76c928 | CMessages
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 */

void CMessages::AddMessageJumpQWithString
               (GxtChar *pText,UInt32 Duration,UInt16 Colour,GxtChar *pShortText,
               bool bAddToPrevBriefs)

{
  AddMessageJumpQWithString(pText,Duration,Colour,pShortText,bAddToPrevBriefs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31afdc` | **CALL** | `` | `(ram, 0x76c928, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31afdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Duration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pShortText | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Colour | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| pShortText | GxtChar * | 1 |
| Colour | typedef UInt16 word | 1 |
| bAddToPrevBriefs | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31afd0 | — |
| stmt_0 | StmtNode | call | 0x31afdc | 0 |
| expr_1 | ExprNode | None (ram, 0x76c928, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31afdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31afdc | (ram, 0x76c928, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x76c928, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31afdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31afd0\n0x31afdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31afd0 | 0x31afdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31afd0\n0x31afdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31afd0 | 0x31afdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | pShortText | GxtChar * |
| parameter | Colour | typedef UInt16 word |
| parameter | bAddToPrevBriefs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c928, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageJumpQWithString["AddMessageJumpQWithString"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddMessageJumpQWithString
    AddMessageJumpQWithString_callee["AddMessageJumpQWithString"]
    AddMessageJumpQWithString -->|"call"| AddMessageJumpQWithString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessageJumpQWithString` | `CMessages` | `0x76c928` | `0x31afdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x513fd8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CMessages::AddMessageJumpQWithString | CMessages | DATA | Yes | Yes |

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


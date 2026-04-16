# Function: `ClearAllMessagesDisplayedByGame`

> **Qualified Name:** `CMessages::ClearAllMessagesDisplayedByGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331170` |
| **Signature** | `void ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331170` .. `0x33117f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331170
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllMessagesDisplayedByGame @ 0x76cf50 | CMessages
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CMessages::ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)

{
  ClearAllMessagesDisplayedByGame(bIgnoreMissionTitle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33117c` | **CALL** | `` | `(ram, 0x76cf50, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x33117c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331170 | — |
| stmt_0 | StmtNode | call | 0x33117c | 0 |
| expr_1 | ExprNode | None (ram, 0x76cf50, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x33117c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33117c | (ram, 0x76cf50, 8)((register, 0x4000, 1)) |  | (ram, 0x76cf50, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x33117c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331170\n0x33117c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331170 | 0x33117c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331170\n0x33117f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331170 | 0x33117f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76cf50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllMessagesDisplayedByGame["ClearAllMessagesDisplayedByGame"]
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> ClearAllMessagesDisplayedByGame
    Init1_caller["Init1"]
    Init1_caller --> ClearAllMessagesDisplayedByGame
    Unload_caller["Unload"]
    Unload_caller --> ClearAllMessagesDisplayedByGame
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> ClearAllMessagesDisplayedByGame
    ClearAllMessagesDisplayedByGame_callee["ClearAllMessagesDisplayedByGame"]
    ClearAllMessagesDisplayedByGame -->|"call"| ClearAllMessagesDisplayedByGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `Init1` | `CGame` | `0x65e394` |
| `Unload` | `CText` | `0x76db10` |
| `LoadMissionText` | `CText` | `0x76dfe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x76cf50` | `0x33117c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e4b4` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db28` | CText::Unload | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd50` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e02c` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CMessages::ClearAllMessagesDisplayedByGame | CMessages | DATA | Yes | Yes |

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


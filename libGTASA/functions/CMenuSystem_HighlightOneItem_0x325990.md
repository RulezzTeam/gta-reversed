# Function: `HighlightOneItem`

> **Qualified Name:** `CMenuSystem::HighlightOneItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325990` |
| **Signature** | `void HighlightOneItem(uint8 id, uint8 item, bool8 highlight)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325990` .. `0x32599f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325990
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void HighlightOneItem(uint8 id, uint8 item, bool8 highlight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HighlightOneItem @ 0x6229f0 | CMenuSystem
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CMenuSystem::HighlightOneItem(uint8 id,uint8 item,bool8 highlight)

{
  HighlightOneItem(id,item,highlight);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32599c` | **CALL** | `` | `(ram, 0x6229f0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32599c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| highlight | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| item | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| highlight | typedef bool8 uchar | 1 |
| item | typedef uint8 uchar | 1 |
| id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325990 | — |
| stmt_0 | StmtNode | call | 0x32599c | 0 |
| expr_1 | ExprNode | None (ram, 0x6229f0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32599c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32599c | (ram, 0x6229f0, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x6229f0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32599c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325990\n0x32599c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325990 | 0x32599c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325990\n0x32599f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325990 | 0x32599f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | highlight | typedef bool8 uchar |
| parameter | item | typedef uint8 uchar |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6229f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HighlightOneItem["HighlightOneItem"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> HighlightOneItem
    HighlightOneItem_callee["HighlightOneItem"]
    HighlightOneItem -->|"call"| HighlightOneItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HighlightOneItem` | `CMenuSystem` | `0x6229f0` | `0x32599c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b704` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMenuSystem::HighlightOneItem | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```


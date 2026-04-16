# Function: `FindCarColourFromGrid`

> **Qualified Name:** `CMenuSystem::FindCarColourFromGrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d80` |
| **Signature** | `uint8 FindCarColourFromGrid(uint8 id, uint8 col_id)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d80` .. `0x325d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d80
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: uint8 FindCarColourFromGrid(uint8 id, uint8 col_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCarColourFromGrid @ 0x6230a8 | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

uint8 CMenuSystem::FindCarColourFromGrid(uint8 id,uint8 col_id)

{
  uint8 uVar1;
  
  uVar1 = FindCarColourFromGrid(id,col_id);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6230a8, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x325d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x325d8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| col_id | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| col_id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| id | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d80 | — |
| stmt_0 | StmtNode | call | 0x325d8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6230a8, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x325d8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d8c | (register, 0x4000, 1) = (ram, 0x6230a8, 8)((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x6230a8, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x325d8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x325d8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d80\n0x325d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d80 | 0x325d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d80\n0x325d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d80 | 0x325d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | col_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6230a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarColourFromGrid["FindCarColourFromGrid"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> FindCarColourFromGrid
    FindCarColourFromGrid_callee["FindCarColourFromGrid"]
    FindCarColourFromGrid -->|"call"| FindCarColourFromGrid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCarColourFromGrid` | `CMenuSystem` | `0x6230a8` | `0x325d8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d070` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMenuSystem::FindCarColourFromGrid | CMenuSystem | DATA | Yes | Yes |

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


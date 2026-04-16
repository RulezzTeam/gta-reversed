# Function: `SetColumnWidth`

> **Qualified Name:** `CMenuSystem::SetColumnWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ab0` |
| **Signature** | `void SetColumnWidth(uint8 id, uint8 column, uint16 size)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ab0` .. `0x319abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ab0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void SetColumnWidth(uint8 id, uint8 column, uint16 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetColumnWidth @ 0x62300c | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void CMenuSystem::SetColumnWidth(uint8 id,uint8 column,uint16 size)

{
  SetColumnWidth(id,column,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319abc` | **CALL** | `` | `(ram, 0x62300c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x319abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| column | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| column | typedef uint8 uchar | 1 |
| id | typedef uint8 uchar | 1 |
| size | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ab0 | — |
| stmt_0 | StmtNode | call | 0x319abc | 0 |
| expr_1 | ExprNode | None (ram, 0x62300c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319abc | (ram, 0x62300c, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 2)) |  | (ram, 0x62300c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x319abc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ab0\n0x319abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ab0 | 0x319abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ab0\n0x319abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ab0 | 0x319abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | column | typedef uint8 uchar |
| parameter | id | typedef uint8 uchar |
| parameter | size | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62300c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColumnWidth["SetColumnWidth"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetColumnWidth
    SetColumnWidth_callee["SetColumnWidth"]
    SetColumnWidth -->|"call"| SetColumnWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetColumnWidth` | `CMenuSystem` | `0x62300c` | `0x319abc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a584` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CMenuSystem::SetColumnWidth | CMenuSystem | DATA | Yes | Yes |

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


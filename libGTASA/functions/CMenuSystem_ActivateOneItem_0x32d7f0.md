# Function: `ActivateOneItem`

> **Qualified Name:** `CMenuSystem::ActivateOneItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d7f0` |
| **Signature** | `void ActivateOneItem(uint8 id, uint8 item, bool8 active)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d7f0` .. `0x32d7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d7f0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void ActivateOneItem(uint8 id, uint8 item, bool8 active)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateOneItem @ 0x62291c | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CMenuSystem::ActivateOneItem(uint8 id,uint8 item,bool8 active)

{
  ActivateOneItem(id,item,active);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d7fc` | **CALL** | `` | `(ram, 0x62291c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32d7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| active | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| item | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| active | typedef bool8 uchar | 1 |
| item | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d7f0 | — |
| stmt_0 | StmtNode | call | 0x32d7fc | 0 |
| expr_1 | ExprNode | None (ram, 0x62291c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d7fc | (ram, 0x62291c, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x62291c, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32d7fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d7f0\n0x32d7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d7f0 | 0x32d7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d7f0\n0x32d7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d7f0 | 0x32d7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | active | typedef bool8 uchar |
| parameter | item | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62291c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateOneItem["ActivateOneItem"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> ActivateOneItem
    ActivateOneItem_callee["ActivateOneItem"]
    ActivateOneItem -->|"call"| ActivateOneItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateOneItem` | `CMenuSystem` | `0x62291c` | `0x32d7fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5056d4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMenuSystem::ActivateOneItem | CMenuSystem | DATA | Yes | Yes |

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


# Function: `GetCarColourFromGrid`

> **Qualified Name:** `CMenuSystem::GetCarColourFromGrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3309d0` |
| **Signature** | `uint8 GetCarColourFromGrid(uint8 id, uint8 col_id)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3309d0` .. `0x3309df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3309d0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: uint8 GetCarColourFromGrid(uint8 id, uint8 col_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarColourFromGrid @ 0x62308c | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

uint8 CMenuSystem::GetCarColourFromGrid(uint8 id,uint8 col_id)

{
  uint8 uVar1;
  
  uVar1 = GetCarColourFromGrid(id,col_id);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3309dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62308c, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3309dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3309dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3309d0 | — |
| stmt_0 | StmtNode | call | 0x3309dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62308c, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3309dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3309dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3309dc | (register, 0x4000, 1) = (ram, 0x62308c, 8)((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x62308c, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x3309dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3309dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3309d0\n0x3309dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3309d0 | 0x3309dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3309d0\n0x3309df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3309d0 | 0x3309df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | col_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62308c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarColourFromGrid["GetCarColourFromGrid"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GetCarColourFromGrid
    GetCarColourFromGrid_callee["GetCarColourFromGrid"]
    GetCarColourFromGrid -->|"call"| GetCarColourFromGrid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarColourFromGrid` | `CMenuSystem` | `0x62308c` | `0x3309dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50bb50` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CMenuSystem::GetCarColourFromGrid | CMenuSystem | DATA | Yes | Yes |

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


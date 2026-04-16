# Function: `StartNewInterior`

> **Qualified Name:** `CPathFind::StartNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331650` |
| **Signature** | `void StartNewInterior(CPathFind * this, UInt32 ID)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331650` .. `0x33165f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331650
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StartNewInterior(CPathFind * this, UInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartNewInterior @ 0x4e0d68 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void __thiscall CPathFind::StartNewInterior(CPathFind *this,UInt32 ID)

{
  StartNewInterior(this,ID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33165c` | **CALL** | `` | `(ram, 0x4e0d68, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x33165c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| ID | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331650 | — |
| stmt_0 | StmtNode | call | 0x33165c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0d68, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33165c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33165c | (ram, 0x4e0d68, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4e0d68, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x33165c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331650\n0x33165c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331650 | 0x33165c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331650\n0x33165f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331650 | 0x33165f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | ID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0d68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartNewInterior["StartNewInterior"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> StartNewInterior
    StartNewInterior_callee["StartNewInterior"]
    StartNewInterior -->|"call"| StartNewInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartNewInterior` | `CPathFind` | `0x4e0d68` | `0x33165c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62fcb8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPathFind::StartNewInterior | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```


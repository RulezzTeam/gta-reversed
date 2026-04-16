# Function: `AllocatePathFindInfoMem`

> **Qualified Name:** `CPathFind::AllocatePathFindInfoMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d960` |
| **Signature** | `void AllocatePathFindInfoMem(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d960` .. `0x31d96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d960
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AllocatePathFindInfoMem(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocatePathFindInfoMem @ 0x4def78 | CPathFind
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::AllocatePathFindInfoMem(CPathFind *this)

{
  AllocatePathFindInfoMem(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d96c` | **CALL** | `` | `(ram, 0x4def78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d960 | — |
| stmt_0 | StmtNode | call | 0x31d96c | 0 |
| expr_1 | ExprNode | None (ram, 0x4def78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d96c | (ram, 0x4def78, 8)((register, 0x4000, 8)) |  | (ram, 0x4def78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d960\n0x31d96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d960 | 0x31d96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d960\n0x31d96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d960 | 0x31d96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4def78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocatePathFindInfoMem["AllocatePathFindInfoMem"]
    Init1_caller["Init1"]
    Init1_caller --> AllocatePathFindInfoMem
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> AllocatePathFindInfoMem
    AllocatePathFindInfoMem_callee["AllocatePathFindInfoMem"]
    AllocatePathFindInfoMem -->|"call"| AllocatePathFindInfoMem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocatePathFindInfoMem` | `CPathFind` | `0x4def78` | `0x31d96c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656430` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e5c4` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPathFind::AllocatePathFindInfoMem | CPathFind | DATA | Yes | Yes |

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


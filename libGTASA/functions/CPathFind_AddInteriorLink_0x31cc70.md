# Function: `AddInteriorLink`

> **Qualified Name:** `CPathFind::AddInteriorLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc70` |
| **Signature** | `void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc70` .. `0x31cc7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc70
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddInteriorLink @ 0x4e0e54 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CPathFind::AddInteriorLink(CPathFind *this,Int32 Node1,Int32 Node2)

{
  AddInteriorLink(this,Node1,Node2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc7c` | **CALL** | `` | `(ram, 0x4e0e54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31cc7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Node1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Node2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | typedef Int32 sdword | 1 |
| Node2 | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc70 | — |
| stmt_0 | StmtNode | call | 0x31cc7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0e54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc7c | (ram, 0x4e0e54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x4e0e54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31cc7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc70\n0x31cc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc70 | 0x31cc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc70\n0x31cc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc70 | 0x31cc7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Node1 | typedef Int32 sdword |
| parameter | Node2 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0e54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddInteriorLink["AddInteriorLink"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> AddInteriorLink
    AddInteriorLink_callee["AddInteriorLink"]
    AddInteriorLink -->|"call"| AddInteriorLink_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddInteriorLink` | `CPathFind` | `0x4e0e54` | `0x31cc7c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62fd60` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fdc0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fdd8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ff54` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ff78` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ffdc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630184` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6301a8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630208` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6303a0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6303c4` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630424` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6305bc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6305e0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630640` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fe6c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fe88` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fea4` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fec8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fee4` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63086c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPathFind::AddInteriorLink | CPathFind | DATA | Yes | Yes |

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


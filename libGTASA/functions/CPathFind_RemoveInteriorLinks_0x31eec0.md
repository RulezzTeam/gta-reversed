# Function: `RemoveInteriorLinks`

> **Qualified Name:** `CPathFind::RemoveInteriorLinks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eec0` |
| **Signature** | `void RemoveInteriorLinks(CPathFind * this, Int32 Node)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eec0` .. `0x31eecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eec0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveInteriorLinks(CPathFind * this, Int32 Node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveInteriorLinks @ 0x4e0f04 | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::RemoveInteriorLinks(CPathFind *this,Int32 Node)

{
  RemoveInteriorLinks(this,Node);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eecc` | **CALL** | `` | `(ram, 0x4e0f04, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31eecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eec0 | — |
| stmt_0 | StmtNode | call | 0x31eecc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0f04, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31eecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eecc | (ram, 0x4e0f04, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4e0f04, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31eecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eec0\n0x31eecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eec0 | 0x31eecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eec0\n0x31eecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eec0 | 0x31eecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0f04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveInteriorLinks["RemoveInteriorLinks"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> RemoveInteriorLinks
    RemoveInteriorLinks_callee["RemoveInteriorLinks"]
    RemoveInteriorLinks -->|"call"| RemoveInteriorLinks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveInteriorLinks` | `CPathFind` | `0x4e0f04` | `0x31eecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63087c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPathFind::RemoveInteriorLinks | CPathFind | DATA | Yes | Yes |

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


# Function: `AreNodesLoadedForArea`

> **Qualified Name:** `CPathFind::AreNodesLoadedForArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b830` |
| **Signature** | `bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b830` .. `0x31b83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b830
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreNodesLoadedForArea @ 0x4e09ac | CPathFind
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool | bool
 */

bool __thiscall
CPathFind::AreNodesLoadedForArea(CPathFind *this,float MinX,float MaxX,float MinY,float MaxY)

{
  bool bVar1;
  
  bVar1 = AreNodesLoadedForArea(this,MinX,MaxX,MinY,MaxY);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b83c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e09ac, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31b83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b83c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |
| this | CPathFind * | 1 |
| MinX | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b830 | — |
| stmt_0 | StmtNode | call | 0x31b83c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4e09ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b83c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b83c | (register, 0x4000, 1) = (ram, 0x4e09ac, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x4e09ac, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31b83c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b83c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b830\n0x31b83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b830 | 0x31b83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b830\n0x31b83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b830 | 0x31b83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |
| parameter | this | CPathFind * |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e09ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreNodesLoadedForArea["AreNodesLoadedForArea"]
    SteerAICarWithPhysics_caller["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller --> AreNodesLoadedForArea
    ArePathsLoaded_caller["ArePathsLoaded"]
    ArePathsLoaded_caller --> AreNodesLoadedForArea
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> AreNodesLoadedForArea
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> AreNodesLoadedForArea
    AreNodesLoadedForArea_callee["AreNodesLoadedForArea"]
    AreNodesLoadedForArea -->|"call"| AreNodesLoadedForArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x4b5f68` |
| `ArePathsLoaded` | `InteriorGroup_c` | `0x6313dc` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreNodesLoadedForArea` | `CPathFind` | `0x4e09ac` | `0x31b83c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b6104` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3190` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d21cc` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6314ec` | InteriorGroup_c::ArePathsLoaded | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPathFind::AreNodesLoadedForArea | CPathFind | DATA | Yes | Yes |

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


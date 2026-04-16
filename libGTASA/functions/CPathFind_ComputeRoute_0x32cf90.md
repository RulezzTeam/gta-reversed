# Function: `ComputeRoute`

> **Qualified Name:** `CPathFind::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cf90` |
| **Signature** | `void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector * StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cf90` .. `0x32cf9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cf90
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void ComputeRoute(CPathFind * this, UInt8 GraphType, CVector * StartCoors, CVector * TargetCoors, CNodeAddress * StartNode, CNodeRoute * route)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRoute @ 0x4dbb48 | CPathFind
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeRoute * | CNodeRoute
 * TYPE: CNodeAddress * | CNodeAddress
 */

void __thiscall
CPathFind::ComputeRoute
          (CPathFind *this,UInt8 GraphType,CVector *StartCoors,CVector *TargetCoors,
          CNodeAddress *StartNode,CNodeRoute *route)

{
  ComputeRoute(this,GraphType,StartCoors,TargetCoors,StartNode,route);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf9c` | **CALL** | `` | `(ram, 0x4dbb48, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32cf9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| TargetCoors | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| StartCoors | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| route | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| StartNode | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GraphType | typedef UInt8 uchar | 1 |
| TargetCoors | CVector * | 1 |
| this | CPathFind * | 1 |
| StartCoors | CVector * | 1 |
| route | CNodeRoute * | 1 |
| StartNode | CNodeAddress * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf90 | — |
| stmt_0 | StmtNode | call | 0x32cf9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dbb48, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cf9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf9c | (ram, 0x4dbb48, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x4dbb48, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32cf9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf90\n0x32cf9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf90 | 0x32cf9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf90\n0x32cf9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cf90 | 0x32cf9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | TargetCoors | CVector * |
| parameter | this | CPathFind * |
| parameter | StartCoors | CVector * |
| parameter | route | CNodeRoute * |
| parameter | StartNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbb48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> ComputeRoute
    ComputeRoute_callee["ComputeRoute"]
    ComputeRoute -->|"call"| ComputeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRoute` | `CPathFind` | `0x4dbb48` | `0x32cf9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7352b8` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735544` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7356b0` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPathFind::ComputeRoute | CPathFind | DATA | Yes | Yes |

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


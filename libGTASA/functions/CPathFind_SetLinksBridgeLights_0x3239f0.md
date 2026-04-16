# Function: `SetLinksBridgeLights`

> **Qualified Name:** `CPathFind::SetLinksBridgeLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3239f0` |
| **Signature** | `void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, bool Value)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3239f0` .. `0x3239ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3239f0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, bool Value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLinksBridgeLights @ 0x4df974 | CPathFind
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall
CPathFind::SetLinksBridgeLights
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,bool Value)

{
  SetLinksBridgeLights(this,MinX,MaxX,MinY,MaxY,Value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3239fc` | **CALL** | `` | `(ram, 0x4df974, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3239fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Value | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Value | bool | 1 |
| MaxX | float | 1 |
| this | CPathFind * | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3239f0 | — |
| stmt_0 | StmtNode | call | 0x3239fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4df974, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3239fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3239fc | (ram, 0x4df974, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 1)) |  | (ram, 0x4df974, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3239fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239f0\n0x3239fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3239f0 | 0x3239fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239f0\n0x3239ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3239f0 | 0x3239ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Value | bool |
| parameter | MaxX | float |
| parameter | this | CPathFind * |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLinksBridgeLights["SetLinksBridgeLights"]
    _CObject_caller["~CObject"]
    _CObject_caller --> SetLinksBridgeLights
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> SetLinksBridgeLights
    SetLinksBridgeLights_callee["SetLinksBridgeLights"]
    SetLinksBridgeLights -->|"call"| SetLinksBridgeLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLinksBridgeLights` | `CPathFind` | `0x4df974` | `0x3239fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63bf60` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dae8` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPathFind::SetLinksBridgeLights | CPathFind | DATA | Yes | Yes |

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


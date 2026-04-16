# Function: `GeneratePedCreationCoors_Interior`

> **Qualified Name:** `CPathFind::GeneratePedCreationCoors_Interior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac10` |
| **Signature** | `bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX, float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac10` .. `0x32ac1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac10
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX, float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GeneratePedCreationCoors_Interior @ 0x4dd5f0 | CPathFind
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
 */

bool __thiscall
CPathFind::GeneratePedCreationCoors_Interior
          (CPathFind *this,float CentreX,float CentreY,CVector *pResult,CNodeAddress *pFromNode,
          CNodeAddress *pToNode,float *pFraction)

{
  bool bVar1;
  
  bVar1 = GeneratePedCreationCoors_Interior
                    (this,CentreX,CentreY,pResult,pFromNode,pToNode,pFraction);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4dd5f0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32ac1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ac1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| CentreY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| CentreX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFromNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFraction | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pToNode | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CentreY | float | 1 |
| CentreX | float | 1 |
| this | CPathFind * | 1 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac10 | — |
| stmt_0 | StmtNode | call | 0x32ac1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4dd5f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ac1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ac1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac1c | (register, 0x4000, 1) = (ram, 0x4dd5f0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x4dd5f0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ac1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ac1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac10\n0x32ac1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac10 | 0x32ac1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac10\n0x32ac1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac10 | 0x32ac1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CentreY | float |
| parameter | CentreX | float |
| parameter | this | CPathFind * |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd5f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeneratePedCreationCoors_Interior["GeneratePedCreationCoors_Interior"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> GeneratePedCreationCoors_Interior
    GeneratePedCreationCoors_Interior_callee["GeneratePedCreationCoors_Interior"]
    GeneratePedCreationCoors_Interior -->|"call"| GeneratePedCreationCoors_Interior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GeneratePedCreationCoors_Interior` | `CPathFind` | `0x4dd5f0` | `0x32ac1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0bf4` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPathFind::GeneratePedCreationCoors_Interior | CPathFind | DATA | Yes | Yes |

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


# Function: `GeneratePedCreationCoors`

> **Qualified Name:** `CPathFind::GeneratePedCreationCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b120` |
| **Signature** | `UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs, CMatrix * pInvCam)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b120` .. `0x32b12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b120
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs, CMatrix * pInvCam)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GeneratePedCreationCoors @ 0x4dcfcc | CPathFind
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

UInt8 __thiscall
CPathFind::GeneratePedCreationCoors
          (CPathFind *this,float CentreX,float CentreY,float MinRad,float MaxRad,float MinRadClose,
          float MaxRadClose,CVector *pResult,CNodeAddress *pFromNode,CNodeAddress *pToNode,
          float *pFraction,bool bIncludeSwitchedOffs,CMatrix *pInvCam)

{
  UInt8 UVar1;
  
  UVar1 = GeneratePedCreationCoors
                    (this,CentreX,CentreY,MinRad,MaxRad,MinRadClose,MaxRadClose,pResult,pFromNode,
                     pToNode,pFraction,bIncludeSwitchedOffs,pInvCam);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b12c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4dcfcc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32b12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b12c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CentreY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| CentreX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxRad | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MinRad | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxRadClose | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinRadClose | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| UVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pFromNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFraction | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pToNode | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pInvCam | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| bIncludeSwitchedOffs | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CentreY | float | 1 |
| CentreX | float | 1 |
| MaxRad | float | 1 |
| MinRad | float | 1 |
| MaxRadClose | float | 1 |
| this | CPathFind * | 1 |
| MinRadClose | float | 1 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |
| pInvCam | CMatrix * | 1 |
| bIncludeSwitchedOffs | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 15

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b120 | — |
| stmt_0 | StmtNode | call | 0x32b12c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4dcfcc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b12c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b12c | (register, 0x4000, 1) = (ram, 0x4dcfcc, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 8)) | (register, 0x4000, 1) | (ram, 0x4dcfcc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32b12c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b12c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b120\n0x32b12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b120 | 0x32b12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b120\n0x32b12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b120 | 0x32b12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CentreY | float |
| parameter | CentreX | float |
| parameter | MaxRad | float |
| parameter | MinRad | float |
| parameter | MaxRadClose | float |
| parameter | this | CPathFind * |
| parameter | MinRadClose | float |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |
| parameter | pInvCam | CMatrix * |
| parameter | bIncludeSwitchedOffs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dcfcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeneratePedCreationCoors["GeneratePedCreationCoors"]
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> GeneratePedCreationCoors
    GeneratePedCreationCoors_callee["GeneratePedCreationCoors"]
    GeneratePedCreationCoors -->|"call"| GeneratePedCreationCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GeneratePedCreationCoors` | `CPathFind` | `0x4dcfcc` | `0x32b12c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc238` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPathFind::GeneratePedCreationCoors | CPathFind | DATA | Yes | Yes |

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


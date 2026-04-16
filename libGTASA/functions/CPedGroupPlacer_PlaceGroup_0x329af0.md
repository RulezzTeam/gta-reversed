# Function: `PlaceGroup`

> **Qualified Name:** `CPedGroupPlacer::PlaceGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329af0` |
| **Signature** | `bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupPlacer` |
| **Class** | `CPedGroupPlacer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329af0` .. `0x329aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329af0
 * Qualified namespace: CPedGroupPlacer
 * Class / struct (namespace): CPedGroupPlacer
 * Signature: bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceGroup @ 0x6b2d38 | CPedGroupPlacer
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ePedType | ePedType
 * TYPE: CPedGroupPlacer * | CPedGroupPlacer
 * TYPE: CVector * | CVector
 */

bool __thiscall
CPedGroupPlacer::PlaceGroup
          (CPedGroupPlacer *this,ePedType eGroupType,int iGroupSize,CVector *vLeaderPos,
          int iDefaultTaskAllocatorType)

{
  bool bVar1;
  
  bVar1 = PlaceGroup(this,eGroupType,iGroupSize,vLeaderPos,iDefaultTaskAllocatorType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329afc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b2d38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x329afc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| iGroupSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| eGroupType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iDefaultTaskAllocatorType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vLeaderPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupSize | int | 1 |
| eGroupType | ePedType | 1 |
| iDefaultTaskAllocatorType | int | 1 |
| this | CPedGroupPlacer * | 1 |
| vLeaderPos | CVector * | 1 |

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
| block_0 | BlockNode | B0 | 0x329af0 | — |
| stmt_0 | StmtNode | call | 0x329afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b2d38, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x329afc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329afc | (register, 0x4000, 1) = (ram, 0x6b2d38, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x6b2d38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329afc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x329afc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329af0\n0x329afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329af0 | 0x329afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329af0\n0x329aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329af0 | 0x329aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupSize | int |
| parameter | eGroupType | ePedType |
| parameter | iDefaultTaskAllocatorType | int |
| parameter | this | CPedGroupPlacer * |
| parameter | vLeaderPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2d38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceGroup["PlaceGroup"]
    PlaceGangMembers_caller["PlaceGangMembers"]
    PlaceGangMembers_caller --> PlaceGroup
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> PlaceGroup
    PlaceMallPedsAsStationaryGroup_caller["PlaceMallPedsAsStationaryGroup"]
    PlaceMallPedsAsStationaryGroup_caller --> PlaceGroup
    PlaceGroup_callee["PlaceGroup"]
    PlaceGroup -->|"call"| PlaceGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceGangMembers` | `CPopulation` | `0x6ce534` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `PlaceMallPedsAsStationaryGroup` | `CPopulation` | `0x6d078c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x6b2d38` | `0x329afc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc300` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce560` | CPopulation::PlaceGangMembers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0908` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroupPlacer::PlaceGroup | CPedGroupPlacer | DATA | Yes | Yes |

## Class Context: `CPedGroupPlacer`

```mermaid
classDiagram
    class CPedGroupPlacer {
        undefined ?
        PlaceGroup()
        PlaceGroup()
        PlaceFormationGroup()
        PlaceChatGroup()
        PlaceRandomGroup()
    }
    note "No inheritance relations found"
```


# Function: `IsPositionClearForPed`

> **Qualified Name:** `CPedPlacement::IsPositionClearForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330450` |
| **Signature** | `bool IsPositionClearForPed(CVector * vPos, float fRange, int MaxNum, CEntity * * pKindaCollidingObjects, bool8 considerVehicles, bool8 considerPeds, bool8 considerObjects)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330450` .. `0x33045f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330450
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: bool IsPositionClearForPed(CVector * vPos, float fRange, int MaxNum, CEntity * * pKindaCollidingObjects, bool8 considerVehicles, bool8 considerPeds, bool8 considerObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPositionClearForPed @ 0x6bfad4 | CPedPlacement
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * * | CEntity
 * TYPE: bool | bool
 */

bool CPedPlacement::IsPositionClearForPed
               (CVector *vPos,float fRange,int MaxNum,CEntity **pKindaCollidingObjects,
               bool8 considerVehicles,bool8 considerPeds,bool8 considerObjects)

{
  bool bVar1;
  
  bVar1 = IsPositionClearForPed
                    (vPos,fRange,MaxNum,pKindaCollidingObjects,considerVehicles,considerPeds,
                     considerObjects);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33045c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6bfad4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x33045c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33045c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| considerVehicles | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pKindaCollidingObjects | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 25 | 14 |
| considerObjects | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| considerPeds | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
| MaxNum | int | 1 |
| fRange | float | 1 |
| considerVehicles | typedef bool8 uchar | 1 |
| pKindaCollidingObjects | CEntity * * | 1 |
| considerObjects | typedef bool8 uchar | 1 |
| considerPeds | typedef bool8 uchar | 1 |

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
| block_0 | BlockNode | B0 | 0x330450 | — |
| stmt_0 | StmtNode | call | 0x33045c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6bfad4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33045c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33045c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33045c | (register, 0x4000, 1) = (ram, 0x6bfad4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 1) | (ram, 0x6bfad4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x33045c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33045c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330450\n0x33045c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330450 | 0x33045c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330450\n0x33045f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330450 | 0x33045f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | MaxNum | int |
| parameter | fRange | float |
| parameter | considerVehicles | typedef bool8 uchar |
| parameter | pKindaCollidingObjects | CEntity * * |
| parameter | considerObjects | typedef bool8 uchar |
| parameter | considerPeds | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bfad4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionClearForPed["IsPositionClearForPed"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> IsPositionClearForPed
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> IsPositionClearForPed
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> IsPositionClearForPed
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> IsPositionClearForPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPositionClearForPed
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> IsPositionClearForPed
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> IsPositionClearForPed
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    IsPositionClearForPed -->|"call"| IsPositionClearForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPositionClearForPed` | `CPedPlacement` | `0x6bfad4` | `0x33045c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2f0c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3498` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b35c8` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ba8` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3cd4` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc750` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccae0` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce648` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce8e0` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf254` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715f70` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedPlacement::IsPositionClearForPed | CPedPlacement | DATA | Yes | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```


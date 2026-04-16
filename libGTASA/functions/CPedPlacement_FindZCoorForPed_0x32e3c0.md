# Function: `FindZCoorForPed`

> **Qualified Name:** `CPedPlacement::FindZCoorForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e3c0` |
| **Signature** | `bool FindZCoorForPed(CVector * pCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e3c0` .. `0x32e3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e3c0
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: bool FindZCoorForPed(CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindZCoorForPed @ 0x6bfc3c | CPedPlacement
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

bool CPedPlacement::FindZCoorForPed(CVector *pCoors)

{
  bool bVar1;
  
  bVar1 = FindZCoorForPed(pCoors);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e3cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6bfc3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e3cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCoors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e3c0 | — |
| stmt_0 | StmtNode | call | 0x32e3cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6bfc3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e3cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e3cc | (register, 0x4000, 1) = (ram, 0x6bfc3c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6bfc3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e3cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e3cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3c0\n0x32e3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e3c0 | 0x32e3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3c0\n0x32e3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e3c0 | 0x32e3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bfc3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZCoorForPed["FindZCoorForPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    PositionAnyPedOutOfCollision_caller["PositionAnyPedOutOfCollision"]
    PositionAnyPedOutOfCollision_caller --> FindZCoorForPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> FindZCoorForPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> FindZCoorForPed
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> FindZCoorForPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> FindZCoorForPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindZCoorForPed
    FindZCoorForPed_callee["FindZCoorForPed"]
    FindZCoorForPed -->|"call"| FindZCoorForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `ControlSubTask` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732c80` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `PositionAnyPedOutOfCollision` | `CPed` | `0x6966fc` |
| `CreateFirstSubTask` | `CTaskComplexGoToAttractor` | `0x73b274` |
| `ControlSubTask` | `CTaskComplexUseSwatRope` | `0x7241ac` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `SetPedPosition` | `CTaskSimpleCarJumpOut` | `0x7122e0` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindZCoorForPed` | `CPedPlacement` | `0x6bfc3c` | `0x32e3cc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe7ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c47c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dd4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ec3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fef0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6911b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692480` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693750` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eef78` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696660` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696888` | CPed::PositionAnyPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d4c` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f784` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712354` | CTaskSimpleCarJumpOut::SetPedPosition | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713b58` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a16c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724288` | CTaskComplexUseSwatRope::ControlSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732cfc` | CTaskComplexGoToPointAndStandStillTimed::ControlSubTask | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b3dc` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedPlacement::FindZCoorForPed | CPedPlacement | DATA | Yes | Yes |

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


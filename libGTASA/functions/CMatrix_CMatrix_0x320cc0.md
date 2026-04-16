# Function: `CMatrix`

> **Qualified Name:** `CMatrix::CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320cc0` |
| **Signature** | `void CMatrix(CMatrix * this, CMatrix * m)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320cc0` .. `0x320ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320cc0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CMatrix(CMatrix * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x637194 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::CMatrix(CMatrix *this,CMatrix *m)

{
  CMatrix(this,m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320ccc` | **CALL** | `` | `(ram, 0x637194, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x320ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320cc0 | — |
| stmt_0 | StmtNode | call | 0x320ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x637194, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320ccc | (ram, 0x637194, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x637194, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x320ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cc0\n0x320ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320cc0 | 0x320ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cc0\n0x320ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320cc0 | 0x320ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637194, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMatrix["CMatrix"]
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> CMatrix
    Process_caller["Process"]
    Process_caller --> CMatrix
    ProcessImpact_caller["ProcessImpact"]
    ProcessImpact_caller --> CMatrix
    Update_caller["Update"]
    Update_caller --> CMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> CMatrix
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> CMatrix
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> CMatrix
    TestCollision_caller["TestCollision"]
    TestCollision_caller --> CMatrix
    Explode_caller["Explode"]
    Explode_caller --> CMatrix
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> CMatrix
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> CMatrix
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> CMatrix
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> CMatrix
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> CMatrix
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> CMatrix
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> CMatrix
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> CMatrix
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> CMatrix
    InterpolateInfoForCar_caller["InterpolateInfoForCar"]
    InterpolateInfoForCar_caller --> CMatrix
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> CMatrix
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> CMatrix
    Init_caller["Init"]
    Init_caller --> CMatrix
    CMatrix_callee["CMatrix"]
    CMatrix -->|"call"| CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlCollisionCheck` | `CBike` | `0x785ec8` |
| `Process` | `CDoor` | `0x7910fc` |
| `ProcessImpact` | `CDoor` | `0x791578` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` |
| `TestCollision` | `CPhysical` | `0x5e532c` |
| `Explode` | `CObject` | `0x63ea24` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `GetPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71aa50` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x637194` | `0x320ccc` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7911b0` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec0b0` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2750` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b28` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5354` | CPhysical::TestCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea090` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eab78` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8580` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f85a8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ae80` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d364` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eb0c` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e010` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db404` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719f04` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a010` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a3ec` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a460` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a608` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a62c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a988` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aa80` | CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d05c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f7a0` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779770` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785eec` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ee8` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791604` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7943a0` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeb68` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804d10` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMatrix::CMatrix | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```


# Function: `Multiply3x3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f960` |
| **Signature** | `CVector Multiply3x3(CVector * v, CMatrix * m)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f960` .. `0x31f96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f960
 * Signature: CVector Multiply3x3(CVector * v, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x638f38 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 */

CVector Multiply3x3(CVector *v,CMatrix *m)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)Multiply3x3(v,m);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f96c` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x638f38, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f96c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x31f96c` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x31f96c` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x31f96c` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 37 | 18 |
| v | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| v | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f960 | — |
| stmt_0 | StmtNode | call | 0x31f96c | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x638f38, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x31f96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f96c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x31f96c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x31f96c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f96c | (unique, 0x10000021, 12) = (ram, 0x638f38, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000021, 12) | (ram, 0x638f38, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f96c | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x31f96c | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x31f96c | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x31f96c | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f960\n0x31f96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f960 | 0x31f96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f960\n0x31f96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f960 | 0x31f96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | v | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638f38, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    Multiply3x3["Multiply3x3"]
    TankControl_caller["TankControl"]
    TankControl_caller --> Multiply3x3
    FindObjectsIntersectingAngledCollisionBoxSectorList_caller["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBoxSectorList_caller --> Multiply3x3
    Process_caller["Process"]
    Process_caller --> Multiply3x3
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> Multiply3x3
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> Multiply3x3
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> Multiply3x3
    Finalise_DW_CineyCams_caller["Finalise_DW_CineyCams"]
    Finalise_DW_CineyCams_caller --> Multiply3x3
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    GetLocalPositionToOpenCarDoor_caller["GetLocalPositionToOpenCarDoor"]
    GetLocalPositionToOpenCarDoor_caller --> Multiply3x3
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> Multiply3x3
    ApplyBoatWaterResistance_caller["ApplyBoatWaterResistance"]
    ApplyBoatWaterResistance_caller --> Multiply3x3
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> Multiply3x3
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> Multiply3x3
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> Multiply3x3
    ProcessShake_caller["ProcessShake"]
    ProcessShake_caller --> Multiply3x3
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> Multiply3x3
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> Multiply3x3
    Multiply3x3_callee["Multiply3x3"]
    Multiply3x3 -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` |
| `Process` | `CDoor` | `0x7910fc` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `GetLocalPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71ab08` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ApplyBoatWaterResistance` | `CVehicle` | `0x7ad450` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `ProcessControl` | `CQuadBike` | `0x79db44` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `FixHandsToBars` | `CBike` | `0x789154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x638f38` | `0x31f96c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7911bc` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3a4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3c4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee9e4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eea04` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536674` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0900` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b26ac` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bffb8` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b790` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eaec` | CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ae78` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776758` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782d54` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7892bc` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7919f0` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c180` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db94` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab234` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad18c` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad548` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0684` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520c4c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | Multiply3x3 | — | DATA | Yes | Yes |

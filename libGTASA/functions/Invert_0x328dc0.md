# Function: `Invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328dc0` |
| **Signature** | `CMatrix * Invert(CMatrix * m, CMatrix * output)` |
| **Return Type** | `CMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328dc0` .. `0x328dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328dc0
 * Signature: CMatrix * Invert(CMatrix * m, CMatrix * output)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Invert @ 0x638150 | (global)
 * TYPE: CMatrix * | CMatrix
 */

CMatrix * Invert(CMatrix *m,CMatrix *output)

{
  CMatrix *pCVar1;
  
  pCVar1 = Invert(m,output);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328dcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x638150, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| output | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| output | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CMatrix * | (register, 0x4000, 8) |
| m | CMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328dc0 | — |
| stmt_0 | StmtNode | call | 0x328dcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x638150, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328dcc | (register, 0x4000, 8) = (ram, 0x638150, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x638150, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328dcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328dc0\n0x328dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328dc0 | 0x328dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328dc0\n0x328dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328dc0 | 0x328dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | output | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Invert["Invert"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> Invert
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> Invert
    GetIsBoundingBoxOnScreen_caller["GetIsBoundingBoxOnScreen"]
    GetIsBoundingBoxOnScreen_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> Invert
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> Invert
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> Invert
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> Invert
    IsPathToDoorBlockedByVehicleCollisionModel_caller["IsPathToDoorBlockedByVehicleCollisionModel"]
    IsPathToDoorBlockedByVehicleCollisionModel_caller --> Invert
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> Invert
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> Invert
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> Invert
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> Invert
    SphereVsEntity_caller["SphereVsEntity"]
    SphereVsEntity_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Invert
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Invert
    Invert_callee["Invert"]
    Invert -->|"call"| Invert_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `SpecialEntityPreCollisionStuff` | `CObject` | `0x63e18c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Invert` | `—` | `0x638150` | `0x328dcc` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe810` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eca0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691214` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6924e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6937b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea30` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ece4` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f9f0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fab4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16d8` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b30` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a39a4` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd3d0` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e430c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43d0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eacbc` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e410` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718754` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730004` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e704` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2574` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a640c` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804d04` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | Invert | — | DATA | Yes | Yes |

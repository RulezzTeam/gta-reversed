# Function: `Set`

> **Qualified Name:** `CColSphere::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b450` |
| **Signature** | `void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b450` .. `0x32b45f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b450
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: void Set(CColSphere * this, float fRadius, CVector * vecCentre, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x4a4d0c | CColSphere
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColSphere * | CColSphere
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

void __thiscall
CColSphere::Set(CColSphere *this,float fRadius,CVector *vecCentre,uint8 nSurfaceType,
               uint8 nPieceType,uint8 nLighting)

{
  Set(this,fRadius,vecCentre,nSurfaceType,nPieceType,nLighting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b45c` | **CALL** | `` | `(ram, 0x4a4d0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32b45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLighting | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nSurfaceType | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| vecCentre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLighting | typedef uint8 uchar | 1 |
| nPieceType | typedef uint8 uchar | 1 |
| this | CColSphere * | 1 |
| fRadius | float | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| vecCentre | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b450 | — |
| stmt_0 | StmtNode | call | 0x32b45c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4d0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b45c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b45c | (ram, 0x4a4d0c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x4a4d0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32b45c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b450\n0x32b45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b450 | 0x32b45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b450\n0x32b45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b450 | 0x32b45f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLighting | typedef uint8 uchar |
| parameter | nPieceType | typedef uint8 uchar |
| parameter | this | CColSphere * |
| parameter | fRadius | float |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | vecCentre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4d0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    CheckCameraCollisionObjects_caller["CheckCameraCollisionObjects"]
    CheckCameraCollisionObjects_caller --> Set
    GetCoreDataForDWCineyCamMode_caller["GetCoreDataForDWCineyCamMode"]
    GetCoreDataForDWCineyCamMode_caller --> Set
    NearbyPedsInSphere_caller["NearbyPedsInSphere"]
    NearbyPedsInSphere_caller --> Set
    ComputeSphere_caller["ComputeSphere"]
    ComputeSphere_caller --> Set
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> Set
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> Set
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> Set
    CheckCameraCollisionBuildings_caller["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller --> Set
    ConeCastCollisionResolve_caller["ConeCastCollisionResolve"]
    ConeCastCollisionResolve_caller --> Set
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> Set
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> Set
    ComputeAvoidSphere_caller["ComputeAvoidSphere"]
    ComputeAvoidSphere_caller --> Set
    ComputeSphere_caller["ComputeSphere"]
    ComputeSphere_caller --> Set
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> Set
    ComputeEntityBoundingSphere_caller["ComputeEntityBoundingSphere"]
    ComputeEntityBoundingSphere_caller --> Set
    SetUpWheelColModel_caller["SetUpWheelColModel"]
    SetUpWheelColModel_caller --> Set
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> Set
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> Set
    Initialise_caller["Initialise"]
    Initialise_caller --> Set
    FightSetUpCol_caller["FightSetUpCol"]
    FightSetUpCol_caller --> Set
    CreateColModel_caller["CreateColModel"]
    CreateColModel_caller --> Set
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Set
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> Set
    DoBladeCollision_caller["DoBladeCollision"]
    DoBladeCollision_caller --> Set
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> Set
    SetUpWheelColModel_caller["SetUpWheelColModel"]
    SetUpWheelColModel_caller --> Set
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Set
    CheckCameraCollisionVehicles_caller["CheckCameraCollisionVehicles"]
    CheckCameraCollisionVehicles_caller --> Set
    FindPlaneCreationCoors_caller["FindPlaneCreationCoors"]
    FindPlaneCreationCoors_caller --> Set
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCameraCollisionObjects` | `CCollision` | `0x4a20c8` |
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` |
| `NearbyPedsInSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738320` |
| `ComputeSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73850c` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` |
| `ConeCastCollisionResolve` | `CCamera` | `0x5b2f50` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` |
| `ComputeSphere` | `CTaskComplexAvoidEntity` | `0x739458` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `ComputeEntityBoundingSphere` | `CPedGeometryAnalyser` | `0x6a7f3c` |
| `SetUpWheelColModel` | `CAutomobile` | `0x77db78` |
| `AffectsPed` | `CEventPotentialWalkIntoFire` | `0x54b3a4` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |
| `Initialise` | `CTempColModels` | `0x65c464` |
| `FightSetUpCol` | `CTaskSimpleFight` | `0x6dc8ac` |
| `CreateColModel` | `CTaskSimpleClimb` | `0x7496e8` |
| `ControlSubTask` | `CTaskComplexWalkRoundFire` | `0x720190` |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `SetUpWheelColModel` | `CBike` | `0x78787c` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundFire` | `0x720070` |
| `CheckCameraCollisionVehicles` | `CCollision` | `0x4a1e64` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `ComputeDetourTarget` | `CTaskComplexWalkRoundFire` | `0x720124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x4a4d0c` | `0x32b45c` | No | No |  |

## Reference Graph

**Incoming:** 125 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2fd0` | CCamera::ConeCastCollisionResolve | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2fec` | CCamera::ConeCastCollisionResolve | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e292c` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a15c8` | CCollision::CheckCameraCollisionBuildings | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1750` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a177c` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1ffc` | CCollision::CheckCameraCollisionVehicles | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a21a8` | CCollision::CheckCameraCollisionObjects | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2494` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b434` | CEventPotentialWalkIntoFire::AffectsPed | CEventPotentialWalkIntoFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c04a8` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0b94` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b7b4` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c674` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c6a4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c6d4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c7d4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c7fc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c824` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c868` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c89c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c8d4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c908` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c944` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c974` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ca6c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ca9c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cad0` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cb8c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cbc4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cbfc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cc34` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cd04` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cd3c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cd74` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cdac` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ce80` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ceb8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cef0` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cf28` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cff0` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d028` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d060` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d098` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d14c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d174` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d230` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d260` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d310` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d33c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8084` | CPedGeometryAnalyser::ComputeEntityBoundingSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7600` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db3dc` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc920` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7200c4` | CTaskComplexWalkRoundFire::CreateFirstSubTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72015c` | CTaskComplexWalkRoundFire::ComputeDetourTarget | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7201c0` | CTaskComplexWalkRoundFire::ControlSubTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738684` | CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7383f8` | CTaskComplexAvoidOtherPedWhileWandering::NearbyPedsInSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738618` | CTaskComplexAvoidOtherPedWhileWandering::ComputeSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73957c` | CTaskComplexAvoidEntity::ComputeSphere | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749770` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7497a0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7497d0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7497fc` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749830` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749860` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749890` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7498c0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7498f0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749920` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74994c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749974` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74999c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7499c4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7499ec` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749a14` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749a40` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749a68` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749a90` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ab8` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ae0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749b08` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749be0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749c10` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749c40` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749c78` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ca4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749cd4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d04` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749dd8` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e08` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e38` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e68` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e98` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ec0` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f6c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f9c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749fc4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ff4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a024` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a04c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a074` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a09c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a0cc` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a0f4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a11c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a144` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a174` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a19c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a1c4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a1ec` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc3c` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc74` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dcac` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dce4` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd28` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd60` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787958` | CBike::SetUpWheelColModel | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7879d8` | CBike::SetUpWheelColModel | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c614` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab784` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804c40` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804e38` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fec7c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CColSphere::Set | CColSphere | DATA | Yes | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```


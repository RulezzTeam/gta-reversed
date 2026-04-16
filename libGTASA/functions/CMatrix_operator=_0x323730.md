# Function: `operator=`

> **Qualified Name:** `CMatrix::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323730` |
| **Signature** | `CMatrix * operator=(CMatrix * this, CMatrix * m)` |
| **Return Type** | `CMatrix *` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323730` .. `0x32373f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323730
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: CMatrix * operator=(CMatrix * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x6371b0 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

CMatrix * __thiscall CMatrix::operator=(CMatrix *this,CMatrix *m)

{
  CMatrix *pCVar1;
  
  pCVar1 = operator=(this,m);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32373c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6371b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32373c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| m | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMatrix * | (register, 0x4000, 8) |
| pCVar1 | CMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323730 | — |
| stmt_0 | StmtNode | call | 0x32373c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6371b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32373c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32373c | (register, 0x4000, 8) = (ram, 0x6371b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6371b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32373c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323730\n0x32373c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323730 | 0x32373c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323730\n0x32373f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323730 | 0x32373f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6371b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> operator_
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> operator_
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> operator_
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> operator_
    Update_caller["Update"]
    Update_caller --> operator_
    TestCollision_caller["TestCollision"]
    TestCollision_caller --> operator_
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> operator_
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> operator_
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> operator_
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> operator_
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> operator_
    CBike_caller["CBike"]
    CBike_caller --> operator_
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> operator_
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> operator_
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> operator_
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> operator_
    Update_caller["Update"]
    Update_caller --> operator_
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> operator_
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> operator_
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> operator_
    CalculateLeanMatrix_caller["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller --> operator_
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> operator_
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> operator_
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> operator_
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> operator_
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> operator_
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> operator_
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> operator_
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> operator_
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> operator_
    Render_caller["Render"]
    Render_caller --> operator_
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> operator_
    CalculateDerivedValues_caller["CalculateDerivedValues"]
    CalculateDerivedValues_caller --> operator_
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> operator_
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> operator_
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> operator_
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> operator_
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> operator_
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> operator_
    GetPositionRelativeToCamera_caller["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller --> operator_
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> operator_
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> operator_
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> operator_
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> operator_
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> operator_
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> operator_
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> operator_
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> operator_
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> operator_
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> operator_
    SetMatrix_caller["SetMatrix"]
    SetMatrix_caller --> operator_
    DealWithMirrorBeforeConstructRenderList_caller["DealWithMirrorBeforeConstructRenderList"]
    DealWithMirrorBeforeConstructRenderList_caller --> operator_
    CPedAttractor_caller["CPedAttractor"]
    CPedAttractor_caller --> operator_
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> operator_
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    InterpolateInfoForCar_caller["InterpolateInfoForCar"]
    InterpolateInfoForCar_caller --> operator_
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> operator_
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> operator_
    operator__callee["operator="]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Update` | `CRope` | `0x5f7d1c` |
| `TestCollision` | `CPhysical` | `0x5e532c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `CBike` | `CBike` | `0x781404` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `Update` | `CEscalator` | `0x7caab4` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `ProcessControlCollisionCheck` | `CBike` | `0x785ec8` |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `ProcessControl` | `CHandObject` | `0x63b5a4` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c2e0` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `SpecialEntityPreCollisionStuff` | `CObject` | `0x63e18c` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |
| `SetMatrix` | `CPlaceable` | `0x5ebf5c` |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x5bd2e4` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `PreRender` | `CBike` | `0x7860c8` |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrix` | `0x6371b0` | `0x32373c` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791d10` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f9fc` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fa18` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fac0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fadc` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af2cc` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af744` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec25c` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee430` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee4b4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eea50` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c350` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c41c` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5924f8` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5930b8` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5936a0` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593af0` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59401c` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594444` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594a20` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc974` | CCamera::CalculateDerivedValues | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcff8` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd004` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd028` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1a8` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd314` | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd3f8` | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e27d8` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e28bc` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e29c4` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2d04` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4318` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43dc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4d5c` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e53e0` | CPhysical::TestCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9d80` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea0c4` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea1fc` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea388` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3a4` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea450` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaeb0` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaecc` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eacd8` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf80` | CPlaceable::SetMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f86cc` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d218` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3ec` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd84` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5e4` | CHandObject::ProcessControl | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b680` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e41c` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e34` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650ed0` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fac` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c060` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0bc` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c180` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1a4` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1fc` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e15c` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e200` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e390` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e90c` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea5c` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f924` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4ca4` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f00` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51e8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e50` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a42c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a624` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75886c` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f7d8` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e710` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797d0` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781710` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f4c` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786858` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7868e4` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786c80` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786c9c` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891bc` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891d8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c734` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c7c0` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792f2c` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6418` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeb94` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cae68` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cafb0` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb0fc` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39d0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d88` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47cc` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4838` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48c0` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e75ec` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe664` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feaac` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe7bc` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51387c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMatrix::operator= | CMatrix | DATA | Yes | Yes |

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


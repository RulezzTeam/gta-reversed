# Function: `RpHAnimHierarchyGetMatrixArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fac0` |
| **Signature** | `RwMatrix * RpHAnimHierarchyGetMatrixArray(RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fac0` .. `0x31facf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fac0
 * Signature: RwMatrix * RpHAnimHierarchyGetMatrixArray(RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x355b68 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RpHAnimHierarchyGetMatrixArray(RpHAnimHierarchy *hierarchy)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31facc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x355b68, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31facc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fac0 | — |
| stmt_0 | StmtNode | call | 0x31facc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x355b68, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31facc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31facc | (register, 0x4000, 8) = (ram, 0x355b68, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x355b68, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31facc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fac0\n0x31facc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fac0 | 0x31facc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fac0\n0x31facf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fac0 | 0x31facf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x355b68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyGetMatrixArray["RpHAnimHierarchyGetMatrixArray"]
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> RpHAnimHierarchyGetMatrixArray
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RpHAnimHierarchyGetMatrixArray
    PreRender_caller["PreRender"]
    PreRender_caller --> RpHAnimHierarchyGetMatrixArray
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> RpHAnimHierarchyGetMatrixArray
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> RpHAnimHierarchyGetMatrixArray
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> RpHAnimHierarchyGetMatrixArray
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> RpHAnimHierarchyGetMatrixArray
    AttachToBone_caller["AttachToBone"]
    AttachToBone_caller --> RpHAnimHierarchyGetMatrixArray
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> RpHAnimHierarchyGetMatrixArray
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> RpHAnimHierarchyGetMatrixArray
    Render_caller["Render"]
    Render_caller --> RpHAnimHierarchyGetMatrixArray
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> RpHAnimHierarchyGetMatrixArray
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RpHAnimHierarchyGetMatrixArray
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> RpHAnimHierarchyGetMatrixArray
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpHAnimHierarchyGetMatrixArray
    DoesLOSBulletHitPed_caller["DoesLOSBulletHitPed"]
    DoesLOSBulletHitPed_caller --> RpHAnimHierarchyGetMatrixArray
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> RpHAnimHierarchyGetMatrixArray
    Launch_caller["Launch"]
    Launch_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpHAnimHierarchyGetMatrixArray
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> RpHAnimHierarchyGetMatrixArray
    SkinSetBonePositions_caller["SkinSetBonePositions"]
    SkinSetBonePositions_caller --> RpHAnimHierarchyGetMatrixArray
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> RpHAnimHierarchyGetMatrixArray
    FireGun_caller["FireGun"]
    FireGun_caller --> RpHAnimHierarchyGetMatrixArray
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpHAnimHierarchyGetMatrixArray
    IsPedHeadAbovePos_caller["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller --> RpHAnimHierarchyGetMatrixArray
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> RpHAnimHierarchyGetMatrixArray
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpHAnimHierarchyGetMatrixArray
    GetHeadAndFootPositions_caller["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller --> RpHAnimHierarchyGetMatrixArray
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> RpHAnimHierarchyGetMatrixArray
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpHAnimHierarchyGetMatrixArray
    GetBonePosition_caller["GetBonePosition"]
    GetBonePosition_caller --> RpHAnimHierarchyGetMatrixArray
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> RpHAnimHierarchyGetMatrixArray
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> RpHAnimHierarchyGetMatrixArray
    Update_caller["Update"]
    Update_caller --> RpHAnimHierarchyGetMatrixArray
    PreRender_caller["PreRender"]
    PreRender_caller --> RpHAnimHierarchyGetMatrixArray
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> RpHAnimHierarchyGetMatrixArray
    Update_caller["Update"]
    Update_caller --> RpHAnimHierarchyGetMatrixArray
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    RpHAnimHierarchyGetMatrixArray -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `SetupBones` | `IKChain_c` | `0x6d25f8` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `AttachToBone` | `FxSystem_c` | `0x53f35c` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `Render` | `CPed` | `0x69d3b8` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `GetTransformedBonePosition` | `CPed` | `0x698670` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessControl` | `CHandObject` | `0x63b5a4` |
| `DoesLOSBulletHitPed` | `CPed` | `0x6a6038` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `SkinSetBonePositions` | `—` | `0x7f57e8` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `IsPedHeadAbovePos` | `CPed` | `0x6a60f0` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `GetHeadAndFootPositions` | `CPed` | `0x69f4c4` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `GetBonePosition` | `CPed` | `0x69aee4` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `Update` | `IKChain_c` | `0x6d284c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x355b68` | `0x31facc` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d654` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b250` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f398` | FxSystem_c::AttachToBone | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d978` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55da18` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55db44` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dbb4` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa2c` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3220` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5c4` | CHandObject::ProcessControl | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b65c` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f950` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e14` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650f78` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698630` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6986d8` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6987d8` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a818` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69af54` | CPed::GetBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfb4` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfd4` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c024` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0e4` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c104` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c154` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c534` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c630` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8ec` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c96c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c998` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c9d4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca3c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca68` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69caa8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cadc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cb08` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cb34` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cbb8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cbe8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc18` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc84` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ccb4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cce4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd14` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd44` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd74` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cda4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdd4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce04` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce34` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce64` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ced4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d58c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f510` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f544` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f568` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a607c` | CPed::DoesLOSBulletHitPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6138` | CPed::IsPedHeadAbovePos | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4758` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4904` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4fb8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50a0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52b4` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b533c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd9c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d264c` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2870` | IKChain_c::Update | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc3d8` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1204` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a94` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e91c4` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747260` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747358` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be7c` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7583ec` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75840c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75842c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758448` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7586e0` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f760` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f878` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789264` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789358` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7893a8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7893ec` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789430` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78947c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7894e0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789550` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7895a0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7895e4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789628` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789670` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7896d4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db538` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5840` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9ad4` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9ba4` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801650` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804bf8` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804de4` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804504` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpHAnimHierarchyGetMatrixArray | — | DATA | Yes | Yes |

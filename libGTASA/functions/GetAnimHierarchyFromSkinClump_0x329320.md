# Function: `GetAnimHierarchyFromSkinClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329320` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump * pClump)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329320` .. `0x32932f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329320
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x7f54cc | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpClump * | RpClump
 */

RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump *pClump)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = GetAnimHierarchyFromSkinClump(pClump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32932c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f54cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32932c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329320 | — |
| stmt_0 | StmtNode | call | 0x32932c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f54cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32932c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32932c | (register, 0x4000, 8) = (ram, 0x7f54cc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f54cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32932c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329320\n0x32932c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329320 | 0x32932c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329320\n0x32932f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329320 | 0x32932f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f54cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromSkinClump["GetAnimHierarchyFromSkinClump"]
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> GetAnimHierarchyFromSkinClump
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> GetAnimHierarchyFromSkinClump
    PreRender_caller["PreRender"]
    PreRender_caller --> GetAnimHierarchyFromSkinClump
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> GetAnimHierarchyFromSkinClump
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> GetAnimHierarchyFromSkinClump
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> GetAnimHierarchyFromSkinClump
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> GetAnimHierarchyFromSkinClump
    Init_caller["Init"]
    Init_caller --> GetAnimHierarchyFromSkinClump
    AttachToBone_caller["AttachToBone"]
    AttachToBone_caller --> GetAnimHierarchyFromSkinClump
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> GetAnimHierarchyFromSkinClump
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> GetAnimHierarchyFromSkinClump
    Render_caller["Render"]
    Render_caller --> GetAnimHierarchyFromSkinClump
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> GetAnimHierarchyFromSkinClump
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> GetAnimHierarchyFromSkinClump
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> GetAnimHierarchyFromSkinClump
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetAnimHierarchyFromSkinClump
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAnimHierarchyFromSkinClump
    DoesLOSBulletHitPed_caller["DoesLOSBulletHitPed"]
    DoesLOSBulletHitPed_caller --> GetAnimHierarchyFromSkinClump
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetAnimHierarchyFromSkinClump
    Launch_caller["Launch"]
    Launch_caller --> GetAnimHierarchyFromSkinClump
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAnimHierarchyFromSkinClump
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> GetAnimHierarchyFromSkinClump
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> GetAnimHierarchyFromSkinClump
    UpdateRpHAnim_caller["UpdateRpHAnim"]
    UpdateRpHAnim_caller --> GetAnimHierarchyFromSkinClump
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> GetAnimHierarchyFromSkinClump
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> GetAnimHierarchyFromSkinClump
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> GetAnimHierarchyFromSkinClump
    AttachObjectToBone_caller["AttachObjectToBone"]
    AttachObjectToBone_caller --> GetAnimHierarchyFromSkinClump
    FireGun_caller["FireGun"]
    FireGun_caller --> GetAnimHierarchyFromSkinClump
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetAnimHierarchyFromSkinClump
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> GetAnimHierarchyFromSkinClump
    IsPedHeadAbovePos_caller["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller --> GetAnimHierarchyFromSkinClump
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> GetAnimHierarchyFromSkinClump
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> GetAnimHierarchyFromSkinClump
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAnimHierarchyFromSkinClump
    GetHeadAndFootPositions_caller["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller --> GetAnimHierarchyFromSkinClump
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> GetAnimHierarchyFromSkinClump
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> GetAnimHierarchyFromSkinClump
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> GetAnimHierarchyFromSkinClump
    GetBonePosition_caller["GetBonePosition"]
    GetBonePosition_caller --> GetAnimHierarchyFromSkinClump
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> GetAnimHierarchyFromSkinClump
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> GetAnimHierarchyFromSkinClump
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> GetAnimHierarchyFromSkinClump
    Update_caller["Update"]
    Update_caller --> GetAnimHierarchyFromSkinClump
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetAnimHierarchyFromSkinClump
    Update_caller["Update"]
    Update_caller --> GetAnimHierarchyFromSkinClump
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    GetAnimHierarchyFromSkinClump -->|"call"| GetAnimHierarchyFromSkinClump_callee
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
| `Init` | `IKChain_c` | `0x6d2484` |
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
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `UpdateRpHAnim` | `CEntity` | `0x5cbb00` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `AttachObjectToBone` | `CCutsceneMgr` | `0x64fc34` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x56a6f0` |
| `IsPedHeadAbovePos` | `CPed` | `0x6a60f0` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `GetHeadAndFootPositions` | `CPed` | `0x69f4c4` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `GetBonePosition` | `CPed` | `0x69aee4` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `Update` | `IKChain_c` | `0x6d284c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x7f54cc` | `0x32932c` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d5a4` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b460` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b238` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f380` | FxSystem_c::AttachToBone | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d904` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55db18` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a738` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a844` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa08` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3218` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbb34` | CEntity::UpdateRpHAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5c0` | CHandObject::ProcessControl | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b634` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f938` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fa08` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fc58` | CCutsceneMgr::AttachObjectToBone | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698618` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6986c0` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6987c0` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a7e8` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69af34` | CPed::GetBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf9c` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c514` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c610` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c738` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cebc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d584` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f4f4` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6060` | CPed::DoesLOSBulletHitPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a611c` | CPed::IsPedHeadAbovePos | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4730` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4900` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4c60` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd84` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2550` | IKChain_c::Init | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2634` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2868` | IKChain_c::Update | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc3d0` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e11e8` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a78` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e91a8` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747244` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74733c` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be78` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7583d4` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7586dc` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f73c` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f854` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891e8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db530` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9acc` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801634` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804bd8` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804dc4` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8044e4` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | GetAnimHierarchyFromSkinClump | — | DATA | Yes | Yes |

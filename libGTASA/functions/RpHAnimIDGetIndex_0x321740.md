# Function: `RpHAnimIDGetIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321740` |
| **Signature** | `RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy * hierarchy, RwInt32 ID)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321740` .. `0x32174f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321740
 * Signature: RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy * hierarchy, RwInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimIDGetIndex @ 0x355be8 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy *hierarchy,RwInt32 ID)

{
  RwInt32 RVar1;
  
  RVar1 = RpHAnimIDGetIndex(hierarchy,ID);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32174c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x355be8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32174c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32174c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |
| ID | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321740 | — |
| stmt_0 | StmtNode | call | 0x32174c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x355be8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32174c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32174c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32174c | (register, 0x4000, 4) = (ram, 0x355be8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x355be8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32174c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32174c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321740\n0x32174c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321740 | 0x32174c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321740\n0x32174f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321740 | 0x32174f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | ID | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x355be8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimIDGetIndex["RpHAnimIDGetIndex"]
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> RpHAnimIDGetIndex
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RpHAnimIDGetIndex
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> RpHAnimIDGetIndex
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> RpHAnimIDGetIndex
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> RpHAnimIDGetIndex
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> RpHAnimIDGetIndex
    Init_caller["Init"]
    Init_caller --> RpHAnimIDGetIndex
    AttachToBone_caller["AttachToBone"]
    AttachToBone_caller --> RpHAnimIDGetIndex
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> RpHAnimIDGetIndex
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> RpHAnimIDGetIndex
    Render_caller["Render"]
    Render_caller --> RpHAnimIDGetIndex
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> RpHAnimIDGetIndex
    BuildBoneIndexConversionTable_caller["BuildBoneIndexConversionTable"]
    BuildBoneIndexConversionTable_caller --> RpHAnimIDGetIndex
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> RpHAnimIDGetIndex
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> RpHAnimIDGetIndex
    DoesLOSBulletHitPed_caller["DoesLOSBulletHitPed"]
    DoesLOSBulletHitPed_caller --> RpHAnimIDGetIndex
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> RpHAnimIDGetIndex
    Launch_caller["Launch"]
    Launch_caller --> RpHAnimIDGetIndex
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpHAnimIDGetIndex
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> RpHAnimIDGetIndex
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> RpHAnimIDGetIndex
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> RpHAnimIDGetIndex
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> RpHAnimIDGetIndex
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> RpHAnimIDGetIndex
    AttachObjectToBone_caller["AttachObjectToBone"]
    AttachObjectToBone_caller --> RpHAnimIDGetIndex
    FireGun_caller["FireGun"]
    FireGun_caller --> RpHAnimIDGetIndex
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpHAnimIDGetIndex
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> RpHAnimIDGetIndex
    IsPedHeadAbovePos_caller["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller --> RpHAnimIDGetIndex
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> RpHAnimIDGetIndex
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> RpHAnimIDGetIndex
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpHAnimIDGetIndex
    GetHeadAndFootPositions_caller["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller --> RpHAnimIDGetIndex
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> RpHAnimIDGetIndex
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> RpHAnimIDGetIndex
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpHAnimIDGetIndex
    GetBonePosition_caller["GetBonePosition"]
    GetBonePosition_caller --> RpHAnimIDGetIndex
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> RpHAnimIDGetIndex
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> RpHAnimIDGetIndex
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> RpHAnimIDGetIndex
    Update_caller["Update"]
    Update_caller --> RpHAnimIDGetIndex
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> RpHAnimIDGetIndex
    Update_caller["Update"]
    Update_caller --> RpHAnimIDGetIndex
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    RpHAnimIDGetIndex -->|"call"| RpHAnimIDGetIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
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
| `BuildBoneIndexConversionTable` | `CClothesBuilder` | `0x646120` |
| `GetTransformedBonePosition` | `CPed` | `0x698670` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `DoesLOSBulletHitPed` | `CPed` | `0x6a6038` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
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
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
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
| `RpHAnimIDGetIndex` | `—` | `0x355be8` | `0x32174c` | No | No |  |

## Reference Graph

**Incoming:** 109 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d664` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b488` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b244` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f38c` | FxSystem_c::AttachToBone | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d988` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55da0c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55db54` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dba8` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a754` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa20` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3230` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643600` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646164` | CClothesBuilder::BuildBoneIndexConversionTable | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f944` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fa10` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fc60` | CCutsceneMgr::AttachObjectToBone | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698624` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6986cc` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6987cc` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a80c` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69af48` | CPed::GetBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfa8` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfc8` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c018` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0d8` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0f8` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c148` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c528` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c624` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8e0` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c960` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c98c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c9c8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca30` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca5c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca9c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cad0` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cafc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cb28` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cbac` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cbdc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc0c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc78` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cca8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ccd8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd08` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd38` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd68` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd98` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdc8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdf8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce28` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce58` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cec8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d59c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f504` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f538` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f55c` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6070` | CPed::DoesLOSBulletHitPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a612c` | CPed::IsPedHeadAbovePos | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4744` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4dfc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4fc8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ffc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5040` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b507c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50b0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50e0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b511c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5158` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b529c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5324` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd90` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2558` | IKChain_c::Init | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2640` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2694` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2880` | IKChain_c::Update | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc3e8` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e11f8` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a88` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e91b8` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747254` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74734c` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7583e0` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758400` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758420` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75843c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f754` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f86c` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789258` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78934c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78939c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7893e0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789424` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789470` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7894d4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789544` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789594` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7895d8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78961c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789664` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7896c8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db548` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9ae4` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9bb4` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801644` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804bec` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804dd8` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8044f8` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RpHAnimIDGetIndex | — | DATA | Yes | Yes |

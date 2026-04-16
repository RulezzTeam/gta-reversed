# Function: `RwFrameGetLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d6e0` |
| **Signature** | `RwMatrix * RwFrameGetLTM(RwFrame * frame)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d6e0` .. `0x32d6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d6e0
 * Signature: RwMatrix * RwFrameGetLTM(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x36fe10 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 */

RwMatrix * RwFrameGetLTM(RwFrame *frame)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwFrameGetLTM(frame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36fe10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d6e0 | — |
| stmt_0 | StmtNode | call | 0x32d6ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36fe10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d6ec | (register, 0x4000, 8) = (ram, 0x36fe10, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36fe10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d6ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d6e0\n0x32d6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d6e0 | 0x32d6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d6e0\n0x32d6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d6e0 | 0x32d6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fe10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameGetLTM["RwFrameGetLTM"]
    WorldLightSync_caller["WorldLightSync"]
    WorldLightSync_caller --> RwFrameGetLTM
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> RwFrameGetLTM
    GetComponentWorldPosition_caller["GetComponentWorldPosition"]
    GetComponentWorldPosition_caller --> RwFrameGetLTM
    GetComponentWorldPosition_caller["GetComponentWorldPosition"]
    GetComponentWorldPosition_caller --> RwFrameGetLTM
    RenderPedCB_caller["RenderPedCB"]
    RenderPedCB_caller --> RwFrameGetLTM
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameGetLTM
    RpHAnimHierarchyUpdateMatrices_caller["RpHAnimHierarchyUpdateMatrices"]
    RpHAnimHierarchyUpdateMatrices_caller --> RwFrameGetLTM
    Init_caller["Init"]
    Init_caller --> RwFrameGetLTM
    GetComponentWorldPosition_caller["GetComponentWorldPosition"]
    GetComponentWorldPosition_caller --> RwFrameGetLTM
    RenderTrainHiDetailCB_caller["RenderTrainHiDetailCB"]
    RenderTrainHiDetailCB_caller --> RwFrameGetLTM
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameGetLTM
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> RwFrameGetLTM
    GetTowBarPos_caller["GetTowBarPos"]
    GetTowBarPos_caller --> RwFrameGetLTM
    _rpSkinPrepareAtomicMatrix_caller["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller --> RwFrameGetLTM
    RenderObjNormalAtomic_caller["RenderObjNormalAtomic"]
    RenderObjNormalAtomic_caller --> RwFrameGetLTM
    FrustumSphereCB_caller["FrustumSphereCB"]
    FrustumSphereCB_caller --> RwFrameGetLTM
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwFrameGetLTM
    _rwOpenGLLightsGlobalLightsEnable_caller["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller --> RwFrameGetLTM
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RwFrameGetLTM
    RpClumpRender_caller["RpClumpRender"]
    RpClumpRender_caller --> RwFrameGetLTM
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> RwFrameGetLTM
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> RwFrameGetLTM
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> RwFrameGetLTM
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RwFrameGetLTM
    VehicleVisibilityCB_BigVehicle_caller["VehicleVisibilityCB_BigVehicle"]
    VehicleVisibilityCB_BigVehicle_caller --> RwFrameGetLTM
    _rwOpenGLLightsLocalLightEnable_caller["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller --> RwFrameGetLTM
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> RwFrameGetLTM
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> RwFrameGetLTM
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameGetLTM
    TankControl_caller["TankControl"]
    TankControl_caller --> RwFrameGetLTM
    SetRenderPipelines_caller["SetRenderPipelines"]
    SetRenderPipelines_caller --> RwFrameGetLTM
    RenderWeaponCB_caller["RenderWeaponCB"]
    RenderWeaponCB_caller --> RwFrameGetLTM
    RenderVehicleHiDetailAlphaCB_caller["RenderVehicleHiDetailAlphaCB"]
    RenderVehicleHiDetailAlphaCB_caller --> RwFrameGetLTM
    RenderVehicleHiDetailCB_BigVehicle_caller["RenderVehicleHiDetailCB_BigVehicle"]
    RenderVehicleHiDetailCB_BigVehicle_caller --> RwFrameGetLTM
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> RwFrameGetLTM
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller["_rxOpenGLDefaultAllInOneAtomicLightingCB"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller --> RwFrameGetLTM
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> RwFrameGetLTM
    RenderHeliRotorAlphaCB_caller["RenderHeliRotorAlphaCB"]
    RenderHeliRotorAlphaCB_caller --> RwFrameGetLTM
    RpAtomicGetWorldBoundingSphere_caller["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller --> RwFrameGetLTM
    SetupVehicleVariables_caller["SetupVehicleVariables"]
    SetupVehicleVariables_caller --> RwFrameGetLTM
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> RwFrameGetLTM
    _rpSkinPrepareAtomicMatrixWorldSpace_caller["_rpSkinPrepareAtomicMatrixWorldSpace"]
    _rpSkinPrepareAtomicMatrixWorldSpace_caller --> RwFrameGetLTM
    cbsCalcMeanBSphereCenterCB_caller["cbsCalcMeanBSphereCenterCB"]
    cbsCalcMeanBSphereCenterCB_caller --> RwFrameGetLTM
    RenderTrainHiDetailAlphaCB_caller["RenderTrainHiDetailAlphaCB"]
    RenderTrainHiDetailAlphaCB_caller --> RwFrameGetLTM
    SetClump_caller["SetClump"]
    SetClump_caller --> RwFrameGetLTM
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> RwFrameGetLTM
    RenderHeliTailRotorAlphaCB_caller["RenderHeliTailRotorAlphaCB"]
    RenderHeliTailRotorAlphaCB_caller --> RwFrameGetLTM
    RenderVehicleHiDetailCB_caller["RenderVehicleHiDetailCB"]
    RenderVehicleHiDetailCB_caller --> RwFrameGetLTM
    WorldCameraSync_caller["WorldCameraSync"]
    WorldCameraSync_caller --> RwFrameGetLTM
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> RwFrameGetLTM
    cbsCalcMeanBSphereRadiusCB_caller["cbsCalcMeanBSphereRadiusCB"]
    cbsCalcMeanBSphereRadiusCB_caller --> RwFrameGetLTM
    RpClumpGetBoundingSphere_caller["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller --> RwFrameGetLTM
    GetDistanceSquaredFromCamera_caller["GetDistanceSquaredFromCamera"]
    GetDistanceSquaredFromCamera_caller --> RwFrameGetLTM
    VehicleVisibilityCB_caller["VehicleVisibilityCB"]
    VehicleVisibilityCB_caller --> RwFrameGetLTM
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> RwFrameGetLTM
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller["RenderVehicleHiDetailAlphaCB_BigVehicle"]
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller --> RwFrameGetLTM
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RwFrameGetLTM -->|"call"| RwFrameGetLTM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldLightSync` | `—` | `0x3c8ca4` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `GetComponentWorldPosition` | `CAutomobile` | `0x770ac0` |
| `GetComponentWorldPosition` | `CBike` | `0x781cf4` |
| `RenderPedCB` | `CVisibilityPlugins` | `0x7fb3cc` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `RpHAnimHierarchyUpdateMatrices` | `—` | `0x355c20` |
| `Init` | `BreakObject_c` | `0x63a438` |
| `GetComponentWorldPosition` | `CBoat` | `0x78cfac` |
| `RenderTrainHiDetailCB` | `CVisibilityPlugins` | `0x7fa9fc` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `GetTowBarPos` | `CAutomobile` | `0x77f2a8` |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x35caf8` |
| `RenderObjNormalAtomic` | `CVisibilityPlugins` | `0x7f9ec4` |
| `FrustumSphereCB` | `CVisibilityPlugins` | `0x7fb784` |
| `RtTileRender` | `—` | `0x3b7990` |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x3cc8d8` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `RpClumpRender` | `—` | `0x3ba6a4` |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `VehicleVisibilityCB_BigVehicle` | `CVisibilityPlugins` | `0x7fb8c0` |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x3ccc48` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `SetRenderPipelines` | `CVehicleModelInfo` | `0x55e334` |
| `RenderWeaponCB` | `CVisibilityPlugins` | `0x7fb4f4` |
| `RenderVehicleHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fa4d0` |
| `RenderVehicleHiDetailCB_BigVehicle` | `CVisibilityPlugins` | `0x7fad7c` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `_rxOpenGLDefaultAllInOneAtomicLightingCB` | `—` | `0x3cbc2c` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `RenderHeliRotorAlphaCB` | `CVisibilityPlugins` | `0x7fa768` |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x3b9c80` |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x7f9db0` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `_rpSkinPrepareAtomicMatrixWorldSpace` | `—` | `0x35cc7c` |
| `cbsCalcMeanBSphereCenterCB` | `—` | `0x7f5328` |
| `RenderTrainHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fab20` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `RenderHeliTailRotorAlphaCB` | `CVisibilityPlugins` | `0x7fa8a8` |
| `RenderVehicleHiDetailCB` | `CVisibilityPlugins` | `0x7fa3ac` |
| `WorldCameraSync` | `—` | `0x3c8748` |
| `RsSavePresetView` | `—` | `0x6d52c0` |
| `cbsCalcMeanBSphereRadiusCB` | `—` | `0x7f53ec` |
| `RpClumpGetBoundingSphere` | `—` | `0x7f51f8` |
| `GetDistanceSquaredFromCamera` | `CVisibilityPlugins` | `0x7f9e50` |
| `VehicleVisibilityCB` | `CVisibilityPlugins` | `0x7fb7f0` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `RenderVehicleHiDetailAlphaCB_BigVehicle` | `CVisibilityPlugins` | `0x7fae80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x36fe10` | `0x32d6ec` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35cb44` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cbb0` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cbe0` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7ab0` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33edbc` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3560d8` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356414` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357300` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cd2c` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cd60` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9cbc` | RpAtomicGetWorldBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba6cc` | RpClumpRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8798` | WorldCameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8d68` | WorldLightSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb738` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbce4` | _rxOpenGLDefaultAllInOneAtomicLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cca00` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccca0` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5e4` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d534` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e21c` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e39c` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea0f0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaba0` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a4a8` | BreakObject_c::Init | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f980` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650eb4` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650f90` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e8a4` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d533c` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2b8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2f4` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770adc` | CAutomobile::GetComponentWorldPosition | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772c10` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a2c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f374` | CAutomobile::GetTowBarPos | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781d10` | CBike::GetComponentWorldPosition | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cfc4` | CBoat::GetComponentWorldPosition | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d40c` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4b0` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e854` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47a8` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4814` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e489c` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0964` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52c0` | RpClumpGetBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f536c` | cbsCalcMeanBSphereCenterCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5440` | cbsCalcMeanBSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9dd0` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9e58` | CVisibilityPlugins::GetDistanceSquaredFromCamera | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9edc` | CVisibilityPlugins::RenderObjNormalAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa468` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa474` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa54c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa564` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa7a8` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa7b4` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa8e8` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa8f4` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faab8` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faac4` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fab9c` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fabb4` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fae34` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fae40` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faefc` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faf14` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb3e4` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb51c` | CVisibilityPlugins::RenderWeaponCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb7b0` | CVisibilityPlugins::FrustumSphereCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb808` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb87c` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb8ec` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwFrameGetLTM | — | DATA | Yes | Yes |

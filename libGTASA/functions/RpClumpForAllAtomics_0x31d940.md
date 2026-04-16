# Function: `RpClumpForAllAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d940` |
| **Signature** | `RpClump * RpClumpForAllAtomics(RpClump * clump, RpAtomicCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d940` .. `0x31d94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d940
 * Signature: RpClump * RpClumpForAllAtomics(RpClump * clump, RpAtomicCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x3ba020 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr
 * TYPE: void * | void
 */

RpClump * RpClumpForAllAtomics(RpClump *clump,RpAtomicCallBack callback,void *pData)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpForAllAtomics(clump,callback,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d94c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callback | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d940 | — |
| stmt_0 | StmtNode | call | 0x31d94c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba020, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d94c | (register, 0x4000, 8) = (ram, 0x3ba020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3ba020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d94c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d940\n0x31d94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d940 | 0x31d94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d940\n0x31d94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d940 | 0x31d94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | callback | typedef RpAtomicCallBack _func_RpAtom... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllAtomics["RpClumpForAllAtomics"]
    SetClump_caller["SetClump"]
    SetClump_caller --> RpClumpForAllAtomics
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RpClumpForAllAtomics
    ClearClumpForAllAtomicsFlag_caller["ClearClumpForAllAtomicsFlag"]
    ClearClumpForAllAtomicsFlag_caller --> RpClumpForAllAtomics
    Fix_caller["Fix"]
    Fix_caller --> RpClumpForAllAtomics
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> RpClumpForAllAtomics
    RpWorldAddClump_caller["RpWorldAddClump"]
    RpWorldAddClump_caller --> RpClumpForAllAtomics
    SetEditableMaterials_caller["SetEditableMaterials"]
    SetEditableMaterials_caller --> RpClumpForAllAtomics
    SetAtomicRenderCallbacks_caller["SetAtomicRenderCallbacks"]
    SetAtomicRenderCallbacks_caller --> RpClumpForAllAtomics
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> RpClumpForAllAtomics
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpClumpForAllAtomics
    RemoveGogglesModel_caller["RemoveGogglesModel"]
    RemoveGogglesModel_caller --> RpClumpForAllAtomics
    SetEnvMapCoeff_caller["SetEnvMapCoeff"]
    SetEnvMapCoeff_caller --> RpClumpForAllAtomics
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpClumpForAllAtomics
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> RpClumpForAllAtomics
    RemoveAllUpgrades_caller["RemoveAllUpgrades"]
    RemoveAllUpgrades_caller --> RpClumpForAllAtomics
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpClumpForAllAtomics
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpClumpForAllAtomics
    SetupClump_caller["SetupClump"]
    SetupClump_caller --> RpClumpForAllAtomics
    SkinSetBonePositions_caller["SkinSetBonePositions"]
    SkinSetBonePositions_caller --> RpClumpForAllAtomics
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> RpClumpForAllAtomics
    RemoveRefsForAtomic_caller["RemoveRefsForAtomic"]
    RemoveRefsForAtomic_caller --> RpClumpForAllAtomics
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RpClumpForAllAtomics
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> RpClumpForAllAtomics
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> RpClumpForAllAtomics
    RpClumpConvertGeometryToTS_caller["RpClumpConvertGeometryToTS"]
    RpClumpConvertGeometryToTS_caller --> RpClumpForAllAtomics
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpClumpForAllAtomics
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> RpClumpForAllAtomics
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpClumpForAllAtomics
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> RpClumpForAllAtomics
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> RpClumpForAllAtomics
    SetClumpForAllAtomicsFlag_caller["SetClumpForAllAtomicsFlag"]
    SetClumpForAllAtomicsFlag_caller --> RpClumpForAllAtomics
    FindEditableMaterialList_caller["FindEditableMaterialList"]
    FindEditableMaterialList_caller --> RpClumpForAllAtomics
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpClumpForAllAtomics
    UpdateCutsceneObjectBoundingBox_caller["UpdateCutsceneObjectBoundingBox"]
    UpdateCutsceneObjectBoundingBox_caller --> RpClumpForAllAtomics
    RpClumpConvertGeometryToTL_caller["RpClumpConvertGeometryToTL"]
    RpClumpConvertGeometryToTL_caller --> RpClumpForAllAtomics
    GetFirstAtomic_caller["GetFirstAtomic"]
    GetFirstAtomic_caller --> RpClumpForAllAtomics
    SetFilterModeOnClumpsTextures_caller["SetFilterModeOnClumpsTextures"]
    SetFilterModeOnClumpsTextures_caller --> RpClumpForAllAtomics
    SetClump_caller["SetClump"]
    SetClump_caller --> RpClumpForAllAtomics
    GetUpgrade_caller["GetUpgrade"]
    GetUpgrade_caller --> RpClumpForAllAtomics
    GetAtomicWithName_caller["GetAtomicWithName"]
    GetAtomicWithName_caller --> RpClumpForAllAtomics
    RenderFadingClump_caller["RenderFadingClump"]
    RenderFadingClump_caller --> RpClumpForAllAtomics
    StoreBoneArray_caller["StoreBoneArray"]
    StoreBoneArray_caller --> RpClumpForAllAtomics
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> RpClumpForAllAtomics
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RpClumpForAllAtomics
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RpClumpForAllAtomics
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> RpClumpForAllAtomics
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpClumpForAllAtomics
    User3dMarkersDraw_caller["User3dMarkersDraw"]
    User3dMarkersDraw_caller --> RpClumpForAllAtomics
    DisableEnvMap_caller["DisableEnvMap"]
    DisableEnvMap_caller --> RpClumpForAllAtomics
    Get2DEffectAtomic_caller["Get2DEffectAtomic"]
    Get2DEffectAtomic_caller --> RpClumpForAllAtomics
    GetAnimHierarchyFromSkinClump_caller["GetAnimHierarchyFromSkinClump"]
    GetAnimHierarchyFromSkinClump_caller --> RpClumpForAllAtomics
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpClumpForAllAtomics
    SetRwObjectAlpha_caller["SetRwObjectAlpha"]
    SetRwObjectAlpha_caller --> RpClumpForAllAtomics
    RpWorldRemoveClump_caller["RpWorldRemoveClump"]
    RpWorldRemoveClump_caller --> RpClumpForAllAtomics
    RemoveUpgrade_caller["RemoveUpgrade"]
    RemoveUpgrade_caller --> RpClumpForAllAtomics
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RpClumpForAllAtomics
    SetClump_caller["SetClump"]
    SetClump_caller --> RpClumpForAllAtomics
    SetupClumpAfterVehicleUpgrade_caller["SetupClumpAfterVehicleUpgrade"]
    SetupClumpAfterVehicleUpgrade_caller --> RpClumpForAllAtomics
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> RpClumpForAllAtomics
    Fix_caller["Fix"]
    Fix_caller --> RpClumpForAllAtomics
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RpClumpForAllAtomics
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> RpClumpForAllAtomics
    RpClumpGetBoundingSphere_caller["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller --> RpClumpForAllAtomics
    CustomCarPipeClumpSetup_caller["CustomCarPipeClumpSetup"]
    CustomCarPipeClumpSetup_caller --> RpClumpForAllAtomics
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> RpClumpForAllAtomics
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RpClumpForAllAtomics
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RpClumpForAllAtomics
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpClumpForAllAtomics -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `Shutdown` | `C3dMarkers` | `0x7e4504` |
| `ClearClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x7f9d38` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `RenderEntity` | `CVisibilityPlugins` | `0x7fbcb4` |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `SetEditableMaterials` | `CVehicleModelInfo` | `0x5603b0` |
| `SetAtomicRenderCallbacks` | `CVehicleModelInfo` | `0x55e2a8` |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `RemoveGogglesModel` | `CPed` | `0x69b400` |
| `SetEnvMapCoeff` | `CVehicleModelInfo` | `0x55f1b8` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `RemoveAllUpgrades` | `CVehicle` | `0x7a59a4` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `SetupClump` | `CCustomCarPlateMgr` | `0x7c892c` |
| `SkinSetBonePositions` | `—` | `0x7f57e8` |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |
| `RemoveRefsForAtomic` | `—` | `0x7e7958` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |
| `RpClumpConvertGeometryToTS` | `—` | `0x7f5bc0` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x7f9ce8` |
| `FindEditableMaterialList` | `CVehicleModelInfo` | `0x55eaec` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `UpdateCutsceneObjectBoundingBox` | `—` | `0x650190` |
| `RpClumpConvertGeometryToTL` | `—` | `0x7f5b34` |
| `GetFirstAtomic` | `—` | `0x7f5070` |
| `SetFilterModeOnClumpsTextures` | `—` | `0x7f5cb8` |
| `SetClump` | `CWeaponModelInfo` | `0x560ba0` |
| `GetUpgrade` | `CVehicle` | `0x7b04f4` |
| `GetAtomicWithName` | `—` | `0x643ecc` |
| `RenderFadingClump` | `CVisibilityPlugins` | `0x7fa180` |
| `StoreBoneArray` | `CClothesBuilder` | `0x643efc` |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |
| `LoadAtomicFile` | `CFileLoader` | `0x5d046c` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `DisableEnvMap` | `CVehicleModelInfo` | `0x55f19c` |
| `Get2DEffectAtomic` | `—` | `0x7f50cc` |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x7f54cc` |
| `DeleteRwObject` | `CVehicle` | `0x7a569c` |
| `SetRwObjectAlpha` | `CEntity` | `0x5ce054` |
| `RpWorldRemoveClump` | `—` | `0x3c7fbc` |
| `RemoveUpgrade` | `CVehicle` | `0x7b0cb4` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |
| `SetClump` | `CPedModelInfo` | `0x55d514` |
| `SetupClumpAfterVehicleUpgrade` | `CCustomCarPlateMgr` | `0x7c89a4` |
| `SetModelIndex` | `CCutsceneObject` | `0x650c18` |
| `Fix` | `CQuadBike` | `0x79e584` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `RpClumpGetBoundingSphere` | `—` | `0x7f51f8` |
| `CustomCarPipeClumpSetup` | `CCarFXRenderer` | `0x48b1e0` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `Update` | `CShadowCamera` | `0x7db428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x3ba020` | `0x31d94c` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d564` | CPedModelInfo::SetClump | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b35c` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b448` | CPed::RemoveGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7e70` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c802c` | RpWorldRemoveClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b1fc` | CCarFXRenderer::CustomCarPipeClumpSetup | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b8d8` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b93c` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb58` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e9e8` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eb20` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eebc` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5603d4` | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560bc8` | CWeaponModelInfo::SetClump | CWeaponModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560f3c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561174` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5674c8` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb718` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0500` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0668` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c24` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643294` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644014` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64402c` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644048` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ee8` | GetAtomicWithName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f28` | CClothesBuilder::StoreBoneArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6452ac` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6452c4` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645ea0` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645ebc` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fac8` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6501d4` | UpdateCutsceneObjectBoundingBox | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6507f0` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650d90` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6524f8` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aaf8` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df98` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5fc` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5468` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a56d0` | CVehicle::DeleteRwObject | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a59c4` | CVehicle::RemoveAllUpgrades | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7affd4` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b060c` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0524` | CVehicle::GetUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0788` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0954` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8958` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c89cc` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4fc` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5fc` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39ec` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e28` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ed4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e457c` | C3dMarkers::Shutdown | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7388` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f508c` | GetFirstAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f50e8` | Get2DEffectAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5260` | RpClumpGetBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52b0` | RpClumpGetBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f54e8` | GetAnimHierarchyFromSkinClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5688` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f56b0` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5810` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5838` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f58ec` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5914` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5b54` | RpClumpConvertGeometryToTL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5be0` | RpClumpConvertGeometryToTS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ccc` | SetFilterModeOnClumpsTextures | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa1c0` | CVisibilityPlugins::RenderFadingClump | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbec8` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba00` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e320` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e330` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f1b0` | CVehicleModelInfo::DisableEnvMap | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f1d8` | CVehicleModelInfo::SetEnvMapCoeff | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce0a0` | CEntity::SetRwObjectAlpha | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0cc4` | CVehicle::RemoveUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7964` | RemoveRefsForAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9cf4` | CVisibilityPlugins::SetClumpForAllAtomicsFlag | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9d44` | CVisibilityPlugins::ClearClumpForAllAtomicsFlag | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508e54` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e2dc` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e2f0` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e304` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpClumpForAllAtomics | — | DATA | Yes | Yes |

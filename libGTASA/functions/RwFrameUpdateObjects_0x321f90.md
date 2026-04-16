# Function: `RwFrameUpdateObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f90` |
| **Signature** | `RwFrame * RwFrameUpdateObjects(RwFrame * frame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f90` .. `0x321f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f90
 * Signature: RwFrame * RwFrameUpdateObjects(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x36f7b4 | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * RwFrameUpdateObjects(RwFrame *frame)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameUpdateObjects(frame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f7b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f90 | — |
| stmt_0 | StmtNode | call | 0x321f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36f7b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f9c | (register, 0x4000, 8) = (ram, 0x36f7b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36f7b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321f9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f90\n0x321f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f90 | 0x321f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f90\n0x321f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f90 | 0x321f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f7b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameUpdateObjects["RwFrameUpdateObjects"]
    RwCameraSetViewOffset_caller["RwCameraSetViewOffset"]
    RwCameraSetViewOffset_caller --> RwFrameUpdateObjects
    RpWorldAddClump_caller["RpWorldAddClump"]
    RpWorldAddClump_caller --> RwFrameUpdateObjects
    RwCameraSetFarClipPlane_caller["RwCameraSetFarClipPlane"]
    RwCameraSetFarClipPlane_caller --> RwFrameUpdateObjects
    Render_caller["Render"]
    Render_caller --> RwFrameUpdateObjects
    Update_caller["Update"]
    Update_caller --> RwFrameUpdateObjects
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> RwFrameUpdateObjects
    WorldCopyCameraExt_caller["WorldCopyCameraExt"]
    WorldCopyCameraExt_caller --> RwFrameUpdateObjects
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RwFrameUpdateObjects
    RpHAnimHierarchyUpdateMatrices_caller["RpHAnimHierarchyUpdateMatrices"]
    RpHAnimHierarchyUpdateMatrices_caller --> RwFrameUpdateObjects
    WorldCopyLightExt_caller["WorldCopyLightExt"]
    WorldCopyLightExt_caller --> RwFrameUpdateObjects
    RenderFrontendSkinEdit_caller["RenderFrontendSkinEdit"]
    RenderFrontendSkinEdit_caller --> RwFrameUpdateObjects
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameUpdateObjects
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> RwFrameUpdateObjects
    ModifyMatrixForBannerInWind_caller["ModifyMatrixForBannerInWind"]
    ModifyMatrixForBannerInWind_caller --> RwFrameUpdateObjects
    SetLight_caller["SetLight"]
    SetLight_caller --> RwFrameUpdateObjects
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RwFrameUpdateObjects
    WorldAddClumpLight_caller["WorldAddClumpLight"]
    WorldAddClumpLight_caller --> RwFrameUpdateObjects
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> RwFrameUpdateObjects
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> RwFrameUpdateObjects
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwFrameUpdateObjects
    RpHAnimHierarchyAttach_caller["RpHAnimHierarchyAttach"]
    RpHAnimHierarchyAttach_caller --> RwFrameUpdateObjects
    HAnimFrameLinkToHierarchy_caller["HAnimFrameLinkToHierarchy"]
    HAnimFrameLinkToHierarchy_caller --> RwFrameUpdateObjects
    RpWorldAddCamera_caller["RpWorldAddCamera"]
    RpWorldAddCamera_caller --> RwFrameUpdateObjects
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameUpdateObjects
    RpWorldAddAtomic_caller["RpWorldAddAtomic"]
    RpWorldAddAtomic_caller --> RwFrameUpdateObjects
    ModifyMatrixForCrane_caller["ModifyMatrixForCrane"]
    ModifyMatrixForCrane_caller --> RwFrameUpdateObjects
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwFrameUpdateObjects
    Update_caller["Update"]
    Update_caller --> RwFrameUpdateObjects
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameUpdateObjects
    RpHAnimHierarchyAttachFrameIndex_caller["RpHAnimHierarchyAttachFrameIndex"]
    RpHAnimHierarchyAttachFrameIndex_caller --> RwFrameUpdateObjects
    Render_caller["Render"]
    Render_caller --> RwFrameUpdateObjects
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwFrameUpdateObjects
    RpWorldAddLight_caller["RpWorldAddLight"]
    RpWorldAddLight_caller --> RwFrameUpdateObjects
    Render_caller["Render"]
    Render_caller --> RwFrameUpdateObjects
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RwFrameUpdateObjects
    SetRenderPipelines_caller["SetRenderPipelines"]
    SetRenderPipelines_caller --> RwFrameUpdateObjects
    Update_caller["Update"]
    Update_caller --> RwFrameUpdateObjects
    WorldAddClumpCamera_caller["WorldAddClumpCamera"]
    WorldAddClumpCamera_caller --> RwFrameUpdateObjects
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RwFrameUpdateObjects
    SetLightProperties_caller["SetLightProperties"]
    SetLightProperties_caller --> RwFrameUpdateObjects
    AddAnExtraDirectionalLight_caller["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight_caller --> RwFrameUpdateObjects
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> RwFrameUpdateObjects
    RwCameraSetNearClipPlane_caller["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane_caller --> RwFrameUpdateObjects
    RpLightSetRadius_caller["RpLightSetRadius"]
    RpLightSetRadius_caller --> RwFrameUpdateObjects
    RwCameraSetViewWindow_caller["RwCameraSetViewWindow"]
    RwCameraSetViewWindow_caller --> RwFrameUpdateObjects
    _rwObjectHasFrameSetFrame_caller["_rwObjectHasFrameSetFrame"]
    _rwObjectHasFrameSetFrame_caller --> RwFrameUpdateObjects
    WorldAddClumpAtomic_caller["WorldAddClumpAtomic"]
    WorldAddClumpAtomic_caller --> RwFrameUpdateObjects
    SetClump_caller["SetClump"]
    SetClump_caller --> RwFrameUpdateObjects
    RwCameraSetProjection_caller["RwCameraSetProjection"]
    RwCameraSetProjection_caller --> RwFrameUpdateObjects
    SetCenter_caller["SetCenter"]
    SetCenter_caller --> RwFrameUpdateObjects
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RwFrameUpdateObjects
    BuildWindSockMatrix_caller["BuildWindSockMatrix"]
    BuildWindSockMatrix_caller --> RwFrameUpdateObjects
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RwFrameUpdateObjects
    UpdateRwFrame_caller["UpdateRwFrame"]
    UpdateRwFrame_caller --> RwFrameUpdateObjects
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RwFrameUpdateObjects
    ModifyMatrixForTreeInWind_caller["ModifyMatrixForTreeInWind"]
    ModifyMatrixForTreeInWind_caller --> RwFrameUpdateObjects
    HAnimFramesLinkToHierarchy_caller["HAnimFramesLinkToHierarchy"]
    HAnimFramesLinkToHierarchy_caller --> RwFrameUpdateObjects
    Update_caller["Update"]
    Update_caller --> RwFrameUpdateObjects
    RpAtomicSetGeometry_caller["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller --> RwFrameUpdateObjects
    Create_caller["Create"]
    Create_caller --> RwFrameUpdateObjects
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RwFrameUpdateObjects -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraSetViewOffset` | `—` | `0x36cf58` |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `RwCameraSetFarClipPlane` | `—` | `0x36d034` |
| `Render` | `CPed` | `0x69d3b8` |
| `Update` | `C3dMarkers` | `0x7e504c` |
| `RpAtomicClone` | `—` | `0x3ba76c` |
| `WorldCopyCameraExt` | `—` | `0x3c7498` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `RpHAnimHierarchyUpdateMatrices` | `—` | `0x355c20` |
| `WorldCopyLightExt` | `—` | `0x3c76f4` |
| `RenderFrontendSkinEdit` | `CPlayerSkin` | `0x7d5a64` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |
| `ModifyMatrixForBannerInWind` | `CEntity` | `0x5cdd60` |
| `SetLight` | `CShadowCamera` | `0x7db31c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `WorldAddClumpLight` | `—` | `0x3c7f0c` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` |
| `RtTileRender` | `—` | `0x3b7990` |
| `RpHAnimHierarchyAttach` | `—` | `0x3558a0` |
| `HAnimFrameLinkToHierarchy` | `—` | `0x355aac` |
| `RpWorldAddCamera` | `—` | `0x3c78f0` |
| `PreRender` | `CObject` | `0x63de48` |
| `RpWorldAddAtomic` | `—` | `0x3c79a0` |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `RpHAnimHierarchyAttachFrameIndex` | `—` | `0x3559f4` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `RsSetPresetView` | `—` | `0x6d4d80` |
| `RpWorldAddLight` | `—` | `0x3c8588` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `SetRenderPipelines` | `CVehicleModelInfo` | `0x55e334` |
| `Update` | `CSpecialFX` | `0x7e4a7c` |
| `WorldAddClumpCamera` | `—` | `0x3c7f74` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `SetLightProperties` | `CRealTimeShadow` | `0x7dc604` |
| `AddAnExtraDirectionalLight` | `—` | `0x7f61d0` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `RwCameraSetNearClipPlane` | `—` | `0x36cf8c` |
| `RpLightSetRadius` | `—` | `0x3bd900` |
| `RwCameraSetViewWindow` | `—` | `0x36d330` |
| `_rwObjectHasFrameSetFrame` | `—` | `0x375cf0` |
| `WorldAddClumpAtomic` | `—` | `0x3c7ec8` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `RwCameraSetProjection` | `—` | `0x36d24c` |
| `SetCenter` | `CShadowCamera` | `0x7db388` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `UpdateRwFrame` | `CEntity` | `0x5cbaec` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `ModifyMatrixForTreeInWind` | `CEntity` | `0x5cc980` |
| `HAnimFramesLinkToHierarchy` | `—` | `0x355930` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `RpAtomicSetGeometry` | `—` | `0x3ba5f8` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x36f7b4` | `0x321f9c` | No | No |  |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ed8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd91c` | RpLightSetRadius | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355908` | RpHAnimHierarchyAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355998` | HAnimFramesLinkToHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355a80` | RpHAnimHierarchyAttachFrameIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355b2c` | HAnimFrameLinkToHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356058` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356360` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cf78` | RwCameraSetViewOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d01c` | RwCameraSetNearClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d0c4` | RwCameraSetFarClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d27c` | RwCameraSetProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d38c` | RwCameraSetViewWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bab4c` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba588` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba374` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba668` | RpAtomicSetGeometry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba8d4` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb8a8` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb964` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c74d0` | WorldCopyCameraExt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7eb0` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7730` | WorldCopyLightExt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7914` | RpWorldAddCamera | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c79cc` | RpWorldAddAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7ef0` | WorldAddClumpAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7f44` | WorldAddClumpLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7fa0` | WorldAddClumpCamera | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c85c4` | RpWorldAddLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e214` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e788` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e938` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e394` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564984` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd8c` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc054` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccbd4` | CEntity::ModifyMatrixForCrane | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce68` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce04c` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5618` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f56b4` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e0b0` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d604` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e3c` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c148` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c438` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4b4` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b5c` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db374` | CShadowCamera::SetLight | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db40c` | CShadowCamera::SetCenter | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5c8` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc380` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5d8` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6c8` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc83c` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e14` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3eac` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4b24` | CSpecialFX::Update | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e50a8` | C3dMarkers::Update | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e76a8` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f62b0` | AddAnExtraDirectionalLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b6c` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9c18` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375d30` | _rwObjectHasFrameSetFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbaf8` | CEntity::UpdateRwFrame | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccb40` | CEntity::ModifyMatrixForTreeInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad88` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFrameUpdateObjects | — | DATA | Yes | Yes |

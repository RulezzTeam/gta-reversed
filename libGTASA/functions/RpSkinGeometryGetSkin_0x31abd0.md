# Function: `RpSkinGeometryGetSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31abd0` |
| **Signature** | `RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31abd0` .. `0x31abdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31abd0
 * Signature: RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x35dea0 | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpGeometry * | RpGeometry
 */

RpSkin * RpSkinGeometryGetSkin(RpGeometry *geometry)

{
  RpSkin *pRVar1;
  
  pRVar1 = RpSkinGeometryGetSkin(geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31abdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35dea0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31abdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpSkin * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31abd0 | — |
| stmt_0 | StmtNode | call | 0x31abdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35dea0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31abdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31abdc | (register, 0x4000, 8) = (ram, 0x35dea0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35dea0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31abdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abd0\n0x31abdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31abd0 | 0x31abdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abd0\n0x31abdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31abd0 | 0x31abdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35dea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGeometryGetSkin["RpSkinGeometryGetSkin"]
    SetClump_caller["SetClump"]
    SetClump_caller --> RpSkinGeometryGetSkin
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> RpSkinGeometryGetSkin
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> RpSkinGeometryGetSkin
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpSkinGeometryGetSkin
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> RpSkinGeometryGetSkin
    RpAnimBlendClumpFindFrame_caller["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame_caller --> RpSkinGeometryGetSkin
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpSkinGeometryGetSkin
    RemoveGogglesModel_caller["RemoveGogglesModel"]
    RemoveGogglesModel_caller --> RpSkinGeometryGetSkin
    UseSkinning_caller["UseSkinning"]
    UseSkinning_caller --> RpSkinGeometryGetSkin
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpSkinGeometryGetSkin
    _rpGeometryNativeSize_caller["_rpGeometryNativeSize"]
    _rpGeometryNativeSize_caller --> RpSkinGeometryGetSkin
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> RpSkinGeometryGetSkin
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpSkinGeometryGetSkin
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpSkinGeometryGetSkin
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> RpSkinGeometryGetSkin
    SkinSetBonePositions_caller["SkinSetBonePositions"]
    SkinSetBonePositions_caller --> RpSkinGeometryGetSkin
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpSkinGeometryGetSkin
    UpdateRpHAnim_caller["UpdateRpHAnim"]
    UpdateRpHAnim_caller --> RpSkinGeometryGetSkin
    AtomicRemoveAnimFromSkinCB_caller["AtomicRemoveAnimFromSkinCB"]
    AtomicRemoveAnimFromSkinCB_caller --> RpSkinGeometryGetSkin
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RpSkinGeometryGetSkin
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> RpSkinGeometryGetSkin
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> RpSkinGeometryGetSkin
    _rpGeometryNeedsPreciseSkin_caller["_rpGeometryNeedsPreciseSkin"]
    _rpGeometryNeedsPreciseSkin_caller --> RpSkinGeometryGetSkin
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpSkinGeometryGetSkin
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGeometryGetSkin
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RpSkinGeometryGetSkin
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> RpSkinGeometryGetSkin
    RpAnimBlendClumpFindFrameFromHashKey_caller["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey_caller --> RpSkinGeometryGetSkin
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> RpSkinGeometryGetSkin
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> RpSkinGeometryGetSkin
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGeometryGetSkin
    PreRender_caller["PreRender"]
    PreRender_caller --> RpSkinGeometryGetSkin
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpSkinGeometryGetSkin -->|"call"| RpSkinGeometryGetSkin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `RpAnimBlendClumpFindFrame` | `—` | `0x56a4a4` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `RemoveGogglesModel` | `CPed` | `0x69b400` |
| `UseSkinning` | `—` | `0x35bacc` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `_rpGeometryNativeSize` | `—` | `0x3cb2bc` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |
| `SkinSetBonePositions` | `—` | `0x7f57e8` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |
| `UpdateRpHAnim` | `CEntity` | `0x5cbb00` |
| `AtomicRemoveAnimFromSkinCB` | `—` | `0x7f5a3c` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x56a6f0` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |
| `_rpGeometryNeedsPreciseSkin` | `—` | `0x3c9b24` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x56a5a0` |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x35dea0` | `0x31abdc` | No | No |  |

## Reference Graph

**Incoming:** 53 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35bad4` | UseSkinning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4dc` | RpAnimBlendClumpFindFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b344` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b430` | CPed::RemoveGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c04c` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c17c` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c1b8` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c1cc` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c340` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c37c` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c548` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c598` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c5d8` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c6c8` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c72c` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c7d4` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9b44` | _rpGeometryNeedsPreciseSkin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca450` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca478` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb37c` | _rpGeometryNativeSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb398` | _rpGeometryNativeSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b8ec` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b950` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb2c` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560f28` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56115c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564820` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564844` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5674b0` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a5d8` | RpAnimBlendClumpFindFrameFromHashKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a724` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a7fc` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a828` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb700` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbb20` | CEntity::UpdateRpHAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a10` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6435e0` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644060` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6440a0` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6440e0` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6452dc` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645310` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645ed4` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f10` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646058` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64608c` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f920` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fdc` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aae0` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5694` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f581c` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f58f8` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5a50` | AtomicRemoveAnimFromSkinCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpSkinGeometryGetSkin | — | DATA | Yes | Yes |

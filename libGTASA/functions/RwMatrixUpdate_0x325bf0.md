# Function: `RwMatrixUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325bf0` |
| **Signature** | `RwMatrix * RwMatrixUpdate(RwMatrix * matrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325bf0` .. `0x325bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325bf0
 * Signature: RwMatrix * RwMatrixUpdate(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x37e218 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RwMatrixUpdate(RwMatrix *matrix)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixUpdate(matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e218, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325bfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325bf0 | — |
| stmt_0 | StmtNode | call | 0x325bfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e218, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325bfc | (register, 0x4000, 8) = (ram, 0x37e218, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37e218, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325bfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bf0\n0x325bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325bf0 | 0x325bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bf0\n0x325bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325bf0 | 0x325bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e218, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixUpdate["RwMatrixUpdate"]
    operator__caller["operator="]
    operator__caller --> RwMatrixUpdate
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> RwMatrixUpdate
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RwMatrixUpdate
    SetLightProperties_caller["SetLightProperties"]
    SetLightProperties_caller --> RwMatrixUpdate
    TransformVectors_caller["TransformVectors"]
    TransformVectors_caller --> RwMatrixUpdate
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> RwMatrixUpdate
    AddAnExtraDirectionalLight_caller["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight_caller --> RwMatrixUpdate
    RotateVecIntoVec_caller["RotateVecIntoVec"]
    RotateVecIntoVec_caller --> RwMatrixUpdate
    PreRender_caller["PreRender"]
    PreRender_caller --> RwMatrixUpdate
    FrameUpdateCallBackNonSkinned_caller["FrameUpdateCallBackNonSkinned"]
    FrameUpdateCallBackNonSkinned_caller --> RwMatrixUpdate
    SetOffsetPos_caller["SetOffsetPos"]
    SetOffsetPos_caller --> RwMatrixUpdate
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> RwMatrixUpdate
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> RwMatrixUpdate
    UpdateRwMatrix_caller["UpdateRwMatrix"]
    UpdateRwMatrix_caller --> RwMatrixUpdate
    GetValue_caller["GetValue"]
    GetValue_caller --> RwMatrixUpdate
    UpdateRW_caller["UpdateRW"]
    UpdateRW_caller --> RwMatrixUpdate
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RwMatrixUpdate
    UpdateRwMatrix_caller["UpdateRwMatrix"]
    UpdateRwMatrix_caller --> RwMatrixUpdate
    AttachRW_caller["AttachRW"]
    AttachRW_caller --> RwMatrixUpdate
    CopyToRwMatrix_caller["CopyToRwMatrix"]
    CopyToRwMatrix_caller --> RwMatrixUpdate
    SetLight_caller["SetLight"]
    SetLight_caller --> RwMatrixUpdate
    CreateMatFromVec_caller["CreateMatFromVec"]
    CreateMatFromVec_caller --> RwMatrixUpdate
    RpUVAnimLinearKeyFrameApply_caller["RpUVAnimLinearKeyFrameApply"]
    RpUVAnimLinearKeyFrameApply_caller --> RwMatrixUpdate
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> RwMatrixUpdate
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> RwMatrixUpdate
    SetCenter_caller["SetCenter"]
    SetCenter_caller --> RwMatrixUpdate
    operator__caller["operator="]
    operator__caller --> RwMatrixUpdate
    DrawTriPlants_caller["DrawTriPlants"]
    DrawTriPlants_caller --> RwMatrixUpdate
    AddOffsetPos_caller["AddOffsetPos"]
    AddOffsetPos_caller --> RwMatrixUpdate
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwMatrixUpdate
    Update_caller["Update"]
    Update_caller --> RwMatrixUpdate
    FrameUpdateCallBackCompressedNonSkinned_caller["FrameUpdateCallBackCompressedNonSkinned"]
    FrameUpdateCallBackCompressedNonSkinned_caller --> RwMatrixUpdate
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RwMatrixUpdate
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> RwMatrixUpdate
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> RwMatrixUpdate
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> RwMatrixUpdate
    TransformPoints_caller["TransformPoints"]
    TransformPoints_caller --> RwMatrixUpdate
    RpUVAnimParamKeyFrameApply_caller["RpUVAnimParamKeyFrameApply"]
    RpUVAnimParamKeyFrameApply_caller --> RwMatrixUpdate
    Create_caller["Create"]
    Create_caller --> RwMatrixUpdate
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RwMatrixUpdate -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CMatrix` | `0x6371b0` |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x35f2fc` |
| `SetLightProperties` | `CRealTimeShadow` | `0x7dc604` |
| `TransformVectors` | `—` | `0x5ebb54` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `AddAnExtraDirectionalLight` | `—` | `0x7f61d0` |
| `RotateVecIntoVec` | `—` | `0x536ea0` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `FrameUpdateCallBackNonSkinned` | `—` | `0x5659e8` |
| `SetOffsetPos` | `FxSystem_c` | `0x53f67c` |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |
| `UpdateRwMatrix` | `CMatrix` | `0x637688` |
| `GetValue` | `FxInfoFlat_c` | `0x53bfe8` |
| `UpdateRW` | `CMatrix` | `0x63757c` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x5ebc2c` |
| `AttachRW` | `CMatrix` | `0x6374b8` |
| `CopyToRwMatrix` | `CMatrix` | `0x638248` |
| `SetLight` | `CShadowCamera` | `0x7db31c` |
| `CreateMatFromVec` | `Fx_c` | `0x536774` |
| `RpUVAnimLinearKeyFrameApply` | `—` | `0x35e2f4` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` |
| `SetCenter` | `CShadowCamera` | `0x7db388` |
| `operator=` | `CMatrix` | `0x637268` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |
| `AddOffsetPos` | `FxSystem_c` | `0x53f6a0` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `FrameUpdateCallBackCompressedNonSkinned` | `—` | `0x564f10` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `TransformPoints` | `—` | `0x5ebbc0` |
| `RpUVAnimParamKeyFrameApply` | `—` | `0x35e568` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x37e218` | `0x325bfc` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35e5cc` | RpUVAnimParamKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f474` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f4d0` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f2a4` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536f94` | RotateVecIntoVec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538ed8` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5390fc` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5399c8` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c06c` | FxInfoFlat_c::GetValue | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e668` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565418` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5660bc` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd84` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebb88` | TransformVectors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebbf4` | TransformPoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5610` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f56ac` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637238` | CMatrix::operator= | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6372f0` | CMatrix::operator= | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63829c` | CMatrix::CopyToRwMatrix | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde14` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758254` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d424` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4c8` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0458` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ffc` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1188` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db36c` | CShadowCamera::SetLight | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db404` | CShadowCamera::SetCenter | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc378` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5d0` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6c0` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc834` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f62a8` | AddAnExtraDirectionalLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e32c` | RpUVAnimLinearKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53689c` | Fx_c::CreateMatFromVec | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f69c` | FxSystem_c::SetOffsetPos | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f6d4` | FxSystem_c::AddOffsetPos | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebca4` | CSimpleTransform::UpdateRwMatrix | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637568` | CMatrix::AttachRW | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6375e8` | CMatrix::UpdateRW | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6376ec` | CMatrix::UpdateRwMatrix | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwMatrixUpdate | — | DATA | Yes | Yes |

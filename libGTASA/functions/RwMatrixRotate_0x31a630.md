# Function: `RwMatrixRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a630` |
| **Signature** | `RwMatrix * RwMatrixRotate(RwMatrix * matrix, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a630` .. `0x31a63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a630
 * Signature: RwMatrix * RwMatrixRotate(RwMatrix * matrix, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixRotate @ 0x37e710 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwMatrix * RwMatrixRotate(RwMatrix *matrix,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixRotate(matrix,axis,angle,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a63c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e710, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a63c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| axis | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| angle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a630 | — |
| stmt_0 | StmtNode | call | 0x31a63c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e710, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a63c | (register, 0x4000, 8) = (ram, 0x37e710, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37e710, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a63c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a630\n0x31a63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a630 | 0x31a63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a630\n0x31a63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a630 | 0x31a63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixRotate["RwMatrixRotate"]
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RwMatrixRotate
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller --> RwMatrixRotate
    SetRenderPipelines_caller["SetRenderPipelines"]
    SetRenderPipelines_caller --> RwMatrixRotate
    Update_caller["Update"]
    Update_caller --> RwMatrixRotate
    DoGunFlash_caller["DoGunFlash"]
    DoGunFlash_caller --> RwMatrixRotate
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RwMatrixRotate
    SetClump_caller["SetClump"]
    SetClump_caller --> RwMatrixRotate
    RtSlerpGetMatrix_caller["RtSlerpGetMatrix"]
    RtSlerpGetMatrix_caller --> RwMatrixRotate
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RwMatrixRotate
    CalcMatrix_caller["CalcMatrix"]
    CalcMatrix_caller --> RwMatrixRotate
    RequestObjectsInDirection_caller["RequestObjectsInDirection"]
    RequestObjectsInDirection_caller --> RwMatrixRotate
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> RwMatrixRotate
    Update_caller["Update"]
    Update_caller --> RwMatrixRotate
    RpUVAnimParamKeyFrameApply_caller["RpUVAnimParamKeyFrameApply"]
    RpUVAnimParamKeyFrameApply_caller --> RwMatrixRotate
    RwFrameRotate_caller["RwFrameRotate"]
    RwFrameRotate_caller --> RwMatrixRotate
    RwMatrixRotate_callee["RwMatrixRotate"]
    RwMatrixRotate -->|"call"| RwMatrixRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x35e7b0` |
| `SetRenderPipelines` | `CVehicleModelInfo` | `0x55e334` |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `DoGunFlash` | `CPed` | `0x69bcb0` |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x35f2fc` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `RtSlerpGetMatrix` | `—` | `0x3b724c` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `CalcMatrix` | `Interior_c` | `0x62aff4` |
| `RequestObjectsInDirection` | `CRenderer` | `0x5f6f2c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `RpUVAnimParamKeyFrameApply` | `—` | `0x35e568` |
| `RwFrameRotate` | `—` | `0x370204` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x37e710` | `0x31a63c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35e60c` | RpUVAnimParamKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e84c` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f500` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370218` | RwFrameRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b749c` | RtSlerpGetMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e20c` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e38c` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6fb4` | CRenderer::RequestObjectsInDirection | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6fe0` | CRenderer::RequestObjectsInDirection | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b070` | Interior_c::CalcMatrix | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aba0` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac84` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bd44` | CPed::DoGunFlash | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c414` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cbd0` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc00` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc30` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc9c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cccc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ccfc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd2c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd5c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd8c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdbc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdec` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce1c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce4c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce7c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bedc` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c028` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c040` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c118` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c130` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5c0` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b58` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9bf4` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwMatrixRotate | — | DATA | Yes | Yes |

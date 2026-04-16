# Function: `RwMatrixTranslate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3202d0` |
| **Signature** | `RwMatrix * RwMatrixTranslate(RwMatrix * matrix, RwV3d * translation, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3202d0` .. `0x3202df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3202d0
 * Signature: RwMatrix * RwMatrixTranslate(RwMatrix * matrix, RwV3d * translation, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixTranslate @ 0x37ec8c | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwMatrix * RwMatrixTranslate(RwMatrix *matrix,RwV3d *translation,RwOpCombineType combineOp)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixTranslate(matrix,translation,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3202dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37ec8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3202dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| translation | RwV3d * | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3202d0 | — |
| stmt_0 | StmtNode | call | 0x3202dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37ec8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3202dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3202dc | (register, 0x4000, 8) = (ram, 0x37ec8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37ec8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3202dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202d0\n0x3202dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3202d0 | 0x3202dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202d0\n0x3202df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3202d0 | 0x3202df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | translation | RwV3d * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37ec8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixTranslate["RwMatrixTranslate"]
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RwMatrixTranslate
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimParamKeyFrameDataInitFromMatrix_caller --> RwMatrixTranslate
    RwFrameTranslate_caller["RwFrameTranslate"]
    RwFrameTranslate_caller --> RwMatrixTranslate
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> RwMatrixTranslate
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RwMatrixTranslate
    CalcMatrix_caller["CalcMatrix"]
    CalcMatrix_caller --> RwMatrixTranslate
    RequestObjectsInDirection_caller["RequestObjectsInDirection"]
    RequestObjectsInDirection_caller --> RwMatrixTranslate
    Update_caller["Update"]
    Update_caller --> RwMatrixTranslate
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RwMatrixTranslate
    Render_caller["Render"]
    Render_caller --> RwMatrixTranslate
    RpUVAnimParamKeyFrameApply_caller["RpUVAnimParamKeyFrameApply"]
    RpUVAnimParamKeyFrameApply_caller --> RwMatrixTranslate
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RwMatrixTranslate -->|"call"| RwMatrixTranslate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x35e7b0` |
| `RwFrameTranslate` | `—` | `0x370060` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x35f2fc` |
| `CalcMatrix` | `Interior_c` | `0x62aff4` |
| `RequestObjectsInDirection` | `CRenderer` | `0x5f6f2c` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `RpUVAnimParamKeyFrameApply` | `—` | `0x35e568` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixTranslate` | `—` | `0x37ec8c` | `0x3202dc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35e5e0` | RpUVAnimParamKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e620` | RpUVAnimParamKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2840` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e820` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e860` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f4e4` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f514` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370074` | RwFrameTranslate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6ff0` | CRenderer::RequestObjectsInDirection | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b080` | Interior_c::CalcMatrix | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bebc` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c430` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4ac` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c504` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5a4` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b40` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9c04` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwMatrixTranslate | — | DATA | Yes | Yes |

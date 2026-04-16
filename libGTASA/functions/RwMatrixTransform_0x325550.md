# Function: `RwMatrixTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325550` |
| **Signature** | `RwMatrix * RwMatrixTransform(RwMatrix * matrix, RwMatrix * transform, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325550` .. `0x32555f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325550
 * Signature: RwMatrix * RwMatrixTransform(RwMatrix * matrix, RwMatrix * transform, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixTransform @ 0x37ede0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwMatrix * RwMatrixTransform(RwMatrix *matrix,RwMatrix *transform,RwOpCombineType combineOp)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixTransform(matrix,transform,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32555c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37ede0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32555c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| transform | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| transform | RwMatrix * | 1 |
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
| block_0 | BlockNode | B0 | 0x325550 | — |
| stmt_0 | StmtNode | call | 0x32555c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37ede0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32555c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32555c | (register, 0x4000, 8) = (ram, 0x37ede0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37ede0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32555c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325550\n0x32555c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325550 | 0x32555c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325550\n0x32555f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325550 | 0x32555f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | transform | RwMatrix * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37ede0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixTransform["RwMatrixTransform"]
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> RwMatrixTransform
    RtSlerpInitialize_caller["RtSlerpInitialize"]
    RtSlerpInitialize_caller --> RwMatrixTransform
    CBmx_caller["CBmx"]
    CBmx_caller --> RwMatrixTransform
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RwMatrixTransform
    SetUpWheelColModel_caller["SetUpWheelColModel"]
    SetUpWheelColModel_caller --> RwMatrixTransform
    RwFrameTransform_caller["RwFrameTransform"]
    RwFrameTransform_caller --> RwMatrixTransform
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> RwMatrixTransform
    GetWorldMatrix_caller["GetWorldMatrix"]
    GetWorldMatrix_caller --> RwMatrixTransform
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> RwMatrixTransform
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> RwMatrixTransform
    GetWheelPosn_caller["GetWheelPosn"]
    GetWheelPosn_caller --> RwMatrixTransform
    RwMatrixTransform_callee["RwMatrixTransform"]
    RwMatrixTransform -->|"call"| RwMatrixTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` |
| `RtSlerpInitialize` | `—` | `0x3b7100` |
| `CBmx` | `CBmx` | `0x78a7d8` |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x35f2fc` |
| `SetUpWheelColModel` | `CBike` | `0x78787c` |
| `RwFrameTransform` | `—` | `0x370178` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `GetWorldMatrix` | `CPedIK` | `0x6b4334` |
| `SetupSuspensionLines` | `CBike` | `0x781848` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x55fb68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixTransform` | `—` | `0x37ede0` | `0x32555c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d678` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a8a4` | CBmx::CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a8f4` | CBmx::CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e964` | CTrailer::SetupSuspensionLines | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f524` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37018c` | RwFrameTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b71bc` | RtSlerpInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d99c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55da2c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fbe8` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4378` | CPedIK::GetWorldMatrix | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7819a0` | CBike::SetupSuspensionLines | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781a1c` | CBike::SetupSuspensionLines | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781b34` | CBike::SetupSuspensionLines | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78790c` | CBike::SetUpWheelColModel | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787994` | CBike::SetUpWheelColModel | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwMatrixTransform | — | DATA | Yes | Yes |

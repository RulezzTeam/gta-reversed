# Function: `RwV3dNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e070` |
| **Signature** | `RwReal RwV3dNormalize(RwV3d * out, RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e070` .. `0x32e07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e070
 * Signature: RwReal RwV3dNormalize(RwV3d * out, RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dNormalize @ 0x381f68 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwReal RwV3dNormalize(RwV3d *out,RwV3d *in)

{
  RwReal RVar1;
  
  RVar1 = RwV3dNormalize(out,in);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e07c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x381f68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| in | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | RwV3d * | 1 |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e070 | — |
| stmt_0 | StmtNode | call | 0x32e07c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x381f68, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e07c | (register, 0x5000, 4) = (ram, 0x381f68, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x381f68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e07c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e070\n0x32e07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e070 | 0x32e07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e070\n0x32e07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e070 | 0x32e07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | RwV3d * |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381f68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dNormalize["RwV3dNormalize"]
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dNormalize
    RtQuatRotate_caller["RtQuatRotate"]
    RtQuatRotate_caller --> RwV3dNormalize
    Update_caller["Update"]
    Update_caller --> RwV3dNormalize
    CreateMatFromVec_caller["CreateMatFromVec"]
    CreateMatFromVec_caller --> RwV3dNormalize
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> RwV3dNormalize
    SetGroupData_caller["SetGroupData"]
    SetGroupData_caller --> RwV3dNormalize
    RotateVecIntoVec_caller["RotateVecIntoVec"]
    RotateVecIntoVec_caller --> RwV3dNormalize
    RtSlerpGetMatrix_caller["RtSlerpGetMatrix"]
    RtSlerpGetMatrix_caller --> RwV3dNormalize
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dNormalize
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> RwV3dNormalize
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RwV3dNormalize
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dNormalize
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwV3dNormalize
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dNormalize
    Render_caller["Render"]
    Render_caller --> RwV3dNormalize
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> RwV3dNormalize
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dNormalize
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RwV3dNormalize
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RwV3dNormalize
    DoCollisionResponse_caller["DoCollisionResponse"]
    DoCollisionResponse_caller --> RwV3dNormalize
    RwV3dNormalize_callee["RwV3dNormalize"]
    RwV3dNormalize -->|"call"| RwV3dNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoAttractPt_c` | `0x53b2c0` |
| `RtQuatRotate` | `—` | `0x3b6af8` |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `CreateMatFromVec` | `Fx_c` | `0x536774` |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |
| `SetGroupData` | `BreakObject_c` | `0x639b24` |
| `RotateVecIntoVec` | `—` | `0x536ea0` |
| `RtSlerpGetMatrix` | `—` | `0x3b724c` |
| `GetValue` | `FxInfoAttractLine_c` | `0x53b410` |
| `RsSavePresetView` | `—` | `0x6d52c0` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |
| `GetValue` | `FxInfoGroundCollide_c` | `0x53b5ac` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `GetValue` | `FxInfoJitter_c` | `0x53b964` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `IsFacingTarget` | `IKChain_c` | `0x6d2e2c` |
| `GetValue` | `FxInfoNoise_c` | `0x53af0c` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dNormalize` | `—` | `0x381f68` | `0x32e07c` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b6b64` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6bd0` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6c6c` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b73cc` | RtSlerpGetMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b73d8` | RtSlerpGetMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b73e4` | RtSlerpGetMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53683c` | Fx_c::CreateMatFromVec | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536f14` | RotateVecIntoVec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537af0` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537b28` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537b98` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537bd0` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5386f0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538728` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5397d8` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53afd8` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b058` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b340` | FxInfoAttractPt_c::GetValue | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b4dc` | FxInfoAttractLine_c::GetValue | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b72c` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b7a4` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ba30` | FxInfoJitter_c::GetValue | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639d18` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7d0` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a844` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac5c` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644d84` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645b04` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2a7c` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2abc` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2e70` | IKChain_c::IsFacingTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2ea0` | IKChain_c::IsFacingTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d53ec` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwV3dNormalize | — | DATA | Yes | Yes |

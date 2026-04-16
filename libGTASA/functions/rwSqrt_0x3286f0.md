# Function: `_rwSqrt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3286f0` |
| **Signature** | `RwReal _rwSqrt(RwReal num)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3286f0` .. `0x3286ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3286f0
 * Signature: RwReal _rwSqrt(RwReal num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x382094 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwReal _rwSqrt(RwReal num)

{
  RwReal RVar1;
  
  RVar1 = _rwSqrt(num);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3286fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x382094, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3286fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| num | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |
| num | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3286f0 | — |
| stmt_0 | StmtNode | call | 0x3286fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x382094, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3286fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3286fc | (register, 0x5000, 4) = (ram, 0x382094, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x382094, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3286fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286f0\n0x3286fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3286f0 | 0x3286fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286f0\n0x3286ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3286f0 | 0x3286ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x382094, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSqrt["_rwSqrt"]
    RtQuatSetupSlerpCache_caller["RtQuatSetupSlerpCache"]
    RtQuatSetupSlerpCache_caller --> _rwSqrt
    RtQuatModulus_caller["RtQuatModulus"]
    RtQuatModulus_caller --> _rwSqrt
    RpHAnimKeyFrameInterpolate_caller["RpHAnimKeyFrameInterpolate"]
    RpHAnimKeyFrameInterpolate_caller --> _rwSqrt
    QuatFromYDiagDomMatrix_caller["QuatFromYDiagDomMatrix"]
    QuatFromYDiagDomMatrix_caller --> _rwSqrt
    RtQuatConvertFromMatrix_caller["RtQuatConvertFromMatrix"]
    RtQuatConvertFromMatrix_caller --> _rwSqrt
    RtQuatQueryRotate_caller["RtQuatQueryRotate"]
    RtQuatQueryRotate_caller --> _rwSqrt
    RtQuatSetupSlerpArgandCache_caller["RtQuatSetupSlerpArgandCache"]
    RtQuatSetupSlerpArgandCache_caller --> _rwSqrt
    QuatFromXDiagDomMatrix_caller["QuatFromXDiagDomMatrix"]
    QuatFromXDiagDomMatrix_caller --> _rwSqrt
    RpHAnimKeyFrameBlend_caller["RpHAnimKeyFrameBlend"]
    RpHAnimKeyFrameBlend_caller --> _rwSqrt
    RpMorphTargetCalcBoundingSphere_caller["RpMorphTargetCalcBoundingSphere"]
    RpMorphTargetCalcBoundingSphere_caller --> _rwSqrt
    RpAtomicGetWorldBoundingSphere_caller["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller --> _rwSqrt
    QuatFromZDiagDomMatrix_caller["QuatFromZDiagDomMatrix"]
    QuatFromZDiagDomMatrix_caller --> _rwSqrt
    RpLightGetConeAngle_caller["RpLightGetConeAngle"]
    RpLightGetConeAngle_caller --> _rwSqrt
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> _rwSqrt
    _rwSqrt_callee["_rwSqrt"]
    _rwSqrt -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatSetupSlerpCache` | `—` | `0x3b74cc` |
| `RtQuatModulus` | `—` | `0x3b7044` |
| `RpHAnimKeyFrameInterpolate` | `—` | `0x356500` |
| `QuatFromYDiagDomMatrix` | `—` | `0x3b6a68` |
| `RtQuatConvertFromMatrix` | `—` | `0x3b6854` |
| `RtQuatQueryRotate` | `—` | `0x3b6d20` |
| `RtQuatSetupSlerpArgandCache` | `—` | `0x3b786c` |
| `QuatFromXDiagDomMatrix` | `—` | `0x3b6948` |
| `RpHAnimKeyFrameBlend` | `—` | `0x35694c` |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x3bc400` |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x3b9c80` |
| `QuatFromZDiagDomMatrix` | `—` | `0x3b69d8` |
| `RpLightGetConeAngle` | `—` | `0x3bd968` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x382094` | `0x3286fc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b68a8` | RtQuatConvertFromMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356634` | RpHAnimKeyFrameInterpolate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3567fc` | RpHAnimKeyFrameInterpolate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356a6c` | RpHAnimKeyFrameBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356c34` | RpHAnimKeyFrameBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6978` | QuatFromXDiagDomMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6a08` | QuatFromZDiagDomMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6a98` | QuatFromYDiagDomMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6d64` | RtQuatQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b75d8` | RtQuatSetupSlerpCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b77ac` | RtQuatSetupSlerpCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b78d0` | RtQuatSetupSlerpArgandCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b791c` | RtQuatSetupSlerpArgandCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9d3c` | RpAtomicGetWorldBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc558` | RpMorphTargetCalcBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd9e0` | RpLightGetConeAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdbb4` | RpLightGetConeAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdfc8` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b705c` | RtQuatModulus | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rwSqrt | — | DATA | Yes | Yes |

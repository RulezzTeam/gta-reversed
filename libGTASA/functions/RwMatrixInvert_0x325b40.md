# Function: `RwMatrixInvert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b40` |
| **Signature** | `RwMatrix * RwMatrixInvert(RwMatrix * dst, RwMatrix * src)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b40` .. `0x325b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b40
 * Signature: RwMatrix * RwMatrixInvert(RwMatrix * dst, RwMatrix * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixInvert @ 0x37e7c8 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RwMatrixInvert(RwMatrix *dst,RwMatrix *src)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixInvert(dst,src);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e7c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325b4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dst | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325b40 | — |
| stmt_0 | StmtNode | call | 0x325b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e7c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b4c | (register, 0x4000, 8) = (ram, 0x37e7c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37e7c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325b4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b40\n0x325b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b40 | 0x325b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b40\n0x325b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b40 | 0x325b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e7c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixInvert["RwMatrixInvert"]
    RtSlerpInitialize_caller["RtSlerpInitialize"]
    RtSlerpInitialize_caller --> RwMatrixInvert
    RpClumpGetBoundingSphere_caller["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller --> RwMatrixInvert
    _rpSkinPrepareAtomicMatrix_caller["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller --> RwMatrixInvert
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> RwMatrixInvert
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RwMatrixInvert
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> RwMatrixInvert
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> RwMatrixInvert
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RwMatrixInvert
    RwMatrixInvert_callee["RwMatrixInvert"]
    RwMatrixInvert -->|"call"| RwMatrixInvert_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtSlerpInitialize` | `—` | `0x3b7100` |
| `RpClumpGetBoundingSphere` | `—` | `0x7f51f8` |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x35caf8` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixInvert` | `—` | `0x37e7c8` | `0x325b4c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35cb50` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cbbc` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d600` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27f4` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e287c` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b71ac` | RtSlerpInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d930` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52dc` | RpClumpGetBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5734` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f598c` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwMatrixInvert | — | DATA | Yes | Yes |

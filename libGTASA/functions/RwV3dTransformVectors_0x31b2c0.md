# Function: `RwV3dTransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b2c0` |
| **Signature** | `RwV3d * RwV3dTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b2c0` .. `0x31b2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b2c0
 * Signature: RwV3d * RwV3dTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformVectors @ 0x3823dc | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

RwV3d * RwV3dTransformVectors(RwV3d *vectorsOut,RwV3d *vectorsIn,RwInt32 numPoints,RwMatrix *matrix)

{
  RwV3d *pRVar1;
  
  pRVar1 = RwV3dTransformVectors(vectorsOut,vectorsIn,numPoints,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3823dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vectorsOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vectorsIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numPoints | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vectorsOut | RwV3d * | 1 |
| vectorsIn | RwV3d * | 1 |
| numPoints | typedef RwInt32 sdword | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vectorsOut | RwV3d * | (register, 0x4000, 8) |
| pRVar1 | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b2c0 | — |
| stmt_0 | StmtNode | call | 0x31b2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3823dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b2cc | (register, 0x4000, 8) = (ram, 0x3823dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3823dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2c0\n0x31b2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b2c0 | 0x31b2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2c0\n0x31b2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b2c0 | 0x31b2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vectorsOut | RwV3d * |
| parameter | vectorsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3823dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformVectors["RwV3dTransformVectors"]
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> RwV3dTransformVectors
    RotateVecIntoVec_caller["RotateVecIntoVec"]
    RotateVecIntoVec_caller --> RwV3dTransformVectors
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> RwV3dTransformVectors
    AddInteriorInfo_caller["AddInteriorInfo"]
    AddInteriorInfo_caller --> RwV3dTransformVectors
    GetHeadAndFootPositions_caller["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller --> RwV3dTransformVectors
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    RwV3dTransformVectors -->|"call"| RwV3dTransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |
| `RotateVecIntoVec` | `—` | `0x536ea0` |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |
| `AddInteriorInfo` | `Interior_c` | `0x62eb3c` |
| `GetHeadAndFootPositions` | `CPed` | `0x69f4c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformVectors` | `—` | `0x3823dc` | `0x31b2cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc348` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536fa8` | RotateVecIntoVec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5397ec` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ec4c` | Interior_c::AddInteriorInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f604` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f618` | CPed::GetHeadAndFootPositions | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwV3dTransformVectors | — | DATA | Yes | Yes |

# Function: `RwMatrixMultiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c30` |
| **Signature** | `RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1, RwMatrix * src2)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c30` .. `0x330c3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c30
 * Signature: RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1, RwMatrix * src2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixMultiply @ 0x37e230 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RwMatrixMultiply(RwMatrix *dst,RwMatrix *src1,RwMatrix *src2)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixMultiply(dst,src1,src2);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e230, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x330c3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dst | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| src1 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| src2 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src1 | RwMatrix * | 1 |
| src2 | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c30 | — |
| stmt_0 | StmtNode | call | 0x330c3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e230, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330c3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c3c | (register, 0x4000, 8) = (ram, 0x37e230, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x37e230, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x330c3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c30\n0x330c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c30 | 0x330c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c30\n0x330c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c30 | 0x330c3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src1 | RwMatrix * |
| parameter | src2 | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixMultiply["RwMatrixMultiply"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> RwMatrixMultiply
    _rpSkinPrepareAtomicMatrix_caller["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller --> RwMatrixMultiply
    FrameSyncHierarchyRecurse_caller["FrameSyncHierarchyRecurse"]
    FrameSyncHierarchyRecurse_caller --> RwMatrixMultiply
    ShouldCreate_caller["ShouldCreate"]
    ShouldCreate_caller --> RwMatrixMultiply
    CalcWldMat_caller["CalcWldMat"]
    CalcWldMat_caller --> RwMatrixMultiply
    RpHAnimHierarchyUpdateMatrices_caller["RpHAnimHierarchyUpdateMatrices"]
    RpHAnimHierarchyUpdateMatrices_caller --> RwMatrixMultiply
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> RwMatrixMultiply
    CalcMatrix_caller["CalcMatrix"]
    CalcMatrix_caller --> RwMatrixMultiply
    Update_caller["Update"]
    Update_caller --> RwMatrixMultiply
    GetCompositeMatrix_caller["GetCompositeMatrix"]
    GetCompositeMatrix_caller --> RwMatrixMultiply
    FrameSyncHierarchyLTMRecurse_caller["FrameSyncHierarchyLTMRecurse"]
    FrameSyncHierarchyLTMRecurse_caller --> RwMatrixMultiply
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> RwMatrixMultiply
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> RwMatrixMultiply
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> RwMatrixMultiply
    _rpSkinPrepareAtomicMatrixWorldSpace_caller["_rpSkinPrepareAtomicMatrixWorldSpace"]
    _rpSkinPrepareAtomicMatrixWorldSpace_caller --> RwMatrixMultiply
    GetBoundingSphereWld_caller["GetBoundingSphereWld"]
    GetBoundingSphereWld_caller --> RwMatrixMultiply
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> RwMatrixMultiply
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RwMatrixMultiply -->|"call"| RwMatrixMultiply_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `FxSystem_c` | `0x540420` |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x35caf8` |
| `FrameSyncHierarchyRecurse` | `—` | `0x37390c` |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` |
| `CalcWldMat` | `BoneNode_c` | `0x6d2090` |
| `RpHAnimHierarchyUpdateMatrices` | `—` | `0x355c20` |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `CalcMatrix` | `Interior_c` | `0x62aff4` |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `GetCompositeMatrix` | `FxSystem_c` | `0x53fee4` |
| `FrameSyncHierarchyLTMRecurse` | `—` | `0x37389c` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |
| `_rpSkinPrepareAtomicMatrixWorldSpace` | `—` | `0x35cc7c` |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x37e230` | `0x330c3c` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35cb78` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cb88` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cbf0` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cc00` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cc48` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37394c` | FrameSyncHierarchyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355ce0` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355d54` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355fe4` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356068` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3562ec` | RpHAnimHierarchyUpdateMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357344` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cce8` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cd3c` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cd8c` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35cd9c` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3738d8` | FrameSyncHierarchyLTMRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c620` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538ef0` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538f48` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539114` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53916c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5399e0` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a40` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7cc` | FxManager_c::ShouldCreate | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f9a0` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53faac` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff20` | FxSystem_c::GetCompositeMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5405b8` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b0cc` | Interior_c::CalcMatrix | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d216c` | BoneNode_c::CalcWldMat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwMatrixMultiply | — | DATA | Yes | Yes |

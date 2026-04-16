# Function: `RpSkinGetSkinToBoneMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e50` |
| **Signature** | `RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin * skin)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e50` .. `0x330e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e50
 * Signature: RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x35e264 | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin *skin)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RpSkinGetSkinToBoneMatrices(skin);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35e264, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| skin | RpSkin * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e50 | — |
| stmt_0 | StmtNode | call | 0x330e5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35e264, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e5c | (register, 0x4000, 8) = (ram, 0x35e264, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35e264, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330e5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e50\n0x330e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e50 | 0x330e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e50\n0x330e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e50 | 0x330e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e264, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGetSkinToBoneMatrices["RpSkinGetSkinToBoneMatrices"]
    _rpSkinPrepareAtomicMatrix_caller["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller --> RpSkinGetSkinToBoneMatrices
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpSkinGetSkinToBoneMatrices
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RpSkinGetSkinToBoneMatrices
    _rpSkinPrepareAtomicMatrixWorldSpace_caller["_rpSkinPrepareAtomicMatrixWorldSpace"]
    _rpSkinPrepareAtomicMatrixWorldSpace_caller --> RpSkinGetSkinToBoneMatrices
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RpSkinGetSkinToBoneMatrices
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    RpSkinGetSkinToBoneMatrices -->|"call"| RpSkinGetSkinToBoneMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x35caf8` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `_rpSkinPrepareAtomicMatrixWorldSpace` | `—` | `0x35cc7c` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x35e264` | `0x330e5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35cb2c` | _rpSkinPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ccb0` | _rpSkinPrepareAtomicMatrixWorldSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a5c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5704` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f573c` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f595c` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5994` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RpSkinGetSkinToBoneMatrices | — | DATA | Yes | Yes |

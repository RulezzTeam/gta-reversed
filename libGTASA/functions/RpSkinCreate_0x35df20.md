# Function: `RpSkinCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35df20` |
| **Signature** | `RpSkin * RpSkinCreate(RwUInt32 numVertices, RwUInt32 numBones, RwMatrixWeights * vertexWeights, RwUInt32 * vertexIndices, RwMatrix * inverseMatrices)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x35df20` .. `0x35df43` |

## Function Metadata

**Comment:**

rpskin.cpp:1596
DWARF DIE: 93ca6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35df20
 * Signature: RpSkin * RpSkinCreate(RwUInt32 numVertices, RwUInt32 numBones, RwMatrixWeights * vertexWeights, RwUInt32 * vertexIndices, RwMatrix * inverseMatrices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SkinCreate @ 0x35df44 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpSkin * | RpSkin
 */

/* rpskin.cpp:1596
   DWARF DIE: 93ca6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpSkin * RpSkinCreate(RwUInt32 numVertices,RwUInt32 numBones,RwMatrixWeights *vertexWeights,
                     RwUInt32 *vertexIndices,RwMatrix *inverseMatrices)

{
  RpSkin *pRVar1;
  
                    /* Unresolved local var: RpSkin * skin@[???] */
  pRVar1 = SkinCreate(numVertices,numBones,0,0,vertexWeights,vertexIndices,inverseMatrices);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35df40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35df44, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 1 | `0x35df40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numVertices | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |
| numBones | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| vertexWeights | (register, 0x4010, 8) | ? | — | 10 | 10 | 0 |
| vertexIndices | (register, 0x4018, 8) | ? | — | 10 | 10 | 0 |
| inverseMatrices | (register, 0x4020, 8) | ? | — | 10 | 10 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 10 | 11 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef RwUInt32 dword | 1 |
| numBones | typedef RwUInt32 dword | 1 |
| vertexWeights | RwMatrixWeights * | 1 |
| vertexIndices | RwUInt32 * | 1 |
| inverseMatrices | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpSkin * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35df20 | — |
| stmt_0 | StmtNode | call | 0x35df40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35df44, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x35df40 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35df40 | (register, 0x4000, 8) = (ram, 0x35df44, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x35df44, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x35df40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35df20\n0x35df40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35df20 | 0x35df40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35df20\n0x35df43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35df20 | 0x35df43 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef RwUInt32 dword |
| parameter | numBones | typedef RwUInt32 dword |
| parameter | vertexWeights | RwMatrixWeights * |
| parameter | vertexIndices | RwUInt32 * |
| parameter | inverseMatrices | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35df44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinCreate["RpSkinCreate"]
    RpSkinCreate_caller["RpSkinCreate"]
    RpSkinCreate_caller --> RpSkinCreate
    SkinCreate_callee["SkinCreate"]
    RpSkinCreate -->|"call"| SkinCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinCreate` | `—` | `0x32bdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SkinCreate` | `—` | `0x35df44` | `0x35df40` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f90` | — | — | DATA | No | Yes |
| `0x32bdcc` | RpSkinCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868068` | — | — | INDIRECTION | No | Yes |
| `0x88cc98` | — | — | DATA | No | Yes |

# Function: `RwBBoxCalculate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331590` |
| **Signature** | `RwBBox * RwBBoxCalculate(RwBBox * boundBox, RwV3d * verts, RwInt32 numVerts)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331590` .. `0x33159f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331590
 * Signature: RwBBox * RwBBoxCalculate(RwBBox * boundBox, RwV3d * verts, RwInt32 numVerts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwBBoxCalculate @ 0x36b2c8 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwBBox * | RwBBox
 */

RwBBox * RwBBoxCalculate(RwBBox *boundBox,RwV3d *verts,RwInt32 numVerts)

{
  RwBBox *pRVar1;
  
  pRVar1 = RwBBoxCalculate(boundBox,verts,numVerts);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33159c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36b2c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33159c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| verts | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numVerts | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| boundBox | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| verts | RwV3d * | 1 |
| numVerts | typedef RwInt32 sdword | 1 |
| boundBox | RwBBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwBBox * | (register, 0x4000, 8) |
| boundBox | RwBBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331590 | — |
| stmt_0 | StmtNode | call | 0x33159c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36b2c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33159c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33159c | (register, 0x4000, 8) = (ram, 0x36b2c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x36b2c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33159c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331590\n0x33159c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331590 | 0x33159c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331590\n0x33159f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331590 | 0x33159f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | verts | RwV3d * |
| parameter | numVerts | typedef RwInt32 sdword |
| parameter | boundBox | RwBBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b2c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxCalculate["RwBBoxCalculate"]
    CameraSync_caller["CameraSync"]
    CameraSync_caller --> RwBBoxCalculate
    RpMorphTargetCalcBoundingSphere_caller["RpMorphTargetCalcBoundingSphere"]
    RpMorphTargetCalcBoundingSphere_caller --> RwBBoxCalculate
    RwBBoxCalculate_callee["RwBBoxCalculate"]
    RwBBoxCalculate -->|"call"| RwBBoxCalculate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraSync` | `—` | `0x36d57c` |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x3bc400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwBBoxCalculate` | `—` | `0x36b2c8` | `0x33159c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e0b8` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc434` | RpMorphTargetCalcBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwBBoxCalculate | — | DATA | Yes | Yes |

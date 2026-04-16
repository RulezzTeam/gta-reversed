# Function: `RtQuatTransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cdc0` |
| **Signature** | `RwV3d * RtQuatTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RtQuat * quat)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cdc0` .. `0x32cdcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cdc0
 * Signature: RwV3d * RtQuatTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RtQuat * quat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatTransformVectors @ 0x3b6e3c | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtQuat * | RtQuat
 */

RwV3d * RtQuatTransformVectors(RwV3d *vectorsOut,RwV3d *vectorsIn,RwInt32 numPoints,RtQuat *quat)

{
  RwV3d *pRVar1;
  
  pRVar1 = RtQuatTransformVectors(vectorsOut,vectorsIn,numPoints,quat);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cdcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b6e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32cdcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| vectorsOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vectorsIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numPoints | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| quat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vectorsOut | RwV3d * | 1 |
| vectorsIn | RwV3d * | 1 |
| numPoints | typedef RwInt32 sdword | 1 |
| quat | RtQuat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwV3d * | (register, 0x4000, 8) |
| vectorsOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cdc0 | — |
| stmt_0 | StmtNode | call | 0x32cdcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b6e3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cdcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cdcc | (register, 0x4000, 8) = (ram, 0x3b6e3c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3b6e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32cdcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cdc0\n0x32cdcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cdc0 | 0x32cdcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cdc0\n0x32cdcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cdc0 | 0x32cdcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vectorsOut | RwV3d * |
| parameter | vectorsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | quat | RtQuat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b6e3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatTransformVectors["RtQuatTransformVectors"]
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RtQuatTransformVectors
    RtQuatTransformVectors_callee["RtQuatTransformVectors"]
    RtQuatTransformVectors -->|"call"| RtQuatTransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatTransformVectors` | `—` | `0x3b6e3c` | `0x32cdcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2bac` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RtQuatTransformVectors | — | DATA | Yes | Yes |

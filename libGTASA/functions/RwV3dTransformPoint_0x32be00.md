# Function: `RwV3dTransformPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be00` |
| **Signature** | `RwV3d * RwV3dTransformPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be00` .. `0x32be0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be00
 * Signature: RwV3d * RwV3dTransformPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoint @ 0x38231c | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

RwV3d * RwV3dTransformPoint(RwV3d *pointOut,RwV3d *pointIn,RwMatrix *matrix)

{
  RwV3d *pRVar1;
  
  pRVar1 = RwV3dTransformPoint(pointOut,pointIn,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38231c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32be0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pointOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pointIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointOut | RwV3d * | 1 |
| pointIn | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointOut | RwV3d * | (register, 0x4000, 8) |
| pRVar1 | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be00 | — |
| stmt_0 | StmtNode | call | 0x32be0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38231c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32be0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be0c | (register, 0x4000, 8) = (ram, 0x38231c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x38231c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32be0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be00\n0x32be0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be00 | 0x32be0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be00\n0x32be0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be00 | 0x32be0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointOut | RwV3d * |
| parameter | pointIn | RwV3d * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38231c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformPoint["RwV3dTransformPoint"]
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> RwV3dTransformPoint
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RwV3dTransformPoint
    TransformPoints_caller["TransformPoints"]
    TransformPoints_caller --> RwV3dTransformPoint
    RwV3dTransformPoint_callee["RwV3dTransformPoint"]
    RwV3dTransformPoint -->|"call"| RwV3dTransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `TransformPoints` | `—` | `0x5ebbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoint` | `—` | `0x38231c` | `0x32be0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebc0c` | TransformPoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bddc8` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d29dc` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwV3dTransformPoint | — | DATA | Yes | Yes |

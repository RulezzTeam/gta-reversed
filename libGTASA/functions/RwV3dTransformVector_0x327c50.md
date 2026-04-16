# Function: `RwV3dTransformVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327c50` |
| **Signature** | `RwV3d * RwV3dTransformVector(RwV3d * vectorOut, RwV3d * vectorIn, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327c50` .. `0x327c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327c50
 * Signature: RwV3d * RwV3dTransformVector(RwV3d * vectorOut, RwV3d * vectorIn, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformVector @ 0x38239c | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

RwV3d * RwV3dTransformVector(RwV3d *vectorOut,RwV3d *vectorIn,RwMatrix *matrix)

{
  RwV3d *pRVar1;
  
  pRVar1 = RwV3dTransformVector(vectorOut,vectorIn,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38239c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| vectorOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vectorIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vectorOut | RwV3d * | 1 |
| vectorIn | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwV3d * | (register, 0x4000, 8) |
| vectorOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327c50 | — |
| stmt_0 | StmtNode | call | 0x327c5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38239c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327c5c | (register, 0x4000, 8) = (ram, 0x38239c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x38239c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327c5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c50\n0x327c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327c50 | 0x327c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c50\n0x327c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327c50 | 0x327c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vectorOut | RwV3d * |
| parameter | vectorIn | RwV3d * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38239c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformVector["RwV3dTransformVector"]
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> RwV3dTransformVector
    SetLightProperties_caller["SetLightProperties"]
    SetLightProperties_caller --> RwV3dTransformVector
    TransformVectors_caller["TransformVectors"]
    TransformVectors_caller --> RwV3dTransformVector
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RwV3dTransformVector
    CalcGroupCenter_caller["CalcGroupCenter"]
    CalcGroupCenter_caller --> RwV3dTransformVector
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    RwV3dTransformVector -->|"call"| RwV3dTransformVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFacingTarget` | `IKChain_c` | `0x6d2e2c` |
| `SetLightProperties` | `CRealTimeShadow` | `0x7dc604` |
| `TransformVectors` | `—` | `0x5ebb54` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `CalcGroupCenter` | `BreakObject_c` | `0x639854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformVector` | `—` | `0x38239c` | `0x327c5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebba0` | TransformVectors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639a74` | BreakObject_c::CalcGroupCenter | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d299c` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2a38` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2e64` | IKChain_c::IsFacingTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc65c` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwV3dTransformVector | — | DATA | Yes | Yes |

# Function: `TransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3276c0` |
| **Signature** | `void TransformVectors(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3276c0` .. `0x3276cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3276c0
 * Signature: void TransformVectors(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformVectors @ 0x5ebb54 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 */

void TransformVectors(RwV3d *pResult,int32 num,CMatrix *m,RwV3d *pSource)

{
  TransformVectors(pResult,num,m,pSource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3276cc` | **CALL** | `` | `(ram, 0x5ebb54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3276cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSource | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| m | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| pResult | RwV3d * | 1 |
| pSource | RwV3d * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3276c0 | — |
| stmt_0 | StmtNode | call | 0x3276cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebb54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3276cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3276cc | (ram, 0x5ebb54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5ebb54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3276cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276c0\n0x3276cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3276c0 | 0x3276cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276c0\n0x3276cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3276c0 | 0x3276cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pResult | RwV3d * |
| parameter | pSource | RwV3d * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebb54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformVectors["TransformVectors"]
    CalculateFrustumPlanes_caller["CalculateFrustumPlanes"]
    CalculateFrustumPlanes_caller --> TransformVectors
    GetIsBoundingBoxOnScreen_caller["GetIsBoundingBoxOnScreen"]
    GetIsBoundingBoxOnScreen_caller --> TransformVectors
    TransformVectors_callee["TransformVectors"]
    TransformVectors -->|"call"| TransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateFrustumPlanes` | `CCamera` | `0x5bd420` |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformVectors` | `—` | `0x5ebb54` | `0x3276cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd4dc` | CCamera::CalculateFrustumPlanes | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd594` | CCamera::CalculateFrustumPlanes | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd3ec` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | TransformVectors | — | DATA | Yes | Yes |

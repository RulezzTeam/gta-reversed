# Function: `TransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf60` |
| **Signature** | `void TransformVectors(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf60` .. `0x32bf6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf60
 * Signature: void TransformVectors(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformVectors @ 0x5ebacc | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

void TransformVectors(RwV3d *pResult,int32 num,CSimpleTransform *t,RwV3d *pSource)

{
  TransformVectors(pResult,num,t,pSource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf6c` | **CALL** | `` | `(ram, 0x5ebacc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32bf6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| t | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| pResult | RwV3d * | 1 |
| pSource | RwV3d * | 1 |
| t | CSimpleTransform * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bf60 | — |
| stmt_0 | StmtNode | call | 0x32bf6c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebacc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bf6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf6c | (ram, 0x5ebacc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5ebacc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32bf6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf60\n0x32bf6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf60 | 0x32bf6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf60\n0x32bf6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf60 | 0x32bf6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pResult | RwV3d * |
| parameter | pSource | RwV3d * |
| parameter | t | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebacc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformVectors["TransformVectors"]
    GetIsBoundingBoxOnScreen_caller["GetIsBoundingBoxOnScreen"]
    GetIsBoundingBoxOnScreen_caller --> TransformVectors
    TransformVectors_callee["TransformVectors"]
    TransformVectors -->|"call"| TransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformVectors` | `—` | `0x5ebacc` | `0x32bf6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd428` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | TransformVectors | — | DATA | Yes | Yes |

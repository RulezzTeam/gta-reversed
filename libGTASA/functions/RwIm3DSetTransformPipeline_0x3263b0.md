# Function: `RwIm3DSetTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3263b0` |
| **Signature** | `RxPipeline * RwIm3DSetTransformPipeline(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3263b0` .. `0x3263bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3263b0
 * Signature: RxPipeline * RwIm3DSetTransformPipeline(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DSetTransformPipeline @ 0x376478 | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

RxPipeline * RwIm3DSetTransformPipeline(RxPipeline *pipeline)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RwIm3DSetTransformPipeline(pipeline);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3263bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x376478, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3263bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3263b0 | — |
| stmt_0 | StmtNode | call | 0x3263bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x376478, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3263bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3263bc | (register, 0x4000, 8) = (ram, 0x376478, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x376478, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3263bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263b0\n0x3263bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3263b0 | 0x3263bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263b0\n0x3263bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3263b0 | 0x3263bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376478, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DSetTransformPipeline["RwIm3DSetTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> RwIm3DSetTransformPipeline
    _rwIm3DDestroyPlatformTransformPipeline_caller["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline_caller --> RwIm3DSetTransformPipeline
    RwIm3DSetTransformPipeline_callee["RwIm3DSetTransformPipeline"]
    RwIm3DSetTransformPipeline -->|"call"| RwIm3DSetTransformPipeline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x376908` |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x376a5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DSetTransformPipeline` | `—` | `0x376478` | `0x3263bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376964` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a70` | _rwIm3DDestroyPlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwIm3DSetTransformPipeline | — | DATA | Yes | Yes |

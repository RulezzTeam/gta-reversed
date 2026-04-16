# Function: `RwIm3DSetRenderPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f4c0` |
| **Signature** | `RxPipeline * RwIm3DSetRenderPipeline(RxPipeline * pipeline, RwPrimitiveType primType)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f4c0` .. `0x31f4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f4c0
 * Signature: RxPipeline * RwIm3DSetRenderPipeline(RxPipeline * pipeline, RwPrimitiveType primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DSetRenderPipeline @ 0x3764b0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

RxPipeline * RwIm3DSetRenderPipeline(RxPipeline *pipeline,RwPrimitiveType primType)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RwIm3DSetRenderPipeline(pipeline,primType);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3764b0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31f4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| primType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| primType | RwPrimitiveType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f4c0 | — |
| stmt_0 | StmtNode | call | 0x31f4cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3764b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f4cc | (register, 0x4000, 8) = (ram, 0x3764b0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3764b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31f4cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4c0\n0x31f4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f4c0 | 0x31f4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4c0\n0x31f4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f4c0 | 0x31f4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3764b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DSetRenderPipeline["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines_caller["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DDestroyPlatformRenderPipelines_caller --> RwIm3DSetRenderPipeline
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> RwIm3DSetRenderPipeline
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    RwIm3DSetRenderPipeline -->|"call"| RwIm3DSetRenderPipeline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x376a90` |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DSetRenderPipeline` | `—` | `0x3764b0` | `0x31f4cc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376a00` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a0c` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a18` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a28` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a34` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376aa8` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ab4` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ac0` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376acc` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ad8` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwIm3DSetRenderPipeline | — | DATA | Yes | Yes |

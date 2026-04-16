# Function: `RpAtomicSetDefaultPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e30` |
| **Signature** | `RxPipeline * RpAtomicSetDefaultPipeline(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e30` .. `0x320e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e30
 * Signature: RxPipeline * RpAtomicSetDefaultPipeline(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetDefaultPipeline @ 0x3c98b4 | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

RxPipeline * RpAtomicSetDefaultPipeline(RxPipeline *pipeline)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RpAtomicSetDefaultPipeline(pipeline);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c98b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320e3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e30 | — |
| stmt_0 | StmtNode | call | 0x320e3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c98b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e3c | (register, 0x4000, 8) = (ram, 0x3c98b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c98b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320e3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e30\n0x320e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e30 | 0x320e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e30\n0x320e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e30 | 0x320e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c98b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetDefaultPipeline["RpAtomicSetDefaultPipeline"]
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> RpAtomicSetDefaultPipeline
    _rpDestroyPlatformAtomicPipelines_caller["_rpDestroyPlatformAtomicPipelines"]
    _rpDestroyPlatformAtomicPipelines_caller --> RpAtomicSetDefaultPipeline
    RpAtomicSetDefaultPipeline_callee["RpAtomicSetDefaultPipeline"]
    RpAtomicSetDefaultPipeline -->|"call"| RpAtomicSetDefaultPipeline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x3cdc44` |
| `_rpDestroyPlatformAtomicPipelines` | `—` | `0x3cdce4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetDefaultPipeline` | `—` | `0x3c98b4` | `0x320e3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cdcb8` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdcf4` | _rpDestroyPlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RpAtomicSetDefaultPipeline | — | DATA | Yes | Yes |

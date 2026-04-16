# Function: `RpWorldSetDefaultSectorPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc80` |
| **Signature** | `RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc80` .. `0x32fc8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc80
 * Signature: RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSetDefaultSectorPipeline @ 0x3c9884 | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline *pipeline)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RpWorldSetDefaultSectorPipeline(pipeline);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c9884, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fc8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32fc80 | — |
| stmt_0 | StmtNode | call | 0x32fc8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c9884, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fc8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc8c | (register, 0x4000, 8) = (ram, 0x3c9884, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c9884, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fc8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc80\n0x32fc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc80 | 0x32fc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc80\n0x32fc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc80 | 0x32fc8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c9884, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSetDefaultSectorPipeline["RpWorldSetDefaultSectorPipeline"]
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> RpWorldSetDefaultSectorPipeline
    _rpDestroyPlatformWorldSectorPipelines_caller["_rpDestroyPlatformWorldSectorPipelines"]
    _rpDestroyPlatformWorldSectorPipelines_caller --> RpWorldSetDefaultSectorPipeline
    RpWorldSetDefaultSectorPipeline_callee["RpWorldSetDefaultSectorPipeline"]
    RpWorldSetDefaultSectorPipeline -->|"call"| RpWorldSetDefaultSectorPipeline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` |
| `_rpDestroyPlatformWorldSectorPipelines` | `—` | `0x3cdbec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSetDefaultSectorPipeline` | `—` | `0x3c9884` | `0x32fc8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cdbc8` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdbfc` | _rpDestroyPlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RpWorldSetDefaultSectorPipeline | — | DATA | Yes | Yes |

# Function: `RxRenderStateVectorSetDefaultRenderStateVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3223f0` |
| **Signature** | `RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector * rsvp)` |
| **Return Type** | `RxRenderStateVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3223f0` .. `0x3223ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3223f0
 * Signature: RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector * rsvp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxRenderStateVectorSetDefaultRenderStateVector @ 0x37bf1c | (global)
 * TYPE: RxRenderStateVector * | RxRenderStateVector
 */

RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector *rsvp)

{
  RxRenderStateVector *pRVar1;
  
  pRVar1 = RxRenderStateVectorSetDefaultRenderStateVector(rsvp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3223fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37bf1c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3223fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rsvp | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | (register, 0x4000, 8) |
| pRVar1 | RxRenderStateVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3223f0 | — |
| stmt_0 | StmtNode | call | 0x3223fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37bf1c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3223fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3223fc | (register, 0x4000, 8) = (ram, 0x37bf1c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37bf1c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3223fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223f0\n0x3223fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3223f0 | 0x3223fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223f0\n0x3223ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3223f0 | 0x3223ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsvp | RxRenderStateVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37bf1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorSetDefaultRenderStateVector["RxRenderStateVectorSetDefaultRenderStateVector"]
    _rxPipelineOpen_caller["_rxPipelineOpen"]
    _rxPipelineOpen_caller --> RxRenderStateVectorSetDefaultRenderStateVector
    RxRenderStateVectorSetDefaultRenderStateVector_callee["RxRenderStateVectorSetDefaultRenderStateVector"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| RxRenderStateVectorSetDefaultRenderStateVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineOpen` | `—` | `0x377450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxRenderStateVectorSetDefaultRenderStateVector` | `—` | `0x37bf1c` | `0x3223fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x377518` | _rxPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RxRenderStateVectorSetDefaultRenderStateVector | — | DATA | Yes | Yes |

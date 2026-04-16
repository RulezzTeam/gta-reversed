# Function: `_rpMatFXPipelineAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b0f0` |
| **Signature** | `RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b0f0` .. `0x32b0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b0f0
 * Signature: RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXPipelineAtomicSetup @ 0x357874 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic *atomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = _rpMatFXPipelineAtomicSetup(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x357874, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b0f0 | — |
| stmt_0 | StmtNode | call | 0x32b0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x357874, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b0fc | (register, 0x4000, 8) = (ram, 0x357874, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x357874, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b0fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0f0\n0x32b0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b0f0 | 0x32b0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0f0\n0x32b0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b0f0 | 0x32b0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x357874, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelineAtomicSetup["_rpMatFXPipelineAtomicSetup"]
    RpMatFXAtomicEnableEffects_caller["RpMatFXAtomicEnableEffects"]
    RpMatFXAtomicEnableEffects_caller --> _rpMatFXPipelineAtomicSetup
    MatFXAtomicStreamRead_caller["MatFXAtomicStreamRead"]
    MatFXAtomicStreamRead_caller --> _rpMatFXPipelineAtomicSetup
    _rpMatFXPipelineAtomicSetup_callee["_rpMatFXPipelineAtomicSetup"]
    _rpMatFXPipelineAtomicSetup -->|"call"| _rpMatFXPipelineAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXAtomicEnableEffects` | `—` | `0x35aae4` |
| `MatFXAtomicStreamRead` | `—` | `0x35a928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXPipelineAtomicSetup` | `—` | `0x357874` | `0x32b0fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35a96c` | MatFXAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ab08` | RpMatFXAtomicEnableEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rpMatFXPipelineAtomicSetup | — | DATA | Yes | Yes |

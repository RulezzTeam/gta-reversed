# Function: `_rxChaseDependencies`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3292a0` |
| **Signature** | `RwUInt32 _rxChaseDependencies(RxPipeline * pipeline)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3292a0` .. `0x3292af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3292a0
 * Signature: RwUInt32 _rxChaseDependencies(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxChaseDependencies @ 0x37a540 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 _rxChaseDependencies(RxPipeline *pipeline)

{
  RwUInt32 RVar1;
  
  RVar1 = _rxChaseDependencies(pipeline);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3292ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37a540, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3292ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3292ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3292a0 | — |
| stmt_0 | StmtNode | call | 0x3292ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37a540, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3292ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3292ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3292ac | (register, 0x4000, 4) = (ram, 0x37a540, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37a540, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3292ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3292ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292a0\n0x3292ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3292a0 | 0x3292ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292a0\n0x3292af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3292a0 | 0x3292af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37a540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxChaseDependencies["_rxChaseDependencies"]
    RxLockedPipeUnlock_caller["RxLockedPipeUnlock"]
    RxLockedPipeUnlock_caller --> _rxChaseDependencies
    _rxChaseDependencies_callee["_rxChaseDependencies"]
    _rxChaseDependencies -->|"call"| _rxChaseDependencies_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeUnlock` | `—` | `0x37871c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x37a540` | `0x3292ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x378b88` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rxChaseDependencies | — | DATA | Yes | Yes |

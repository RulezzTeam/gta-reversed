# Function: `psGetMemoryFunctions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3201d0` |
| **Signature** | `RwMemoryFunctions * psGetMemoryFunctions(void)` |
| **Return Type** | `RwMemoryFunctions *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3201d0` .. `0x3201df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3201d0
 * Signature: RwMemoryFunctions * psGetMemoryFunctions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psGetMemoryFunctions @ 0x80a924 | (global)
 * TYPE: RwMemoryFunctions * | RwMemoryFunctions
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwMemoryFunctions * psGetMemoryFunctions(void)

{
  RwMemoryFunctions *pRVar1;
  
  pRVar1 = psGetMemoryFunctions();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3201dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x80a924, 8)` | Direct function call |
| 1 | `0x3201dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMemoryFunctions * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3201d0 | — |
| stmt_0 | StmtNode | call | 0x3201dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x80a924, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3201dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3201dc | (register, 0x4000, 8) = (ram, 0x80a924, 8)() | (register, 0x4000, 8) | (ram, 0x80a924, 8) | inferred |
| 1 | 0x3201dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201d0\n0x3201dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3201d0 | 0x3201dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201d0\n0x3201df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3201d0 | 0x3201df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a924, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psGetMemoryFunctions["psGetMemoryFunctions"]
    RsRwInitialize_caller["RsRwInitialize"]
    RsRwInitialize_caller --> psGetMemoryFunctions
    psGetMemoryFunctions_callee["psGetMemoryFunctions"]
    psGetMemoryFunctions -->|"call"| psGetMemoryFunctions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsRwInitialize` | `—` | `0x6d4acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psGetMemoryFunctions` | `—` | `0x80a924` | `0x3201dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4adc` | RsRwInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | psGetMemoryFunctions | — | DATA | Yes | Yes |

# Function: `FlushObrsPrintfs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e440` |
| **Signature** | `void FlushObrsPrintfs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e440` .. `0x32e44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e440
 * Signature: void FlushObrsPrintfs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushObrsPrintfs @ 0x7f4ec0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlushObrsPrintfs(void)

{
  FlushObrsPrintfs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e44c` | **CALL** | `` | `(ram, 0x7f4ec0, 8)` | Direct function call |
| 1 | `0x32e44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e440 | — |
| stmt_0 | StmtNode | call | 0x32e44c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f4ec0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e44c | (ram, 0x7f4ec0, 8)() |  | (ram, 0x7f4ec0, 8) | inferred |
| 1 | 0x32e44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e440\n0x32e44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e440 | 0x32e44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e440\n0x32e44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e440 | 0x32e44f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4ec0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushObrsPrintfs["FlushObrsPrintfs"]
    Idle_caller["Idle"]
    Idle_caller --> FlushObrsPrintfs
    DoRWStuffEndOfFrame_caller["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller --> FlushObrsPrintfs
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> FlushObrsPrintfs
    FlushObrsPrintfs_callee["FlushObrsPrintfs"]
    FlushObrsPrintfs -->|"call"| FlushObrsPrintfs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffEndOfFrame` | `—` | `0x5d8058` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushObrsPrintfs` | `—` | `0x7f4ec0` | `0x32e44c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d806c` | DoRWStuffEndOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d924c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93d8` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FlushObrsPrintfs | — | DATA | Yes | Yes |

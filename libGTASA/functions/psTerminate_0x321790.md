# Function: `psTerminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321790` |
| **Signature** | `void psTerminate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321790` .. `0x32179f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321790
 * Signature: void psTerminate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psTerminate @ 0x80ab20 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void psTerminate(void)

{
  psTerminate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32179c` | **CALL** | `` | `(ram, 0x80ab20, 8)` | Direct function call |
| 1 | `0x32179c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321790 | — |
| stmt_0 | StmtNode | call | 0x32179c | 0 |
| expr_1 | ExprNode | None (ram, 0x80ab20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32179c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32179c | (ram, 0x80ab20, 8)() |  | (ram, 0x80ab20, 8) | inferred |
| 1 | 0x32179c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321790\n0x32179c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321790 | 0x32179c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321790\n0x32179f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321790 | 0x32179f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ab20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psTerminate["psTerminate"]
    RsEventHandler_caller["RsEventHandler"]
    RsEventHandler_caller --> psTerminate
    psTerminate_callee["psTerminate"]
    psTerminate -->|"call"| psTerminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsEventHandler` | `—` | `0x6d49a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psTerminate` | `—` | `0x80ab20` | `0x32179c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4ba0` | RsTerminate | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d4a84` | RsEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | psTerminate | — | DATA | Yes | Yes |

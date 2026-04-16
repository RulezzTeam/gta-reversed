# Function: `OS_ThreadMakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb80` |
| **Signature** | `void OS_ThreadMakeCurrent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb80` .. `0x31cb8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb80
 * Signature: void OS_ThreadMakeCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadMakeCurrent @ 0x41e0ec | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OS_ThreadMakeCurrent(void)

{
  OS_ThreadMakeCurrent();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb8c` | **CALL** | `` | `(ram, 0x41e0ec, 8)` | Direct function call |
| 1 | `0x31cb8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cb80 | — |
| stmt_0 | StmtNode | call | 0x31cb8c | 0 |
| expr_1 | ExprNode | None (ram, 0x41e0ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cb8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb8c | (ram, 0x41e0ec, 8)() |  | (ram, 0x41e0ec, 8) | inferred |
| 1 | 0x31cb8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb80\n0x31cb8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb80 | 0x31cb8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb80\n0x31cb8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb80 | 0x31cb8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadMakeCurrent["OS_ThreadMakeCurrent"]
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> OS_ThreadMakeCurrent
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> OS_ThreadMakeCurrent
    OS_ThreadMakeCurrent_callee["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent -->|"call"| OS_ThreadMakeCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationStartup` | `—` | `0x80addc` |
| `GraphicsThread` | `—` | `0x367968` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadMakeCurrent` | `—` | `0x41e0ec` | `0x31cb8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367980` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367b78` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ae54` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_ThreadMakeCurrent | — | DATA | Yes | Yes |

# Function: `OS_ThreadUnmakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3244a0` |
| **Signature** | `void OS_ThreadUnmakeCurrent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3244a0` .. `0x3244af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3244a0
 * Signature: void OS_ThreadUnmakeCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadUnmakeCurrent @ 0x41e1cc | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OS_ThreadUnmakeCurrent(void)

{
  OS_ThreadUnmakeCurrent();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3244ac` | **CALL** | `` | `(ram, 0x41e1cc, 8)` | Direct function call |
| 1 | `0x3244ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3244a0 | — |
| stmt_0 | StmtNode | call | 0x3244ac | 0 |
| expr_1 | ExprNode | None (ram, 0x41e1cc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3244ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3244ac | (ram, 0x41e1cc, 8)() |  | (ram, 0x41e1cc, 8) | inferred |
| 1 | 0x3244ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244a0\n0x3244ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3244a0 | 0x3244ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244a0\n0x3244af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3244a0 | 0x3244af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e1cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadUnmakeCurrent["OS_ThreadUnmakeCurrent"]
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_ThreadUnmakeCurrent
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> OS_ThreadUnmakeCurrent
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> OS_ThreadUnmakeCurrent
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ThreadUnmakeCurrent
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent -->|"call"| OS_ThreadUnmakeCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `RenderQueue` | `0x367c44` |
| `GraphicsThread` | `—` | `0x367968` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `OS_ApplicationTick` | `—` | `0x80af48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadUnmakeCurrent` | `—` | `0x41e1cc` | `0x3244ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367b5c` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c24` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c74` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af78` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b06c` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OS_ThreadUnmakeCurrent | — | DATA | Yes | Yes |

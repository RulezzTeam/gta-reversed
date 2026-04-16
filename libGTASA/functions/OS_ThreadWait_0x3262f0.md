# Function: `OS_ThreadWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3262f0` |
| **Signature** | `void OS_ThreadWait(OSThreadHandle untilFinished)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3262f0` .. `0x3262ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3262f0
 * Signature: void OS_ThreadWait(OSThreadHandle untilFinished)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadWait @ 0x421e58 | (global)
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 */

void OS_ThreadWait(OSThreadHandle untilFinished)

{
  OS_ThreadWait(untilFinished);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3262fc` | **CALL** | `` | `(ram, 0x421e58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3262fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| untilFinished | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| untilFinished | typedef OSThreadHandle void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3262f0 | — |
| stmt_0 | StmtNode | call | 0x3262fc | 0 |
| expr_1 | ExprNode | None (ram, 0x421e58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3262fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3262fc | (ram, 0x421e58, 8)((register, 0x4000, 8)) |  | (ram, 0x421e58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3262fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262f0\n0x3262fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3262f0 | 0x3262fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262f0\n0x3262ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3262f0 | 0x3262ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | untilFinished | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421e58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadWait["OS_ThreadWait"]
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> OS_ThreadWait
    WaitForExit_caller["WaitForExit"]
    WaitForExit_caller --> OS_ThreadWait
    Kill_caller["Kill"]
    Kill_caller --> OS_ThreadWait
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_ThreadWait
    WaitForExit_caller["WaitForExit"]
    WaitForExit_caller --> OS_ThreadWait
    OS_ThreadWait_callee["OS_ThreadWait"]
    OS_ThreadWait -->|"call"| OS_ThreadWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `WaitForExit` | `CAEStreamThread` | `0x586cac` |
| `Kill` | `RenderQueue` | `0x367cd4` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `WaitForExit` | `CAESmoothFadeThread` | `0x582cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x421e58` | `0x3262fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367d14` | RenderQueue::Kill | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437a90` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582d00` | CAESmoothFadeThread::WaitForExit | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586cb4` | CAEStreamThread::WaitForExit | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b034` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OS_ThreadWait | — | DATA | Yes | Yes |

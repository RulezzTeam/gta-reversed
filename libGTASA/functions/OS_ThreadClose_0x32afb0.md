# Function: `OS_ThreadClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32afb0` |
| **Signature** | `void OS_ThreadClose(OSThreadHandle thread)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32afb0` .. `0x32afbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32afb0
 * Signature: void OS_ThreadClose(OSThreadHandle thread)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadClose @ 0x421e6c | (global)
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 */

void OS_ThreadClose(OSThreadHandle thread)

{
  OS_ThreadClose(thread);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32afbc` | **CALL** | `` | `(ram, 0x421e6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32afbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thread | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thread | typedef OSThreadHandle void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32afb0 | — |
| stmt_0 | StmtNode | call | 0x32afbc | 0 |
| expr_1 | ExprNode | None (ram, 0x421e6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32afbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32afbc | (ram, 0x421e6c, 8)((register, 0x4000, 8)) |  | (ram, 0x421e6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32afbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afb0\n0x32afbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32afb0 | 0x32afbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afb0\n0x32afbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32afb0 | 0x32afbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thread | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421e6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadClose["OS_ThreadClose"]
    CdStreamShutdown_caller["CdStreamShutdown"]
    CdStreamShutdown_caller --> OS_ThreadClose
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ThreadClose
    Stop_caller["Stop"]
    Stop_caller --> OS_ThreadClose
    Kill_caller["Kill"]
    Kill_caller --> OS_ThreadClose
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_ThreadClose
    OS_ThreadClose_callee["OS_ThreadClose"]
    OS_ThreadClose -->|"call"| OS_ThreadClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamShutdown` | `—` | `0x48ac0c` |
| `OS_ApplicationTick` | `—` | `0x80af48` |
| `Stop` | `CAEStreamThread` | `0x586c4c` |
| `Kill` | `RenderQueue` | `0x367cd4` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadClose` | `—` | `0x421e6c` | `0x32afbc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367d1c` | RenderQueue::Kill | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437a98` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac40` | CdStreamShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c88` | CAEStreamThread::Stop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80afd0` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | OS_ThreadClose | — | DATA | Yes | Yes |

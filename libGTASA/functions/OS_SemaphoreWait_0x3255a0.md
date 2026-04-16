# Function: `OS_SemaphoreWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3255a0` |
| **Signature** | `void OS_SemaphoreWait(OSSemaphore forSem)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3255a0` .. `0x3255af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3255a0
 * Signature: void OS_SemaphoreWait(OSSemaphore forSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreWait @ 0x421f00 | (global)
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

void OS_SemaphoreWait(OSSemaphore forSem)

{
  OS_SemaphoreWait(forSem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3255ac` | **CALL** | `` | `(ram, 0x421f00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3255ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forSem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3255a0 | — |
| stmt_0 | StmtNode | call | 0x3255ac | 0 |
| expr_1 | ExprNode | None (ram, 0x421f00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3255ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3255ac | (ram, 0x421f00, 8)((register, 0x4000, 8)) |  | (ram, 0x421f00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3255ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255a0\n0x3255ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3255a0 | 0x3255ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255a0\n0x3255af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3255a0 | 0x3255af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreWait["OS_SemaphoreWait"]
    CdStreamSync_caller["CdStreamSync"]
    CdStreamSync_caller --> OS_SemaphoreWait
    MainLoop_caller["MainLoop"]
    MainLoop_caller --> OS_SemaphoreWait
    BankLoadingThread_caller["BankLoadingThread"]
    BankLoadingThread_caller --> OS_SemaphoreWait
    CdStreamRemoveImages_caller["CdStreamRemoveImages"]
    CdStreamRemoveImages_caller --> OS_SemaphoreWait
    CdStreamThread_caller["CdStreamThread"]
    CdStreamThread_caller --> OS_SemaphoreWait
    Finish_caller["Finish"]
    Finish_caller --> OS_SemaphoreWait
    Flush_caller["Flush"]
    Flush_caller --> OS_SemaphoreWait
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    OS_SemaphoreWait -->|"call"| OS_SemaphoreWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamSync` | `—` | `0x48ae10` |
| `MainLoop` | `CAEStreamThread` | `0x586b9c` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `CdStreamRemoveImages` | `—` | `0x48aee8` |
| `CdStreamThread` | `—` | `0x48aa00` |
| `Finish` | `RenderQueue` | `0x367944` |
| `Flush` | `RenderQueue` | `0x367878` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreWait` | `—` | `0x421f00` | `0x3255ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43785c` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa4c` | CdStreamThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae64` | CdStreamSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48af48` | CdStreamRemoveImages | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586bb0` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3678ac` | RenderQueue::Flush | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367960` | RenderQueue::Finish | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OS_SemaphoreWait | — | DATA | Yes | Yes |

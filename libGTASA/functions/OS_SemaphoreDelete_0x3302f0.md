# Function: `OS_SemaphoreDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302f0` |
| **Signature** | `void OS_SemaphoreDelete(OSSemaphore toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302f0` .. `0x3302ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302f0
 * Signature: void OS_SemaphoreDelete(OSSemaphore toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreDelete @ 0x421ef8 | (global)
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

void OS_SemaphoreDelete(OSSemaphore toDelete)

{
  OS_SemaphoreDelete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302fc` | **CALL** | `` | `(ram, 0x421ef8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3302fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3302f0 | — |
| stmt_0 | StmtNode | call | 0x3302fc | 0 |
| expr_1 | ExprNode | None (ram, 0x421ef8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3302fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302fc | (ram, 0x421ef8, 8)((register, 0x4000, 8)) |  | (ram, 0x421ef8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3302fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302f0\n0x3302fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302f0 | 0x3302fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302f0\n0x3302ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302f0 | 0x3302ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421ef8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreDelete["OS_SemaphoreDelete"]
    _CAEStreamThread_caller["~CAEStreamThread"]
    _CAEStreamThread_caller --> OS_SemaphoreDelete
    CdStreamShutdown_caller["CdStreamShutdown"]
    CdStreamShutdown_caller --> OS_SemaphoreDelete
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_SemaphoreDelete
    OS_SemaphoreDelete_callee["OS_SemaphoreDelete"]
    OS_SemaphoreDelete -->|"call"| OS_SemaphoreDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamThread` | `CAEStreamThread` | `0x586a58` |
| `CdStreamShutdown` | `—` | `0x48ac0c` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreDelete` | `—` | `0x421ef8` | `0x3302fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437aa4` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac34` | CdStreamShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac6c` | CdStreamShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a88` | CAEStreamThread::~CAEStreamThread | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_SemaphoreDelete | — | DATA | Yes | Yes |

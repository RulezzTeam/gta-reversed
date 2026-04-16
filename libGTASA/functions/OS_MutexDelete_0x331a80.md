# Function: `OS_MutexDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a80` |
| **Signature** | `void OS_MutexDelete(OSMutex toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a80` .. `0x331a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a80
 * Signature: void OS_MutexDelete(OSMutex toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexDelete @ 0x41b550 | (global)
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

void OS_MutexDelete(OSMutex toDelete)

{
  OS_MutexDelete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a8c` | **CALL** | `` | `(ram, 0x41b550, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x331a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| toDelete | typedef OSMutex void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a80 | — |
| stmt_0 | StmtNode | call | 0x331a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x41b550, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a8c | (ram, 0x41b550, 8)((register, 0x4000, 8)) |  | (ram, 0x41b550, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x331a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a80\n0x331a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a80 | 0x331a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a80\n0x331a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a80 | 0x331a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | typedef OSMutex void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MutexDelete["OS_MutexDelete"]
    _CAEStreamThread_caller["~CAEStreamThread"]
    _CAEStreamThread_caller --> OS_MutexDelete
    CdStreamShutdown_caller["CdStreamShutdown"]
    CdStreamShutdown_caller --> OS_MutexDelete
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_MutexDelete
    OS_MutexDelete_callee["OS_MutexDelete"]
    OS_MutexDelete -->|"call"| OS_MutexDelete_callee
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
| `OS_MutexDelete` | `—` | `0x41b550` | `0x331a8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437ad0` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac7c` | CdStreamShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a6c` | CAEStreamThread::~CAEStreamThread | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a74` | CAEStreamThread::~CAEStreamThread | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_MutexDelete | — | DATA | Yes | Yes |

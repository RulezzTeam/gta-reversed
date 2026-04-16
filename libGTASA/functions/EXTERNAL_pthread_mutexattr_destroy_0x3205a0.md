# Function: `pthread_mutexattr_destroy`

> **Qualified Name:** `<EXTERNAL>::pthread_mutexattr_destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3205a0` |
| **Signature** | `int pthread_mutexattr_destroy(pthread_mutexattr_t * __attr)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3205a0` .. `0x3205af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3205a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_mutexattr_destroy(pthread_mutexattr_t * __attr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutexattr_destroy @ 0xe3e2d0 | <EXTERNAL>
 * TYPE: pthread_mutexattr_t * | pthread_mutexattr_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_destroy(__attr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3205ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e2d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3205ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3205ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __attr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __attr | pthread_mutexattr_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3205a0 | — |
| stmt_0 | StmtNode | call | 0x3205ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e2d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3205ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3205ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3205ac | (register, 0x4000, 4) = (ram, 0xe3e2d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e2d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3205ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3205ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205a0\n0x3205ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3205a0 | 0x3205ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205a0\n0x3205af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3205a0 | 0x3205af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __attr | pthread_mutexattr_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_mutexattr_destroy["pthread_mutexattr_destroy"]
    OS_MutexDelete_caller["OS_MutexDelete"]
    OS_MutexDelete_caller --> pthread_mutexattr_destroy
    AND_GameServiceShutdown_caller["AND_GameServiceShutdown"]
    AND_GameServiceShutdown_caller --> pthread_mutexattr_destroy
    InitializeCriticalSection_caller["InitializeCriticalSection"]
    InitializeCriticalSection_caller --> pthread_mutexattr_destroy
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_mutexattr_destroy
    AND_BillingShutdown_caller["AND_BillingShutdown"]
    AND_BillingShutdown_caller --> pthread_mutexattr_destroy
    AND_FileCleanup_caller["AND_FileCleanup"]
    AND_FileCleanup_caller --> pthread_mutexattr_destroy
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    pthread_mutexattr_destroy -->|"call"| pthread_mutexattr_destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_MutexDelete` | `—` | `0x41b550` |
| `AND_GameServiceShutdown` | `—` | `0x41fca8` |
| `InitializeCriticalSection` | `—` | `0x3f951c` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `AND_BillingShutdown` | `—` | `0x41fc40` |
| `AND_FileCleanup` | `—` | `0x41b50c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0xe3e2d0` | `0x3205ac` | No | Yes | pthread_mutexattr_destroy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f955c` | InitializeCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b534` | AND_FileCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b570` | OS_MutexDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f49c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4c8` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4e8` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fc8c` | AND_BillingShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fcd8` | AND_GameServiceShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::pthread_mutexattr_destroy | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```


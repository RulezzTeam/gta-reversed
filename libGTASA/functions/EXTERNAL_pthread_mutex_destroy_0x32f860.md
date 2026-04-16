# Function: `pthread_mutex_destroy`

> **Qualified Name:** `<EXTERNAL>::pthread_mutex_destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f860` |
| **Signature** | `int pthread_mutex_destroy(pthread_mutex_t * __mutex)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f860` .. `0x32f86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f860
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_mutex_destroy(pthread_mutex_t * __mutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_destroy @ 0xe3e7d8 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f86c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e7d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f86c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __mutex | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __mutex | pthread_mutex_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x32f860 | — |
| stmt_0 | StmtNode | call | 0x32f86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e7d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f86c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f86c | (register, 0x4000, 4) = (ram, 0xe3e7d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e7d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f86c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f86c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f860\n0x32f86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f860 | 0x32f86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f860\n0x32f86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f860 | 0x32f86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __mutex | pthread_mutex_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_mutex_destroy["pthread_mutex_destroy"]
    DeleteCriticalSection_caller["DeleteCriticalSection"]
    DeleteCriticalSection_caller --> pthread_mutex_destroy
    OS_MutexDelete_caller["OS_MutexDelete"]
    OS_MutexDelete_caller --> pthread_mutex_destroy
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> pthread_mutex_destroy
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> pthread_mutex_destroy
    AND_GameServiceShutdown_caller["AND_GameServiceShutdown"]
    AND_GameServiceShutdown_caller --> pthread_mutex_destroy
    DestroyRingBuffer_caller["DestroyRingBuffer"]
    DestroyRingBuffer_caller --> pthread_mutex_destroy
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_mutex_destroy
    AND_BillingShutdown_caller["AND_BillingShutdown"]
    AND_BillingShutdown_caller --> pthread_mutex_destroy
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> pthread_mutex_destroy
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> pthread_mutex_destroy
    NVEventCleanup_caller["NVEventCleanup"]
    NVEventCleanup_caller --> pthread_mutex_destroy
    AND_FileCleanup_caller["AND_FileCleanup"]
    AND_FileCleanup_caller --> pthread_mutex_destroy
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    pthread_mutex_destroy -->|"call"| pthread_mutex_destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCriticalSection` | `—` | `0x3fe938` |
| `OS_MutexDelete` | `—` | `0x41b550` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `AND_GameServiceShutdown` | `—` | `0x41fca8` |
| `DestroyRingBuffer` | `—` | `0x404ecc` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `AND_BillingShutdown` | `—` | `0x41fc40` |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |
| `alc_deinit` | `—` | `0x3f9618` |
| `NVEventCleanup` | `—` | `0x42ad64` |
| `AND_FileCleanup` | `—` | `0x41b50c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0xe3e7d8` | `0x32f86c` | No | Yes | pthread_mutex_destroy |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3fa2a0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f96e8` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd870` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe940` | DeleteCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feef4` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fefdc` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ee4` | DestroyRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b52c` | AND_FileCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b568` | OS_MutexDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f494` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4c0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4e0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fc84` | AND_BillingShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fcd0` | AND_GameServiceShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42addc` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::pthread_mutex_destroy | <EXTERNAL> | DATA | Yes | Yes |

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


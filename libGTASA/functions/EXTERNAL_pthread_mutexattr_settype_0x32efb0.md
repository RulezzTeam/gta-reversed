# Function: `pthread_mutexattr_settype`

> **Qualified Name:** `<EXTERNAL>::pthread_mutexattr_settype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32efb0` |
| **Signature** | `int pthread_mutexattr_settype(pthread_mutexattr_t * __attr, int __kind)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32efb0` .. `0x32efbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32efb0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_mutexattr_settype(pthread_mutexattr_t * __attr, int __kind)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutexattr_settype @ 0xe3e7b0 | <EXTERNAL>
 * TYPE: pthread_mutexattr_t * | pthread_mutexattr_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_settype(__attr,__kind);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32efbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32efbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32efbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __kind | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __attr | pthread_mutexattr_t * | 1 |
| __kind | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32efb0 | — |
| stmt_0 | StmtNode | call | 0x32efbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e7b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32efbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32efbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32efbc | (register, 0x4000, 4) = (ram, 0xe3e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0xe3e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32efbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32efbc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efb0\n0x32efbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32efb0 | 0x32efbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efb0\n0x32efbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32efb0 | 0x32efbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __attr | pthread_mutexattr_t * |
| parameter | __kind | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_mutexattr_settype["pthread_mutexattr_settype"]
    initGraphics_caller["initGraphics"]
    initGraphics_caller --> pthread_mutexattr_settype
    FindFromStorage_caller["FindFromStorage"]
    FindFromStorage_caller --> pthread_mutexattr_settype
    AND_GameServiceInit_caller["AND_GameServiceInit"]
    AND_GameServiceInit_caller --> pthread_mutexattr_settype
    InitializeCriticalSection_caller["InitializeCriticalSection"]
    InitializeCriticalSection_caller --> pthread_mutexattr_settype
    OS_MutexCreate_caller["OS_MutexCreate"]
    OS_MutexCreate_caller --> pthread_mutexattr_settype
    AND_BillingInit_caller["AND_BillingInit"]
    AND_BillingInit_caller --> pthread_mutexattr_settype
    AND_FileInitialize_caller["AND_FileInitialize"]
    AND_FileInitialize_caller --> pthread_mutexattr_settype
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_mutexattr_settype
    LockStorage_caller["LockStorage"]
    LockStorage_caller --> pthread_mutexattr_settype
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> pthread_mutexattr_settype
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    pthread_mutexattr_settype -->|"call"| pthread_mutexattr_settype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `initGraphics` | `—` | `0x41e4ac` |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` |
| `AND_GameServiceInit` | `—` | `0x41f9c0` |
| `InitializeCriticalSection` | `—` | `0x3f951c` |
| `OS_MutexCreate` | `—` | `0x41b4c0` |
| `AND_BillingInit` | `—` | `0x41f96c` |
| `AND_FileInitialize` | `—` | `0x41b46c` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `LockStorage` | `—` | `0x426d74` |
| `ZIP_AddStorage` | `—` | `0x426dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0xe3e7b0` | `0x32efbc` | No | Yes | pthread_mutexattr_settype |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f9540` | InitializeCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b498` | AND_FileInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b4ec` | OS_MutexCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fff8` | ZIPFile::FindFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e4f8` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f06c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f1c0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f1fc` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f998` | AND_BillingInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f9ec` | AND_GameServiceInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426db4` | LockStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426e38` | ZIP_AddStorage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::pthread_mutexattr_settype | <EXTERNAL> | DATA | Yes | Yes |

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


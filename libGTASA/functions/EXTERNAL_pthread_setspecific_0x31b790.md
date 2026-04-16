# Function: `pthread_setspecific`

> **Qualified Name:** `<EXTERNAL>::pthread_setspecific`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b790` |
| **Signature** | `int pthread_setspecific(pthread_key_t __key, void * __pointer)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b790` .. `0x31b79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b790
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_setspecific(pthread_key_t __key, void * __pointer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_setspecific @ 0xe3e0d0 | <EXTERNAL>
 * TYPE: typedef pthread_key_t uint | typedef pthread_key_t uint
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b79c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e0d0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b79c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b79c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| __pointer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __key | typedef pthread_key_t uint | 1 |
| __pointer | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __key | typedef pthread_key_t uint | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b790 | — |
| stmt_0 | StmtNode | call | 0x31b79c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e0d0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b79c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b79c | (register, 0x4000, 4) = (ram, 0xe3e0d0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e0d0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31b79c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b79c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b790\n0x31b79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b790 | 0x31b79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b790\n0x31b79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b790 | 0x31b79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __key | typedef pthread_key_t uint |
| parameter | __pointer | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_setspecific["pthread_setspecific"]
    ReleaseContext_caller["ReleaseContext"]
    ReleaseContext_caller --> pthread_setspecific
    ANDRunThread_caller["ANDRunThread"]
    ANDRunThread_caller --> pthread_setspecific
    AND_ThreadInitialize_caller["AND_ThreadInitialize"]
    AND_ThreadInitialize_caller --> pthread_setspecific
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_setspecific
    alcMakeContextCurrent_caller["alcMakeContextCurrent"]
    alcMakeContextCurrent_caller --> pthread_setspecific
    alcSetThreadContext_caller["alcSetThreadContext"]
    alcSetThreadContext_caller --> pthread_setspecific
    NVThreadGetCurrentJNIEnv_caller["NVThreadGetCurrentJNIEnv"]
    NVThreadGetCurrentJNIEnv_caller --> pthread_setspecific
    pthread_setspecific_callee["pthread_setspecific"]
    pthread_setspecific -->|"call"| pthread_setspecific_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseContext` | `—` | `0x3fccd0` |
| `ANDRunThread` | `—` | `0x421a90` |
| `AND_ThreadInitialize` | `—` | `0x41f588` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alcMakeContextCurrent` | `—` | `0x3fce30` |
| `alcSetThreadContext` | `—` | `0x3fcf6c` |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_setspecific` | `<EXTERNAL>` | `0xe3e0d0` | `0x31b79c` | No | Yes | pthread_setspecific |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3fcd3c` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcfd0` | alcSetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce84` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dfa4` | NVThreadGetCurrentJNIEnv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f040` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f5d8` | AND_ThreadInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421b4c` | ANDRunThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::pthread_setspecific | <EXTERNAL> | DATA | Yes | Yes |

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


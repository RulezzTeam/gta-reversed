# Function: `pthread_getspecific`

> **Qualified Name:** `<EXTERNAL>::pthread_getspecific`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329160` |
| **Signature** | `void * pthread_getspecific(pthread_key_t __key)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329160` .. `0x32916f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329160
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * pthread_getspecific(pthread_key_t __key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0xe3e598 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef pthread_key_t uint | typedef pthread_key_t uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  
  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32916c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e598, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32916c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __key | typedef pthread_key_t uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329160 | — |
| stmt_0 | StmtNode | call | 0x32916c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e598, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32916c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32916c | (register, 0x4000, 8) = (ram, 0xe3e598, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0xe3e598, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32916c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329160\n0x32916c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329160 | 0x32916c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329160\n0x32916f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329160 | 0x32916f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __key | typedef pthread_key_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e598, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_getspecific["pthread_getspecific"]
    GetContextRef_caller["GetContextRef"]
    GetContextRef_caller --> pthread_getspecific
    ReleaseContext_caller["ReleaseContext"]
    ReleaseContext_caller --> pthread_getspecific
    OS_ThreadSetValue_caller["OS_ThreadSetValue"]
    OS_ThreadSetValue_caller --> pthread_getspecific
    alcGetCurrentContext_caller["alcGetCurrentContext"]
    alcGetCurrentContext_caller --> pthread_getspecific
    alcMakeContextCurrent_caller["alcMakeContextCurrent"]
    alcMakeContextCurrent_caller --> pthread_getspecific
    alcSetThreadContext_caller["alcSetThreadContext"]
    alcSetThreadContext_caller --> pthread_getspecific
    AND_ThreadOnMain_caller["AND_ThreadOnMain"]
    AND_ThreadOnMain_caller --> pthread_getspecific
    alcGetThreadContext_caller["alcGetThreadContext"]
    alcGetThreadContext_caller --> pthread_getspecific
    OS_ThreadGetValue_caller["OS_ThreadGetValue"]
    OS_ThreadGetValue_caller --> pthread_getspecific
    NVThreadGetCurrentJNIEnv_caller["NVThreadGetCurrentJNIEnv"]
    NVThreadGetCurrentJNIEnv_caller --> pthread_getspecific
    NVThreadSpawnProc_caller["NVThreadSpawnProc"]
    NVThreadSpawnProc_caller --> pthread_getspecific
    pthread_getspecific_callee["pthread_getspecific"]
    pthread_getspecific -->|"call"| pthread_getspecific_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` |
| `ReleaseContext` | `—` | `0x3fccd0` |
| `OS_ThreadSetValue` | `—` | `0x421de0` |
| `alcGetCurrentContext` | `—` | `0x3fcdf4` |
| `alcMakeContextCurrent` | `—` | `0x3fce30` |
| `alcSetThreadContext` | `—` | `0x3fcf6c` |
| `AND_ThreadOnMain` | `—` | `0x421e94` |
| `alcGetThreadContext` | `—` | `0x3fce24` |
| `OS_ThreadGetValue` | `—` | `0x421e18` |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` |
| `NVThreadSpawnProc` | `—` | `0x432040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0xe3e598` | `0x32916c` | No | Yes | pthread_getspecific |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebe94` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fccf4` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcfbc` | alcSetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce04` | alcGetCurrentContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce70` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41df30` | NVThreadGetCurrentJNIEnv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421e00` | OS_ThreadSetValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421e2c` | OS_ThreadGetValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421ea8` | AND_ThreadOnMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432078` | NVThreadSpawnProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce2c` | alcGetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::pthread_getspecific | <EXTERNAL> | DATA | Yes | Yes |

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


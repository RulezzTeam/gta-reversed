# Function: `pthread_create`

> **Qualified Name:** `<EXTERNAL>::pthread_create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327250` |
| **Signature** | `int pthread_create(pthread_t * __newthread, pthread_attr_t * __attr, __start_routine * __start_routine, void * __arg)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327250` .. `0x32725f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327250
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_create(pthread_t * __newthread, pthread_attr_t * __attr, __start_routine * __start_routine, void * __arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_create @ 0xe3e4d0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: __start_routine * | __start_routine
 * TYPE: void * | void
 * TYPE: pthread_t * | pthread_t
 * TYPE: pthread_attr_t * | pthread_attr_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32725c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32725c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32725c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __start_routine | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __arg | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| __newthread | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __attr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __start_routine | __start_routine * | 1 |
| __arg | void * | 1 |
| __newthread | pthread_t * | 1 |
| __attr | pthread_attr_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327250 | — |
| stmt_0 | StmtNode | call | 0x32725c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e4d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32725c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32725c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32725c | (register, 0x4000, 4) = (ram, 0xe3e4d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0xe3e4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32725c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32725c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327250\n0x32725c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327250 | 0x32725c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327250\n0x32725f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327250 | 0x32725f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __start_routine | __start_routine * |
| parameter | __arg | void * |
| parameter | __newthread | pthread_t * |
| parameter | __attr | pthread_attr_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_create["pthread_create"]
    StartThread_caller["StartThread"]
    StartThread_caller --> pthread_create
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> pthread_create
    android_start_playback_caller["android_start_playback"]
    android_start_playback_caller --> pthread_create
    NVThreadSpawnJNIThread_caller["NVThreadSpawnJNIThread"]
    NVThreadSpawnJNIThread_caller --> pthread_create
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> pthread_create
    pthread_create_callee["pthread_create"]
    pthread_create -->|"call"| pthread_create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartThread` | `—` | `0x4051f0` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `android_start_playback` | `—` | `0x41a380` |
| `NVThreadSpawnJNIThread` | `—` | `0x421d4c` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_create` | `<EXTERNAL>` | `0xe3e4d0` | `0x32725c` | No | Yes | pthread_create |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405268` | StartThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a3b0` | android_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421d00` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421dac` | NVThreadSpawnJNIThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a454` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::pthread_create | <EXTERNAL> | DATA | Yes | Yes |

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


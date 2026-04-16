# Function: `pthread_create`

> **Qualified Name:** `<EXTERNAL>::pthread_create`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e4d0` |
| **Signature** | `int pthread_create(pthread_t * __newthread, pthread_attr_t * __attr, __start_routine * __start_routine, void * __arg)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e4d0` .. `0xe3e4d0` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e4d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_create(pthread_t * __newthread, pthread_attr_t * __attr, __start_routine * __start_routine, void * __arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: __start_routine * | __start_routine
 * TYPE: void * | void
 * TYPE: pthread_t * | pthread_t
 * TYPE: pthread_attr_t * | pthread_attr_t
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_create@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e4d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __start_routine | (register, 0x4010, 8) | ? | — | — | — | — |
| __arg | (register, 0x4018, 8) | ? | — | — | — | — |
| __newthread | (register, 0x4000, 8) | ? | — | — | — | — |
| __attr | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __start_routine | __start_routine * | 1 |
| __arg | void * | 1 |
| __newthread | pthread_t * | 1 |
| __attr | pthread_attr_t * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e4d0 | — |
| stmt_0 | StmtNode | return | 0xe3e4d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e4d0 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e4d0\n0xe3e4d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e4d0 | 0xe3e4d0 | 0 | 0 |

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
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    pthread_create["pthread_create"]
    pthread_create_caller["pthread_create"]
    pthread_create_caller --> pthread_create
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `pthread_create` | `<EXTERNAL>` | `0x327250` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9449d8` | — | — | DATA | No | Yes |
| `0x32725c` | <EXTERNAL>::pthread_create | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


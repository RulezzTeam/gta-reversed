# Function: `pthread_setschedparam`

> **Qualified Name:** `<EXTERNAL>::pthread_setschedparam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e738` |
| **Signature** | `int pthread_setschedparam(pthread_t __target_thread, int __policy, sched_param * __param)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e738` .. `0xe3e738` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e738
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_setschedparam(pthread_t __target_thread, int __policy, sched_param * __param)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef pthread_t ulong | typedef pthread_t ulong
 * TYPE: int | int
 * TYPE: sched_param * | sched_param
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_setschedparam@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e738` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __target_thread | (register, 0x4000, 8) | ? | — | — | — | — |
| __policy | (register, 0x4008, 4) | ? | — | — | — | — |
| __param | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __target_thread | typedef pthread_t ulong | 1 |
| __policy | int | 1 |
| __param | sched_param * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e738 | — |
| stmt_0 | StmtNode | return | 0xe3e738 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e738 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e738\n0xe3e738"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e738 | 0xe3e738 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __target_thread | typedef pthread_t ulong |
| parameter | __policy | int |
| parameter | __param | sched_param * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    pthread_setschedparam["pthread_setschedparam"]
    pthread_setschedparam_caller["pthread_setschedparam"]
    pthread_setschedparam_caller --> pthread_setschedparam
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `pthread_setschedparam` | `<EXTERNAL>` | `0x32df70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x948068` | — | — | DATA | No | Yes |
| `0x32df7c` | <EXTERNAL>::pthread_setschedparam | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


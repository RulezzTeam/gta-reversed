# Function: `pthread_cond_wait`

> **Qualified Name:** `<EXTERNAL>::pthread_cond_wait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b10` |
| **Signature** | `int pthread_cond_wait(pthread_cond_t * __cond, pthread_mutex_t * __mutex)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b10` .. `0x321b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b10
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_cond_wait(pthread_cond_t * __cond, pthread_mutex_t * __mutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_cond_wait @ 0xe3e330 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_cond_t * | pthread_cond_t
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321b1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __cond | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __mutex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __cond | pthread_cond_t * | 1 |
| __mutex | pthread_mutex_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x321b10 | — |
| stmt_0 | StmtNode | call | 0x321b1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e330, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321b1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b1c | (register, 0x4000, 4) = (ram, 0xe3e330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321b1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321b1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b10\n0x321b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b10 | 0x321b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b10\n0x321b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b10 | 0x321b1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __cond | pthread_cond_t * |
| parameter | __mutex | pthread_mutex_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e330, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_cond_wait["pthread_cond_wait"]
    NVEventWaitForEvents_caller["NVEventWaitForEvents"]
    NVEventWaitForEvents_caller --> pthread_cond_wait
    NVEventInsertNewest_caller["NVEventInsertNewest"]
    NVEventInsertNewest_caller --> pthread_cond_wait
    NVEventGetNextEvent_caller["NVEventGetNextEvent"]
    NVEventGetNextEvent_caller --> pthread_cond_wait
    pthread_cond_wait_callee["pthread_cond_wait"]
    pthread_cond_wait -->|"call"| pthread_cond_wait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventWaitForEvents` | `—` | `0x427b74` |
| `NVEventInsertNewest` | `—` | `0x435044` |
| `NVEventGetNextEvent` | `—` | `0x41eb04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_cond_wait` | `<EXTERNAL>` | `0xe3e330` | `0x321b1c` | No | Yes | pthread_cond_wait |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41eb94` | NVEventGetNextEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427c20` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4352f4` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::pthread_cond_wait | <EXTERNAL> | DATA | Yes | Yes |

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


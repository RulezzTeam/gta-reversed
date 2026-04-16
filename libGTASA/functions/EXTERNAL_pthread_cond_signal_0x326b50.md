# Function: `pthread_cond_signal`

> **Qualified Name:** `<EXTERNAL>::pthread_cond_signal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b50` |
| **Signature** | `int pthread_cond_signal(pthread_cond_t * __cond)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b50` .. `0x326b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b50
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_cond_signal(pthread_cond_t * __cond)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_cond_signal @ 0xe3e4a0 | <EXTERNAL>
 * TYPE: pthread_cond_t * | pthread_cond_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e4a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x326b5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __cond | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __cond | pthread_cond_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x326b50 | — |
| stmt_0 | StmtNode | call | 0x326b5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e4a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x326b5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b5c | (register, 0x4000, 4) = (ram, 0xe3e4a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e4a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326b5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x326b5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b50\n0x326b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b50 | 0x326b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b50\n0x326b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b50 | 0x326b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __cond | pthread_cond_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_cond_signal["pthread_cond_signal"]
    NVEventInsertNewest_caller["NVEventInsertNewest"]
    NVEventInsertNewest_caller --> pthread_cond_signal
    NVEventGetNextEvent_caller["NVEventGetNextEvent"]
    NVEventGetNextEvent_caller --> pthread_cond_signal
    pthread_cond_signal_callee["pthread_cond_signal"]
    pthread_cond_signal -->|"call"| pthread_cond_signal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventInsertNewest` | `—` | `0x435044` |
| `NVEventGetNextEvent` | `—` | `0x41eb04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_cond_signal` | `<EXTERNAL>` | `0xe3e4a0` | `0x326b5c` | No | Yes | pthread_cond_signal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41eb40` | NVEventGetNextEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4352bc` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4352e0` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::pthread_cond_signal | <EXTERNAL> | DATA | Yes | Yes |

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


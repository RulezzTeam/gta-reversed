# Function: `pthread_cond_broadcast`

> **Qualified Name:** `<EXTERNAL>::pthread_cond_broadcast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302b0` |
| **Signature** | `int pthread_cond_broadcast(pthread_cond_t * __cond)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302b0` .. `0x3302bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_cond_broadcast(pthread_cond_t * __cond)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_cond_broadcast @ 0xe3e808 | <EXTERNAL>
 * TYPE: pthread_cond_t * | pthread_cond_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e808, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3302bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3302bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3302b0 | — |
| stmt_0 | StmtNode | call | 0x3302bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e808, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3302bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3302bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302bc | (register, 0x4000, 4) = (ram, 0xe3e808, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e808, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3302bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3302bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302b0\n0x3302bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302b0 | 0x3302bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302b0\n0x3302bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302b0 | 0x3302bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __cond | pthread_cond_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e808, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_cond_broadcast["pthread_cond_broadcast"]
    NVEventMainLoopThreadFunc_caller["NVEventMainLoopThreadFunc"]
    NVEventMainLoopThreadFunc_caller --> pthread_cond_broadcast
    NVEventQuitAndWait_caller["NVEventQuitAndWait"]
    NVEventQuitAndWait_caller --> pthread_cond_broadcast
    NVEventCleanup_caller["NVEventCleanup"]
    NVEventCleanup_caller --> pthread_cond_broadcast
    pthread_cond_broadcast_callee["pthread_cond_broadcast"]
    pthread_cond_broadcast -->|"call"| pthread_cond_broadcast_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventMainLoopThreadFunc` | `—` | `0x434fec` |
| `NVEventQuitAndWait` | `—` | `0x42ae44` |
| `NVEventCleanup` | `—` | `0x42ad64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_cond_broadcast` | `<EXTERNAL>` | `0xe3e808` | `0x3302bc` | No | Yes | pthread_cond_broadcast |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42adec` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42adfc` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aea4` | NVEventQuitAndWait | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435010` | NVEventMainLoopThreadFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::pthread_cond_broadcast | <EXTERNAL> | DATA | Yes | Yes |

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


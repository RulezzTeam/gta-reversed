# Function: `pthread_attr_getschedparam`

> **Qualified Name:** `<EXTERNAL>::pthread_attr_getschedparam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee40` |
| **Signature** | `int pthread_attr_getschedparam(pthread_attr_t * __attr, sched_param * __param)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee40` .. `0x32ee4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_attr_getschedparam(pthread_attr_t * __attr, sched_param * __param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_attr_getschedparam @ 0xe3e7a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_attr_t * | pthread_attr_t
 * TYPE: sched_param * | sched_param
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_getschedparam(__attr,__param);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e7a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ee4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ee4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __attr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __param | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __attr | pthread_attr_t * | 1 |
| __param | sched_param * | 1 |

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
| block_0 | BlockNode | B0 | 0x32ee40 | — |
| stmt_0 | StmtNode | call | 0x32ee4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e7a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ee4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ee4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee4c | (register, 0x4000, 4) = (ram, 0xe3e7a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e7a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ee4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ee4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee40\n0x32ee4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee40 | 0x32ee4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee40\n0x32ee4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee40 | 0x32ee4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __attr | pthread_attr_t * |
| parameter | __param | sched_param * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_attr_getschedparam["pthread_attr_getschedparam"]
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> pthread_attr_getschedparam
    pthread_attr_getschedparam_callee["pthread_attr_getschedparam"]
    pthread_attr_getschedparam -->|"call"| pthread_attr_getschedparam_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadLaunch` | `—` | `0x421b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_attr_getschedparam` | `<EXTERNAL>` | `0xe3e7a0` | `0x32ee4c` | No | Yes | pthread_attr_getschedparam |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421c44` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::pthread_attr_getschedparam | <EXTERNAL> | DATA | Yes | Yes |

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


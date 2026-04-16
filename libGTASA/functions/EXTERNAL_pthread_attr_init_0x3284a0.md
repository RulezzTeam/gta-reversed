# Function: `pthread_attr_init`

> **Qualified Name:** `<EXTERNAL>::pthread_attr_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3284a0` |
| **Signature** | `int pthread_attr_init(pthread_attr_t * __attr)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3284a0` .. `0x3284af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3284a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_attr_init(pthread_attr_t * __attr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_attr_init @ 0xe3e548 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_attr_t * | pthread_attr_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3284ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e548, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3284ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3284ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __attr | pthread_attr_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x3284a0 | — |
| stmt_0 | StmtNode | call | 0x3284ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e548, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3284ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3284ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3284ac | (register, 0x4000, 4) = (ram, 0xe3e548, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e548, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3284ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3284ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284a0\n0x3284ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3284a0 | 0x3284ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284a0\n0x3284af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3284a0 | 0x3284af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __attr | pthread_attr_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e548, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_attr_init["pthread_attr_init"]
    StartThread_caller["StartThread"]
    StartThread_caller --> pthread_attr_init
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> pthread_attr_init
    pthread_attr_init_callee["pthread_attr_init"]
    pthread_attr_init -->|"call"| pthread_attr_init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartThread` | `—` | `0x4051f0` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_attr_init` | `<EXTERNAL>` | `0xe3e548` | `0x3284ac` | No | Yes | pthread_attr_init |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40522c` | StartThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421c14` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::pthread_attr_init | <EXTERNAL> | DATA | Yes | Yes |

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


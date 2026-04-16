# Function: `pthread_attr_destroy`

> **Qualified Name:** `<EXTERNAL>::pthread_attr_destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324fd0` |
| **Signature** | `int pthread_attr_destroy(pthread_attr_t * __attr)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324fd0` .. `0x324fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324fd0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_attr_destroy(pthread_attr_t * __attr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_attr_destroy @ 0xe3e3f8 | <EXTERNAL>
 * TYPE: pthread_attr_t * | pthread_attr_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e3f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324fdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __attr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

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
| block_0 | BlockNode | B0 | 0x324fd0 | — |
| stmt_0 | StmtNode | call | 0x324fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e3f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324fdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324fdc | (register, 0x4000, 4) = (ram, 0xe3e3f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e3f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324fdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324fdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fd0\n0x324fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324fd0 | 0x324fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fd0\n0x324fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324fd0 | 0x324fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __attr | pthread_attr_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_attr_destroy["pthread_attr_destroy"]
    StartThread_caller["StartThread"]
    StartThread_caller --> pthread_attr_destroy
    OS_ThreadClose_caller["OS_ThreadClose"]
    OS_ThreadClose_caller --> pthread_attr_destroy
    pthread_attr_destroy_callee["pthread_attr_destroy"]
    pthread_attr_destroy -->|"call"| pthread_attr_destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartThread` | `—` | `0x4051f0` |
| `OS_ThreadClose` | `—` | `0x421e6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_attr_destroy` | `<EXTERNAL>` | `0xe3e3f8` | `0x324fdc` | No | Yes | pthread_attr_destroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405248` | StartThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405274` | StartThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421e80` | OS_ThreadClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::pthread_attr_destroy | <EXTERNAL> | DATA | Yes | Yes |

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


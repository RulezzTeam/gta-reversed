# Function: `pthread_key_create`

> **Qualified Name:** `<EXTERNAL>::pthread_key_create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328db0` |
| **Signature** | `int pthread_key_create(pthread_key_t * __key, __destr_function * __destr_function)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328db0` .. `0x328dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328db0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_key_create(pthread_key_t * __key, __destr_function * __destr_function)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_key_create @ 0xe3e580 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: __destr_function * | __destr_function
 * TYPE: pthread_key_t * | pthread_key_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328dbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e580, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328dbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __destr_function | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __key | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __destr_function | __destr_function * | 1 |
| __key | pthread_key_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x328db0 | — |
| stmt_0 | StmtNode | call | 0x328dbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e580, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328dbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328dbc | (register, 0x4000, 4) = (ram, 0xe3e580, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e580, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328dbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328dbc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328db0\n0x328dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328db0 | 0x328dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328db0\n0x328dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328db0 | 0x328dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __destr_function | __destr_function * |
| parameter | __key | pthread_key_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_key_create["pthread_key_create"]
    AND_ThreadInitialize_caller["AND_ThreadInitialize"]
    AND_ThreadInitialize_caller --> pthread_key_create
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_key_create
    alc_init_caller["alc_init"]
    alc_init_caller --> pthread_key_create
    NVThreadGetCurrentJNIEnv_caller["NVThreadGetCurrentJNIEnv"]
    NVThreadGetCurrentJNIEnv_caller --> pthread_key_create
    pthread_key_create_callee["pthread_key_create"]
    pthread_key_create -->|"call"| pthread_key_create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_ThreadInitialize` | `—` | `0x41f588` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alc_init` | `—` | `0x3f9390` |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_key_create` | `<EXTERNAL>` | `0xe3e580` | `0x328dbc` | No | Yes | pthread_key_create |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f9470` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41df4c` | NVThreadGetCurrentJNIEnv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f020` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f5b8` | AND_ThreadInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::pthread_key_create | <EXTERNAL> | DATA | Yes | Yes |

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


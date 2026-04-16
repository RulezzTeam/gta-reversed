# Function: `pthread_key_delete`

> **Qualified Name:** `<EXTERNAL>::pthread_key_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f70` |
| **Signature** | `int pthread_key_delete(pthread_key_t __key)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f70` .. `0x320f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f70
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_key_delete(pthread_key_t __key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_key_delete @ 0xe3e310 | <EXTERNAL>
 * TYPE: typedef pthread_key_t uint | typedef pthread_key_t uint
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
  int iVar1;
  
  iVar1 = pthread_key_delete(__key);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e310, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x320f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x320f7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __key | typedef pthread_key_t uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __key | typedef pthread_key_t uint | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f70 | — |
| stmt_0 | StmtNode | call | 0x320f7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e310, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x320f7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f7c | (register, 0x4000, 4) = (ram, 0xe3e310, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0xe3e310, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x320f7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x320f7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f70\n0x320f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f70 | 0x320f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f70\n0x320f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f70 | 0x320f7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __key | typedef pthread_key_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_key_delete["pthread_key_delete"]
    AND_ThreadCleanup_caller["AND_ThreadCleanup"]
    AND_ThreadCleanup_caller --> pthread_key_delete
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_key_delete
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> pthread_key_delete
    pthread_key_delete_callee["pthread_key_delete"]
    pthread_key_delete -->|"call"| pthread_key_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_ThreadCleanup` | `—` | `0x41fc30` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alc_deinit` | `—` | `0x3f9618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_key_delete` | `<EXTERNAL>` | `0xe3e310` | `0x320f7c` | No | Yes | pthread_key_delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f96f8` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f450` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fc3c` | AND_ThreadCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::pthread_key_delete | <EXTERNAL> | DATA | Yes | Yes |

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


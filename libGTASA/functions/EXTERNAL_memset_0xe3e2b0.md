# Function: `memset`

> **Qualified Name:** `<EXTERNAL>::memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e2b0` |
| **Signature** | `void * memset(void * __s, int __c, size_t __n)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e2b0` .. `0xe3e2b0` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e2b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * memset(void * __s, int __c, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e2b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (register, 0x4010, 8) | ? | — | — | — | — |
| __s | (register, 0x4000, 8) | ? | — | — | — | — |
| __c | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __s | void * | 1 |
| __c | int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e2b0 | — |
| stmt_0 | StmtNode | return | 0xe3e2b0 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e2b0 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e2b0\n0xe3e2b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e2b0 | 0xe3e2b0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __s | void * |
| parameter | __c | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    memset["memset"]
    memset_caller["memset"]
    memset_caller --> memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9410a8` | — | — | DATA | No | Yes |
| `0x31fffc` | <EXTERNAL>::memset | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


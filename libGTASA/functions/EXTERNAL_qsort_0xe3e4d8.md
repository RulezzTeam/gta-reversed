# Function: `qsort`

> **Qualified Name:** `<EXTERNAL>::qsort`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e4d8` |
| **Signature** | `void qsort(void * __base, size_t __nmemb, size_t __size, __compar_fn_t __compar)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e4d8` .. `0xe3e4d8` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e4d8
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void qsort(void * __base, size_t __nmemb, size_t __size, __compar_fn_t __compar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef __compar_fn_t __compar_fn_t * | typedef __compar_fn_t __compar_fn_t
 * TYPE: void * | void
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* qsort@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e4d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x4010, 8) | ? | — | — | — | — |
| __compar | (register, 0x4018, 8) | ? | — | — | — | — |
| __base | (register, 0x4000, 8) | ? | — | — | — | — |
| __nmemb | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __size | typedef size_t ulong | 1 |
| __compar | typedef __compar_fn_t __compar_fn_t * | 1 |
| __base | void * | 1 |
| __nmemb | typedef size_t ulong | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e4d8 | — |
| stmt_0 | StmtNode | return | 0xe3e4d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e4d8 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e4d8\n0xe3e4d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e4d8 | 0xe3e4d8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __size | typedef size_t ulong |
| parameter | __compar | typedef __compar_fn_t __compar_fn_t * |
| parameter | __base | void * |
| parameter | __nmemb | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    qsort["qsort"]
    qsort_caller["qsort"]
    qsort_caller --> qsort
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `qsort` | `<EXTERNAL>` | `0x327280` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9449f0` | — | — | DATA | No | Yes |
| `0x32728c` | <EXTERNAL>::qsort | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


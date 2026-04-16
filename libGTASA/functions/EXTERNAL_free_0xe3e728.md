# Function: `free`

> **Qualified Name:** `<EXTERNAL>::free`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e728` |
| **Signature** | `void free(void * __ptr)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e728` .. `0xe3e728` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e728
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void free(void * __ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e728` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __ptr | void * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e728 | — |
| stmt_0 | StmtNode | return | 0xe3e728 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e728 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e728\n0xe3e728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e728 | 0xe3e728 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    free["free"]
    free_caller["free"]
    free_caller --> free
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x947f38` | — | — | DATA | No | Yes |
| `0x950b60` | — | — | DATA | No | Yes |
| `0x32dd1c` | <EXTERNAL>::free | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |
| `0x37fe70` | _rwMemoryOpen | — | DATA | No | Yes |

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


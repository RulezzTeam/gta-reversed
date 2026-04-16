# Function: `fdopen`

> **Qualified Name:** `<EXTERNAL>::fdopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e058` |
| **Signature** | `FILE * fdopen(int __fd, char * __modes)` |
| **Return Type** | `FILE *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e058` .. `0xe3e058` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e058
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: FILE * fdopen(int __fd, char * __modes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fdopen@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e058` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __fd | (register, 0x4000, 4) | ? | — | — | — | — |
| __modes | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __fd | int | 1 |
| __modes | char * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e058 | — |
| stmt_0 | StmtNode | return | 0xe3e058 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e058 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e058\n0xe3e058"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e058 | 0xe3e058 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __fd | int |
| parameter | __modes | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    fdopen["fdopen"]
    fdopen_caller["fdopen"]
    fdopen_caller --> fdopen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `fdopen` | `<EXTERNAL>` | `0x319f90` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93e078` | — | — | DATA | No | Yes |
| `0x319f9c` | <EXTERNAL>::fdopen | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


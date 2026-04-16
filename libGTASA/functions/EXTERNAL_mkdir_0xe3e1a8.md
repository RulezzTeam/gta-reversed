# Function: `mkdir`

> **Qualified Name:** `<EXTERNAL>::mkdir`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e1a8` |
| **Signature** | `int mkdir(char * __path, __mode_t __mode)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e1a8` .. `0xe3e1a8` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e1a8
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int mkdir(char * __path, __mode_t __mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: typedef __mode_t uint | typedef __mode_t uint
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mkdir@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e1a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __path | (register, 0x4000, 8) | ? | — | — | — | — |
| __mode | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __path | char * | 1 |
| __mode | typedef __mode_t uint | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e1a8 | — |
| stmt_0 | StmtNode | return | 0xe3e1a8 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e1a8 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e1a8\n0xe3e1a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e1a8 | 0xe3e1a8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __path | char * |
| parameter | __mode | typedef __mode_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    mkdir["mkdir"]
    mkdir_caller["mkdir"]
    mkdir_caller --> mkdir
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mkdir` | `<EXTERNAL>` | `0x31d730` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93fc48` | — | — | DATA | No | Yes |
| `0x31d73c` | <EXTERNAL>::mkdir | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


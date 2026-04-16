# Function: `lseek`

> **Qualified Name:** `<EXTERNAL>::lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e4f8` |
| **Signature** | `__off_t lseek(int __fd, __off_t __offset, int __whence)` |
| **Return Type** | `typedef __off_t long` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e4f8` .. `0xe3e4f8` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e4f8
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: __off_t lseek(int __fd, __off_t __offset, int __whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef __off_t long | typedef __off_t long
 * TYPE: int | int
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* lseek@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e4f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __offset | (register, 0x4008, 8) | ? | — | — | — | — |
| __whence | (register, 0x4010, 4) | ? | — | — | — | — |
| __fd | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __offset | typedef __off_t long | 1 |
| __whence | int | 1 |
| __fd | int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e4f8 | — |
| stmt_0 | StmtNode | return | 0xe3e4f8 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e4f8 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e4f8\n0xe3e4f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e4f8 | 0xe3e4f8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __offset | typedef __off_t long |
| parameter | __whence | int |
| parameter | __fd | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    lseek["lseek"]
    lseek_caller["lseek"]
    lseek_caller --> lseek
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lseek` | `<EXTERNAL>` | `0x327680` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x944bf0` | — | — | DATA | No | Yes |
| `0x32768c` | <EXTERNAL>::lseek | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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


# Function: `longjmp`

> **Qualified Name:** `<EXTERNAL>::longjmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e190` |
| **Signature** | `void longjmp(__jmp_buf_tag * __env, int __val)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e190` .. `0xe3e190` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e190
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void longjmp(__jmp_buf_tag * __env, int __val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 * TYPE: int | int
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void longjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* longjmp@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e190` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __env | (register, 0x4000, 8) | ? | — | — | — | — |
| __val | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __env | __jmp_buf_tag * | 1 |
| __val | int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e190 | — |
| stmt_0 | StmtNode | return | 0xe3e190 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e190 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e190\n0xe3e190"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e190 | 0xe3e190 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __env | __jmp_buf_tag * |
| parameter | __val | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    longjmp["longjmp"]
    longjmp_caller["longjmp"]
    longjmp_caller --> longjmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `longjmp` | `<EXTERNAL>` | `0x31d0a0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93f900` | — | — | DATA | No | Yes |
| `0x94b228` | — | — | DATA | No | Yes |
| `0x31d0ac` | <EXTERNAL>::longjmp | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |
| `0x38bad4` | png_create_png_struct | — | DATA | No | Yes |
| `0x39134c` | png_free_jmpbuf | — | DATA | No | Yes |
| `0x3ad96c` | RtPNGImageRead | — | PARAM | No | Yes |
| `0x3ad588` | RtPNGImageWrite | — | PARAM | No | Yes |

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


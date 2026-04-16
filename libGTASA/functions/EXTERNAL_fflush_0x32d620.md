# Function: `fflush`

> **Qualified Name:** `<EXTERNAL>::fflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d620` |
| **Signature** | `int fflush(FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d620` .. `0x32d62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d620
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fflush(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fflush @ 0xe3e708 | <EXTERNAL>
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e708, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d62c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __stream | FILE * | 1 |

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
| block_0 | BlockNode | B0 | 0x32d620 | — |
| stmt_0 | StmtNode | call | 0x32d62c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e708, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d62c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d62c | (register, 0x4000, 4) = (ram, 0xe3e708, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e708, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d62c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d62c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d620\n0x32d62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d620 | 0x32d62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d620\n0x32d62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d620 | 0x32d62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e708, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fflush["fflush"]
    al_print_caller["al_print"]
    al_print_caller --> fflush
    gzflush_caller["gzflush"]
    gzflush_caller --> fflush
    term_destination_caller["term_destination"]
    term_destination_caller --> fflush
    NVDefaultLogOutput_caller["NVDefaultLogOutput"]
    NVDefaultLogOutput_caller --> fflush
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> fflush
    png_default_flush_caller["png_default_flush"]
    png_default_flush_caller --> fflush
    fflush_callee["fflush"]
    fflush -->|"call"| fflush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `al_print` | `—` | `0x3f9044` |
| `gzflush` | `—` | `0x3b150c` |
| `term_destination` | `—` | `0x66bb98` |
| `NVDefaultLogOutput` | `—` | `0x42eb20` |
| `png_image_write_to_file` | `—` | `0x3a791c` |
| `png_default_flush` | `—` | `0x3a59b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fflush` | `<EXTERNAL>` | `0xe3e708` | `0x32d62c` | No | Yes | fflush |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f912c` | al_print | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79a0` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b15e4` | gzflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bc04` | term_destination | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a59bc` | png_default_flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42eb64` | NVDefaultLogOutput | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::fflush | <EXTERNAL> | DATA | Yes | Yes |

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


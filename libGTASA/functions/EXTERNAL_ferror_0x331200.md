# Function: `ferror`

> **Qualified Name:** `<EXTERNAL>::ferror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331200` |
| **Signature** | `int ferror(FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331200` .. `0x33120f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331200
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int ferror(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ferror @ 0xe3e860 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ferror(FILE *__stream)

{
  int iVar1;
  
  iVar1 = ferror(__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33120c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33120c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33120c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x331200 | — |
| stmt_0 | StmtNode | call | 0x33120c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33120c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33120c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33120c | (register, 0x4000, 4) = (ram, 0xe3e860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33120c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33120c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331200\n0x33120c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331200 | 0x33120c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331200\n0x33120f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331200 | 0x33120f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ferror["ferror"]
    gzread_caller["gzread"]
    gzread_caller --> ferror
    check_header_caller["check_header"]
    check_header_caller --> ferror
    term_destination_caller["term_destination"]
    term_destination_caller --> ferror
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> ferror
    ferror_callee["ferror"]
    ferror -->|"call"| ferror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzread` | `—` | `0x3b066c` |
| `check_header` | `—` | `0x3b0c44` |
| `term_destination` | `—` | `0x66bb98` |
| `png_image_write_to_file` | `—` | `0x3a791c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ferror` | `<EXTERNAL>` | `0xe3e860` | `0x33120c` | No | Yes | ferror |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0cfc` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0e74` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0ec0` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0f48` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b10f8` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1120` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b11dc` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1200` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b121c` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79ac` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0744` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b081c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0898` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0ad0` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0af4` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0b4c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bc0c` | term_destination | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::ferror | <EXTERNAL> | DATA | Yes | Yes |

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


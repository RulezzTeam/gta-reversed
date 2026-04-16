# Function: `strerror`

> **Qualified Name:** `<EXTERNAL>::strerror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3257e0` |
| **Signature** | `char * strerror(int __errnum)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3257e0` .. `0x3257ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3257e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strerror(int __errnum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strerror @ 0xe3e438 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3257ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e438, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3257ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __errnum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __errnum | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3257e0 | — |
| stmt_0 | StmtNode | call | 0x3257ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e438, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3257ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3257ec | (register, 0x4000, 8) = (ram, 0xe3e438, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0xe3e438, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3257ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257e0\n0x3257ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3257e0 | 0x3257ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257e0\n0x3257ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3257e0 | 0x3257ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __errnum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strerror["strerror"]
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> strerror
    INT123_open_stream_caller["INT123_open_stream"]
    INT123_open_stream_caller --> strerror
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> strerror
    strerror_callee["strerror"]
    strerror -->|"call"| strerror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `INT123_open_stream` | `—` | `0x3dc2b0` |
| `png_image_write_to_file` | `—` | `0x3a791c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strerror` | `<EXTERNAL>` | `0xe3e438` | `0x3257ec` | No | Yes | strerror |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395c1c` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79f4` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc3b0` | INT123_open_stream | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::strerror | <EXTERNAL> | DATA | Yes | Yes |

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


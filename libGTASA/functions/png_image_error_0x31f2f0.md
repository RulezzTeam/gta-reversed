# Function: `png_image_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f2f0` |
| **Signature** | `int png_image_error(png_imagep image, png_const_charp error_message)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f2f0` .. `0x31f2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f2f0
 * Signature: int png_image_error(png_imagep image, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_error @ 0x390070 | (global)
 * TYPE: int | int
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

int png_image_error(png_imagep image,png_const_charp error_message)

{
  int iVar1;
  
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f2fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x390070, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f2fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f2fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| error_message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f2f0 | — |
| stmt_0 | StmtNode | call | 0x31f2fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x390070, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f2fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f2fc | (register, 0x4000, 4) = (ram, 0x390070, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x390070, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f2fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f2fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2f0\n0x31f2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f2f0 | 0x31f2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2f0\n0x31f2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f2f0 | 0x31f2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390070, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_error["png_image_error"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_image_error
    png_image_finish_read_caller["png_image_finish_read"]
    png_image_finish_read_caller --> png_image_error
    png_image_write_to_memory_caller["png_image_write_to_memory"]
    png_image_write_to_memory_caller --> png_image_error
    png_image_begin_read_from_stdio_caller["png_image_begin_read_from_stdio"]
    png_image_begin_read_from_stdio_caller --> png_image_error
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_image_error
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> png_image_error
    png_image_begin_read_from_memory_caller["png_image_begin_read_from_memory"]
    png_image_begin_read_from_memory_caller --> png_image_error
    png_image_write_to_stdio_caller["png_image_write_to_stdio"]
    png_image_write_to_stdio_caller --> png_image_error
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> png_image_error
    png_image_error_callee["png_image_error"]
    png_image_error -->|"call"| png_image_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_image_finish_read` | `—` | `0x395d94` |
| `png_image_write_to_memory` | `—` | `0x3a6c7c` |
| `png_image_begin_read_from_stdio` | `—` | `0x395894` |
| `png_image_read_init` | `—` | `0x395924` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `png_image_begin_read_from_memory` | `—` | `0x395c4c` |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` |
| `png_image_write_to_file` | `—` | `0x3a791c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_error` | `—` | `0x390070` | `0x31f2fc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395a68` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6ea8` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395920` | png_image_begin_read_from_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395960` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395c30` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395d14` | png_image_begin_read_from_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395e40` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6da4` | png_image_write_to_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6ffc` | png_image_write_to_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7a14` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | png_image_error | — | DATA | Yes | Yes |

# Function: `png_safe_execute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db70` |
| **Signature** | `int png_safe_execute(png_imagep image_in, _func_int_png_voidp * function, png_voidp arg)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db70` .. `0x32db7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db70
 * Signature: int png_safe_execute(png_imagep image_in, _func_int_png_voidp * function, png_voidp arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_safe_execute @ 0x391508 | (global)
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: _func_int_png_voidp * | _func_int_png_voidp
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: int | int
 */

int png_safe_execute(png_imagep image_in,_func_int_png_voidp *function,png_voidp arg)

{
  int iVar1;
  
  iVar1 = png_safe_execute(image_in,function,arg);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x391508, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32db7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32db7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image_in | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| function | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| arg | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image_in | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| function | _func_int_png_voidp * | 1 |
| arg | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32db70 | — |
| stmt_0 | StmtNode | call | 0x32db7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x391508, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32db7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32db7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db7c | (register, 0x4000, 4) = (ram, 0x391508, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x391508, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32db7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32db7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db70\n0x32db7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db70 | 0x32db7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db70\n0x32db7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db70 | 0x32db7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image_in | typedef png_imagep anon_struct_104_9_... |
| parameter | function | _func_int_png_voidp * |
| parameter | arg | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x391508, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_safe_execute["png_safe_execute"]
    png_image_finish_read_caller["png_image_finish_read"]
    png_image_finish_read_caller --> png_safe_execute
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_safe_execute
    png_image_write_to_memory_caller["png_image_write_to_memory"]
    png_image_write_to_memory_caller --> png_safe_execute
    png_image_free_caller["png_image_free"]
    png_image_free_caller --> png_safe_execute
    png_image_begin_read_from_stdio_caller["png_image_begin_read_from_stdio"]
    png_image_begin_read_from_stdio_caller --> png_safe_execute
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> png_safe_execute
    png_image_error_caller["png_image_error"]
    png_image_error_caller --> png_safe_execute
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_safe_execute
    png_image_begin_read_from_memory_caller["png_image_begin_read_from_memory"]
    png_image_begin_read_from_memory_caller --> png_safe_execute
    png_image_write_to_stdio_caller["png_image_write_to_stdio"]
    png_image_write_to_stdio_caller --> png_safe_execute
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_safe_execute
    png_safe_execute_callee["png_safe_execute"]
    png_safe_execute -->|"call"| png_safe_execute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_finish_read` | `—` | `0x395d94` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_image_write_to_memory` | `—` | `0x3a6c7c` |
| `png_image_free` | `—` | `0x38ff74` |
| `png_image_begin_read_from_stdio` | `—` | `0x395894` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `png_image_error` | `—` | `0x390070` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_image_begin_read_from_memory` | `—` | `0x395c4c` |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_safe_execute` | `—` | `0x391508` | `0x32db7c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38ffa8` | png_image_free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3900c8` | png_image_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395ef4` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395f10` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395f28` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397824` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6d20` | png_image_write_to_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7830` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6f9c` | png_image_write_to_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3958ec` | png_image_begin_read_from_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395bf8` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395cd8` | png_image_begin_read_from_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3973f8` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_safe_execute | — | DATA | Yes | Yes |

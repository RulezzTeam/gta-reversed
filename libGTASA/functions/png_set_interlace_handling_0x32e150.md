# Function: `png_set_interlace_handling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e150` |
| **Signature** | `int png_set_interlace_handling(png_structrp png_ptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e150` .. `0x32e15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e150
 * Signature: int png_set_interlace_handling(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_interlace_handling @ 0x3a4f04 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

int png_set_interlace_handling(png_structrp png_ptr)

{
  int iVar1;
  
  iVar1 = png_set_interlace_handling(png_ptr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e15c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a4f04, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e15c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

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
| block_0 | BlockNode | B0 | 0x32e150 | — |
| stmt_0 | StmtNode | call | 0x32e15c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3a4f04, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e15c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e15c | (register, 0x4000, 4) = (ram, 0x3a4f04, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3a4f04, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e15c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e15c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e150\n0x32e15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e150 | 0x32e15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e150\n0x32e15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e150 | 0x32e15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4f04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_set_interlace_handling["png_set_interlace_handling"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_set_interlace_handling
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_set_interlace_handling
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_set_interlace_handling
    png_write_image_caller["png_write_image"]
    png_write_image_caller --> png_set_interlace_handling
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_set_interlace_handling
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_set_interlace_handling
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_set_interlace_handling -->|"call"| png_set_interlace_handling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_png` | `—` | `0x395630` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_write_image` | `—` | `0x3a65cc` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_read_image` | `—` | `0x394e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_interlace_handling` | `—` | `0x3a4f04` | `0x32e15c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394e6c` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394ebc` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395730` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397238` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397674` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a65f0` | png_write_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6bf0` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_set_interlace_handling | — | DATA | Yes | Yes |

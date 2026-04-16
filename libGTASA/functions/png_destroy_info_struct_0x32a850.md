# Function: `png_destroy_info_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a850` |
| **Signature** | `void png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a850` .. `0x32a85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a850
 * Signature: void png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_destroy_info_struct @ 0x38bb7c | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 */

void png_destroy_info_struct(png_const_structrp png_ptr,png_infopp info_ptr_ptr)

{
  png_destroy_info_struct(png_ptr,info_ptr_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a85c` | **CALL** | `` | `(ram, 0x38bb7c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr_ptr | typedef png_infopp png_info * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a850 | — |
| stmt_0 | StmtNode | call | 0x32a85c | 0 |
| expr_1 | ExprNode | None (ram, 0x38bb7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a85c | (ram, 0x38bb7c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x38bb7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a85c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a850\n0x32a85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a850 | 0x32a85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a850\n0x32a85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a850 | 0x32a85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr_ptr | typedef png_infopp png_info * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38bb7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_info_struct["png_destroy_info_struct"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_destroy_info_struct
    png_destroy_read_struct_caller["png_destroy_read_struct"]
    png_destroy_read_struct_caller --> png_destroy_info_struct
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_destroy_info_struct
    png_destroy_write_struct_caller["png_destroy_write_struct"]
    png_destroy_write_struct_caller --> png_destroy_info_struct
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_destroy_info_struct -->|"call"| png_destroy_info_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_destroy_read_struct` | `—` | `0x3954ec` |
| `png_image_read_init` | `—` | `0x395924` |
| `png_destroy_write_struct` | `—` | `0x3a66b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_destroy_info_struct` | `—` | `0x38bb7c` | `0x32a85c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395518` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395524` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395a48` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a66d4` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6e8c` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_destroy_info_struct | — | DATA | Yes | Yes |

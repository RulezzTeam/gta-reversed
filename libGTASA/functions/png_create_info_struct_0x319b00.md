# Function: `png_create_info_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b00` |
| **Signature** | `png_infop png_create_info_struct(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_infop png_info *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b00` .. `0x319b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b00
 * Signature: png_infop png_create_info_struct(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_info_struct @ 0x38bb34 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_infop png_info * | typedef png_infop png_info
 */

png_infop png_create_info_struct(png_const_structrp png_ptr)

{
  png_infop ppVar1;
  
  ppVar1 = png_create_info_struct(png_ptr);
  return ppVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38bb34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ppVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| ppVar1 | typedef png_infop png_info * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319b00 | — |
| stmt_0 | StmtNode | call | 0x319b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38bb34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b0c | (register, 0x4000, 8) = (ram, 0x38bb34, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x38bb34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319b0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b00\n0x319b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b00 | 0x319b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b00\n0x319b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b00 | 0x319b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38bb34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_create_info_struct["png_create_info_struct"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_create_info_struct
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_create_info_struct
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_create_info_struct
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_create_info_struct
    png_create_info_struct_callee["png_create_info_struct"]
    png_create_info_struct -->|"call"| png_create_info_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_image_read_init` | `—` | `0x395924` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_info_struct` | `—` | `0x38bb34` | `0x319b0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad570` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3959e4` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6e40` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad954` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | png_create_info_struct | — | DATA | Yes | Yes |

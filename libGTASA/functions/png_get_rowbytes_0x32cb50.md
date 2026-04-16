# Function: `png_get_rowbytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb50` |
| **Signature** | `png_size_t png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_size_t size_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb50` .. `0x32cb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb50
 * Signature: png_size_t png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_get_rowbytes @ 0x3915c4 | (global)
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

png_size_t png_get_rowbytes(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_size_t pVar1;
  
  pVar1 = png_get_rowbytes(png_ptr,info_ptr);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3915c4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cb5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_size_t size_t | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb50 | — |
| stmt_0 | StmtNode | call | 0x32cb5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3915c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb5c | (register, 0x4000, 8) = (ram, 0x3915c4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3915c4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32cb5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb50\n0x32cb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb50 | 0x32cb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb50\n0x32cb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb50 | 0x32cb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3915c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_rowbytes["png_get_rowbytes"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_get_rowbytes
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_get_rowbytes
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_get_rowbytes
    png_get_rowbytes_callee["png_get_rowbytes"]
    png_get_rowbytes -->|"call"| png_get_rowbytes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_get_rowbytes` | `—` | `0x3915c4` | `0x32cb5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3977b0` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3977fc` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a77f8` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3973d0` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_get_rowbytes | — | DATA | Yes | Yes |

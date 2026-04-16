# Function: `png_destroy_write_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb20` |
| **Signature** | `void png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb20` .. `0x31eb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb20
 * Signature: void png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_destroy_write_struct @ 0x3a66b4 | (global)
 * TYPE: typedef png_structpp png_struct * * | typedef png_structpp png_struct
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 */

void png_destroy_write_struct(png_structpp png_ptr_ptr,png_infopp info_ptr_ptr)

{
  png_destroy_write_struct(png_ptr_ptr,info_ptr_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb2c` | **CALL** | `` | `(ram, 0x3a66b4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31eb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr_ptr | typedef png_structpp png_struct * * | 1 |
| info_ptr_ptr | typedef png_infopp png_info * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb20 | — |
| stmt_0 | StmtNode | call | 0x31eb2c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a66b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31eb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb2c | (ram, 0x3a66b4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a66b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31eb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb20\n0x31eb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb20 | 0x31eb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb20\n0x31eb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb20 | 0x31eb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr_ptr | typedef png_structpp png_struct * * |
| parameter | info_ptr_ptr | typedef png_infopp png_info * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a66b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_write_struct["png_destroy_write_struct"]
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_destroy_write_struct
    png_image_free_function_caller["png_image_free_function"]
    png_image_free_function_caller --> png_destroy_write_struct
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    png_destroy_write_struct -->|"call"| png_destroy_write_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_image_free_function` | `—` | `0x38ffbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_destroy_write_struct` | `—` | `0x3a66b4` | `0x31eb2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad5b0` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad824` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad840` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390054` | png_image_free_function | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | png_destroy_write_struct | — | DATA | Yes | Yes |

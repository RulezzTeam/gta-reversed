# Function: `png_set_PLTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e30` |
| **Signature** | `void png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e30` .. `0x330e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e30
 * Signature: void png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_PLTE @ 0x3a3cc4 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_colorp png_color * | typedef png_const_colorp png_color
 * TYPE: int | int
 */

void png_set_PLTE(png_structrp png_ptr,png_inforp info_ptr,png_const_colorp palette,int num_palette)

{
  png_set_PLTE(png_ptr,info_ptr,palette,num_palette);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e3c` | **CALL** | `` | `(ram, 0x3a3cc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x330e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| palette | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| num_palette | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| palette | typedef png_const_colorp png_color * | 1 |
| num_palette | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e30 | — |
| stmt_0 | StmtNode | call | 0x330e3c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a3cc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e3c | (ram, 0x3a3cc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x3a3cc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x330e3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e30\n0x330e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e30 | 0x330e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e30\n0x330e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e30 | 0x330e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | palette | typedef png_const_colorp png_color * |
| parameter | num_palette | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a3cc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_PLTE["png_set_PLTE"]
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_set_PLTE
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_set_PLTE
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_PLTE
    png_set_PLTE_callee["png_set_PLTE"]
    png_set_PLTE -->|"call"| png_set_PLTE_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_PLTE` | `—` | `0x39e608` |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_PLTE` | `—` | `0x3a3cc4` | `0x330e3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad724` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e798` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a76bc` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | png_set_PLTE | — | DATA | Yes | Yes |

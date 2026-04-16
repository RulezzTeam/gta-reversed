# Function: `png_set_cHRM_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c10` |
| **Signature** | `void png_set_cHRM_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c10` .. `0x328c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c10
 * Signature: void png_set_cHRM_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_cHRM_fixed @ 0x3a2f78 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

void png_set_cHRM_fixed(png_const_structrp png_ptr,png_inforp info_ptr,png_fixed_point white_x,
                       png_fixed_point white_y,png_fixed_point red_x,png_fixed_point red_y,
                       png_fixed_point green_x,png_fixed_point green_y,png_fixed_point blue_x,
                       png_fixed_point blue_y)

{
  png_set_cHRM_fixed(png_ptr,info_ptr,white_x,white_y,red_x,red_y,green_x,green_y,blue_x,blue_y);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c1c` | **CALL** | `` | `(ram, 0x3a2f78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| white_x | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| white_y | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| red_x | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| red_y | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| green_x | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| green_y | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| blue_x | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| blue_y | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| white_x | typedef png_fixed_point png_int_32 | 1 |
| white_y | typedef png_fixed_point png_int_32 | 1 |
| red_x | typedef png_fixed_point png_int_32 | 1 |
| red_y | typedef png_fixed_point png_int_32 | 1 |
| green_x | typedef png_fixed_point png_int_32 | 1 |
| green_y | typedef png_fixed_point png_int_32 | 1 |
| blue_x | typedef png_fixed_point png_int_32 | 1 |
| blue_y | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c10 | — |
| stmt_0 | StmtNode | call | 0x328c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a2f78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c1c | (ram, 0x3a2f78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (stack, 0x8, 4)) |  | (ram, 0x3a2f78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328c1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | blue_x | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |
| 8 | blue_y | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c10\n0x328c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c10 | 0x328c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c10\n0x328c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c10 | 0x328c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | white_x | typedef png_fixed_point png_int_32 |
| parameter | white_y | typedef png_fixed_point png_int_32 |
| parameter | red_x | typedef png_fixed_point png_int_32 |
| parameter | red_y | typedef png_fixed_point png_int_32 |
| parameter | green_x | typedef png_fixed_point png_int_32 |
| parameter | green_y | typedef png_fixed_point png_int_32 |
| parameter | blue_x | typedef png_fixed_point png_int_32 |
| parameter | blue_y | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a2f78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_cHRM_fixed["png_set_cHRM_fixed"]
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_cHRM_fixed
    png_set_cHRM_fixed_callee["png_set_cHRM_fixed"]
    png_set_cHRM_fixed -->|"call"| png_set_cHRM_fixed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_cHRM_fixed` | `—` | `0x3a2f78` | `0x328c1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a718c` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | png_set_cHRM_fixed | — | DATA | Yes | Yes |

# Function: `png_muldiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2b0` |
| **Signature** | `int png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2b0` .. `0x32d2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2b0
 * Signature: int png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv @ 0x38e2b8 | (global)
 * TYPE: typedef png_fixed_point_p png_fixed_point * | typedef png_fixed_point_p png_fixed_point
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: int | int
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 */

int png_muldiv(png_fixed_point_p res,png_fixed_point a,png_int_32 times,png_int_32 divisor)

{
  int iVar1;
  
  iVar1 = png_muldiv(res,a,times,divisor);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38e2b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d2bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| res | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| times | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| divisor | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| res | typedef png_fixed_point_p png_fixed_point * | 1 |
| a | typedef png_fixed_point png_int_32 | 1 |
| times | typedef png_int_32 sdword | 1 |
| divisor | typedef png_int_32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d2b0 | — |
| stmt_0 | StmtNode | call | 0x32d2bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38e2b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d2bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2bc | (register, 0x4000, 4) = (ram, 0x38e2b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x38e2b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d2bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d2bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2b0\n0x32d2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2b0 | 0x32d2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2b0\n0x32d2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2b0 | 0x32d2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | res | typedef png_fixed_point_p png_fixed_p... |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | times | typedef png_int_32 sdword |
| parameter | divisor | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e2b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_muldiv["png_muldiv"]
    png_get_y_pixels_per_inch_caller["png_get_y_pixels_per_inch"]
    png_get_y_pixels_per_inch_caller --> png_muldiv
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_muldiv
    png_get_x_pixels_per_inch_caller["png_get_x_pixels_per_inch"]
    png_get_x_pixels_per_inch_caller --> png_muldiv
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_muldiv
    png_get_pixel_aspect_ratio_fixed_caller["png_get_pixel_aspect_ratio_fixed"]
    png_get_pixel_aspect_ratio_fixed_caller --> png_muldiv
    png_get_pixels_per_inch_caller["png_get_pixels_per_inch"]
    png_get_pixels_per_inch_caller --> png_muldiv
    png_muldiv_callee["png_muldiv"]
    png_muldiv -->|"call"| png_muldiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_y_pixels_per_inch` | `—` | `0x391990` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_get_x_pixels_per_inch` | `—` | `0x39192c` |
| `png_init_read_transformations` | `—` | `0x39a2dc` |
| `png_get_pixel_aspect_ratio_fixed` | `—` | `0x391774` |
| `png_get_pixels_per_inch` | `—` | `0x3918bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv` | `—` | `0x38e2b8` | `0x32d2bc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3917b4` | png_get_pixel_aspect_ratio_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391910` | png_get_pixels_per_inch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391974` | png_get_x_pixels_per_inch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3919d8` | png_get_y_pixels_per_inch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397564` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a320` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_muldiv | — | DATA | Yes | Yes |

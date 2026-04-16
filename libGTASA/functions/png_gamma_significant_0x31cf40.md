# Function: `png_gamma_significant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf40` |
| **Signature** | `int png_gamma_significant(png_fixed_point gamma_val)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf40` .. `0x31cf4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf40
 * Signature: int png_gamma_significant(png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_gamma_significant @ 0x38f0b8 | (global)
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

int png_gamma_significant(png_fixed_point gamma_val)

{
  int iVar1;
  
  iVar1 = png_gamma_significant(gamma_val);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38f0b8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cf4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cf4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| gamma_val | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| gamma_val | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf40 | — |
| stmt_0 | StmtNode | call | 0x31cf4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38f0b8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cf4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cf4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf4c | (register, 0x4000, 4) = (ram, 0x38f0b8, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x38f0b8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cf4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cf4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf40\n0x31cf4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf40 | 0x31cf4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf40\n0x31cf4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf40 | 0x31cf4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f0b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_significant["png_gamma_significant"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_gamma_significant
    png_create_colormap_entry_caller["png_create_colormap_entry"]
    png_create_colormap_entry_caller --> png_gamma_significant
    decode_gamma_caller["decode_gamma"]
    decode_gamma_caller --> png_gamma_significant
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_gamma_significant
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> png_gamma_significant
    png_gamma_significant_callee["png_gamma_significant"]
    png_gamma_significant -->|"call"| png_gamma_significant_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_create_colormap_entry` | `—` | `0x397988` |
| `decode_gamma` | `—` | `0x398188` |
| `png_init_read_transformations` | `—` | `0x39a2dc` |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_gamma_significant` | `—` | `0x38f0b8` | `0x31cf4c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x397570` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397a38` | png_create_colormap_entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397a78` | png_create_colormap_entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3981c4` | decode_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398204` | decode_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a32c` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a3d8` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a734` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a740` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a75c` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a858` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a864` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a9cc` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a9d8` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab0c` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab60` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ae00` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396708` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_gamma_significant | — | DATA | Yes | Yes |

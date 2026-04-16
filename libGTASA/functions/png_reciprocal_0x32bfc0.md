# Function: `png_reciprocal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bfc0` |
| **Signature** | `png_fixed_point png_reciprocal(png_fixed_point a)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bfc0` .. `0x32bfcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bfc0
 * Signature: png_fixed_point png_reciprocal(png_fixed_point a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_reciprocal @ 0x38f078 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

png_fixed_point png_reciprocal(png_fixed_point a)

{
  png_fixed_point pVar1;
  
  pVar1 = png_reciprocal(a);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bfcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38f078, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32bfcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32bfcc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| a | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| a | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bfc0 | — |
| stmt_0 | StmtNode | call | 0x32bfcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38f078, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32bfcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32bfcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bfcc | (register, 0x4000, 4) = (ram, 0x38f078, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x38f078, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32bfcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32bfcc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfc0\n0x32bfcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bfc0 | 0x32bfcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfc0\n0x32bfcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bfc0 | 0x32bfcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f078, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_reciprocal["png_reciprocal"]
    png_create_colormap_entry_caller["png_create_colormap_entry"]
    png_create_colormap_entry_caller --> png_reciprocal
    decode_gamma_caller["decode_gamma"]
    decode_gamma_caller --> png_reciprocal
    png_set_alpha_mode_fixed_caller["png_set_alpha_mode_fixed"]
    png_set_alpha_mode_fixed_caller --> png_reciprocal
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_reciprocal
    png_reciprocal_callee["png_reciprocal"]
    png_reciprocal -->|"call"| png_reciprocal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_colormap_entry` | `—` | `0x397988` |
| `decode_gamma` | `—` | `0x398188` |
| `png_set_alpha_mode_fixed` | `—` | `0x399294` |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_reciprocal` | `—` | `0x38f078` | `0x32bfcc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x397a8c` | png_create_colormap_entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398218` | decode_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399350` | png_set_alpha_mode_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a344` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a358` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a99c` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a9ac` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aaec` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_reciprocal | — | DATA | Yes | Yes |

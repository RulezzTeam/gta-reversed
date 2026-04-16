# Function: `png_colorspace_set_rgb_coefficients`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c620` |
| **Signature** | `void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c620` .. `0x31c62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c620
 * Signature: void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_rgb_coefficients @ 0x38e0e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)

{
  png_colorspace_set_rgb_coefficients(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c62c` | **CALL** | `` | `(ram, 0x38e0e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c620 | — |
| stmt_0 | StmtNode | call | 0x31c62c | 0 |
| expr_1 | ExprNode | None (ram, 0x38e0e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c62c | (ram, 0x38e0e0, 8)((register, 0x4000, 8)) |  | (ram, 0x38e0e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c62c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c620\n0x31c62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c620 | 0x31c62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c620\n0x31c62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c620 | 0x31c62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_rgb_coefficients["png_colorspace_set_rgb_coefficients"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_colorspace_set_rgb_coefficients
    png_colorspace_set_rgb_coefficients_callee["png_colorspace_set_rgb_coefficients"]
    png_colorspace_set_rgb_coefficients -->|"call"| png_colorspace_set_rgb_coefficients_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_rgb_coefficients` | `—` | `0x38e0e0` | `0x31c62c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39a404` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_colorspace_set_rgb_coefficients | — | DATA | Yes | Yes |

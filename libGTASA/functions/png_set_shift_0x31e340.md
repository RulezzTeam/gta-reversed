# Function: `png_set_shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e340` |
| **Signature** | `void png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e340` .. `0x31e34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e340
 * Signature: void png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_shift @ 0x3a4edc | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_8p png_color_8 * | typedef png_const_color_8p png_color_8
 */

void png_set_shift(png_structrp png_ptr,png_const_color_8p true_bits)

{
  png_set_shift(png_ptr,true_bits);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e34c` | **CALL** | `` | `(ram, 0x3a4edc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| true_bits | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| true_bits | typedef png_const_color_8p png_color_8 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e340 | — |
| stmt_0 | StmtNode | call | 0x31e34c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a4edc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e34c | (ram, 0x3a4edc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a4edc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e340\n0x31e34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e340 | 0x31e34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e340\n0x31e34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e340 | 0x31e34f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | true_bits | typedef png_const_color_8p png_color_8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4edc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_shift["png_set_shift"]
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_set_shift
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_set_shift
    png_set_shift_callee["png_set_shift"]
    png_set_shift -->|"call"| png_set_shift_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_png` | `—` | `0x395630` |
| `png_write_png` | `—` | `0x3a6ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_shift` | `—` | `0x3a4edc` | `0x31e34c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39569c` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6b60` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | png_set_shift | — | DATA | Yes | Yes |

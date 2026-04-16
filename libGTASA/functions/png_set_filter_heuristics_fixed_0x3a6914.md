# Function: `png_set_filter_heuristics_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6914` |
| **Signature** | `void png_set_filter_heuristics_fixed(png_structrp png_ptr, int heuristic_method, int num_weights, png_const_fixed_point_p filter_weights, png_const_fixed_point_p filter_costs)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3a6914` .. `0x3a6917` |

## Function Metadata

**Comment:**

pngwrite.c:1143
DWARF DIE: 188df6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6914
 * Signature: void png_set_filter_heuristics_fixed(png_structrp png_ptr, int heuristic_method, int num_weights, png_const_fixed_point_p filter_weights, png_const_fixed_point_p filter_costs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_const_fixed_point_p png_fixed_point * | typedef png_const_fixed_point_p png_fixed_point
 */

/* pngwrite.c:1143
   DWARF DIE: 188df6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_filter_heuristics_fixed
               (png_structrp png_ptr,int heuristic_method,int num_weights,
               png_const_fixed_point_p filter_weights,png_const_fixed_point_p filter_costs)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | — | — | — |
| heuristic_method | (register, 0x4008, 4) | ? | — | — | — | — |
| num_weights | (register, 0x4010, 4) | ? | — | — | — | — |
| filter_weights | (register, 0x4018, 8) | ? | — | — | — | — |
| filter_costs | (register, 0x4020, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| heuristic_method | int | 1 |
| num_weights | int | 1 |
| filter_weights | typedef png_const_fixed_point_p png_fixed_point * | 1 |
| filter_costs | typedef png_const_fixed_point_p png_fixed_point * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6914 | — |
| stmt_0 | StmtNode | return | 0x3a6914 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6914 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6914\n0x3a6914"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6914 | 0x3a6914 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6914\n0x3a6917"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6914 | 0x3a6917 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | heuristic_method | int |
| parameter | num_weights | int |
| parameter | filter_weights | typedef png_const_fixed_point_p png_f... |
| parameter | filter_costs | typedef png_const_fixed_point_p png_f... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a720` | — | — | INDIRECTION | No | Yes |
| `0x896590` | — | — | DATA | No | Yes |

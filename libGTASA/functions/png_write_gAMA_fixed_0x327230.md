# Function: `png_write_gAMA_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327230` |
| **Signature** | `void png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327230` .. `0x32723f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327230
 * Signature: void png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_gAMA_fixed @ 0x3a9b48 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

void png_write_gAMA_fixed(png_structrp png_ptr,png_fixed_point file_gamma)

{
  png_write_gAMA_fixed(png_ptr,file_gamma);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32723c` | **CALL** | `` | `(ram, 0x3a9b48, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32723c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| file_gamma | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| file_gamma | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327230 | — |
| stmt_0 | StmtNode | call | 0x32723c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a9b48, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32723c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32723c | (ram, 0x3a9b48, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3a9b48, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32723c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327230\n0x32723c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327230 | 0x32723c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327230\n0x32723f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327230 | 0x32723f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | file_gamma | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a9b48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_gAMA_fixed["png_write_gAMA_fixed"]
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> png_write_gAMA_fixed
    png_write_gAMA_fixed_callee["png_write_gAMA_fixed"]
    png_write_gAMA_fixed -->|"call"| png_write_gAMA_fixed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_gAMA_fixed` | `—` | `0x3a9b48` | `0x32723c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5aa4` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_write_gAMA_fixed | — | DATA | Yes | Yes |

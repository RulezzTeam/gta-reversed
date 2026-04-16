# Function: `png_build_gamma_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f00` |
| **Signature** | `void png_build_gamma_table(png_structrp png_ptr, int bit_depth)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f00` .. `0x326f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f00
 * Signature: void png_build_gamma_table(png_structrp png_ptr, int bit_depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_build_gamma_table @ 0x38f3d0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

void png_build_gamma_table(png_structrp png_ptr,int bit_depth)

{
  png_build_gamma_table(png_ptr,bit_depth);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f0c` | **CALL** | `` | `(ram, 0x38f3d0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x326f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bit_depth | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| bit_depth | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f00 | — |
| stmt_0 | StmtNode | call | 0x326f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x38f3d0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x326f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f0c | (ram, 0x38f3d0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x38f3d0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x326f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f00\n0x326f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f00 | 0x326f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f00\n0x326f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f00 | 0x326f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | bit_depth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f3d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_build_gamma_table["png_build_gamma_table"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_build_gamma_table
    png_build_gamma_table_callee["png_build_gamma_table"]
    png_build_gamma_table -->|"call"| png_build_gamma_table_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_build_gamma_table` | `—` | `0x38f3d0` | `0x326f0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39a874` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_build_gamma_table | — | DATA | Yes | Yes |

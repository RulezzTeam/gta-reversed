# Function: `jpeg_alloc_quant_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fbd0` |
| **Signature** | `JQUANT_TBL * jpeg_alloc_quant_table(j_common_ptr cinfo)` |
| **Return Type** | `JQUANT_TBL *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fbd0` .. `0x32fbdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fbd0
 * Signature: JQUANT_TBL * jpeg_alloc_quant_table(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_alloc_quant_table @ 0x669218 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 */

JQUANT_TBL * jpeg_alloc_quant_table(j_common_ptr cinfo)

{
  JQUANT_TBL *pJVar1;
  
  pJVar1 = jpeg_alloc_quant_table(cinfo);
  return pJVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x669218, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fbdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pJVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |
| pJVar1 | JQUANT_TBL * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fbd0 | — |
| stmt_0 | StmtNode | call | 0x32fbdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x669218, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fbdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fbdc | (register, 0x4000, 8) = (ram, 0x669218, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x669218, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fbdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbd0\n0x32fbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fbd0 | 0x32fbdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbd0\n0x32fbdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fbd0 | 0x32fbdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x669218, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_alloc_quant_table["jpeg_alloc_quant_table"]
    jpeg_copy_critical_parameters_caller["jpeg_copy_critical_parameters"]
    jpeg_copy_critical_parameters_caller --> jpeg_alloc_quant_table
    jpeg_add_quant_table_caller["jpeg_add_quant_table"]
    jpeg_add_quant_table_caller --> jpeg_alloc_quant_table
    read_markers_caller["read_markers"]
    read_markers_caller --> jpeg_alloc_quant_table
    jpeg_set_linear_quality_caller["jpeg_set_linear_quality"]
    jpeg_set_linear_quality_caller --> jpeg_alloc_quant_table
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_alloc_quant_table -->|"call"| jpeg_alloc_quant_table_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_copy_critical_parameters` | `—` | `0x66aaf4` |
| `jpeg_add_quant_table` | `—` | `0x669268` |
| `read_markers` | `—` | `0x66ebec` |
| `jpeg_set_linear_quality` | `—` | `0x669390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_alloc_quant_table` | `—` | `0x669218` | `0x32fbdc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x669300` | jpeg_add_quant_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6693ec` | jpeg_set_linear_quality | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6694b0` | jpeg_set_linear_quality | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66aba4` | jpeg_copy_critical_parameters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66abd4` | jpeg_copy_critical_parameters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ac04` | jpeg_copy_critical_parameters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ac34` | jpeg_copy_critical_parameters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ee98` | read_markers | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | jpeg_alloc_quant_table | — | DATA | Yes | Yes |

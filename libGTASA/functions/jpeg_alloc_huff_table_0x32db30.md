# Function: `jpeg_alloc_huff_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db30` |
| **Signature** | `JHUFF_TBL * jpeg_alloc_huff_table(j_common_ptr cinfo)` |
| **Return Type** | `JHUFF_TBL *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db30` .. `0x32db3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db30
 * Signature: JHUFF_TBL * jpeg_alloc_huff_table(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_alloc_huff_table @ 0x669240 | (global)
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

JHUFF_TBL * jpeg_alloc_huff_table(j_common_ptr cinfo)

{
  JHUFF_TBL *pJVar1;
  
  pJVar1 = jpeg_alloc_huff_table(cinfo);
  return pJVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x669240, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32db3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pJVar1 | JHUFF_TBL * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32db30 | — |
| stmt_0 | StmtNode | call | 0x32db3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x669240, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32db3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db3c | (register, 0x4000, 8) = (ram, 0x669240, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x669240, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32db3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db30\n0x32db3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db30 | 0x32db3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db30\n0x32db3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db30 | 0x32db3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x669240, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_alloc_huff_table["jpeg_alloc_huff_table"]
    add_huff_table_caller["add_huff_table"]
    add_huff_table_caller --> jpeg_alloc_huff_table
    read_markers_caller["read_markers"]
    read_markers_caller --> jpeg_alloc_huff_table
    finish_pass_gather_caller["finish_pass_gather"]
    finish_pass_gather_caller --> jpeg_alloc_huff_table
    jpeg_alloc_huff_table_callee["jpeg_alloc_huff_table"]
    jpeg_alloc_huff_table -->|"call"| jpeg_alloc_huff_table_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `add_huff_table` | `—` | `0x669db4` |
| `read_markers` | `—` | `0x66ebec` |
| `finish_pass_gather` | `—` | `0x6651dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_alloc_huff_table` | `—` | `0x669240` | `0x32db3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66524c` | finish_pass_gather | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665284` | finish_pass_gather | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669de0` | add_huff_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f604` | read_markers | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | jpeg_alloc_huff_table | — | DATA | Yes | Yes |

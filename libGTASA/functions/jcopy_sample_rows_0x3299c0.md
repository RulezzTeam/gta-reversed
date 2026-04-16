# Function: `jcopy_sample_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3299c0` |
| **Signature** | `void jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array, int dest_row, int num_rows, JDIMENSION num_cols)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3299c0` .. `0x3299cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3299c0
 * Signature: void jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array, int dest_row, int num_rows, JDIMENSION num_cols)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jcopy_sample_rows @ 0x673fe0 | (global)
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

void jcopy_sample_rows(JSAMPARRAY input_array,int source_row,JSAMPARRAY output_array,int dest_row,
                      int num_rows,JDIMENSION num_cols)

{
  jcopy_sample_rows(input_array,source_row,output_array,dest_row,num_rows,num_cols);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3299cc` | **CALL** | `` | `(ram, 0x673fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3299cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| input_array | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| output_array | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| source_row | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| num_rows | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| dest_row | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| num_cols | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_array | typedef JSAMPARRAY JSAMPROW * | 1 |
| output_array | typedef JSAMPARRAY JSAMPROW * | 1 |
| source_row | int | 1 |
| num_rows | int | 1 |
| dest_row | int | 1 |
| num_cols | typedef JDIMENSION uint | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3299c0 | — |
| stmt_0 | StmtNode | call | 0x3299cc | 0 |
| expr_1 | ExprNode | None (ram, 0x673fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3299cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3299cc | (ram, 0x673fe0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x673fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3299cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299c0\n0x3299cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3299c0 | 0x3299cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299c0\n0x3299cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3299c0 | 0x3299cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_array | typedef JSAMPARRAY JSAMPROW * |
| parameter | output_array | typedef JSAMPARRAY JSAMPROW * |
| parameter | source_row | int |
| parameter | num_rows | int |
| parameter | dest_row | int |
| parameter | num_cols | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673fe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jcopy_sample_rows["jcopy_sample_rows"]
    fullsize_downsample_caller["fullsize_downsample"]
    fullsize_downsample_caller --> jcopy_sample_rows
    int_upsample_caller["int_upsample"]
    int_upsample_caller --> jcopy_sample_rows
    grayscale_convert_caller["grayscale_convert"]
    grayscale_convert_caller --> jcopy_sample_rows
    pre_process_data_caller["pre_process_data"]
    pre_process_data_caller --> jcopy_sample_rows
    h2v2_upsample_caller["h2v2_upsample"]
    h2v2_upsample_caller --> jcopy_sample_rows
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    jcopy_sample_rows -->|"call"| jcopy_sample_rows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `fullsize_downsample` | `—` | `0x66a46c` |
| `int_upsample` | `—` | `0x6716d4` |
| `grayscale_convert` | `—` | `0x66c6c8` |
| `pre_process_data` | `—` | `0x669fcc` |
| `h2v2_upsample` | `—` | `0x67157c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jcopy_sample_rows` | `—` | `0x673fe0` | `0x3299cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66a0e8` | pre_process_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a1ec` | pre_process_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a4a0` | fullsize_downsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6716a8` | h2v2_upsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671804` | int_upsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c6e0` | grayscale_convert | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | jcopy_sample_rows | — | DATA | Yes | Yes |

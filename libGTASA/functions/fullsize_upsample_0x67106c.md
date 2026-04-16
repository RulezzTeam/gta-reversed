# Function: `fullsize_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67106c` |
| **Signature** | `void fullsize_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x67106c` .. `0x671073` |

## Function Metadata

**Comment:**

JDSAMPLE.C:157
DWARF DIE: c98c75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67106c
 * Signature: void fullsize_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 */

/* JDSAMPLE.C:157
   DWARF DIE: c98c75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void fullsize_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                      JSAMPARRAY *output_data_ptr)

{
  *output_data_ptr = input_data;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67106c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4010, 8)` | Store value to memory address |
| 1 | `0x671070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| compptr | (register, 0x4008, 8) | ? | — | — | — | — |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 1 | 1 | 0 |
| input_data | (register, 0x4010, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compptr | jpeg_component_info * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_data_ptr | JSAMPARRAY * | 1 |
| input_data | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67106c | — |
| stmt_0 | StmtNode | store | 0x67106c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | return | 0x671070 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67106c | *((register, 0x4018, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4010, 8) | exact |
| 1 | 0x671070 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67106c\n0x671070"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67106c | 0x671070 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67106c\n0x671073"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67106c | 0x671073 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compptr | jpeg_component_info * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_data_ptr | JSAMPARRAY * |
| parameter | input_data | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc38` | — | — | INDIRECTION | No | Yes |
| `0x8de2f8` | — | — | DATA | No | Yes |
| `0x670dc4` | jinit_upsampler | — | DATA | No | Yes |

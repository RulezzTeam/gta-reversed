# Function: `grayscale_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c6c8` |
| **Signature** | `void grayscale_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x66c6c8` .. `0x66c6e3` |

## Function Metadata

**Comment:**

JDCOLOR.C:201
DWARF DIE: c7d7bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c6c8
 * Signature: void grayscale_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jcopy_sample_rows @ 0x3299c0 | (global)
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: int | int
 */

/* JDCOLOR.C:201
   DWARF DIE: c7d7bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void grayscale_convert(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION input_row,
                      JSAMPARRAY output_buf,int num_rows)

{
  jcopy_sample_rows(*input_buf,input_row,output_buf,0,num_rows,cinfo->output_width);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x66c6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x66c6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x66c6e0` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 4 | `0x66c6e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| input_buf | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| output_buf | (register, 0x4018, 8) | ? | — | 10 | 10 | 0 |
| input_row | (register, 0x4010, 4) | ? | — | 10 | 10 | 0 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| input_row | typedef JDIMENSION uint | 1 |
| num_rows | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c6c8 | — |
| stmt_0 | StmtNode | load | 0x66c6c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x66c6cc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66c6cc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_6 | StmtNode | call | 0x66c6e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_8 | StmtNode | return | 0x66c6e0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x66c6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x66c6cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 3 | 0x66c6e0 | (ram, 0x3299c0, 8)((register, 0x4040, 8), (register, 0x4010, 4), (register, 0x4018, 8), (const, 0x0, 4), (register, 0x4020, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x4010, 4), (... | inferred |
| 4 | 0x66c6e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66c6c8\n0x66c6e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c6c8 | 0x66c6e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66c6c8\n0x66c6e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c6c8 | 0x66c6e3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | input_row | typedef JDIMENSION uint |
| parameter | num_rows | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    grayscale_convert["grayscale_convert"]
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    grayscale_convert -->|"call"| jcopy_sample_rows_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x66c6e0` | No | Yes | jcopy_sample_rows |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bae0` | — | — | INDIRECTION | No | Yes |
| `0x8ddcd8` | — | — | DATA | No | Yes |
| `0x66c3e4` | jinit_color_deconverter | — | DATA | No | Yes |

# Function: `start_pass_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670efc` |
| **Signature** | `void start_pass_upsample(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x670efc` .. `0x670f13` |

## Function Metadata

**Comment:**

JDSAMPLE.C:69
DWARF DIE: c98b35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670efc
 * Signature: void start_pass_upsample(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: jpeg_upsampler * | jpeg_upsampler
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDSAMPLE.C:69
   DWARF DIE: c98b35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void start_pass_upsample(j_decompress_ptr cinfo)

{
  jpeg_upsampler *pjVar1;
  
                    /* Unresolved local var: my_upsample_ptr upsample@[???] */
  pjVar1 = cinfo->upsample;
  *(int *)&pjVar1[3].need_context_rows = cinfo->max_v_samp_factor;
  *(JDIMENSION *)&pjVar1[3].field_0x14 = cinfo->output_height;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x670f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x670f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x670f04` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x670f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x670f04` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x670f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x670f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x670f0c` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x670f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x670f0c` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x670f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4040, 8) | ? | — | 1 | 23 | 22 |
| cinfo | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670efc | — |
| stmt_0 | StmtNode | load | 0x670efc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670efc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_4 | StmtNode | load | 0x670f00 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x670f00 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x670f04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x670f04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x670f04 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670f04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x670f08 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670f08 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_20 | StmtNode | store | 0x670f0c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x670f0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x670f0c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670f0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x670f10 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670efc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 2 | 0x670f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x670f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 4 | 0x670f04 | *((unique, 0x10000038, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x670f04 | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 6 | 0x670f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 7 | 0x670f04 | (unique, 0x10000038, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000038, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x670f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x670f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 10 | 0x670f0c | *((unique, 0x10000040, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x670f0c | (unique, 0x10000028, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 12 | 0x670f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x14, 8) | inferred |
| 13 | 0x670f0c | (unique, 0x10000040, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x670f10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x670efc\n0x670f10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670efc | 0x670f10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x670efc\n0x670f13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670efc | 0x670f13 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc20` | — | — | INDIRECTION | No | Yes |
| `0x8de298` | — | — | DATA | No | Yes |
| `0x670cdc` | jinit_upsampler | — | DATA | No | Yes |

# Function: `BufferTermDestination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673880` |
| **Signature** | `void BufferTermDestination(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x673880` .. `0x6738ff` |

## Function Metadata

**Comment:**

jpeg.cpp:77
DWARF DIE: cb1701
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673880
 * Signature: void BufferTermDestination(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xd55b90 | g_tmp_buffer | read | type:— | doc:../global_variables/g_tmp_buffer.md
 */

/* jpeg.cpp:77
   DWARF DIE: cb1701
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void BufferTermDestination(j_compress_ptr cinfo)

{
  int iVar1;
  
                    /* Unresolved local var: int32 size@[???] */
  iVar1 = (int)cinfo->dest->next_output_byte + -0xd55ba8;
  if (g_tmp_buffer_offset + iVar1 < g_tmp_buffer_size) {
    memcpy(*g_tmp_buffer + g_tmp_buffer_offset,jpegBuffer,(long)iVar1);
    g_tmp_buffer_offset = g_tmp_buffer_offset + 0x32000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x673890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6738a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 3 | `0x6738a0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6738a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd55b9c, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6738b0` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x10000011, 4), (const, 0xff2aa458, 4)` | Integer addition |
| 6 | `0x6738b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd55b9c, 4), (register, 0x4048, 4)` | Integer addition |
| 7 | `0x6738b4` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x6738bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xd55b98, 4)` | Unsigned integer less-than (<) |
| 9 | `0x6738c0` | **CBRANCH** | `` | `(ram, 0x6738f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6738d0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6738dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (ram, 0xd55b90, 8)` | Load value from memory address |
| 12 | `0x6738e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6738e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x10000022, 8), (r...` | Direct function call |
| 14 | `0x6738e4` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6738e4` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6738e4` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6738e4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6738ec` | **INT_ADD** | `(unique, 0x23300, 4)` | `(ram, 0xd55b9c, 4), (const, 0x32000, 4)` | Integer addition |
| 19 | `0x6738f4` | **MULTIEQUAL** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (ram, 0xd55b90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6738f4` | **MULTIEQUAL** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (ram, 0xd55b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6738f4` | **MULTIEQUAL** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6738fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x6738fc` | **COPY** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8)` | Direct copy/assignment of a value |
| 24 | `0x6738fc` | **COPY** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4)` | Direct copy/assignment of a value |
| 25 | `0x6738fc` | **COPY** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | ? | — | 37 | 62 | 25 |
| cinfo | (register, 0x4000, 8) | ? | — | 196 | 196 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673880 | — |
| block_1 | BlockNode | B1 | 0x6738c4 | — |
| block_2 | BlockNode | B2 | 0x6738f4 | — |
| stmt_0 | StmtNode | load | 0x673890 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673890 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6738a0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6738a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6738a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xd55b9c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6738b0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x10000011, 4), (const, 0xff2aa458, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6738b4 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd55b9c, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6738b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6738bc | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (ram, 0xd55b98, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6738c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6738f4, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6738d0 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6738dc | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (ram, 0xd55b90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6738e0 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | call | 0x6738e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x10000022, 8), (regi... | — | — |
| stmt_28 | StmtNode | assignment | 0x6738e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6738e4 | 15 |
| expr_31 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6738e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6738e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6738ec | 18 |
| expr_37 | ExprNode | (unique, 0x23300, 4) (ram, 0xd55b9c, 4), (const, 0x32000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6738f4 | 19 |
| expr_39 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (ram, 0xd55b90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6738f4 | 20 |
| expr_41 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (ram, 0xd55b98, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6738f4 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (unique, 0x23300, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6738fc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6738fc | 23 |
| expr_47 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6738fc | 24 |
| expr_49 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6738fc | 25 |
| expr_51 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x673890 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6738a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 3 | 0x6738a0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6738a4 | (register, 0x4040, 8) = int_zext((ram, 0xd55b9c, 4)) | (register, 0x4040, 8) | (ram, 0xd55b9c, 4) | inferred |
| 5 | 0x6738b0 | (register, 0x4048, 4) = (unique, 0x10000011, 4) + (const, 0xff2aa458, 4) | (register, 0x4048, 4) | (unique, 0x10000011, 4), (const, 0xff2aa458, 4) | exact |
| 6 | 0x6738b4 | (unique, 0x23d00, 4) = (ram, 0xd55b9c, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xd55b9c, 4), (register, 0x4048, 4) | exact |
| 7 | 0x6738b4 | (unique, 0x10000011, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6738bc | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (ram, 0xd55b98, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xd55b98, 4) | inferred |
| 9 | 0x6738c0 | if ((register, 0x105, 1)) goto (ram, 0x6738f4, 1) |  | (ram, 0x6738f4, 1), (register, 0x105, 1) | inferred |
| 10 | 0x6738d0 | (register, 0x4010, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4010, 8) | (register, 0x4048, 4) | inferred |
| 11 | 0x6738dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (ram, 0xd55b90, 8) | exact |
| 12 | 0x6738e0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6738e4 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x10000022, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x10000022, 8), ... | inferred |
| 14 | 0x6738e4 | (ram, 0xd55b90, 8) = indirect((ram, 0xd55b90, 8), (const, 0x52, 4)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (const, 0x52, 4) | inferred |
| 15 | 0x6738e4 | (ram, 0xd55b98, 4) = indirect((ram, 0xd55b98, 4), (const, 0x52, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (const, 0x52, 4) | inferred |
| 16 | 0x6738e4 | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x52, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x52, 4) | inferred |
| 17 | 0x6738e4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 18 | 0x6738ec | (unique, 0x23300, 4) = (ram, 0xd55b9c, 4) + (const, 0x32000, 4) | (unique, 0x23300, 4) | (ram, 0xd55b9c, 4), (const, 0x32000, 4) | exact |
| 19 | 0x6738f4 | (ram, 0xd55b90, 8) = phi((ram, 0xd55b90, 8), (ram, 0xd55b90, 8)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (ram, 0xd55b90, 8) | inferred |
| 20 | 0x6738f4 | (ram, 0xd55b98, 4) = phi((ram, 0xd55b98, 4), (ram, 0xd55b98, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (ram, 0xd55b98, 4) | inferred |
| 21 | 0x6738f4 | (ram, 0xd55b9c, 4) = phi((ram, 0xd55b9c, 4), (unique, 0x23300, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (unique, 0x23300, 4) | inferred |
| 22 | 0x6738fc | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x6738fc | (ram, 0xd55b90, 8) = copy((ram, 0xd55b90, 8)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8) | inferred |
| 24 | 0x6738fc | (ram, 0xd55b98, 4) = copy((ram, 0xd55b98, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4) | inferred |
| 25 | 0x6738fc | (ram, 0xd55b9c, 4) = copy((ram, 0xd55b9c, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673880\n0x6738c0"]
    BB1["Block 1\n0x6738c4\n0x6738f0"]
    BB2["Block 2\n0x6738f4\n0x6738fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673880 | 0x6738c0 | 0 | 2 |
| 1 | 0x6738c4 | 0x6738f0 | 1 | 1 |
| 2 | 0x6738f4 | 0x6738fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673880\n0x6738c3"]
    BB1["Block 1\n0x6738c4\n0x6738f3"]
    BB2["Block 2\n0x6738f4\n0x6738ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673880 | 0x6738c3 | 17 |
| 1 | 0x6738c4 | 0x6738f3 | 12 |
| 2 | 0x6738f4 | 0x6738ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BufferTermDestination["BufferTermDestination"]
    memcpy_callee["memcpy"]
    BufferTermDestination -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6738e4` | No | Yes | memcpy |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `g_tmp_buffer` | `0xd55b90` | .bss | 11 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951bc0` | — | — | DATA | No | Yes |
| `0x87bd70` | — | — | INDIRECTION | No | Yes |
| `0x8de7e0` | — | — | DATA | No | Yes |
| `0x673960` | JPegCompressScreenToBuffer | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BufferTermDestination | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |

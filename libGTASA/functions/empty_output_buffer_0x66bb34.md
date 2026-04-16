# Function: `empty_output_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bb34` |
| **Signature** | `boolean empty_output_buffer(j_compress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x66bb34` .. `0x66bb97` |

## Function Metadata

**Comment:**

JDATADST.C:81
DWARF DIE: c7532c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bb34
 * Signature: boolean empty_output_buffer(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 */

/* JDATADST.C:81
   DWARF DIE: c7532c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean empty_output_buffer(j_compress_ptr cinfo)

{
  size_t sVar1;
  jpeg_destination_mgr *pjVar2;
  
                    /* Unresolved local var: my_dest_ptr dest@[???] */
  pjVar2 = cinfo->dest;
  sVar1 = fwrite((void *)pjVar2[1].free_in_buffer,1,0x1000,(FILE *)pjVar2[1].next_output_byte);
  if (sVar1 != 0x1000) {
    cinfo->err->msg_code = 0x25;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pjVar2->next_output_byte = (JOCTET *)pjVar2[1].free_in_buffer;
  pjVar2->free_in_buffer = 0x1000;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bb44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bb50` | **LOAD** | `(unique, 0x10000083, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 3 | `0x66bb50` | **LOAD** | `(unique, 0x1000008b, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x66bb50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x66bb50` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bb50` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x66bb50` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66bb50` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 9 | `0x66bb50` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 10 | `0x66bb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 11 | `0x66bb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x66bb5c` | **CBRANCH** | `` | `(ram, 0x66bb7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66bb60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 14 | `0x66bb60` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66bb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 16 | `0x66bb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66bb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 18 | `0x66bb70` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66bb74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 20 | `0x66bb74` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66bb78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000093, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x66bb78` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x66bb7c` | **LOAD** | `(unique, 0x1000009b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x66bb7c` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x66bb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66bb7c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 27 | `0x66bb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x4040, 8)` | Store value to memory address |
| 28 | `0x66bb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8)` | Store value to memory address |
| 29 | `0x66bb88` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66bb88` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66bb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x66bb94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 149 | 164 | 15 |
| sVar1 | (register, 0x4000, 8) | ? | — | 31 | 38 | 7 |
| pjVar2 | (register, 0x40a0, 8) | ? | — | 21 | 159 | 138 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bb34 | — |
| block_1 | BlockNode | B1 | 0x66bb60 | — |
| block_2 | BlockNode | B2 | 0x66bb7c | — |
| stmt_0 | StmtNode | load | 0x66bb44 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bb44 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bb50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000083, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_6 | StmtNode | load | 0x66bb50 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66bb50 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bb50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66bb50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66bb50 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66bb50 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000083, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bb50 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_20 | StmtNode | call | 0x66bb54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x66bb58 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x1000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x66bb5c | 12 |
| expr_25 | ExprNode | None (ram, 0x66bb7c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x66bb60 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bb60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66bb6c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66bb6c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66bb70 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66bb70 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66bb74 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66bb74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66bb78 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000093, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66bb78 | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66bb7c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66bb7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66bb7c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66bb7c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_54 | StmtNode | store | 0x66bb88 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | store | 0x66bb88 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66bb88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66bb88 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | return | 0x66bb94 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66bb94 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bb44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bb44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66bb50 | (unique, 0x10000083, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000083, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 3 | 0x66bb50 | (unique, 0x1000008b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008b, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x66bb50 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 5 | 0x66bb50 | (unique, 0x1000002b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66bb50 | (unique, 0x10000033, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000033, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 7 | 0x66bb50 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 8 | 0x66bb50 | (unique, 0x48400, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x48400, 8) | (unique, 0x10000083, 8) | inferred |
| 9 | 0x66bb50 | (unique, 0x48700, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x48700, 8) | (unique, 0x1000008b, 8) | inferred |
| 10 | 0x66bb54 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 11 | 0x66bb58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x1000, 8) | inferred |
| 12 | 0x66bb5c | if ((register, 0x108, 1)) goto (ram, 0x66bb7c, 1) |  | (ram, 0x66bb7c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x66bb60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 14 | 0x66bb60 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66bb6c | *((unique, 0xc000, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | exact |
| 16 | 0x66bb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x66bb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 18 | 0x66bb70 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66bb74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 20 | 0x66bb74 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66bb78 | (register, 0x4040, 8)((unique, 0x10000093, 8)) |  | (register, 0x4040, 8), (unique, 0x10000093, 8) | inferred |
| 22 | 0x66bb78 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x66bb7c | (unique, 0x1000009b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x66bb7c | (unique, 0x10000053, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 25 | 0x66bb7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 26 | 0x66bb7c | (register, 0x4040, 8) = cast((unique, 0x1000009b, 8)) | (register, 0x4040, 8) | (unique, 0x1000009b, 8) | inferred |
| 27 | 0x66bb88 | *((unique, 0x10000063, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x4040, 8) | exact |
| 28 | 0x66bb88 | *((unique, 0x74100, 8)) = (const, 0x1000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8) | exact |
| 29 | 0x66bb88 | (unique, 0x10000063, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66bb88 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x66bb94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x66bb94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66bb34\n0x66bb5c"]
    BB1["Block 1\n0x66bb60\n0x66bb78"]
    BB2["Block 2\n0x66bb7c\n0x66bb94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bb34 | 0x66bb5c | 0 | 2 |
| 1 | 0x66bb60 | 0x66bb78 | 1 | 1 |
| 2 | 0x66bb7c | 0x66bb94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66bb34\n0x66bb5f"]
    BB1["Block 1\n0x66bb60\n0x66bb7b"]
    BB2["Block 2\n0x66bb7c\n0x66bb97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bb34 | 0x66bb5f | 11 |
| 1 | 0x66bb60 | 0x66bb7b | 7 |
| 2 | 0x66bb7c | 0x66bb97 | 7 |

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
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    empty_output_buffer["empty_output_buffer"]
    fwrite_callee["fwrite"]
    empty_output_buffer -->|"call"| fwrite_callee
    None_callee[""]
    empty_output_buffer --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x66bb54` | No | Yes | fwrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bb78` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba70` | — | — | INDIRECTION | No | Yes |
| `0x8ddb18` | — | — | DATA | No | Yes |
| `0x66bae4` | jpeg_stdio_dest | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | empty_output_buffer | — | WRITE | Yes | Yes |

# Function: `jinit_huff_decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d23c` |
| **Signature** | `void jinit_huff_decoder(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x66d23c` .. `0x66d297` |

## Function Metadata

**Comment:**

JDHUFF.C:635
DWARF DIE: c836d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d23c
 * Signature: void jinit_huff_decoder(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_entropy_decoder * | jpeg_entropy_decoder
 */

/* JDHUFF.C:635
   DWARF DIE: c836d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_huff_decoder(j_decompress_ptr cinfo)

{
  jpeg_entropy_decoder *pjVar1;
  
                    /* Unresolved local var: huff_entropy_ptr.conflict entropy@[???]
                       Unresolved local var: int i@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x130);
  cinfo->entropy = pjVar1;
  pjVar1->start_pass = start_pass_huff_decoder;
  pjVar1->decode_mcu = decode_mcu;
  pjVar1[4].start_pass = (_func_void_j_decompress_ptr *)0x0;
  *(undefined8 *)&pjVar1[3].insufficient_data = 0;
  *(undefined8 *)&pjVar1[2].insufficient_data = 0;
  pjVar1[2].decode_mcu = (_func_boolean_j_decompress_ptr_JBLOCKROW_ptr *)0x0;
  *(undefined8 *)&pjVar1[4].insufficient_data = 0;
  pjVar1[4].decode_mcu = (_func_boolean_j_decompress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[3].decode_mcu = (_func_boolean_j_decompress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[3].start_pass = (_func_void_j_decompress_ptr *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66d24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66d258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 3 | `0x66d258` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d25c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000e5, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66d25c` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66d274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66d274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66d278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 9 | `0x66d278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 10 | `0x66d278` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x66d298, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66d278` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x66d418, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66d278` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66d278` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66d27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x66d27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x66d27c` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x66d27c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66d27c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66d27c` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66d27c` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x66d280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x66d280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x66d280` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x66d280` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66d280` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x66d280` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66d280` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 28 | `0x66d284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x66d284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x66d284` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x66d284` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66d284` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x66d284` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66d284` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 35 | `0x66d288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x66d288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x66d288` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66d288` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66d288` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x66d288` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66d294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 107 | 129 | 22 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 25 | 126 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 15

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d23c | — |
| stmt_0 | StmtNode | load | 0x66d24c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66d24c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66d258 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66d258 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66d25c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000e5, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66d25c | 5 |
| expr_11 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66d274 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d274 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66d278 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000029, 8) | — | — |
| stmt_18 | StmtNode | store | 0x66d278 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000031, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66d278 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x66d298, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66d278 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x66d418, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66d278 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66d278 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66d27c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66d27c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66d27c | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66d27c | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66d27c | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d27c | 19 |
| expr_39 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66d27c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | store | 0x66d280 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x66d280 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d280 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66d280 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66d280 | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66d280 | 26 |
| expr_53 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000091, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d280 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000011, 8) | — | — |
| stmt_56 | StmtNode | store | 0x66d284 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66d284 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d284 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66d284 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66d284 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66d284 | 33 |
| expr_67 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000b1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66d284 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000019, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66d288 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x66d288 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66d288 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66d288 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66d288 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d288 | 40 |
| expr_81 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x66d294 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66d24c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66d258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 3 | 0x66d258 | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66d25c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000e5, 8), (const, 0x1, 4), (const, 0x130, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000e5, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66d25c | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66d274 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66d274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 8 | 0x66d278 | *((unique, 0x10000051, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000029, 8) | exact |
| 9 | 0x66d278 | *((unique, 0x74100, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000031, 8) | exact |
| 10 | 0x66d278 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x66d298, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x66d298, 8) | inferred |
| 11 | 0x66d278 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x66d418, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x66d418, 8) | inferred |
| 12 | 0x66d278 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66d278 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66d27c | *((unique, 0x10000071, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 8) | exact |
| 15 | 0x66d27c | *((unique, 0x100000ed, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8) | exact |
| 16 | 0x66d27c | (unique, 0x10000061, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 17 | 0x66d27c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 18 | 0x66d27c | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66d27c | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 20 | 0x66d27c | (unique, 0x100000ed, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ed, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x66d280 | *((unique, 0x100000f5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 8) | exact |
| 22 | 0x66d280 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 23 | 0x66d280 | (unique, 0x10000081, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 24 | 0x66d280 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 25 | 0x66d280 | (unique, 0x10000091, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 26 | 0x66d280 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x10, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000091, 8), (const, 0x10, 8) | inferred |
| 27 | 0x66d280 | (unique, 0x100000f5, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000011, 8) | inferred |
| 28 | 0x66d284 | *((unique, 0x100000fd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8) | exact |
| 29 | 0x66d284 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 30 | 0x66d284 | (unique, 0x100000a1, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 31 | 0x66d284 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x66d284 | (unique, 0x100000b1, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 33 | 0x66d284 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x10, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000b1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x66d284 | (unique, 0x100000fd, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000019, 8) | inferred |
| 35 | 0x66d288 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 36 | 0x66d288 | *((unique, 0x100000c9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 8) | exact |
| 37 | 0x66d288 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 38 | 0x66d288 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66d288 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 40 | 0x66d288 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x66d294 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66d23c\n0x66d294"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d23c | 0x66d294 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66d23c\n0x66d297"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d23c | 0x66d297 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_huff_decoder["jinit_huff_decoder"]
    jinit_huff_decoder_caller["jinit_huff_decoder"]
    jinit_huff_decoder_caller --> jinit_huff_decoder
    None_callee[""]
    jinit_huff_decoder --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_huff_decoder` | `—` | `0x3206c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d25c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941410` | — | — | DATA | No | Yes |
| `0x3206cc` | jinit_huff_decoder | — | COMPUTED_CALL | Yes | Yes |
| `0x87bb30` | — | — | INDIRECTION | No | Yes |
| `0x8dde38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_huff_decoder | — | WRITE | Yes | Yes |

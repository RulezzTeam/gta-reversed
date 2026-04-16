# Function: `request_virt_barray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6728bc` |
| **Signature** | `jvirt_barray_ptr request_virt_barray(j_common_ptr cinfo, int pool_id, boolean pre_zero, JDIMENSION blocksperrow, JDIMENSION numrows, JDIMENSION maxaccess)` |
| **Return Type** | `typedef jvirt_barray_ptr jvirt_barray_control *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6728bc` .. `0x672963` |

## Function Metadata

**Comment:**

JMEMMGR.C:553
DWARF DIE: cacd0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6728bc
 * Signature: jvirt_barray_ptr request_virt_barray(j_common_ptr cinfo, int pool_id, boolean pre_zero, JDIMENSION blocksperrow, JDIMENSION numrows, JDIMENSION maxaccess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: alloc_small @ 0x672300 | (global)
 * TYPE: typedef jvirt_barray_ptr jvirt_barray_control * | typedef jvirt_barray_ptr jvirt_barray_control
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JMEMMGR.C:553
   DWARF DIE: cacd0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jvirt_barray_ptr
request_virt_barray(j_common_ptr cinfo,int pool_id,boolean pre_zero,JDIMENSION blocksperrow,
                   JDIMENSION numrows,JDIMENSION maxaccess)

{
  jvirt_barray_ptr pjVar1;
  jpeg_memory_mgr *pjVar2;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: jvirt_barray_ptr result@[???] */
  pjVar2 = cinfo->mem;
  if (pool_id != 1) {
    cinfo->err->msg_code = 0xe;
    (cinfo->err->msg_parm).i[0] = pool_id;
    (*cinfo->err->error_exit)(cinfo);
  }
  pjVar1 = alloc_small(cinfo,pool_id,0x90);
  pjVar1->mem_buffer = (JBLOCKARRAY)0x0;
  pjVar1->rows_in_array = numrows;
  pjVar1->blocksperrow = blocksperrow;
  pjVar1->maxaccess = maxaccess;
  pjVar1->pre_zero = pre_zero;
  pjVar1->b_s_open = '\0';
  pjVar1->next = (jvirt_barray_ptr)pjVar2[1].request_virt_barray;
  pjVar2[1].request_virt_barray =
       (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)pjVar1;
  return pjVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6728d8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6728d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6728ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6728f4` | **CBRANCH** | `` | `(ram, 0x67291c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6728f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 5 | `0x6728f8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x672904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 7 | `0x672904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x672908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 9 | `0x672908` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4)` | Store value to memory address |
| 11 | `0x67290c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67290c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x672910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 14 | `0x672910` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x672914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 16 | `0x672914` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672918` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x672928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 19 | `0x67292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x67292c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x672930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 22 | `0x672930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 23 | `0x672930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x672930` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x672934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 26 | `0x672934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x672938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 28 | `0x672938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x67293c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x67293c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x672940` | **LOAD** | `(unique, 0x100000af, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x672940` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x672940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x672940` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 35 | `0x672944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 36 | `0x672944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x672948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8)` | Store value to memory address |
| 38 | `0x672948` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x672948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x672948` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x672960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | ? | — | 76 | 269 | 193 |
| cinfo | (register, 0x4000, 8) | ? | — | 71 | 252 | 181 |
| pjVar2 | (register, 0x40c8, 8) | ? | — | 36 | 262 | 226 |
| pre_zero | (register, 0x4010, 1) | ? | — | 90 | 90 | 0 |
| pool_id | (register, 0x4008, 4) | ? | — | 46 | 76 | 30 |
| numrows | (register, 0x4020, 4) | ? | — | 83 | 83 | 0 |
| blocksperrow | (register, 0x4018, 4) | ? | — | 85 | 85 | 0 |
| maxaccess | (register, 0x4028, 4) | ? | — | 87 | 87 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| pre_zero | typedef boolean uchar | 1 |
| pool_id | int | 1 |
| numrows | typedef JDIMENSION uint | 1 |
| blocksperrow | typedef JDIMENSION uint | 1 |
| maxaccess | typedef JDIMENSION uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pjVar1 | typedef jvirt_barray_ptr jvirt_barray_control * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6728bc | — |
| block_1 | BlockNode | B1 | 0x6728f8 | — |
| block_2 | BlockNode | B2 | 0x67291c | — |
| stmt_0 | StmtNode | load | 0x6728d8 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6728d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6728ec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6728f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x67291c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6728f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6728f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x672904 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x672904 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x672908 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x672908 | 9 |
| expr_19 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x67290c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67290c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67290c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x672910 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x672910 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x672914 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x672914 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x672918 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x672928 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | store | 0x67292c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67292c | 20 |
| expr_41 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x672930 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_44 | StmtNode | store | 0x672930 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x672930 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x672930 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x672934 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x672934 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x672938 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x672938 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | store | 0x67293c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x67293c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_62 | StmtNode | load | 0x672940 | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x672940 | 32 |
| expr_65 | ExprNode | (unique, 0x10000067, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x672940 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x672940 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x100000af, 8) | — | — |
| stmt_70 | StmtNode | store | 0x672944 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x672944 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | store | 0x672948 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x672948 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x672948 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x672948 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x672960 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6728d8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6728d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6728ec | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x6728f4 | if ((register, 0x108, 1)) goto (ram, 0x67291c, 1) |  | (ram, 0x67291c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6728f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 5 | 0x6728f8 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x672904 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 7 | 0x672904 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x672908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 9 | 0x672908 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x67290c | *((unique, 0x100000a7, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4) | exact |
| 11 | 0x67290c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x67290c | (unique, 0x100000a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x672910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 14 | 0x672910 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x672914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 16 | 0x672914 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x672918 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x672928 | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 19 | 0x67292c | *((unique, 0x10000037, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8) | exact |
| 20 | 0x67292c | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x672930 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 22 | 0x672930 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 23 | 0x672930 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x672930 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x672934 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 26 | 0x672934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x672938 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 28 | 0x672938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x67293c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x67293c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 31 | 0x672940 | (unique, 0x100000af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000af, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x672940 | (unique, 0x10000067, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000067, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 33 | 0x672940 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x28, 8) | inferred |
| 34 | 0x672940 | (register, 0x4040, 8) = cast((unique, 0x100000af, 8)) | (register, 0x4040, 8) | (unique, 0x100000af, 8) | inferred |
| 35 | 0x672944 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 36 | 0x672944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x672948 | *((unique, 0xc200, 8)) = (unique, 0x100000b7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | exact |
| 38 | 0x672948 | (unique, 0x1000007f, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000007f, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 39 | 0x672948 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x28, 8) | inferred |
| 40 | 0x672948 | (unique, 0x100000b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x672960 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6728bc\n0x6728f4"]
    BB1["Block 1\n0x6728f8\n0x672918"]
    BB2["Block 2\n0x67291c\n0x672960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6728bc | 0x6728f4 | 0 | 2 |
| 1 | 0x6728f8 | 0x672918 | 1 | 1 |
| 2 | 0x67291c | 0x672960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6728bc\n0x6728f7"]
    BB1["Block 1\n0x6728f8\n0x67291b"]
    BB2["Block 2\n0x67291c\n0x672963"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6728bc | 0x6728f7 | 15 |
| 1 | 0x6728f8 | 0x67291b | 9 |
| 2 | 0x67291c | 0x672963 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | pre_zero | typedef boolean uchar |
| parameter | pool_id | int |
| parameter | numrows | typedef JDIMENSION uint |
| parameter | blocksperrow | typedef JDIMENSION uint |
| parameter | maxaccess | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x672300, 8) |
| global_write | addr: (unique, 0x10000037, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    request_virt_barray["request_virt_barray"]
    None_callee[""]
    request_virt_barray --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    request_virt_barray -->|"call"| alloc_small_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672918` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x672928` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bce0` | — | — | INDIRECTION | No | Yes |
| `0x8de5b0` | — | — | DATA | No | Yes |
| `0x672258` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | request_virt_barray | — | WRITE | Yes | Yes |

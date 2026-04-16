# Function: `request_virt_sarray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672814` |
| **Signature** | `jvirt_sarray_ptr request_virt_sarray(j_common_ptr cinfo, int pool_id, boolean pre_zero, JDIMENSION samplesperrow, JDIMENSION numrows, JDIMENSION maxaccess)` |
| **Return Type** | `typedef jvirt_sarray_ptr jvirt_sarray_control *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x672814` .. `0x6728bb` |

## Function Metadata

**Comment:**

JMEMMGR.C:523
DWARF DIE: cacc6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x672814
 * Signature: jvirt_sarray_ptr request_virt_sarray(j_common_ptr cinfo, int pool_id, boolean pre_zero, JDIMENSION samplesperrow, JDIMENSION numrows, JDIMENSION maxaccess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: alloc_small @ 0x672300 | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef jvirt_sarray_ptr jvirt_sarray_control * | typedef jvirt_sarray_ptr jvirt_sarray_control
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: int | int
 */

/* JMEMMGR.C:523
   DWARF DIE: cacc6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jvirt_sarray_ptr
request_virt_sarray(j_common_ptr cinfo,int pool_id,boolean pre_zero,JDIMENSION samplesperrow,
                   JDIMENSION numrows,JDIMENSION maxaccess)

{
  jvirt_sarray_ptr pjVar1;
  jpeg_memory_mgr *pjVar2;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: jvirt_sarray_ptr result@[???] */
  pjVar2 = cinfo->mem;
  if (pool_id != 1) {
    cinfo->err->msg_code = 0xe;
    (cinfo->err->msg_parm).i[0] = pool_id;
    (*cinfo->err->error_exit)(cinfo);
  }
  pjVar1 = alloc_small(cinfo,pool_id,0x90);
  pjVar1->mem_buffer = (JSAMPARRAY)0x0;
  pjVar1->rows_in_array = numrows;
  pjVar1->samplesperrow = samplesperrow;
  pjVar1->maxaccess = maxaccess;
  pjVar1->pre_zero = pre_zero;
  pjVar1->b_s_open = '\0';
  pjVar1->next = (jvirt_sarray_ptr)pjVar2[1].request_virt_sarray;
  pjVar2[1].request_virt_sarray =
       (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)pjVar1;
  return pjVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672830` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x672830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x672844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x67284c` | **CBRANCH** | `` | `(ram, 0x672874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x672850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 5 | `0x672850` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67285c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 7 | `0x67285c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x672860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 9 | `0x672860` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x672864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4)` | Store value to memory address |
| 11 | `0x672864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x672864` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x672868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 14 | `0x672868` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67286c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 16 | `0x67286c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672870` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x672880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 19 | `0x672884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x672884` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x672888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 22 | `0x672888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 23 | `0x672888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x672888` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 26 | `0x67288c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x672890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 28 | `0x672890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x672894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x672894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x672898` | **LOAD** | `(unique, 0x100000af, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x672898` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x672898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x672898` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 35 | `0x67289c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 36 | `0x67289c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6728a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8)` | Store value to memory address |
| 38 | `0x6728a0` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6728a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6728a0` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x6728b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| maxaccess | (register, 0x4028, 4) | ? | — | 87 | 87 | 0 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 76 | 269 | 193 |
| pjVar2 | (register, 0x40c8, 8) | ? | — | 36 | 262 | 226 |
| cinfo | (register, 0x4000, 8) | ? | — | 71 | 252 | 181 |
| pre_zero | (register, 0x4010, 1) | ? | — | 90 | 90 | 0 |
| pool_id | (register, 0x4008, 4) | ? | — | 46 | 76 | 30 |
| numrows | (register, 0x4020, 4) | ? | — | 83 | 83 | 0 |
| samplesperrow | (register, 0x4018, 4) | ? | — | 85 | 85 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxaccess | typedef JDIMENSION uint | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| pre_zero | typedef boolean uchar | 1 |
| pool_id | int | 1 |
| numrows | typedef JDIMENSION uint | 1 |
| samplesperrow | typedef JDIMENSION uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pjVar1 | typedef jvirt_sarray_ptr jvirt_sarray_control * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x672814 | — |
| block_1 | BlockNode | B1 | 0x672850 | — |
| block_2 | BlockNode | B2 | 0x672874 | — |
| stmt_0 | StmtNode | load | 0x672830 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x672830 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x672844 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x67284c | 3 |
| expr_7 | ExprNode | None (ram, 0x672874, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x672850 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x672850 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x67285c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67285c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x672860 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x672860 | 9 |
| expr_19 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x672864 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x672864 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x672864 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x672868 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x672868 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67286c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67286c | 16 |
| expr_33 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x672870 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x672880 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | store | 0x672884 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x672884 | 20 |
| expr_41 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x672888 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_44 | StmtNode | store | 0x672888 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x672888 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x672888 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x67288c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67288c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x672890 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x672890 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | store | 0x672894 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x672894 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_62 | StmtNode | load | 0x672898 | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x672898 | 32 |
| expr_65 | ExprNode | (unique, 0x10000067, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x672898 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x672898 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x100000af, 8) | — | — |
| stmt_70 | StmtNode | store | 0x67289c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67289c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6728a0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6728a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6728a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6728a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6728b8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x672830 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x672830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x672844 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x67284c | if ((register, 0x108, 1)) goto (ram, 0x672874, 1) |  | (ram, 0x672874, 1), (register, 0x108, 1) | inferred |
| 4 | 0x672850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 5 | 0x672850 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x67285c | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 7 | 0x67285c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x672860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 9 | 0x672860 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x672864 | *((unique, 0x100000a7, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4008, 4) | exact |
| 11 | 0x672864 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x672864 | (unique, 0x100000a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x672868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 14 | 0x672868 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x67286c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 16 | 0x67286c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x672870 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x672880 | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 19 | 0x672884 | *((unique, 0x10000037, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 8) | exact |
| 20 | 0x672884 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x672888 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 22 | 0x672888 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 23 | 0x672888 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x672888 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x67288c | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 26 | 0x67288c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x672890 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 28 | 0x672890 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x672894 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x672894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 31 | 0x672898 | (unique, 0x100000af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000af, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x672898 | (unique, 0x10000067, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000067, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 33 | 0x672898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x20, 8) | inferred |
| 34 | 0x672898 | (register, 0x4040, 8) = cast((unique, 0x100000af, 8)) | (register, 0x4040, 8) | (unique, 0x100000af, 8) | inferred |
| 35 | 0x67289c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 36 | 0x67289c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x6728a0 | *((unique, 0xc200, 8)) = (unique, 0x100000b7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | exact |
| 38 | 0x6728a0 | (unique, 0x1000007f, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000007f, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 39 | 0x6728a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x20, 8) | inferred |
| 40 | 0x6728a0 | (unique, 0x100000b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x6728b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x672814\n0x67284c"]
    BB1["Block 1\n0x672850\n0x672870"]
    BB2["Block 2\n0x672874\n0x6728b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672814 | 0x67284c | 0 | 2 |
| 1 | 0x672850 | 0x672870 | 1 | 1 |
| 2 | 0x672874 | 0x6728b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x672814\n0x67284f"]
    BB1["Block 1\n0x672850\n0x672873"]
    BB2["Block 2\n0x672874\n0x6728bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x672814 | 0x67284f | 15 |
| 1 | 0x672850 | 0x672873 | 9 |
| 2 | 0x672874 | 0x6728bb | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxaccess | typedef JDIMENSION uint |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | pre_zero | typedef boolean uchar |
| parameter | pool_id | int |
| parameter | numrows | typedef JDIMENSION uint |
| parameter | samplesperrow | typedef JDIMENSION uint |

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
    request_virt_sarray["request_virt_sarray"]
    None_callee[""]
    request_virt_sarray --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    request_virt_sarray -->|"call"| alloc_small_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672870` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x672880` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcd8` | — | — | INDIRECTION | No | Yes |
| `0x8de588` | — | — | DATA | No | Yes |
| `0x672258` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | request_virt_sarray | — | WRITE | Yes | Yes |

# Function: `alloc_large`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6724c0` |
| **Signature** | `void * alloc_large(j_common_ptr cinfo, int pool_id, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6724c0` .. `0x6725d7` |

## Function Metadata

**Comment:**

JMEMMGR.C:342
DWARF DIE: cacafb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6724c0
 * Signature: void * alloc_large(j_common_ptr cinfo, int pool_id, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_get_large @ 0x322860 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: int | int
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JMEMMGR.C:342
   DWARF DIE: cacafb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * alloc_large(j_common_ptr cinfo,int pool_id,size_t sizeofobject)

{
  size_t sizeofobject_00;
  long lVar1;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var2;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var3;
  jpeg_memory_mgr *pjVar4;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: size_t odd_bytes@[???]
                       Unresolved local var: large_pool_ptr.conflict hdr_ptr@[???] */
  pjVar4 = cinfo->mem;
  if (0x3b9ac9e8 < sizeofobject) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
    cinfo->err->msg_code = 0x36;
    (cinfo->err->msg_parm).i[0] = 3;
    (*cinfo->err->error_exit)(cinfo);
  }
  lVar1 = 0;
  if ((sizeofobject & 7) != 0) {
    lVar1 = 8 - (sizeofobject & 7);
  }
  if (1 < (uint)pool_id) {
    cinfo->err->msg_code = 0xe;
    (cinfo->err->msg_parm).i[0] = pool_id;
    (*cinfo->err->error_exit)(cinfo);
  }
  sizeofobject_00 = lVar1 + sizeofobject + 0x18;
  p_Var2 = jpeg_get_large(cinfo,sizeofobject_00);
  if (p_Var2 == (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
    cinfo->err->msg_code = 0x36;
    (cinfo->err->msg_parm).i[0] = 4;
    (*cinfo->err->error_exit)(cinfo);
  }
  pjVar4[1].realize_virt_arrays = pjVar4[1].realize_virt_arrays + sizeofobject_00;
  p_Var3 = (&pjVar4[1].alloc_sarray)[pool_id];
  *(size_t *)(p_Var2 + 8) = lVar1 + sizeofobject;
  *(undefined8 *)(p_Var2 + 0x10) = 0;
  *(_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION **)p_Var2 = p_Var3;
  (&pjVar4[1].alloc_sarray)[pool_id] = p_Var2;
  return p_Var2 + 0x18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6724d8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6724d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6724e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b9ac9e8, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 3 | `0x6724f0` | **CBRANCH** | `` | `(ram, 0x67251c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6724f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 5 | `0x6724f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x672500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 7 | `0x672500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x672504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 9 | `0x672504` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67250c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x3, 4)` | Store value to memory address |
| 11 | `0x67250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67250c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x672510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 14 | `0x672510` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x672514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 16 | `0x672514` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672518` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x67251c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (const, 0x7, 8)` | Bitwise AND |
| 19 | `0x672524` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4010, 8), (const, 0x7, 8)` | Bitwise AND |
| 20 | `0x672524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x672528` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 22 | `0x67252c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x67252c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x67252c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000180, 8), (unique, 0x10000188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x67252c` | **COPY** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 26 | `0x67252c` | **COPY** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x672530` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000198, 4)` | Unsigned integer less-than (<) |
| 28 | `0x672530` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 29 | `0x672534` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x4010, 8)` | Integer addition |
| 30 | `0x672538` | **CBRANCH** | `` | `(ram, 0x672560, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x67253c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 32 | `0x67253c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x672548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 34 | `0x672548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x67254c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 36 | `0x67254c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x672550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4008, 4)` | Store value to memory address |
| 38 | `0x672550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x672550` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x672554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 41 | `0x672554` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x672558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 43 | `0x672558` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x67255c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x672560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 46 | `0x67256c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322860, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x672574` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x672574` | **CBRANCH** | `` | `(ram, 0x6725a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x672578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 50 | `0x672578` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x672584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 52 | `0x672584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x672588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 54 | `0x672588` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x672590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x4, 4)` | Store value to memory address |
| 56 | `0x672590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x672590` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x672594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 59 | `0x672594` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x672598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 61 | `0x672598` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67259c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x6725a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6725a0` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6725a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6725a4` | **INT_SEXT** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6725a4` | **INT_SEXT** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6725a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x6725a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6725ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6725b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 72 | `0x6725b0` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6725b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6725b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6725b4` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6725b4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6725b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6725b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 79 | `0x6725b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x6725b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6725b8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6725b8` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 83 | `0x6725b8` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 84 | `0x6725bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x6725bc` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x6725c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x6725c0` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6725c0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6725c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6725d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sizeofobject_00 | (unique, 0x23700, 8) | ? | — | 127 | 178 | 51 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 99 | 241 | 142 |
| lVar1 | (unique, 0x10000180, 8) | ? | — | 241 | 462 | 221 |
| lVar1 | (unique, 0x10000188, 8) | ? | — | 241 | 463 | 222 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 134 | 470 | 336 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 185 | 194 | 9 |
| pjVar4 | (register, 0x40b8, 8) | ? | — | 33 | 448 | 415 |
| pool_id | (register, 0x4008, 4) | ? | — | 116 | 465 | 349 |
| cinfo | (register, 0x4000, 8) | ? | — | 70 | 429 | 359 |
| sizeofobject | (register, 0x4010, 8) | ? | — | 39 | 99 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pool_id | int | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_Var2 | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x67252c | INT_ADD@0x672534 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 45

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6724c0 | — |
| block_1 | BlockNode | B1 | 0x6724f4 | — |
| block_2 | BlockNode | B2 | 0x67251c | — |
| block_3 | BlockNode | B3 | 0x67252c | — |
| block_4 | BlockNode | B4 | 0x67252c | — |
| block_5 | BlockNode | B5 | 0x67253c | — |
| block_6 | BlockNode | B6 | 0x672560 | — |
| block_7 | BlockNode | B7 | 0x672578 | — |
| block_8 | BlockNode | B8 | 0x6725a0 | — |
| stmt_0 | StmtNode | load | 0x6724d8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6724d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6724e8 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6724f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x67251c, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6724f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6724f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x672500 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x672500 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x672504 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x672504 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x67250c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67250c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67250c | 12 |
| expr_25 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x672510 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x672510 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x672514 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x672514 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x672518 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67251c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x672524 | 19 |
| expr_39 | ExprNode | (unique, 0x7e500, 8) (register, 0x4010, 8), (const, 0x7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x672524 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x672528 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67252c | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x67252c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x67252c | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000180, 8), (unique, 0x10000188, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67252c | 25 |
| expr_51 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67252c | 26 |
| expr_53 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x672530 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000198, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x672530 | 28 |
| expr_57 | ExprNode | (unique, 0x10000198, 4) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x672534 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x672538 | 30 |
| expr_61 | ExprNode | None (ram, 0x672560, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | load | 0x67253c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67253c | 32 |
| expr_65 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x672548 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x672548 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x67254c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67254c | 36 |
| expr_73 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x672550 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x672550 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x672550 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x672554 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x672554 | 41 |
| expr_83 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x672558 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x672558 | 43 |
| expr_87 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x67255c | 44 |
| expr_89 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x672560 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | call | 0x67256c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x322860, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x672574 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x672574 | 48 |
| expr_97 | ExprNode | None (ram, 0x6725a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x672578 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x672578 | 50 |
| expr_101 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x672584 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x672584 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x672588 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x672588 | 54 |
| expr_109 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x672590 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x672590 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x672590 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x672594 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x672594 | 59 |
| expr_119 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x672598 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x672598 | 61 |
| expr_123 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x67259c | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6725a0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6725a0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000080, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6725a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6725a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6725a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6725a8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6725a8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6725ac | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | store | 0x6725b0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6725b0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6725b0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6725b4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6725b4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6725b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6725b4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (unique, 0x100000b0, 8), (const,... | — | — |
| stmt_156 | StmtNode | store | 0x6725b8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6725b8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6725b8 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6725b8 | 81 |
| expr_163 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6725b8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6725b8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x74100, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6725bc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6725bc | 85 |
| expr_171 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6725c0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6725c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000110, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6725c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6725c0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (unique, 0x100000b8, 8), (const,... | — | — |
| stmt_180 | StmtNode | return | 0x6725d4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6724d8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6724d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6724e8 | (register, 0x105, 1) = int_less((const, 0x3b9ac9e8, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x6724f0 | if ((register, 0x105, 1)) goto (ram, 0x67251c, 1) |  | (ram, 0x67251c, 1), (register, 0x105, 1) | inferred |
| 4 | 0x6724f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 5 | 0x6724f4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x672500 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 7 | 0x672500 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x672504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 9 | 0x672504 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x67250c | *((unique, 0x10000190, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x3, 4) | exact |
| 11 | 0x67250c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x67250c | (unique, 0x10000190, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x672510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 14 | 0x672510 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x672514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 16 | 0x672514 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x672518 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x67251c | (register, 0x4040, 8) = int_and((register, 0x4010, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (const, 0x7, 8) | inferred |
| 19 | 0x672524 | (unique, 0x7e500, 8) = int_and((register, 0x4010, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (register, 0x4010, 8), (const, 0x7, 8) | inferred |
| 20 | 0x672524 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x672528 | (register, 0x4040, 8) = (const, 0x8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x8, 8), (register, 0x4040, 8) | exact |
| 22 | 0x67252c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x67252c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x67252c | (unique, 0x3b500, 8) = phi((unique, 0x10000180, 8), (unique, 0x10000188, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000180, 8), (unique, 0x10000188, 8) | inferred |
| 25 | 0x67252c | (unique, 0x10000180, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8) | inferred |
| 26 | 0x67252c | (unique, 0x10000188, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x672530 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000198, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000198, 4) | inferred |
| 28 | 0x672530 | (unique, 0x10000198, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000198, 4) | (register, 0x4008, 4) | inferred |
| 29 | 0x672534 | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x4010, 8) | exact |
| 30 | 0x672538 | if ((register, 0x105, 1)) goto (ram, 0x672560, 1) |  | (ram, 0x672560, 1), (register, 0x105, 1) | inferred |
| 31 | 0x67253c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 32 | 0x67253c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x672548 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 34 | 0x672548 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 35 | 0x67254c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 36 | 0x67254c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x672550 | *((unique, 0x1000019c, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4008, 4) | exact |
| 38 | 0x672550 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x672550 | (unique, 0x1000019c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x672554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 41 | 0x672554 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x672558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 43 | 0x672558 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x67255c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x672560 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 46 | 0x67256c | (register, 0x4000, 8) = (ram, 0x322860, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322860, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x672574 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x672574 | if ((unique, 0x31400, 1)) goto (ram, 0x6725a0, 1) |  | (ram, 0x6725a0, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x672578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 50 | 0x672578 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x672584 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 52 | 0x672584 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 53 | 0x672588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 54 | 0x672588 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x672590 | *((unique, 0x100001a4, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x4, 4) | exact |
| 56 | 0x672590 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x672590 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100001a4, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x672594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 59 | 0x672594 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x672598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 61 | 0x672598 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x67259c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x6725a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6725a0 | (unique, 0x10000080, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000080, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 65 | 0x6725a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x30, 8) | inferred |
| 66 | 0x6725a4 | (unique, 0x100000b0, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000b0, 8) | (register, 0x4008, 4) | inferred |
| 67 | 0x6725a4 | (unique, 0x100000b8, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000b8, 8) | (register, 0x4008, 4) | inferred |
| 68 | 0x6725a8 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6725a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6725ac | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 71 | 0x6725b0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 72 | 0x6725b0 | (unique, 0x100000c8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000c8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 73 | 0x6725b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x30, 8) | inferred |
| 74 | 0x6725b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6725b4 | (unique, 0x100000e0, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000e0, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 76 | 0x6725b4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6725b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e8, 8), (unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6725b8 | *((unique, 0x100001ac, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x24100, 8) | exact |
| 79 | 0x6725b8 | *((unique, 0x100001b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | exact |
| 80 | 0x6725b8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 81 | 0x6725b8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6725b8 | (unique, 0x100001ac, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ac, 8) | (unique, 0xef00, 8) | inferred |
| 83 | 0x6725b8 | (unique, 0x100001b4, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100001b4, 8) | (unique, 0x74100, 8) | inferred |
| 84 | 0x6725bc | *((unique, 0x100001bc, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4040, 8) | exact |
| 85 | 0x6725bc | (unique, 0x100001bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x6725c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 87 | 0x6725c0 | (unique, 0x10000110, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000110, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 88 | 0x6725c0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6725c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000118, 8), (unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6725d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6724c0\n0x6724f0"]
    BB1["Block 1\n0x6724f4\n0x672518"]
    BB2["Block 2\n0x67251c\n0x67252c"]
    BB3["Block 3\n0x67252c\n0x67252c"]
    BB4["Block 4\n0x67252c\n0x672538"]
    BB5["Block 5\n0x67253c\n0x67255c"]
    BB6["Block 6\n0x672560\n0x672574"]
    BB7["Block 7\n0x672578\n0x67259c"]
    BB8["Block 8\n0x6725a0\n0x6725d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6724c0 | 0x6724f0 | 0 | 2 |
| 1 | 0x6724f4 | 0x672518 | 1 | 1 |
| 2 | 0x67251c | 0x67252c | 2 | 2 |
| 3 | 0x67252c | 0x67252c | 1 | 1 |
| 4 | 0x67252c | 0x672538 | 2 | 2 |
| 5 | 0x67253c | 0x67255c | 1 | 1 |
| 6 | 0x672560 | 0x672574 | 2 | 2 |
| 7 | 0x672578 | 0x67259c | 1 | 1 |
| 8 | 0x6725a0 | 0x6725d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6724c0\n0x6724f3"]
    BB1["Block 1\n0x6724f4\n0x67251b"]
    BB2["Block 2\n0x67251c\n0x67253b"]
    BB3["Block 3\n0x67253c\n0x67255f"]
    BB4["Block 4\n0x672560\n0x672577"]
    BB5["Block 5\n0x672578\n0x67259f"]
    BB6["Block 6\n0x6725a0\n0x6725d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6724c0 | 0x6724f3 | 13 |
| 1 | 0x6724f4 | 0x67251b | 10 |
| 2 | 0x67251c | 0x67253b | 8 |
| 3 | 0x67253c | 0x67255f | 9 |
| 4 | 0x672560 | 0x672577 | 6 |
| 5 | 0x672578 | 0x67259f | 10 |
| 6 | 0x6725a0 | 0x6725d7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pool_id | int |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alloc_large["alloc_large"]
    alloc_sarray_caller["alloc_sarray"]
    alloc_sarray_caller --> alloc_large
    alloc_barray_caller["alloc_barray"]
    alloc_barray_caller --> alloc_large
    None_callee[""]
    alloc_large --->|"indirect"| None_callee
    None_callee[""]
    alloc_large --->|"indirect"| None_callee
    jpeg_get_large_callee["jpeg_get_large"]
    alloc_large -->|"call"| jpeg_get_large_callee
    None_callee[""]
    alloc_large --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alloc_sarray` | `—` | `0x6725d8` |
| `alloc_barray` | `—` | `0x6726f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672518` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67255c` | Yes | No |  |
| `jpeg_get_large` | `—` | `0x322860` | `0x67256c` | No | Yes | jpeg_get_large |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67259c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcc0` | — | — | INDIRECTION | No | Yes |
| `0x8de500` | — | — | DATA | No | Yes |
| `0x672688` | alloc_sarray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6727a8` | alloc_barray | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alloc_large | — | WRITE | Yes | Yes |

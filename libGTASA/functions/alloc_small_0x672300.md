# Function: `alloc_small`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672300` |
| **Signature** | `void * alloc_small(j_common_ptr cinfo, int pool_id, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x672300` .. `0x6724bf` |

## Function Metadata

**Comment:**

JMEMMGR.C:257
DWARF DIE: cac9f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x672300
 * Signature: void * alloc_small(j_common_ptr cinfo, int pool_id, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_get_small @ 0x328ca0 | (global)
 * TYPE: _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION
 * TYPE: long | long
 * TYPE: size_t * | size_t
 * TYPE: ulong | ulong
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: _func_void_ptr_j_common_ptr_int_size_t * * | _func_void_ptr_j_common_ptr_int_size_t
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 */

/* JMEMMGR.C:257
   DWARF DIE: cac9f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * alloc_small(j_common_ptr cinfo,int pool_id,size_t sizeofobject)

{
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var1;
  long lVar2;
  size_t *psVar3;
  ulong uVar4;
  _func_void_ptr_j_common_ptr_int_size_t **pp_Var5;
  _func_void_ptr_j_common_ptr_int_size_t **pp_Var6;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var7;
  _func_void_ptr_j_common_ptr_int_size_t *p_Var8;
  jpeg_memory_mgr *pjVar9;
  _func_void_ptr_j_common_ptr_int_size_t **pp_Var10;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: size_t odd_bytes@[???]
                       Unresolved local var: small_pool_ptr.conflict hdr_ptr@[???]
                       Unresolved local var: small_pool_ptr.conflict prev_hdr_ptr@[???]
                       Unresolved local var: size_t slop@[???]
                       Unresolved local var: size_t min_request@[???]
                       Unresolved local var: char * data_ptr@[???] */
  pjVar9 = cinfo->mem;
  if (0x3b9ac9e8 < sizeofobject) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
    cinfo->err->msg_code = 0x36;
    (cinfo->err->msg_parm).i[0] = 1;
    (*cinfo->err->error_exit)(cinfo);
  }
  lVar2 = 0;
  if ((sizeofobject & 7) != 0) {
    lVar2 = 8 - (sizeofobject & 7);
  }
  if (1 < (uint)pool_id) {
    cinfo->err->msg_code = 0xe;
    (cinfo->err->msg_parm).i[0] = pool_id;
    (*cinfo->err->error_exit)(cinfo);
  }
  pp_Var6 = (_func_void_ptr_j_common_ptr_int_size_t **)(&pjVar9[1].alloc_small)[pool_id];
  p_Var1 = (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)(lVar2 + sizeofobject);
  if (pp_Var6 == (_func_void_ptr_j_common_ptr_int_size_t **)0x0) {
    pp_Var10 = (_func_void_ptr_j_common_ptr_int_size_t **)0x0;
  }
  else {
    do {
      pp_Var5 = pp_Var6;
      p_Var7 = (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)pp_Var5[2];
      if (p_Var1 <= p_Var7) goto LAB_0067248c;
      pp_Var6 = (_func_void_ptr_j_common_ptr_int_size_t **)*pp_Var5;
      pp_Var10 = pp_Var5;
    } while ((_func_void_ptr_j_common_ptr_int_size_t **)*pp_Var5 !=
             (_func_void_ptr_j_common_ptr_int_size_t **)0x0);
  }
  psVar3 = first_pool_slop;
  if (pp_Var10 != (_func_void_ptr_j_common_ptr_int_size_t **)0x0) {
    psVar3 = extra_pool_slop;
  }
  uVar4 = 0x3b9ac9e8U - (long)p_Var1;
  if (psVar3[pool_id] <= 0x3b9ac9e8U - (long)p_Var1) {
    uVar4 = psVar3[pool_id];
  }
  p_Var7 = p_Var1 + uVar4 + 0x18;
  pp_Var5 = jpeg_get_small(cinfo,(size_t)p_Var7);
  while (pp_Var5 == (_func_void_ptr_j_common_ptr_int_size_t **)0x0) {
    if (uVar4 < 100) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
      cinfo->err->msg_code = 0x36;
      (cinfo->err->msg_parm).i[0] = 2;
      (*cinfo->err->error_exit)(cinfo);
    }
    p_Var7 = p_Var1 + (uVar4 >> 1) + 0x18;
    pp_Var5 = jpeg_get_small(cinfo,(size_t)p_Var7);
    uVar4 = uVar4 >> 1;
  }
  pp_Var6 = &pjVar9[1].alloc_small + pool_id;
  if (pp_Var10 != (_func_void_ptr_j_common_ptr_int_size_t **)0x0) {
    pp_Var6 = pp_Var10;
  }
  pjVar9[1].realize_virt_arrays = pjVar9[1].realize_virt_arrays + (long)p_Var7;
  *pp_Var5 = (_func_void_ptr_j_common_ptr_int_size_t *)0x0;
  pp_Var5[1] = (_func_void_ptr_j_common_ptr_int_size_t *)0x0;
  pp_Var5[2] = (_func_void_ptr_j_common_ptr_int_size_t *)(p_Var1 + uVar4);
  *pp_Var6 = (_func_void_ptr_j_common_ptr_int_size_t *)pp_Var5;
  p_Var7 = (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)pp_Var5[2];
LAB_0067248c:
  p_Var8 = pp_Var5[1];
  pp_Var5[1] = p_Var8 + (long)p_Var1;
  pp_Var5[2] = (_func_void_ptr_j_common_ptr_int_size_t *)(p_Var7 + -(long)p_Var1);
  return (_func_void_ptr_j_common_ptr_int_size_t *)((long)pp_Var5 + (long)(p_Var8 + 0x18));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672320` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x672320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x672338` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3b9ac9e8, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 3 | `0x672338` | **CBRANCH** | `` | `(ram, 0x672364, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x67233c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 5 | `0x67233c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x672348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 7 | `0x672348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67234c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 9 | `0x67234c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x672354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x1, 4)` | Store value to memory address |
| 11 | `0x672354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x672354` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x672358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 14 | `0x672358` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 16 | `0x67235c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672360` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x672364` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (const, 0x7, 8)` | Bitwise AND |
| 19 | `0x67236c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4010, 8), (const, 0x7, 8)` | Bitwise AND |
| 20 | `0x67236c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x672370` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 22 | `0x672374` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x672374` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x672374` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f6, 8), (unique, 0x100001fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x672374` | **COPY** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 26 | `0x672374` | **COPY** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x672378` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000246, 4)` | Unsigned integer less-than (<) |
| 28 | `0x672378` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 29 | `0x67237c` | **CBRANCH** | `` | `(ram, 0x6723a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x672380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 31 | `0x672380` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x67238c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 33 | `0x67238c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x672390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 35 | `0x672390` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x672394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 37 | `0x672394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x672394` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x672398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 40 | `0x672398` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x67239c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 42 | `0x67239c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6723a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6723a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x6723a8` | **LOAD** | `(unique, 0x10000252, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 46 | `0x6723a8` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6723a8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6723a8` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000bd, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6723a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 50 | `0x6723ac` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x3b500, 8), (register, 0x4010, 8)` | Integer addition |
| 51 | `0x6723ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 52 | `0x6723b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x6723b0` | **CBRANCH** | `` | `(ram, 0x6723d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6723b0` | **COPY** | `(unique, 0x10000206, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 55 | `0x6723b4` | **MULTIEQUAL** | `(unique, 0x10000216, 8)` | `(unique, 0x10000206, 8), (unique, 0x1000020e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6723b4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000216, 8)` | Direct copy/assignment of a value |
| 57 | `0x6723b8` | **LOAD** | `(unique, 0x10000262, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6723b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6723b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 60 | `0x6723bc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x6723c0` | **CBRANCH** | `` | `(ram, 0x67248c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6723c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 63 | `0x6723c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6723c8` | **CBRANCH** | `` | `(ram, 0x6723b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6723c8` | **COPY** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000272, 8)` | Direct copy/assignment of a value |
| 66 | `0x6723c8` | **COPY** | `(unique, 0x10000226, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 67 | `0x6723c8` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 68 | `0x6723c8` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x6723d0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x6723d0` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 71 | `0x6723d4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000021e, 8), (unique, 0x10000226, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6723dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x85ad30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6723e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x85ad20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6723e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x6723e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6723ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6723ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6723ec` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6723ec` | **COPY** | `(unique, 0x100001ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x6723f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x6723f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6723f4` | **INT_SUB** | `(register, 0x4048, 8)` | `(const, 0x3b9ac9e8, 8), (unique, 0x1000027a, 8)` | Integer subtraction |
| 83 | `0x6723f4` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 84 | `0x672404` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 85 | `0x672404` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x672404` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x672404` | **COPY** | `(unique, 0x100001d6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 88 | `0x672404` | **COPY** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 89 | `0x672408` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x1000019e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x672408` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Integer addition |
| 91 | `0x672410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x10000282, 8)` | Direct function call |
| 92 | `0x672410` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 93 | `0x672414` | **INT_EQUAL** | `(unique, 0x1000014d, 1)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x672414` | **CBRANCH** | `` | `(ram, 0x672460, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 95 | `0x672414` | **MULTIEQUAL** | `(unique, 0x10000145, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x672414` | **MULTIEQUAL** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x672414` | **MULTIEQUAL** | `(unique, 0x10000156, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000236, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x672414` | **COPY** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 99 | `0x672424` | **INT_RIGHT** | `(register, 0x40c8, 8)` | `(unique, 0x10000156, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x672428` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000156, 8), (const, 0x64, 8)` | Unsigned integer less-than (<) |
| 101 | `0x672428` | **CBRANCH** | `` | `(ram, 0x67244c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x67242c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 103 | `0x67242c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x672434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 105 | `0x672434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x672438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 107 | `0x672438` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x67243c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2, 4)` | Store value to memory address |
| 109 | `0x67243c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x67243c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x672440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 112 | `0x672440` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x672444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 114 | `0x672444` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x672448` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x67244c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x67244c` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer addition |
| 118 | `0x672458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x10000292, 8)` | Direct function call |
| 119 | `0x672458` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 120 | `0x67245c` | **COPY** | `(unique, 0x10000236, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 121 | `0x672460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x672460` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x672460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x672464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x672468` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x10000156, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x67246c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x67246c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x67246c` | **COPY** | `(unique, 0x100001c6, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 129 | `0x67246c` | **COPY** | `(unique, 0x100001ce, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 130 | `0x672470` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000029a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x672470` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 132 | `0x672474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 133 | `0x672474` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x672474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x672478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x672478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x672478` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x67247c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8)` | Store value to memory address |
| 139 | `0x67247c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x67247c` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 141 | `0x672480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x100002aa, 8)` | Store value to memory address |
| 142 | `0x672480` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 143 | `0x672484` | **LOAD** | `(unique, 0x100002b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x672484` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x672484` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 146 | `0x67248c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x67248c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x67248c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x67248c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x672490` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x672490` | **INT_2COMP** | `(unique, 0x10000065, 8)` | `(unique, 0x100002ba, 8)` | Two's complement negation (unary minus) |
| 152 | `0x672490` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 153 | `0x672498` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x672498` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 155 | `0x67249c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 156 | `0x67249c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ca, 8)` | Store value to memory address |
| 157 | `0x67249c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x67249c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x67249c` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 160 | `0x6724b4` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002d2, 8), (unique, 0x100002da, 8)` | Integer addition |
| 161 | `0x6724b4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x6724b4` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6724b4` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 164 | `0x6724b4` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 165 | `0x6724b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 166 | `0x6724bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (unique, 0x24100, 8) | ? | — | 152 | 915 | 763 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 143 | 471 | 328 |
| lVar2 | (unique, 0x100001f6, 8) | ? | — | 471 | 889 | 418 |
| lVar2 | (unique, 0x100001fe, 8) | ? | — | 471 | 890 | 419 |
| psVar3 | (unique, 0x3b500, 8) | ? | — | 470 | 877 | 407 |
| psVar3 | (unique, 0x100001e6, 8) | ? | — | 470 | 887 | 417 |
| psVar3 | (unique, 0x100001ee, 8) | ? | — | 470 | 888 | 418 |
| uVar4 | (unique, 0x3b500, 8) | ? | — | 469 | 896 | 427 |
| uVar4 | (unique, 0x10000156, 8) | ? | — | 251 | 869 | 618 |
| uVar4 | (unique, 0x100001d6, 8) | ? | — | 469 | 885 | 416 |
| uVar4 | (unique, 0x100001de, 8) | ? | — | 469 | 886 | 417 |
| uVar4 | (unique, 0x1000022e, 8) | ? | — | 869 | 896 | 27 |
| uVar4 | (unique, 0x10000236, 8) | ? | — | 869 | 897 | 28 |
| cinfo | (register, 0x4000, 8) | ? | — | 81 | 854 | 773 |
| sizeofobject | (register, 0x4010, 8) | ? | — | 62 | 143 | 81 |
| pool_id | (register, 0x4008, 4) | ? | — | 120 | 899 | 779 |
| pp_Var5 | (unique, 0x1000014e, 8) | ? | — | 237 | 912 | 675 |
| pp_Var5 | (register, 0x4000, 8) | ? | — | 236 | 868 | 632 |
| pp_Var5 | (register, 0x4000, 8) | ? | — | 281 | 868 | 587 |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 163 | 895 | 732 |
| pp_Var5 | (register, 0x40b8, 8) | ? | — | 671 | 917 | 246 |
| pp_Var6 | (unique, 0x3b500, 8) | ? | — | 327 | 467 | 140 |
| pp_Var6 | (unique, 0x100001c6, 8) | ? | — | 467 | 883 | 416 |
| pp_Var6 | (unique, 0x100001ce, 8) | ? | — | 467 | 884 | 417 |
| pp_Var6 | (unique, 0x10000206, 8) | ? | — | 633 | 891 | 258 |
| pp_Var6 | (unique, 0x1000020e, 8) | ? | — | 633 | 892 | 259 |
| pp_Var6 | (unique, 0x10000216, 8) | ? | — | 633 | 893 | 260 |
| pp_Var6 | (register, 0x4040, 8) | ? | — | 147 | 901 | 754 |
| p_Var7 | (unique, 0x24100, 8) | ? | — | 230 | 907 | 677 |
| p_Var7 | (unique, 0x24100, 8) | ? | — | 274 | 909 | 635 |
| p_Var7 | (unique, 0x10000145, 8) | ? | — | 866 | 910 | 44 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 333 | 632 | 299 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 152 | 903 | 751 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 632 | 913 | 281 |
| p_Var8 | (register, 0x4048, 8) | ? | — | 332 | 863 | 531 |
| pjVar9 | (register, 0x40b0, 8) | ? | — | 45 | 857 | 812 |
| pp_Var10 | (unique, 0x1000021e, 8) | ? | — | 672 | 894 | 222 |
| pp_Var10 | (unique, 0x10000226, 8) | ? | — | 672 | 895 | 223 |
| pp_Var10 | (register, 0x40b8, 8) | ? | — | 188 | 884 | 696 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |
| pool_id | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |
| pp_Var5 | _func_void_ptr_j_common_ptr_int_size_t * * | (register, 0x4000, 8) |
| pp_Var5 | _func_void_ptr_j_common_ptr_int_size_t * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x3b500, 8) | 0x672374 | INT_ADD@0x6723ac |
| psVar3 | (unique, 0x3b500, 8) | 0x6723ec | PTRADD@0x6723f0 |
| uVar4 | (unique, 0x3b500, 8) | 0x672404 | INT_ADD@0x672408, COPY@0x672414 |
| uVar4 | (unique, 0x10000156, 8) | 0x672414 | INT_RIGHT@0x672424, INT_LESS@0x672428, PTRADD@0x672468 |
| pp_Var5 | (unique, 0x1000014e, 8) | 0x672414 | INT_EQUAL@0x672414, STORE@0x672478, PTRADD@0x672478, PTRADD@0x67247c, CAST@0x672480, PT... |
| pp_Var5 | (register, 0x40b8, 8) | 0x67248c | PTRADD@0x67248c, PTRADD@0x67249c, PTRADD@0x67249c, CAST@0x6724b4 |
| pp_Var6 | (unique, 0x3b500, 8) | 0x67246c | STORE@0x672480 |
| pp_Var6 | (unique, 0x10000216, 8) | 0x6723b4 | COPY@0x6723b4 |
| p_Var7 | (unique, 0x10000145, 8) | 0x672414 | CAST@0x672470 |
| p_Var7 | (register, 0x4040, 8) | 0x67248c | PTRADD@0x672490 |
| pp_Var10 | (register, 0x40b8, 8) | 0x6723d4 | INT_NOTEQUAL@0x6723e4, INT_NOTEQUAL@0x672464, COPY@0x67246c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 125

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x672300 | — |
| block_1 | BlockNode | B1 | 0x67233c | — |
| block_2 | BlockNode | B2 | 0x672364 | — |
| block_3 | BlockNode | B3 | 0x672374 | — |
| block_4 | BlockNode | B4 | 0x672374 | — |
| block_5 | BlockNode | B5 | 0x672380 | — |
| block_6 | BlockNode | B6 | 0x6723a4 | — |
| block_7 | BlockNode | B7 | 0x6723d0 | — |
| block_8 | BlockNode | B8 | 0x6723b4 | — |
| block_9 | BlockNode | B9 | 0x6723c4 | — |
| block_10 | BlockNode | B10 | 0x6723d4 | — |
| block_11 | BlockNode | B11 | 0x6723ec | — |
| block_12 | BlockNode | B12 | 0x6723ec | — |
| block_13 | BlockNode | B13 | 0x672404 | — |
| block_14 | BlockNode | B14 | 0x672404 | — |
| block_15 | BlockNode | B15 | 0x672414 | — |
| block_16 | BlockNode | B16 | 0x672420 | — |
| block_17 | BlockNode | B17 | 0x67242c | — |
| block_18 | BlockNode | B18 | 0x67244c | — |
| block_19 | BlockNode | B19 | 0x672460 | — |
| block_20 | BlockNode | B20 | 0x67246c | — |
| block_21 | BlockNode | B21 | 0x67246c | — |
| block_22 | BlockNode | B22 | 0x67248c | — |
| stmt_0 | StmtNode | load | 0x672320 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x672320 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x672338 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x672338 | 3 |
| expr_7 | ExprNode | None (ram, 0x672364, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x67233c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67233c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x672348 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x672348 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x67234c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67234c | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x672354 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x672354 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x672354 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x672358 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x672358 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67235c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67235c | 16 |
| expr_33 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x672360 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x672364 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67236c | 19 |
| expr_39 | ExprNode | (unique, 0x7e500, 8) (register, 0x4010, 8), (const, 0x7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67236c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x672370 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x672374 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x672374 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x672374 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f6, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x672374 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x672374 | 26 |
| expr_53 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x672378 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000246, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x672378 | 28 |
| expr_57 | ExprNode | (unique, 0x10000246, 4) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x67237c | 29 |
| expr_59 | ExprNode | None (ram, 0x6723a4, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | load | 0x672380 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x672380 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x67238c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67238c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x672390 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x672390 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x672394 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x672394 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x672394 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x672398 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x672398 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x67239c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67239c | 42 |
| expr_85 | ExprNode | (unique, 0x10000186, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6723a0 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6723a4 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6723a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000252, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6723a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6723a8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6723a8 | 48 |
| expr_97 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000bd, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x6723a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000252, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6723ac | 50 |
| expr_101 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x3b500, 8), (register, 0x4010, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6723ac | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6723b0 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6723b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x6723d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6723b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000206, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6723b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6723b4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x10000216, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6723b8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000262, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6723b8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6723b8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x10000262, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6723bc | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6723c0 | 61 |
| expr_123 | ExprNode | None (ram, 0x67248c, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6723c4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6723c8 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6723c8 | 64 |
| expr_129 | ExprNode | None (ram, 0x6723b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6723c8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000272, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6723c8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000226, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6723c8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6723c8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000272, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6723d0 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6723d0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021e, 8) (register, 0x40b8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6723d4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6723dc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x85ad30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6723e0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x85ad20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6723e4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6723e8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6723ec | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6723ec | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6723ec | 78 |
| expr_157 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6723ec | 79 |
| expr_159 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6723f0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6723f0 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x3b500, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6723f4 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x3b9ac9e8, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6723f4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x672404 | 84 |
| expr_169 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x672404 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x672404 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x672404 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x672404 | 88 |
| expr_177 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x672408 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x1000019e, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x672408 | 90 |
| expr_181 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | call | 0x672410 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x672410 | 92 |
| expr_185 | ExprNode | (unique, 0x10000282, 8) (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x672414 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x672414 | 94 |
| expr_189 | ExprNode | None (ram, 0x672460, 1), (unique, 0x1000014d, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x672414 | 95 |
| expr_191 | ExprNode | (unique, 0x10000145, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x672414 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x672414 | 97 |
| expr_195 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000022e, 8), (unique, 0x10000236, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x672414 | 98 |
| expr_197 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x672424 | 99 |
| expr_199 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000156, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x672428 | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000156, 8), (const, 0x64, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x672428 | 101 |
| expr_203 | ExprNode | None (ram, 0x67244c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x67242c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x67242c | 103 |
| expr_207 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x672434 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x672434 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | load | 0x672438 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x672438 | 107 |
| expr_215 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x67243c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67243c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67243c | 110 |
| expr_221 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x672440 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x672440 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x672444 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x672444 | 114 |
| expr_229 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x672448 | 115 |
| expr_231 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67244c | 116 |
| expr_233 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x100001a6, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x67244c | 117 |
| expr_235 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | call | 0x672458 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_238 | StmtNode | assignment | 0x672458 | 119 |
| expr_239 | ExprNode | (unique, 0x10000292, 8) (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67245c | 120 |
| expr_241 | ExprNode | (unique, 0x10000236, 8) (register, 0x40c8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x672460 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x672460 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x672460 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x672464 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x672468 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x10000156, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | branch | 0x67246c | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x67246c | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x67246c | 128 |
| expr_257 | ExprNode | (unique, 0x100001c6, 8) (register, 0x40c0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67246c | 129 |
| expr_259 | ExprNode | (unique, 0x100001ce, 8) (register, 0x40b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x672470 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x1000029a, 8), (const, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x672470 | 131 |
| expr_263 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000145, 8) | — | — |
| stmt_264 | StmtNode | store | 0x672474 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x672474 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x672474 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | store | 0x672478 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | store | 0x672478 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x672478 | 137 |
| expr_275 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x67247c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67247c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x67247c | 140 |
| expr_281 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | store | 0x672480 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x672480 | 142 |
| expr_285 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_286 | StmtNode | load | 0x672484 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x672484 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x672484 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_292 | StmtNode | load | 0x67248c | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x67248c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67248c | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x67248c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x672490 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000065, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x672490 | 151 |
| expr_303 | ExprNode | (unique, 0x10000065, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x672490 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x672498 | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x100002c2, 8), (const, ... | — | — |
| stmt_308 | StmtNode | assignment | 0x672498 | 154 |
| expr_309 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x24100, 8) | — | — |
| stmt_310 | StmtNode | store | 0x67249c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | store | 0x67249c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x67249c | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x67249c | 158 |
| expr_317 | ExprNode | (unique, 0x74100, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x67249c | 159 |
| expr_319 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6724b4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6724b4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6724b4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6724b4 | 163 |
| expr_327 | ExprNode | (unique, 0x100002d2, 8) (register, 0x40b8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6724b4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6724b4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_332 | StmtNode | return | 0x6724bc | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x672320 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x672320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x672338 | (unique, 0x2000, 1) = int_less((const, 0x3b9ac9e8, 8), (register, 0x4010, 8)) | (unique, 0x2000, 1) | (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x672338 | if ((unique, 0x2000, 1)) goto (ram, 0x672364, 1) |  | (ram, 0x672364, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x67233c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 5 | 0x67233c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x672348 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 7 | 0x672348 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x67234c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 9 | 0x67234c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x672354 | *((unique, 0x1000023e, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x1, 4) | exact |
| 11 | 0x672354 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x672354 | (unique, 0x1000023e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000023e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x672358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 14 | 0x672358 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x67235c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 16 | 0x67235c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x672360 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x672364 | (register, 0x4040, 8) = int_and((register, 0x4010, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (const, 0x7, 8) | inferred |
| 19 | 0x67236c | (unique, 0x7e500, 8) = int_and((register, 0x4010, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (register, 0x4010, 8), (const, 0x7, 8) | inferred |
| 20 | 0x67236c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x672370 | (register, 0x4040, 8) = (const, 0x8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x8, 8), (register, 0x4040, 8) | exact |
| 22 | 0x672374 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x672374 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x672374 | (unique, 0x3b500, 8) = phi((unique, 0x100001f6, 8), (unique, 0x100001fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f6, 8), (unique, 0x100001fe, 8) | inferred |
| 25 | 0x672374 | (unique, 0x100001f6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8) | inferred |
| 26 | 0x672374 | (unique, 0x100001fe, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x672378 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000246, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000246, 4) | inferred |
| 28 | 0x672378 | (unique, 0x10000246, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000246, 4) | (register, 0x4008, 4) | inferred |
| 29 | 0x67237c | if ((register, 0x105, 1)) goto (ram, 0x6723a4, 1) |  | (ram, 0x6723a4, 1), (register, 0x105, 1) | inferred |
| 30 | 0x672380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 31 | 0x672380 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x67238c | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 33 | 0x67238c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 34 | 0x672390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 35 | 0x672390 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x672394 | *((unique, 0x1000024a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4008, 4) | exact |
| 37 | 0x672394 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x672394 | (unique, 0x1000024a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000024a, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x672398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 40 | 0x672398 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x67239c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 42 | 0x67239c | (unique, 0x10000186, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6723a0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x6723a4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x6723a8 | (unique, 0x10000252, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000252, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 46 | 0x6723a8 | (unique, 0x100000b5, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000b5, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 47 | 0x6723a8 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6723a8 | (register, 0x40c0, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x100000bd, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6723a8 | (register, 0x4040, 8) = cast((unique, 0x10000252, 8)) | (register, 0x4040, 8) | (unique, 0x10000252, 8) | inferred |
| 50 | 0x6723ac | (unique, 0x1000025a, 8) = (unique, 0x3b500, 8) + (register, 0x4010, 8) | (unique, 0x1000025a, 8) | (unique, 0x3b500, 8), (register, 0x4010, 8) | exact |
| 51 | 0x6723ac | (unique, 0x24100, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025a, 8) | inferred |
| 52 | 0x6723b0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6723b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6723d0, 1) |  | (ram, 0x6723d0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6723b0 | (unique, 0x10000206, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000206, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x6723b4 | (unique, 0x10000216, 8) = phi((unique, 0x10000206, 8), (unique, 0x1000020e, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | inferred |
| 56 | 0x6723b4 | (register, 0x4040, 8) = copy((unique, 0x10000216, 8)) | (register, 0x4040, 8) | (unique, 0x10000216, 8) | inferred |
| 57 | 0x6723b8 | (unique, 0x10000262, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000262, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6723b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6723b8 | (register, 0x4040, 8) = cast((unique, 0x10000262, 8)) | (register, 0x4040, 8) | (unique, 0x10000262, 8) | inferred |
| 60 | 0x6723bc | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x6723c0 | if ((register, 0x105, 1)) goto (ram, 0x67248c, 1) |  | (ram, 0x67248c, 1), (register, 0x105, 1) | inferred |
| 62 | 0x6723c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 63 | 0x6723c8 | (unique, 0x31400, 1) = int_notequal((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6723c8 | if ((unique, 0x31400, 1)) goto (ram, 0x6723b4, 1) |  | (ram, 0x6723b4, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x6723c8 | (unique, 0x1000020e, 8) = copy((unique, 0x10000272, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000272, 8) | inferred |
| 66 | 0x6723c8 | (unique, 0x10000226, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000226, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x6723c8 | (unique, 0x1000026a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x6723c8 | (unique, 0x10000272, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x6723d0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x6723d0 | (unique, 0x1000021e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000021e, 8) | (register, 0x40b8, 8) | inferred |
| 71 | 0x6723d4 | (register, 0x40b8, 8) = phi((unique, 0x1000021e, 8), (unique, 0x10000226, 8)) | (register, 0x40b8, 8) | (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | inferred |
| 72 | 0x6723dc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x85ad30, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x85ad30, 8) | inferred |
| 73 | 0x6723e0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x85ad20, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x85ad20, 8) | inferred |
| 74 | 0x6723e4 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6723e8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 76 | 0x6723ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6723ec | (unique, 0x3b500, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | inferred |
| 78 | 0x6723ec | (unique, 0x100001e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e6, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6723ec | (unique, 0x100001ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ee, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x6723f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x6723f0 | (unique, 0xe300, 8) = ptradd((unique, 0x3b500, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6723f4 | (register, 0x4048, 8) = (const, 0x3b9ac9e8, 8) - (unique, 0x1000027a, 8) | (register, 0x4048, 8) | (const, 0x3b9ac9e8, 8), (unique, 0x1000027a, 8) | exact |
| 83 | 0x6723f4 | (unique, 0x1000027a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000027a, 8) | (unique, 0x24100, 8) | inferred |
| 84 | 0x672404 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 85 | 0x672404 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 86 | 0x672404 | (unique, 0x3b500, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | inferred |
| 87 | 0x672404 | (unique, 0x100001d6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001d6, 8) | (register, 0x4048, 8) | inferred |
| 88 | 0x672404 | (unique, 0x100001de, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8) | inferred |
| 89 | 0x672408 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000019e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x1000019e, 8), (const, 0x1, 8) | inferred |
| 90 | 0x672408 | (unique, 0x1000019e, 8) = (unique, 0x3b500, 8) + (const, 0x18, 8) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | exact |
| 91 | 0x672410 | (register, 0x4000, 8) = (ram, 0x328ca0, 8)((register, 0x4000, 8), (unique, 0x10000282, 8)) | (register, 0x4000, 8) | (ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x10000282, 8) | inferred |
| 92 | 0x672410 | (unique, 0x10000282, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000282, 8) | (unique, 0x24100, 8) | inferred |
| 93 | 0x672414 | (unique, 0x1000014d, 1) = int_equal((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 1) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x672414 | if ((unique, 0x1000014d, 1)) goto (ram, 0x672460, 1) |  | (ram, 0x672460, 1), (unique, 0x1000014d, 1) | inferred |
| 95 | 0x672414 | (unique, 0x10000145, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x10000145, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 96 | 0x672414 | (unique, 0x1000014e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x672414 | (unique, 0x10000156, 8) = phi((unique, 0x1000022e, 8), (unique, 0x10000236, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000022e, 8), (unique, 0x10000236, 8) | inferred |
| 98 | 0x672414 | (unique, 0x1000022e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8) | inferred |
| 99 | 0x672424 | (register, 0x40c8, 8) = int_right((unique, 0x10000156, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (unique, 0x10000156, 8), (const, 0x1, 8) | inferred |
| 100 | 0x672428 | (unique, 0x1d00, 1) = int_less((unique, 0x10000156, 8), (const, 0x64, 8)) | (unique, 0x1d00, 1) | (unique, 0x10000156, 8), (const, 0x64, 8) | inferred |
| 101 | 0x672428 | if ((unique, 0x1d00, 1)) goto (ram, 0x67244c, 1) |  | (ram, 0x67244c, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x67242c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 103 | 0x67242c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x672434 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 105 | 0x672434 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 106 | 0x672438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 107 | 0x672438 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x67243c | *((unique, 0x1000028a, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2, 4) | exact |
| 109 | 0x67243c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 110 | 0x67243c | (unique, 0x1000028a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000028a, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 111 | 0x672440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 112 | 0x672440 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x672444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 114 | 0x672444 | (unique, 0x100001be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x672448 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x67244c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x100001a6, 8), (const, 0x1, 8) | inferred |
| 117 | 0x67244c | (unique, 0x100001a6, 8) = (register, 0x40c8, 8) + (const, 0x18, 8) | (unique, 0x100001a6, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | exact |
| 118 | 0x672458 | (register, 0x4000, 8) = (ram, 0x328ca0, 8)((register, 0x4000, 8), (unique, 0x10000292, 8)) | (register, 0x4000, 8) | (ram, 0x328ca0, 8), (register, 0x4000, 8), (unique, 0x10000292, 8) | inferred |
| 119 | 0x672458 | (unique, 0x10000292, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000292, 8) | (unique, 0x24100, 8) | inferred |
| 120 | 0x67245c | (unique, 0x10000236, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000236, 8) | (register, 0x40c8, 8) | inferred |
| 121 | 0x672460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x672460 | (unique, 0x100000ed, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000ed, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 123 | 0x672460 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x30, 8) | inferred |
| 124 | 0x672464 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x672468 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000156, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x10000156, 8), (const, 0x1, 8) | inferred |
| 126 | 0x67246c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x67246c | (unique, 0x3b500, 8) = phi((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 128 | 0x67246c | (unique, 0x100001c6, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001c6, 8) | (register, 0x40c0, 8) | inferred |
| 129 | 0x67246c | (unique, 0x100001ce, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001ce, 8) | (register, 0x40b8, 8) | inferred |
| 130 | 0x672470 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000029a, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000029a, 8), (const, 0x1, 8) | inferred |
| 131 | 0x672470 | (unique, 0x1000029a, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000145, 8) | inferred |
| 132 | 0x672474 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 133 | 0x672474 | (unique, 0x100000fd, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000fd, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 134 | 0x672474 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x30, 8) | inferred |
| 135 | 0x672478 | *((unique, 0x1000014e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 8) | exact |
| 136 | 0x672478 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 137 | 0x672478 | (unique, 0x74100, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 138 | 0x67247c | *((unique, 0xc200, 8)) = (unique, 0x100002a2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8) | exact |
| 139 | 0x67247c | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x67247c | (unique, 0x100002a2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002a2, 8) | (unique, 0x24100, 8) | inferred |
| 141 | 0x672480 | *((unique, 0x3b500, 8)) = (unique, 0x100002aa, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x100002aa, 8) | exact |
| 142 | 0x672480 | (unique, 0x100002aa, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000014e, 8) | inferred |
| 143 | 0x672484 | (unique, 0x100002b2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x672484 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 145 | 0x672484 | (register, 0x4040, 8) = cast((unique, 0x100002b2, 8)) | (register, 0x4040, 8) | (unique, 0x100002b2, 8) | inferred |
| 146 | 0x67248c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x67248c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x67248c | (register, 0x40b8, 8) = phi((register, 0x4040, 8), (unique, 0x1000014e, 8)) | (register, 0x40b8, 8) | (register, 0x4040, 8), (unique, 0x1000014e, 8) | inferred |
| 149 | 0x67248c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 150 | 0x672490 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 151 | 0x672490 | (unique, 0x10000065, 8) = int_2comp((unique, 0x100002ba, 8)) | (unique, 0x10000065, 8) | (unique, 0x100002ba, 8) | inferred |
| 152 | 0x672490 | (unique, 0x100002ba, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002ba, 8) | (unique, 0x24100, 8) | inferred |
| 153 | 0x672498 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x100002c2, 8), (const, 0x1, 8) | inferred |
| 154 | 0x672498 | (unique, 0x100002c2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002c2, 8) | (unique, 0x24100, 8) | inferred |
| 155 | 0x67249c | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 156 | 0x67249c | *((unique, 0x74100, 8)) = (unique, 0x100002ca, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ca, 8) | exact |
| 157 | 0x67249c | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x67249c | (unique, 0x74100, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 159 | 0x67249c | (unique, 0x100002ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ca, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x6724b4 | (unique, 0x100002e2, 8) = (unique, 0x100002d2, 8) + (unique, 0x100002da, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | exact |
| 161 | 0x6724b4 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x6724b4 | (unique, 0x1000012d, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000012d, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 163 | 0x6724b4 | (unique, 0x100002d2, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100002d2, 8) | (register, 0x40b8, 8) | inferred |
| 164 | 0x6724b4 | (unique, 0x100002da, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000012d, 8) | inferred |
| 165 | 0x6724b4 | (unique, 0x23700, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e2, 8) | inferred |
| 166 | 0x6724bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x672300\n0x672338"]
    BB1["Block 1\n0x67233c\n0x672360"]
    BB2["Block 2\n0x672364\n0x672374"]
    BB3["Block 3\n0x672374\n0x672374"]
    BB4["Block 4\n0x672374\n0x67237c"]
    BB5["Block 5\n0x672380\n0x6723a0"]
    BB6["Block 6\n0x6723a4\n0x6723b0"]
    BB7["Block 7\n0x6723d0\n0x6723d0"]
    BB8["Block 8\n0x6723b4\n0x6723c0"]
    BB9["Block 9\n0x6723c4\n0x6723c8"]
    BB10["Block 10\n0x6723d4\n0x6723ec"]
    BB11["Block 11\n0x6723ec\n0x6723ec"]
    BB12["Block 12\n0x6723ec\n0x672404"]
    BB13["Block 13\n0x672404\n0x672404"]
    BB14["Block 14\n0x672404\n0x672414"]
    BB15["Block 15\n0x672414\n0x672414"]
    BB16["Block 16\n0x672420\n0x672428"]
    BB17["Block 17\n0x67242c\n0x672448"]
    BB18["Block 18\n0x67244c\n0x67245c"]
    BB19["Block 19\n0x672460\n0x67246c"]
    BB20["Block 20\n0x67246c\n0x67246c"]
    BB21["Block 21\n0x67246c\n0x672488"]
    BB22["Block 22\n0x67248c\n0x6724bc"]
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
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672300 | 0x672338 | 0 | 2 |
| 1 | 0x67233c | 0x672360 | 1 | 1 |
| 2 | 0x672364 | 0x672374 | 2 | 2 |
| 3 | 0x672374 | 0x672374 | 1 | 1 |
| 4 | 0x672374 | 0x67237c | 2 | 2 |
| 5 | 0x672380 | 0x6723a0 | 1 | 1 |
| 6 | 0x6723a4 | 0x6723b0 | 2 | 2 |
| 7 | 0x6723d0 | 0x6723d0 | 1 | 1 |
| 8 | 0x6723b4 | 0x6723c0 | 2 | 2 |
| 9 | 0x6723c4 | 0x6723c8 | 1 | 2 |
| 10 | 0x6723d4 | 0x6723ec | 2 | 2 |
| 11 | 0x6723ec | 0x6723ec | 1 | 1 |
| 12 | 0x6723ec | 0x672404 | 2 | 2 |
| 13 | 0x672404 | 0x672404 | 1 | 1 |
| 14 | 0x672404 | 0x672414 | 2 | 1 |
| 15 | 0x672414 | 0x672414 | 2 | 2 |
| 16 | 0x672420 | 0x672428 | 1 | 2 |
| 17 | 0x67242c | 0x672448 | 1 | 1 |
| 18 | 0x67244c | 0x67245c | 2 | 1 |
| 19 | 0x672460 | 0x67246c | 1 | 2 |
| 20 | 0x67246c | 0x67246c | 1 | 1 |
| 21 | 0x67246c | 0x672488 | 2 | 1 |
| 22 | 0x67248c | 0x6724bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x672300\n0x67233b"]
    BB1["Block 1\n0x67233c\n0x672363"]
    BB2["Block 2\n0x672364\n0x67237f"]
    BB3["Block 3\n0x672380\n0x6723a3"]
    BB4["Block 4\n0x6723a4\n0x6723b3"]
    BB5["Block 5\n0x6723b4\n0x6723c3"]
    BB6["Block 6\n0x6723c4\n0x6723cb"]
    BB7["Block 7\n0x6723cc\n0x6723cf"]
    BB8["Block 8\n0x6723d0\n0x6723d3"]
    BB9["Block 9\n0x6723d4\n0x672417"]
    BB10["Block 10\n0x672418\n0x67241f"]
    BB11["Block 11\n0x672420\n0x67242b"]
    BB12["Block 12\n0x67242c\n0x67244b"]
    BB13["Block 13\n0x67244c\n0x67245f"]
    BB14["Block 14\n0x672460\n0x67248b"]
    BB15["Block 15\n0x67248c\n0x6724bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x672300 | 0x67233b | 15 |
| 1 | 0x67233c | 0x672363 | 10 |
| 2 | 0x672364 | 0x67237f | 7 |
| 3 | 0x672380 | 0x6723a3 | 9 |
| 4 | 0x6723a4 | 0x6723b3 | 4 |
| 5 | 0x6723b4 | 0x6723c3 | 4 |
| 6 | 0x6723c4 | 0x6723cb | 2 |
| 7 | 0x6723cc | 0x6723cf | 1 |
| 8 | 0x6723d0 | 0x6723d3 | 1 |
| 9 | 0x6723d4 | 0x672417 | 17 |
| 10 | 0x672418 | 0x67241f | 2 |
| 11 | 0x672420 | 0x67242b | 3 |
| 12 | 0x67242c | 0x67244b | 8 |
| 13 | 0x67244c | 0x67245f | 5 |
| 14 | 0x672460 | 0x67248b | 11 |
| 15 | 0x67248c | 0x6724bf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |
| parameter | pool_id | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328ca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328ca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alloc_small["alloc_small"]
    request_virt_sarray_caller["request_virt_sarray"]
    request_virt_sarray_caller --> alloc_small
    request_virt_barray_caller["request_virt_barray"]
    request_virt_barray_caller --> alloc_small
    alloc_sarray_caller["alloc_sarray"]
    alloc_sarray_caller --> alloc_small
    realize_virt_arrays_caller["realize_virt_arrays"]
    realize_virt_arrays_caller --> alloc_small
    alloc_barray_caller["alloc_barray"]
    alloc_barray_caller --> alloc_small
    None_callee[""]
    alloc_small --->|"indirect"| None_callee
    None_callee[""]
    alloc_small --->|"indirect"| None_callee
    jpeg_get_small_callee["jpeg_get_small"]
    alloc_small -->|"call"| jpeg_get_small_callee
    None_callee[""]
    alloc_small --->|"indirect"| None_callee
    jpeg_get_small_callee["jpeg_get_small"]
    alloc_small -->|"call"| jpeg_get_small_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `request_virt_sarray` | `—` | `0x672814` |
| `request_virt_barray` | `—` | `0x6728bc` |
| `alloc_sarray` | `—` | `0x6725d8` |
| `realize_virt_arrays` | `—` | `0x672964` |
| `alloc_barray` | `—` | `0x6726f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672360` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6723a0` | Yes | No |  |
| `jpeg_get_small` | `—` | `0x328ca0` | `0x672410` | No | Yes | jpeg_get_small |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672448` | Yes | No |  |
| `jpeg_get_small` | `—` | `0x328ca0` | `0x672458` | No | Yes | jpeg_get_small |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcb8` | — | — | INDIRECTION | No | Yes |
| `0x8de4d0` | — | — | DATA | No | Yes |
| `0x67265c` | alloc_sarray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67277c` | alloc_barray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672880` | request_virt_sarray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672928` | request_virt_barray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672b24` | realize_virt_arrays | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672d6c` | realize_virt_arrays | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alloc_small | — | WRITE | Yes | Yes |

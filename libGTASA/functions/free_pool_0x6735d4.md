# Function: `free_pool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6735d4` |
| **Signature** | `void free_pool(j_common_ptr cinfo, int pool_id)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6735d4` .. `0x673723` |

## Function Metadata

**Comment:**

JMEMMGR.C:930
DWARF DIE: cad5bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6735d4
 * Signature: void free_pool(j_common_ptr cinfo, int pool_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_free_large @ 0x31ca50 | (global)
 * CALLEE: jpeg_free_small @ 0x328af0 | (global)
 * TYPE: _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION
 * TYPE: _func_void_ptr_j_common_ptr_int_size_t * | _func_void_ptr_j_common_ptr_int_size_t
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: int | int
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JMEMMGR.C:930
   DWARF DIE: cad5bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void free_pool(j_common_ptr cinfo,int pool_id)

{
  size_t sVar1;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *object;
  _func_void_ptr_j_common_ptr_int_size_t *object_00;
  jpeg_memory_mgr *pjVar2;
  _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *p_Var3;
  _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *p_Var4;
  _func_void_ptr_j_common_ptr_int_size_t *p_Var5;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var6;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: large_pool_ptr.conflict lhdr_ptr@[???]
                       Unresolved local var: size_t space_freed@[???]
                       Unresolved local var: small_pool_ptr.conflict shdr_ptr@[???] */
  pjVar2 = cinfo->mem;
  if ((uint)pool_id < 2) {
    if (pool_id == 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: jvirt_sarray_ptr sptr@[???]
                       Unresolved local var: jvirt_barray_ptr bptr@[???] */
      for (p_Var3 = pjVar2[1].request_virt_sarray;
          p_Var3 != (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                     *)0x0;
          p_Var3 = *(_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                     **)(p_Var3 + 0x28)) {
        if (p_Var3[0x26] !=
            (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION)0x0) {
          p_Var3[0x26] = (code)0x0;
          (**(code **)(p_Var3 + 0x40))(cinfo,p_Var3 + 0x30);
        }
      }
      p_Var4 = pjVar2[1].request_virt_barray;
      pjVar2[1].request_virt_sarray =
           (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)0x0;
      for (; p_Var4 != (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                        *)0x0;
          p_Var4 = *(_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                     **)(p_Var4 + 0x28)) {
        if (p_Var4[0x26] !=
            (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION)0x0) {
          p_Var4[0x26] = (code)0x0;
          (**(code **)(p_Var4 + 0x40))(cinfo,p_Var4 + 0x30);
        }
      }
      pjVar2[1].request_virt_barray =
           (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)0x0;
    }
  }
  else {
    cinfo->err->msg_code = 0xe;
    (cinfo->err->msg_parm).i[0] = pool_id;
    (*cinfo->err->error_exit)(cinfo);
  }
  object = (&pjVar2[1].alloc_sarray)[pool_id];
  (&pjVar2[1].alloc_sarray)[pool_id] =
       (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0;
  while (object != (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: large_pool_ptr.conflict next_lhdr_ptr@[???] */
    p_Var6 = *(_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION **)object;
    sVar1 = *(long *)(object + 8) + *(long *)(object + 0x10) + 0x18;
    jpeg_free_large(cinfo,object,sVar1);
    pjVar2[1].realize_virt_arrays = pjVar2[1].realize_virt_arrays + -sVar1;
    object = p_Var6;
  }
  object_00 = (&pjVar2[1].alloc_small)[pool_id];
  (&pjVar2[1].alloc_small)[pool_id] = (_func_void_ptr_j_common_ptr_int_size_t *)0x0;
  while (object_00 != (_func_void_ptr_j_common_ptr_int_size_t *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: small_pool_ptr.conflict next_shdr_ptr@[???] */
    p_Var5 = *(_func_void_ptr_j_common_ptr_int_size_t **)object_00;
    sVar1 = *(long *)(object_00 + 8) + *(long *)(object_00 + 0x10) + 0x18;
    jpeg_free_small(cinfo,object_00,sVar1);
    pjVar2[1].realize_virt_arrays = pjVar2[1].realize_virt_arrays + -sVar1;
    object_00 = p_Var5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6735ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6735ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6735f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000244, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6735f4` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x6735f8` | **CBRANCH** | `` | `(ram, 0x673624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6735fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 6 | `0x6735fc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 8 | `0x673608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67360c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 10 | `0x67360c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x673610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x673610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x673610` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x673614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 15 | `0x673614` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x673618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 17 | `0x673618` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67361c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x673620` | **BRANCH** | `` | `(ram, 0x67368c, 1)` | Unconditional jump to target address |
| 20 | `0x673624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x673628` | **CBRANCH** | `` | `(ram, 0x67368c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x67362c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x67362c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x67362c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x673630` | **INT_NOTEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x673630` | **CBRANCH** | `` | `(ram, 0x673658, 1), (unique, 0x10000050, 1)` | Conditional branch based on boolean condition |
| 27 | `0x673630` | **MULTIEQUAL** | `(unique, 0x10000048, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x673634` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x673634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x673638` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x673638` | **CBRANCH** | `` | `(ram, 0x673650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x67363c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x67363c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 34 | `0x67363c` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x673640` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x673648` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x673648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x67364c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x673650` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x673650` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 41 | `0x673650` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x673658` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x673658` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x673658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x67365c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x67365c` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x67365c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x673660` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x673660` | **CBRANCH** | `` | `(ram, 0x673688, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 50 | `0x673660` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x673664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x673664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x673668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x673668` | **CBRANCH** | `` | `(ram, 0x673680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x67366c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x67366c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 57 | `0x67366c` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x673670` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000051, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x673678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x673678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x67367c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x673680` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x673680` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 64 | `0x673680` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 65 | `0x673688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x673688` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x673688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x67368c` | **INT_SEXT** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x67368c` | **INT_SEXT** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x673690` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x673690` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x673690` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x673690` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x673694` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x673694` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x673698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x673698` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x673698` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x673698` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x67369c` | **INT_NOTEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x67369c` | **CBRANCH** | `` | `(ram, 0x6736d0, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 82 | `0x67369c` | **MULTIEQUAL** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000224, 8), (unique, 0x1000022c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x67369c` | **COPY** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 84 | `0x6736a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 85 | `0x6736a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 86 | `0x6736a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6736a0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000005a, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6736a0` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 89 | `0x6736a0` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 90 | `0x6736a4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 91 | `0x6736a4` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 92 | `0x6736ac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer addition |
| 93 | `0x6736b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 94 | `0x6736b8` | **CALL** | `` | `(ram, 0x31ca50, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (...` | Direct function call |
| 95 | `0x6736bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6736bc` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6736bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6736c4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000031, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6736c4` | **INT_2COMP** | `(unique, 0x10000031, 8)` | `(unique, 0x23700, 8)` | Two's complement negation (unary minus) |
| 100 | `0x6736c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 101 | `0x6736c8` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6736c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6736cc` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 104 | `0x6736d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6736d4` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6736d4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6736d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6736d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x6736d8` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6736d8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6736d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6736dc` | **INT_NOTEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6736dc` | **CBRANCH** | `` | `(ram, 0x673710, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6736dc` | **MULTIEQUAL** | `(unique, 0x10000063, 8)` | `(unique, 0x10000234, 8), (unique, 0x1000023c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6736dc` | **COPY** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 116 | `0x6736e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 117 | `0x6736e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 118 | `0x6736e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6736e0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6736e0` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 121 | `0x6736e0` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 122 | `0x6736e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 123 | `0x6736e4` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 124 | `0x6736ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer addition |
| 125 | `0x6736f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 126 | `0x6736f8` | **CALL** | `` | `(ram, 0x328af0, 8), (register, 0x4000, 8), (unique, 0x10000063, 8), (...` | Direct function call |
| 127 | `0x6736fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6736fc` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6736fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x673704` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000039, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x673704` | **INT_2COMP** | `(unique, 0x10000039, 8)` | `(unique, 0x23700, 8)` | Two's complement negation (unary minus) |
| 132 | `0x673708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 133 | `0x673708` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x673708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x67370c` | **COPY** | `(unique, 0x1000023c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 136 | `0x673720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (unique, 0x1000005a, 8) | ? | — | 80 | 852 | 772 |
| object | (unique, 0x10000224, 8) | ? | — | 779 | 840 | 61 |
| object | (unique, 0x1000022c, 8) | ? | — | 779 | 841 | 62 |
| object | (register, 0x4008, 8) | ? | — | 75 | 840 | 765 |
| object_00 | (unique, 0x10000063, 8) | ? | — | 129 | 855 | 726 |
| object_00 | (unique, 0x10000234, 8) | ? | — | 781 | 842 | 61 |
| object_00 | (unique, 0x1000023c, 8) | ? | — | 781 | 843 | 62 |
| object_00 | (register, 0x4008, 8) | ? | — | 125 | 842 | 717 |
| pjVar2 | (register, 0x40a8, 8) | ? | — | 30 | 831 | 801 |
| p_Var3 | (unique, 0x10000048, 8) | ? | — | 202 | 775 | 573 |
| p_Var3 | (register, 0x40b0, 8) | ? | — | 201 | 775 | 574 |
| p_Var3 | (register, 0x40b0, 8) | ? | — | 227 | 775 | 548 |
| p_Var4 | (unique, 0x10000051, 8) | ? | — | 235 | 777 | 542 |
| p_Var4 | (register, 0x40b0, 8) | ? | — | 231 | 777 | 546 |
| p_Var4 | (register, 0x40b0, 8) | ? | — | 260 | 777 | 517 |
| p_Var5 | (register, 0x40b0, 8) | ? | — | 138 | 843 | 705 |
| p_Var6 | (register, 0x40b8, 8) | ? | — | 89 | 841 | 752 |
| pool_id | (register, 0x4008, 4) | ? | — | 55 | 844 | 789 |
| cinfo | (register, 0x4000, 8) | ? | — | 62 | 786 | 724 |
| sVar1 | (unique, 0x23700, 8) | ? | — | 101 | 654 | 553 |
| sVar1 | (unique, 0x23700, 8) | ? | — | 150 | 655 | 505 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pool_id | int | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| object | (unique, 0x1000005a, 8) | 0x67369c | INT_NOTEQUAL@0x67369c, PTRADD@0x6736a0, PTRADD@0x6736a0, CAST@0x6736a4, CALL@0x6736b8 |
| object_00 | (unique, 0x10000063, 8) | 0x6736dc | INT_NOTEQUAL@0x6736dc, PTRADD@0x6736e0, PTRADD@0x6736e0, CAST@0x6736e4, CALL@0x6736f8 |
| p_Var3 | (unique, 0x10000048, 8) | 0x673630 | INT_NOTEQUAL@0x673630, PTRADD@0x673634, PTRADD@0x67363c, PTRADD@0x673640, PTRADD@0x6736... |
| p_Var4 | (unique, 0x10000051, 8) | 0x673660 | INT_NOTEQUAL@0x673660, PTRADD@0x673664, PTRADD@0x67366c, PTRADD@0x673670, PTRADD@0x6736... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 85

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6735d4 | — |
| block_1 | BlockNode | B1 | 0x673624 | — |
| block_2 | BlockNode | B2 | 0x67362c | — |
| block_3 | BlockNode | B3 | 0x673630 | — |
| block_4 | BlockNode | B4 | 0x673634 | — |
| block_5 | BlockNode | B5 | 0x67363c | — |
| block_6 | BlockNode | B6 | 0x673650 | — |
| block_7 | BlockNode | B7 | 0x673658 | — |
| block_8 | BlockNode | B8 | 0x673660 | — |
| block_9 | BlockNode | B9 | 0x673664 | — |
| block_10 | BlockNode | B10 | 0x67366c | — |
| block_11 | BlockNode | B11 | 0x673680 | — |
| block_12 | BlockNode | B12 | 0x673688 | — |
| block_13 | BlockNode | B13 | 0x6735fc | — |
| block_14 | BlockNode | B14 | 0x67368c | — |
| block_15 | BlockNode | B15 | 0x67369c | — |
| block_16 | BlockNode | B16 | 0x6736a0 | — |
| block_17 | BlockNode | B17 | 0x6736d0 | — |
| block_18 | BlockNode | B18 | 0x6736dc | — |
| block_19 | BlockNode | B19 | 0x6736e0 | — |
| block_20 | BlockNode | B20 | 0x673710 | — |
| stmt_0 | StmtNode | load | 0x6735ec | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6735ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6735f4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x10000244, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6735f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000244, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6735f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x673624, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6735fc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6735fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x673608 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x673608 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x67360c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67360c | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x673610 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673610 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x673610 | 13 |
| expr_27 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x673614 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673614 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x673618 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x673618 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x67361c | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x673620 | 19 |
| expr_39 | ExprNode | None (ram, 0x67368c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x673624 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x673628 | 21 |
| expr_43 | ExprNode | None (ram, 0x67368c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x67362c | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67362c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67362c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x673630 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 1) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x673630 | 26 |
| expr_53 | ExprNode | None (ram, 0x673658, 1), (unique, 0x10000050, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x673630 | 27 |
| expr_55 | ExprNode | (unique, 0x10000048, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x673634 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x673634 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x673638 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x673638 | 31 |
| expr_63 | ExprNode | None (ram, 0x673650, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x67363c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x67363c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67363c | 34 |
| expr_69 | ExprNode | (unique, 0x10000248, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x673640 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000048, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x673648 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x673648 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | call | 0x67364c | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x673650 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x673650 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x673650 | 41 |
| expr_83 | ExprNode | (unique, 0x10000250, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | load | 0x673658 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x673658 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x673658 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | store | 0x67365c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67365c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67365c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x673660 | 48 |
| expr_97 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x673660 | 49 |
| expr_99 | ExprNode | None (ram, 0x673688, 1), (unique, 0x10000059, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x673660 | 50 |
| expr_101 | ExprNode | (unique, 0x10000051, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x673664 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x673664 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x673668 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x673668 | 54 |
| expr_109 | ExprNode | None (ram, 0x673680, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x67366c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x67366c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67366c | 57 |
| expr_115 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x673670 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000051, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x673678 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x673678 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | call | 0x67367c | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x673680 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x673680 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x673680 | 64 |
| expr_129 | ExprNode | (unique, 0x10000260, 8) (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | store | 0x673688 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x673688 | 66 |
| expr_133 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x673688 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67368c | 68 |
| expr_137 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67368c | 69 |
| expr_139 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | load | 0x673690 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x673690 | 71 |
| expr_143 | ExprNode | (unique, 0x10000104, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x673690 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x673690 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (unique, 0x100000ec, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x673694 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x673694 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_152 | StmtNode | store | 0x673698 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x673698 | 77 |
| expr_155 | ExprNode | (unique, 0x10000124, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x673698 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x673698 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (unique, 0x100000f4, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x67369c | 80 |
| expr_161 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x67369c | 81 |
| expr_163 | ExprNode | None (ram, 0x6736d0, 1), (unique, 0x10000062, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x67369c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67369c | 83 |
| expr_167 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6736a0 | 84 |
| expr_169 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6736a0 | 85 |
| expr_171 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6736a0 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6736a0 | 87 |
| expr_175 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000005a, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6736a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000270, 8) (unique, 0xef00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6736a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000278, 8) (unique, 0x48500, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6736a4 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6736a4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000280, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6736ac | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6736b0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6736b8 | 94 |
| expr_189 | ExprNode | None (ram, 0x31ca50, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (uni... | — | — |
| stmt_190 | StmtNode | load | 0x6736bc | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6736bc | 96 |
| expr_193 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6736bc | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6736c4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000031, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x6736c4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000031, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6736c8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6736c8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6736c8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6736cc | 103 |
| expr_207 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40b8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6736d4 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6736d4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6736d4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6736d4 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | store | 0x6736d8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6736d8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6736d8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6736d8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x6736dc | 112 |
| expr_225 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6736dc | 113 |
| expr_227 | ExprNode | None (ram, 0x673710, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6736dc | 114 |
| expr_229 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6736dc | 115 |
| expr_231 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6736e0 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6736e0 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6736e0 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000063, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6736e0 | 119 |
| expr_239 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000063, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6736e0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000288, 8) (unique, 0xef00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6736e0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000290, 8) (unique, 0x48500, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6736e4 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6736e4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000063, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6736ec | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6736f0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6736f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x328af0, 8), (register, 0x4000, 8), (unique, 0x10000063, 8), (uni... | — | — |
| stmt_254 | StmtNode | load | 0x6736fc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6736fc | 128 |
| expr_257 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6736fc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x673704 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000039, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x673704 | 131 |
| expr_263 | ExprNode | (unique, 0x10000039, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | store | 0x673708 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x673708 | 133 |
| expr_267 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x673708 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x67370c | 135 |
| expr_271 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40b0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x673720 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6735ec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6735ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6735f4 | (register, 0x105, 1) = int_less((unique, 0x10000244, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000244, 4), (const, 0x2, 4) | inferred |
| 3 | 0x6735f4 | (unique, 0x10000244, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000244, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x6735f8 | if ((register, 0x105, 1)) goto (ram, 0x673624, 1) |  | (ram, 0x673624, 1), (register, 0x105, 1) | inferred |
| 5 | 0x6735fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 6 | 0x6735fc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x673608 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 8 | 0x673608 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 9 | 0x67360c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 10 | 0x67360c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x673610 | *((unique, 0x10000268, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x4008, 4) | exact |
| 12 | 0x673610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x673610 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x673614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 15 | 0x673614 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x673618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 17 | 0x673618 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x67361c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x673620 | branch((ram, 0x67368c, 1)) |  | (ram, 0x67368c, 1) | inferred |
| 20 | 0x673624 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 21 | 0x673628 | if ((register, 0x108, 1)) goto (ram, 0x67368c, 1) |  | (ram, 0x67368c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x67362c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x67362c | (unique, 0x1000008c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 24 | 0x67362c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x20, 8) | inferred |
| 25 | 0x673630 | (unique, 0x10000050, 1) = int_notequal((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 1) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x673630 | if ((unique, 0x10000050, 1)) goto (ram, 0x673658, 1) |  | (ram, 0x673658, 1), (unique, 0x10000050, 1) | inferred |
| 27 | 0x673630 | (unique, 0x10000048, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000048, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x673634 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 29 | 0x673634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x673638 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x673638 | if ((unique, 0x31500, 1)) goto (ram, 0x673650, 1) |  | (ram, 0x673650, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x67363c | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 33 | 0x67363c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 34 | 0x67363c | (unique, 0x10000248, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000248, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x673640 | (unique, 0x23700, 8) = ptradd((unique, 0x10000048, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000048, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 36 | 0x673648 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 37 | 0x673648 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x67364c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x673650 | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 40 | 0x673650 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 41 | 0x673650 | (unique, 0x10000250, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000250, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x673658 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x673658 | (unique, 0x1000009c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 44 | 0x673658 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x28, 8) | inferred |
| 45 | 0x67365c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x67365c | (unique, 0x100000ac, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 47 | 0x67365c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x20, 8) | inferred |
| 48 | 0x673660 | (unique, 0x10000059, 1) = int_notequal((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 1) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 49 | 0x673660 | if ((unique, 0x10000059, 1)) goto (ram, 0x673688, 1) |  | (ram, 0x673688, 1), (unique, 0x10000059, 1) | inferred |
| 50 | 0x673660 | (unique, 0x10000051, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000051, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 51 | 0x673664 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 52 | 0x673664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x673668 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x673668 | if ((unique, 0x31500, 1)) goto (ram, 0x673680, 1) |  | (ram, 0x673680, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x67366c | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 56 | 0x67366c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 57 | 0x67366c | (unique, 0x10000258, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000258, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x673670 | (unique, 0x23700, 8) = ptradd((unique, 0x10000051, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000051, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 59 | 0x673678 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 60 | 0x673678 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x67367c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x673680 | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 63 | 0x673680 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 64 | 0x673680 | (unique, 0x10000260, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000260, 8) | (unique, 0xc200, 8) | inferred |
| 65 | 0x673688 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 66 | 0x673688 | (unique, 0x100000bc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 67 | 0x673688 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x28, 8) | inferred |
| 68 | 0x67368c | (unique, 0x100000ec, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000ec, 8) | (register, 0x4008, 4) | inferred |
| 69 | 0x67368c | (unique, 0x100000f4, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000f4, 8) | (register, 0x4008, 4) | inferred |
| 70 | 0x673690 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x673690 | (unique, 0x10000104, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000104, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 72 | 0x673690 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 73 | 0x673690 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010c, 8), (unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 74 | 0x673694 | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 75 | 0x673694 | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 76 | 0x673698 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x673698 | (unique, 0x10000124, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000124, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 78 | 0x673698 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 79 | 0x673698 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x67369c | (unique, 0x10000062, 1) = int_notequal((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 1) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x67369c | if ((unique, 0x10000062, 1)) goto (ram, 0x6736d0, 1) |  | (ram, 0x6736d0, 1), (unique, 0x10000062, 1) | inferred |
| 82 | 0x67369c | (unique, 0x1000005a, 8) = phi((unique, 0x10000224, 8), (unique, 0x1000022c, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | inferred |
| 83 | 0x67369c | (unique, 0x10000224, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x6736a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 85 | 0x6736a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 86 | 0x6736a0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 87 | 0x6736a0 | (unique, 0x48500, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x1000005a, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 88 | 0x6736a0 | (unique, 0x10000270, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000270, 8) | (unique, 0xef00, 8) | inferred |
| 89 | 0x6736a0 | (unique, 0x10000278, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000278, 8) | (unique, 0x48500, 8) | inferred |
| 90 | 0x6736a4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 91 | 0x6736a4 | (unique, 0x10000280, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000280, 8) | (unique, 0x1000005a, 8) | inferred |
| 92 | 0x6736ac | (unique, 0x24100, 8) = (unique, 0x48400, 8) + (unique, 0x48700, 8) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (unique, 0x48700, 8) | exact |
| 93 | 0x6736b0 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 94 | 0x6736b8 | (ram, 0x31ca50, 8)((register, 0x4000, 8), (unique, 0x1000005a, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ca50, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8),... | inferred |
| 95 | 0x6736bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6736bc | (unique, 0x1000014c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 97 | 0x6736bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6736c4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000031, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000031, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6736c4 | (unique, 0x10000031, 8) = int_2comp((unique, 0x23700, 8)) | (unique, 0x10000031, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x6736c8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 101 | 0x6736c8 | (unique, 0x1000015c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000015c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 102 | 0x6736c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x30, 8) | inferred |
| 103 | 0x6736cc | (unique, 0x1000022c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000022c, 8) | (register, 0x40b8, 8) | inferred |
| 104 | 0x6736d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6736d4 | (unique, 0x1000018c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000018c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 106 | 0x6736d4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6736d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000194, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6736d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 109 | 0x6736d8 | (unique, 0x100001a4, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001a4, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 110 | 0x6736d8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6736d8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6736dc | (unique, 0x1000006b, 1) = int_notequal((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 1) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6736dc | if ((unique, 0x1000006b, 1)) goto (ram, 0x673710, 1) |  | (ram, 0x673710, 1), (unique, 0x1000006b, 1) | inferred |
| 114 | 0x6736dc | (unique, 0x10000063, 8) = phi((unique, 0x10000234, 8), (unique, 0x1000023c, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | inferred |
| 115 | 0x6736dc | (unique, 0x10000234, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8) | inferred |
| 116 | 0x6736e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 117 | 0x6736e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 118 | 0x6736e0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000063, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000063, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 119 | 0x6736e0 | (unique, 0x48500, 8) = ptradd((unique, 0x10000063, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x10000063, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 120 | 0x6736e0 | (unique, 0x10000288, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000288, 8) | (unique, 0xef00, 8) | inferred |
| 121 | 0x6736e0 | (unique, 0x10000290, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000290, 8) | (unique, 0x48500, 8) | inferred |
| 122 | 0x6736e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 123 | 0x6736e4 | (unique, 0x10000298, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000063, 8) | inferred |
| 124 | 0x6736ec | (unique, 0x24100, 8) = (unique, 0x48400, 8) + (unique, 0x48700, 8) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (unique, 0x48700, 8) | exact |
| 125 | 0x6736f0 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 126 | 0x6736f8 | (ram, 0x328af0, 8)((register, 0x4000, 8), (unique, 0x10000063, 8), (unique, 0x23700, 8)) |  | (ram, 0x328af0, 8), (register, 0x4000, 8), (unique, 0x10000063, 8),... | inferred |
| 127 | 0x6736fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6736fc | (unique, 0x100001cc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001cc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 129 | 0x6736fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x30, 8) | inferred |
| 130 | 0x673704 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000039, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 131 | 0x673704 | (unique, 0x10000039, 8) = int_2comp((unique, 0x23700, 8)) | (unique, 0x10000039, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x673708 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 133 | 0x673708 | (unique, 0x100001dc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001dc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 134 | 0x673708 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x30, 8) | inferred |
| 135 | 0x67370c | (unique, 0x1000023c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40b0, 8) | inferred |
| 136 | 0x673720 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6735d4\n0x6735f8"]
    BB1["Block 1\n0x673624\n0x673628"]
    BB2["Block 2\n0x67362c\n0x673630"]
    BB3["Block 3\n0x673630\n0x673630"]
    BB4["Block 4\n0x673634\n0x673638"]
    BB5["Block 5\n0x67363c\n0x67364c"]
    BB6["Block 6\n0x673650\n0x673654"]
    BB7["Block 7\n0x673658\n0x673660"]
    BB8["Block 8\n0x673660\n0x673660"]
    BB9["Block 9\n0x673664\n0x673668"]
    BB10["Block 10\n0x67366c\n0x67367c"]
    BB11["Block 11\n0x673680\n0x673684"]
    BB12["Block 12\n0x673688\n0x673688"]
    BB13["Block 13\n0x6735fc\n0x673620"]
    BB14["Block 14\n0x67368c\n0x67369c"]
    BB15["Block 15\n0x67369c\n0x67369c"]
    BB16["Block 16\n0x6736a0\n0x6736cc"]
    BB17["Block 17\n0x6736d0\n0x6736dc"]
    BB18["Block 18\n0x6736dc\n0x6736dc"]
    BB19["Block 19\n0x6736e0\n0x67370c"]
    BB20["Block 20\n0x673710\n0x673720"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB8
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6735d4 | 0x6735f8 | 0 | 2 |
| 1 | 0x673624 | 0x673628 | 1 | 2 |
| 2 | 0x67362c | 0x673630 | 1 | 1 |
| 3 | 0x673630 | 0x673630 | 2 | 2 |
| 4 | 0x673634 | 0x673638 | 1 | 2 |
| 5 | 0x67363c | 0x67364c | 1 | 1 |
| 6 | 0x673650 | 0x673654 | 2 | 1 |
| 7 | 0x673658 | 0x673660 | 1 | 1 |
| 8 | 0x673660 | 0x673660 | 2 | 2 |
| 9 | 0x673664 | 0x673668 | 1 | 2 |
| 10 | 0x67366c | 0x67367c | 1 | 1 |
| 11 | 0x673680 | 0x673684 | 2 | 1 |
| 12 | 0x673688 | 0x673688 | 1 | 1 |
| 13 | 0x6735fc | 0x673620 | 1 | 1 |
| 14 | 0x67368c | 0x67369c | 3 | 1 |
| 15 | 0x67369c | 0x67369c | 2 | 2 |
| 16 | 0x6736a0 | 0x6736cc | 1 | 1 |
| 17 | 0x6736d0 | 0x6736dc | 1 | 1 |
| 18 | 0x6736dc | 0x6736dc | 2 | 2 |
| 19 | 0x6736e0 | 0x67370c | 1 | 1 |
| 20 | 0x673710 | 0x673720 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6735d4\n0x6735fb"]
    BB1["Block 1\n0x6735fc\n0x673623"]
    BB2["Block 2\n0x673624\n0x67362b"]
    BB3["Block 3\n0x67362c\n0x673633"]
    BB4["Block 4\n0x673634\n0x67363b"]
    BB5["Block 5\n0x67363c\n0x67364f"]
    BB6["Block 6\n0x673650\n0x673657"]
    BB7["Block 7\n0x673658\n0x673663"]
    BB8["Block 8\n0x673664\n0x67366b"]
    BB9["Block 9\n0x67366c\n0x67367f"]
    BB10["Block 10\n0x673680\n0x673687"]
    BB11["Block 11\n0x673688\n0x67368b"]
    BB12["Block 12\n0x67368c\n0x67369f"]
    BB13["Block 13\n0x6736a0\n0x6736cf"]
    BB14["Block 14\n0x6736d0\n0x6736df"]
    BB15["Block 15\n0x6736e0\n0x67370f"]
    BB16["Block 16\n0x673710\n0x673723"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6735d4 | 0x6735fb | 10 |
| 1 | 0x6735fc | 0x673623 | 10 |
| 2 | 0x673624 | 0x67362b | 2 |
| 3 | 0x67362c | 0x673633 | 2 |
| 4 | 0x673634 | 0x67363b | 2 |
| 5 | 0x67363c | 0x67364f | 5 |
| 6 | 0x673650 | 0x673657 | 2 |
| 7 | 0x673658 | 0x673663 | 3 |
| 8 | 0x673664 | 0x67366b | 2 |
| 9 | 0x67366c | 0x67367f | 5 |
| 10 | 0x673680 | 0x673687 | 2 |
| 11 | 0x673688 | 0x67368b | 1 |
| 12 | 0x67368c | 0x67369f | 5 |
| 13 | 0x6736a0 | 0x6736cf | 12 |
| 14 | 0x6736d0 | 0x6736df | 4 |
| 15 | 0x6736e0 | 0x67370f | 12 |
| 16 | 0x673710 | 0x673723 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pool_id | int |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ca50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328af0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    free_pool["free_pool"]
    self_destruct_caller["self_destruct"]
    self_destruct_caller --> free_pool
    None_callee[""]
    free_pool --->|"indirect"| None_callee
    None_callee[""]
    free_pool --->|"indirect"| None_callee
    None_callee[""]
    free_pool --->|"indirect"| None_callee
    jpeg_free_large_callee["jpeg_free_large"]
    free_pool -->|"call"| jpeg_free_large_callee
    jpeg_free_small_callee["jpeg_free_small"]
    free_pool -->|"call"| jpeg_free_small_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `self_destruct` | `—` | `0x673724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67361c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67364c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67367c` | Yes | No |  |
| `jpeg_free_large` | `—` | `0x31ca50` | `0x6736b8` | No | Yes | jpeg_free_large |
| `jpeg_free_small` | `—` | `0x328af0` | `0x6736f8` | No | Yes | jpeg_free_small |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bd00` | — | — | INDIRECTION | No | Yes |
| `0x8de668` | — | — | DATA | No | Yes |
| `0x673738` | self_destruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673744` | self_destruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672224` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | free_pool | — | WRITE | Yes | Yes |

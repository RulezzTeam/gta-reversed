# Function: `jinit_memory_mgr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672180` |
| **Signature** | `void jinit_memory_mgr(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x672180` .. `0x6722ff` |

## Function Metadata

**Comment:**

JMEMMGR.C:1027
DWARF DIE: cac935
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x672180
 * Signature: void jinit_memory_mgr(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_mem_init @ 0x31c1c0 | (global)
 * CALLEE: jpeg_get_small @ 0x328ca0 | (global)
 * CALLEE: jpeg_mem_term @ 0x31de40 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: getenv @ 0x327d30 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: byte[4] | byte[4
 * TYPE: char * | char
 */

/* JMEMMGR.C:1027
   DWARF DIE: cac935
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_memory_mgr(j_common_ptr cinfo)

{
  int iVar1;
  jpeg_memory_mgr *pjVar2;
  char *param0;
  byte local_2c [4];
  long local_28;
  
                    /* Unresolved local var: size_t test_mac@[???]
                       Unresolved local var: long max_to_use@[???]
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: int pool@[???] */
  cinfo->mem = (jpeg_memory_mgr *)0x0;
  local_28 = jpeg_mem_init(cinfo);
  pjVar2 = jpeg_get_small(cinfo,0xa8);
  if (pjVar2 == (jpeg_memory_mgr *)0x0) {
    jpeg_mem_term(cinfo);
    cinfo->err->msg_code = 0x36;
    (cinfo->err->msg_parm).i[0] = 0;
    (*cinfo->err->error_exit)(cinfo);
  }
  pjVar2->alloc_sarray = alloc_sarray;
  pjVar2->alloc_barray = alloc_barray;
  pjVar2->realize_virt_arrays = realize_virt_arrays;
  pjVar2->access_virt_sarray = access_virt_sarray;
  pjVar2->access_virt_barray = access_virt_barray;
  pjVar2->free_pool = free_pool;
  pjVar2->self_destruct = self_destruct;
  pjVar2->request_virt_sarray = request_virt_sarray;
  pjVar2->request_virt_barray = request_virt_barray;
  pjVar2->max_alloc_chunk = 1000000000;
  pjVar2->alloc_large = alloc_large;
  pjVar2->alloc_small = alloc_small;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char * memenv@[???] */
  pjVar2[1].realize_virt_arrays = (_func_void_j_common_ptr *)0xa8;
  pjVar2[1].alloc_large = (_func_void_ptr_j_common_ptr_int_size_t *)0x0;
  pjVar2[1].alloc_small = (_func_void_ptr_j_common_ptr_int_size_t *)0x0;
  pjVar2[1].alloc_barray = (_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0;
  pjVar2[1].alloc_sarray = (_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0;
  pjVar2[1].request_virt_barray =
       (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)0x0;
  pjVar2[1].request_virt_sarray =
       (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)0x0;
  pjVar2->max_memory_to_use = local_28;
  cinfo->mem = pjVar2;
  param0 = getenv("JPEGMEM");
  if (param0 != (char *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: char ch@[???] */
    local_2c[0] = 0x78;
    iVar1 = sscanf(param0,"%ld%c",&local_28,local_2c);
    if (0 < iVar1) {
      if ((local_2c[0] | 0x20) == 0x6d) {
        local_28 = local_28 * 1000;
      }
      pjVar2->max_memory_to_use = local_28 * 1000;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x672194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x672198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c1c0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6721a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ca0, 8), (register, 0x4000, 8), (const, 0xa8, 8)` | Direct function call |
| 4 | `0x6721a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4000, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6721b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6721b0` | **CBRANCH** | `` | `(ram, 0x6721e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6721b8` | **CALL** | `` | `(ram, 0x31de40, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x6721b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6721bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 10 | `0x6721bc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6721c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 12 | `0x6721c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6721cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 14 | `0x6721cc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6721d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6721d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6721d0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6721d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 19 | `0x6721d4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6721d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 21 | `0x6721d8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6721dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6721dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6721e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x672200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 26 | `0x672200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 27 | `0x672200` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x6725d8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x672200` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x6726f4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x672200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x672200` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x672214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 32 | `0x672214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 33 | `0x672214` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x672964, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x672214` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x672ee8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x672214` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x672214` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x672224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 38 | `0x672224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 39 | `0x672224` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x673258, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x672224` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x6735d4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x672224` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x672224` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x672240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 44 | `0x672240` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x673724, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x672240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x672258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 47 | `0x672258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 48 | `0x672258` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x672814, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x672258` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x6728bc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x672258` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x672258` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x67225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3b9aca00, 8)` | Store value to memory address |
| 53 | `0x67225c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x672260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 55 | `0x672260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 56 | `0x672260` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x672300, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x672260` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x6724c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x672260` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x672260` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x672278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xa8, 8)` | Store value to memory address |
| 61 | `0x672278` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x672278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x67227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x67227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x67227c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x67227c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x67227c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x67227c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x672280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x672280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x672280` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x672280` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000181, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x672280` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x672280` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x672284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x672284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x672284` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x672284` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x672284` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x672284` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x100001b1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x672288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8)` | Store value to memory address |
| 82 | `0x672288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x67228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x67228c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x672290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 86 | `0x672290` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x672290` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x85ad0c, 8)` | Direct copy/assignment of a value |
| 88 | `0x672294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x672294` | **CBRANCH** | `` | `(ram, 0x6722f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6722a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6722a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6722ac` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x78, 1)` | Direct copy/assignment of a value |
| 93 | `0x6722b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (...` | Direct function call |
| 94 | `0x6722b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6722b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6722b0` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x85ad14, 8)` | Direct copy/assignment of a value |
| 97 | `0x6722b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 98 | `0x6722b8` | **CBRANCH** | `` | `(ram, 0x6722f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6722c0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x20, 1)` | Bitwise OR |
| 100 | `0x6722c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| 101 | `0x6722c8` | **CBRANCH** | `` | `(ram, 0x6722e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6722d4` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 103 | `0x6722dc` | **BRANCH** | `` | `(ram, 0x6722e4, 1)` | Unconditional jump to target address |
| 104 | `0x6722e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6722e8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 106 | `0x6722ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 107 | `0x6722ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6722fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 25 | 655 | 630 |
| local_28 | (register, 0x4000, 8) | ? | — | 25 | 566 | 541 |
| local_28 | (register, 0x4040, 8) | ? | — | 284 | 472 | 188 |
| local_28 | (register, 0x4040, 8) | ? | — | 279 | 472 | 193 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 566 | 573 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 567 | 568 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 568 | 573 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 210 | 573 | 363 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 569 | 570 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 279 | 570 | 291 |
| iVar1 | (register, 0x4000, 4) | ? | — | 246 | 257 | 11 |
| pjVar2 | (register, 0x4000, 8) | ? | — | 31 | 658 | 627 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 244 | 562 | 318 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 562 | 610 | 48 |
| param0 | (register, 0x4000, 8) | ? | — | 214 | 246 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (register, 0x4040, 8) | 0x6722e4 | INT_MULT@0x6722e8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x6721e0 | STORE@0x672288, INDIRECT@0x672290 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 63

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x672180 | — |
| block_1 | BlockNode | B1 | 0x6721b4 | — |
| block_2 | BlockNode | B2 | 0x6721e0 | — |
| block_3 | BlockNode | B3 | 0x672298 | — |
| block_4 | BlockNode | B4 | 0x6722bc | — |
| block_5 | BlockNode | B5 | 0x6722cc | — |
| block_6 | BlockNode | B6 | 0x6722e4 | — |
| block_7 | BlockNode | B7 | 0x6722f0 | — |
| stmt_0 | StmtNode | store | 0x672194 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x672194 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x672198 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31c1c0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6721a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x328ca0, 8), (register, 0x4000, 8), (const, 0xa8... | — | — |
| stmt_8 | StmtNode | assignment | 0x6721a8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4000, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6721b0 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6721b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6721e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6721b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x31de40, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6721b8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6721bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6721bc | 10 |
| expr_21 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6721c8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6721c8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6721cc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6721cc | 14 |
| expr_29 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6721d0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6721d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6721d0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6721d4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6721d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6721d8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6721d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6721dc | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6721dc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6721e0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | store | 0x672200 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000079, 8) | — | — |
| stmt_52 | StmtNode | store | 0x672200 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000081, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x672200 | 27 |
| expr_55 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x6725d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x672200 | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x6726f4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x672200 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x672200 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x672214 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8) | — | — |
| stmt_64 | StmtNode | store | 0x672214 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x672214 | 33 |
| expr_67 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x672964, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x672214 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x672ee8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x672214 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x672214 | 36 |
| expr_73 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | store | 0x672224 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_76 | StmtNode | store | 0x672224 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x672224 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x673258, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x672224 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x6735d4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x672224 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x672224 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | store | 0x672240 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x672240 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x673724, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x672240 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_92 | StmtNode | store | 0x672258 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000089, 8) | — | — |
| stmt_94 | StmtNode | store | 0x672258 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000091, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x672258 | 48 |
| expr_97 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x672814, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x672258 | 49 |
| expr_99 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x6728bc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x672258 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x672258 | 51 |
| expr_103 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | store | 0x67225c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3b9aca00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67225c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | store | 0x672260 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000071, 8) | — | — |
| stmt_110 | StmtNode | store | 0x672260 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000069, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x672260 | 56 |
| expr_113 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x672300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x672260 | 57 |
| expr_115 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x6724c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x672260 | 58 |
| expr_117 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x672260 | 59 |
| expr_119 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x672278 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xa8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x672278 | 61 |
| expr_123 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x672278 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | store | 0x67227c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x67227c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67227c | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67227c | 66 |
| expr_133 | ExprNode | (unique, 0x10000169, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67227c | 67 |
| expr_135 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67227c | 68 |
| expr_137 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x672280 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x672280 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x672280 | 71 |
| expr_143 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x672280 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000181, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x672280 | 73 |
| expr_147 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x672280 | 74 |
| expr_149 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | store | 0x672284 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x672284 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x672284 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x672284 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a1, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x672284 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x672284 | 80 |
| expr_161 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x100001b1, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | store | 0x672288 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x672288 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_166 | StmtNode | store | 0x67228c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67228c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x672290 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x672290 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xd6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x672290 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c1, 8) (const, 0x85ad0c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x672294 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x672294 | 89 |
| expr_179 | ExprNode | None (ram, 0x6722f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6722a4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6722a8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6722ac | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd4, 1) (const, 0x78, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6722b0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x6722b0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0xf6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6722b0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xf6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6722b0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000c9, 8) (const, 0x85ad14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6722b8 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6722b8 | 98 |
| expr_197 | ExprNode | None (ram, 0x6722f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6722c0 | 99 |
| expr_199 | ExprNode | (unique, 0x59b00, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x20, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6722c4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6d, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6722c8 | 101 |
| expr_203 | ExprNode | None (ram, 0x6722e0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6722d4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3e8, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6722dc | 103 |
| expr_207 | ExprNode | None (ram, 0x6722e4, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6722e4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6722e8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3e8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6722ec | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6722ec | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_216 | StmtNode | return | 0x6722fc | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x672194 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x672194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x672198 | (register, 0x4000, 8) = (ram, 0x31c1c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c1c0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6721a8 | (register, 0x4000, 8) = (ram, 0x328ca0, 8)((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4000, 8) | (ram, 0x328ca0, 8), (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x6721a8 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4000, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4000, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x6721b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6721b0 | if ((unique, 0x31400, 1)) goto (ram, 0x6721e0, 1) |  | (ram, 0x6721e0, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x6721b8 | (ram, 0x31de40, 8)((register, 0x4000, 8)) |  | (ram, 0x31de40, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6721b8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | inferred |
| 9 | 0x6721bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 10 | 0x6721bc | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6721c8 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 12 | 0x6721c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 13 | 0x6721cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 14 | 0x6721cc | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6721d0 | *((unique, 0x10000202, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 4) | exact |
| 16 | 0x6721d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x6721d0 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000202, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6721d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 19 | 0x6721d4 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6721d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 21 | 0x6721d8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6721dc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6721dc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | inferred |
| 24 | 0x6721e0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 25 | 0x672200 | *((unique, 0xef00, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000079, 8) | exact |
| 26 | 0x672200 | *((unique, 0x74100, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000081, 8) | exact |
| 27 | 0x672200 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x6725d8, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x6725d8, 8) | inferred |
| 28 | 0x672200 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x6726f4, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x6726f4, 8) | inferred |
| 29 | 0x672200 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x672200 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x672214 | *((unique, 0xef00, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8) | exact |
| 32 | 0x672214 | *((unique, 0x74100, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a1, 8) | exact |
| 33 | 0x672214 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x672964, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x672964, 8) | inferred |
| 34 | 0x672214 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x672ee8, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x672ee8, 8) | inferred |
| 35 | 0x672214 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x672214 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x672224 | *((unique, 0xef00, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a9, 8) | exact |
| 38 | 0x672224 | *((unique, 0x74100, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b1, 8) | exact |
| 39 | 0x672224 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x673258, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x673258, 8) | inferred |
| 40 | 0x672224 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x6735d4, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x6735d4, 8) | inferred |
| 41 | 0x672224 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x672224 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 43 | 0x672240 | *((unique, 0xc200, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | exact |
| 44 | 0x672240 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x673724, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x673724, 8) | inferred |
| 45 | 0x672240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 46 | 0x672258 | *((unique, 0xef00, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000089, 8) | exact |
| 47 | 0x672258 | *((unique, 0x74100, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000091, 8) | exact |
| 48 | 0x672258 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x672814, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x672814, 8) | inferred |
| 49 | 0x672258 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x6728bc, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x6728bc, 8) | inferred |
| 50 | 0x672258 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x672258 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x67225c | *((unique, 0xc200, 8)) = (const, 0x3b9aca00, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3b9aca00, 8) | exact |
| 53 | 0x67225c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x672260 | *((unique, 0x10000036, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000071, 8) | exact |
| 55 | 0x672260 | *((unique, 0x10000141, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000069, 8) | exact |
| 56 | 0x672260 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x672300, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x672300, 8) | inferred |
| 57 | 0x672260 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x6724c0, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x6724c0, 8) | inferred |
| 58 | 0x672260 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x672260 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x672278 | *((unique, 0xc200, 8)) = (const, 0xa8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xa8, 8) | exact |
| 61 | 0x672278 | (unique, 0x10000151, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 62 | 0x672278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x30, 8) | inferred |
| 63 | 0x67227c | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 64 | 0x67227c | *((unique, 0x10000169, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8) | exact |
| 65 | 0x67227c | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 66 | 0x67227c | (unique, 0x10000169, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x67227c | (unique, 0x10000171, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 68 | 0x67227c | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 69 | 0x672280 | *((unique, 0x10000046, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | exact |
| 70 | 0x672280 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 71 | 0x672280 | (unique, 0x10000181, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 72 | 0x672280 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000181, 8), (const, 0x10, 8) | inferred |
| 73 | 0x672280 | (unique, 0x10000191, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 74 | 0x672280 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 75 | 0x672284 | *((unique, 0x1000004e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | exact |
| 76 | 0x672284 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 77 | 0x672284 | (unique, 0x100001a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 78 | 0x672284 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a1, 8), (const, 0x20, 8) | inferred |
| 79 | 0x672284 | (unique, 0x100001b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 80 | 0x672284 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (unique, 0x100001b1, 8), (const, 0x28, 8) | inferred |
| 81 | 0x672288 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffd8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | exact |
| 82 | 0x672288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 83 | 0x67228c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 84 | 0x67228c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x672290 | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x100000c1, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x100000c1, 8) | inferred |
| 86 | 0x672290 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xd6, 4) | inferred |
| 87 | 0x672290 | (unique, 0x100000c1, 8) = copy((const, 0x85ad0c, 8)) | (unique, 0x100000c1, 8) | (const, 0x85ad0c, 8) | inferred |
| 88 | 0x672294 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x672294 | if ((unique, 0x31600, 1)) goto (ram, 0x6722f0, 1) |  | (ram, 0x6722f0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x6722a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 91 | 0x6722a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 92 | 0x6722ac | (stack, 0xffffffffffffffd4, 1) = copy((const, 0x78, 1)) | (stack, 0xffffffffffffffd4, 1) | (const, 0x78, 1) | inferred |
| 93 | 0x6722b0 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000c9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8),... | inferred |
| 94 | 0x6722b0 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0xf6, 4) | inferred |
| 95 | 0x6722b0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xf6, 4) | inferred |
| 96 | 0x6722b0 | (unique, 0x100000c9, 8) = copy((const, 0x85ad14, 8)) | (unique, 0x100000c9, 8) | (const, 0x85ad14, 8) | inferred |
| 97 | 0x6722b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 98 | 0x6722b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6722f0, 1) |  | (ram, 0x6722f0, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x6722c0 | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffffd4, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x20, 1) | inferred |
| 100 | 0x6722c4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6d, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6d, 1) | inferred |
| 101 | 0x6722c8 | if ((register, 0x108, 1)) goto (ram, 0x6722e0, 1) |  | (ram, 0x6722e0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6722d4 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffd8, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3e8, 8) | inferred |
| 103 | 0x6722dc | branch((ram, 0x6722e4, 1)) |  | (ram, 0x6722e4, 1) | inferred |
| 104 | 0x6722e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 105 | 0x6722e8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3e8, 8) | inferred |
| 106 | 0x6722ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 107 | 0x6722ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 108 | 0x6722fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x672180\n0x6721b0"]
    BB1["Block 1\n0x6721b4\n0x6721dc"]
    BB2["Block 2\n0x6721e0\n0x672294"]
    BB3["Block 3\n0x672298\n0x6722b8"]
    BB4["Block 4\n0x6722bc\n0x6722c8"]
    BB5["Block 5\n0x6722cc\n0x6722dc"]
    BB6["Block 6\n0x6722e4\n0x6722ec"]
    BB7["Block 7\n0x6722f0\n0x6722fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672180 | 0x6721b0 | 0 | 2 |
| 1 | 0x6721b4 | 0x6721dc | 1 | 1 |
| 2 | 0x6721e0 | 0x672294 | 2 | 2 |
| 3 | 0x672298 | 0x6722b8 | 1 | 2 |
| 4 | 0x6722bc | 0x6722c8 | 1 | 2 |
| 5 | 0x6722cc | 0x6722dc | 1 | 1 |
| 6 | 0x6722e4 | 0x6722ec | 2 | 1 |
| 7 | 0x6722f0 | 0x6722fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x672180\n0x6721b3"]
    BB1["Block 1\n0x6721b4\n0x6721df"]
    BB2["Block 2\n0x6721e0\n0x672297"]
    BB3["Block 3\n0x672298\n0x6722af"]
    BB4["Block 4\n0x6722b0\n0x6722bb"]
    BB5["Block 5\n0x6722bc\n0x6722cb"]
    BB6["Block 6\n0x6722cc\n0x6722df"]
    BB7["Block 7\n0x6722e0\n0x6722e3"]
    BB8["Block 8\n0x6722e4\n0x6722ef"]
    BB9["Block 9\n0x6722f0\n0x6722ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x672180 | 0x6721b3 | 13 |
| 1 | 0x6721b4 | 0x6721df | 11 |
| 2 | 0x6721e0 | 0x672297 | 46 |
| 3 | 0x672298 | 0x6722af | 6 |
| 4 | 0x6722b0 | 0x6722bb | 3 |
| 5 | 0x6722bc | 0x6722cb | 4 |
| 6 | 0x6722cc | 0x6722df | 5 |
| 7 | 0x6722e0 | 0x6722e3 | 1 |
| 8 | 0x6722e4 | 0x6722ef | 3 |
| 9 | 0x6722f0 | 0x6722ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c1c0, 8) |
| call_arg | callee: (ram, 0x328ca0, 8) |
| call_arg | callee: (ram, 0x31de40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327d30, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_memory_mgr["jinit_memory_mgr"]
    jinit_memory_mgr_caller["jinit_memory_mgr"]
    jinit_memory_mgr_caller --> jinit_memory_mgr
    jpeg_mem_init_callee["jpeg_mem_init"]
    jinit_memory_mgr -->|"call"| jpeg_mem_init_callee
    jpeg_get_small_callee["jpeg_get_small"]
    jinit_memory_mgr -->|"call"| jpeg_get_small_callee
    jpeg_mem_term_callee["jpeg_mem_term"]
    jinit_memory_mgr -->|"call"| jpeg_mem_term_callee
    None_callee[""]
    jinit_memory_mgr --->|"indirect"| None_callee
    getenv_callee["getenv"]
    jinit_memory_mgr -->|"call"| getenv_callee
    sscanf_callee["sscanf"]
    jinit_memory_mgr -->|"call"| sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_memory_mgr` | `—` | `0x318fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_mem_init` | `—` | `0x31c1c0` | `0x672198` | No | Yes | jpeg_mem_init |
| `jpeg_get_small` | `—` | `0x328ca0` | `0x6721a8` | No | Yes | jpeg_get_small |
| `jpeg_mem_term` | `—` | `0x31de40` | `0x6721b8` | No | Yes | jpeg_mem_term |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6721dc` | Yes | No |  |
| `getenv` | `<EXTERNAL>` | `0x327d30` | `0x672290` | No | Yes | getenv |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6722b0` | No | Yes | sscanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d888` | — | — | DATA | No | Yes |
| `0x318fbc` | jinit_memory_mgr | — | COMPUTED_CALL | Yes | Yes |
| `0x87bcb0` | — | — | INDIRECTION | No | Yes |
| `0x8de4b0` | — | — | DATA | No | Yes |

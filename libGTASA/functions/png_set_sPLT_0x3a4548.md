# Function: `png_set_sPLT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4548` |
| **Signature** | `void png_set_sPLT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_sPLT_tp entries, int nentries)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x3a4548` .. `0x3a46e7` |

## Function Metadata

**Comment:**

pngset.c:1062
DWARF DIE: 183b10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4548
 * Signature: void png_set_sPLT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_sPLT_tp entries, int nentries)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_realloc_array @ 0x324880 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_malloc_array @ 0x31d870 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * TYPE: typedef png_sPLT_entryp png_sPLT_entry * | typedef png_sPLT_entryp png_sPLT_entry
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: typedef png_sPLT_tp png_sPLT_t * | typedef png_sPLT_tp png_sPLT_t
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_sPLT_tp png_sPLT_t * | typedef png_const_sPLT_tp png_sPLT_t
 * TYPE: int | int
 */

/* pngset.c:1062
   DWARF DIE: 183b10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_sPLT(png_const_structrp png_ptr,png_inforp info_ptr,png_const_sPLT_tp entries,
                 int nentries)

{
  uint uVar1;
  png_sPLT_tp ppVar2;
  char *pcVar3;
  size_t sVar4;
  png_charp __dest;
  png_sPLT_entryp __dest_00;
  
                    /* Unresolved local var: png_sPLT_tp np@[???] */
  if ((((entries != (png_const_sPLT_tp)0x0) && (png_ptr != (png_const_structrp)0x0)) &&
      (info_ptr != (png_inforp)0x0)) && (0 < nentries)) {
    ppVar2 = png_realloc_array(png_ptr,info_ptr->splt_palettes,info_ptr->splt_palettes_num,nentries,
                               0x20);
    if (ppVar2 == (png_sPLT_tp)0x0) {
      pcVar3 = "too many sPLT chunks";
LAB_003a46b0:
      png_chunk_report(png_ptr,pcVar3,1);
      return;
    }
    png_free(png_ptr,info_ptr->splt_palettes);
    info_ptr->splt_palettes = ppVar2;
    ppVar2 = ppVar2 + info_ptr->splt_palettes_num;
    info_ptr->free_me = info_ptr->free_me | 0x20;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_size_t length@[???] */
      while ((pcVar3 = entries->name, pcVar3 == (char *)0x0 ||
             (entries->entries == (png_sPLT_entryp)0x0))) {
        png_app_error(png_ptr,"png_set_sPLT: invalid sPLT");
        nentries = nentries + -1;
        if (nentries == 0) {
          return;
        }
      }
      ppVar2->depth = entries->depth;
      sVar4 = strlen(pcVar3);
      __dest = png_malloc_base(png_ptr,sVar4 + 1);
      ppVar2->name = __dest;
      if (__dest == (png_charp)0x0) {
LAB_003a46a0:
        if (nentries < 1) {
          return;
        }
        pcVar3 = "sPLT out of memory";
        goto LAB_003a46b0;
      }
      memcpy(__dest,entries->name,sVar4 + 1);
      __dest_00 = png_malloc_array(png_ptr,entries->nentries,10);
      ppVar2->entries = __dest_00;
      if (__dest_00 == (png_sPLT_entryp)0x0) {
        png_free(png_ptr,ppVar2->name);
        ppVar2->name = (png_charp)0x0;
        goto LAB_003a46a0;
      }
      uVar1 = entries->nentries;
      ppVar2->nentries = uVar1;
      memcpy(__dest_00,entries->entries,(ulong)uVar1 * 10);
      ppVar2 = ppVar2 + 1;
      entries = entries + 1;
      info_ptr->valid = info_ptr->valid | 0x2000;
      info_ptr->splt_palettes_num = info_ptr->splt_palettes_num + 1;
      nentries = nentries + -1;
    } while (nentries != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4570` | **CBRANCH** | `` | `(ram, 0x3a46d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a4574` | **CBRANCH** | `` | `(ram, 0x3a46d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a4578` | **CBRANCH** | `` | `(ram, 0x3a46d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 7 | `0x3a4580` | **CBRANCH** | `` | `(ram, 0x3a46d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a4584` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3a4584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a4588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3a4588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a4598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 13 | `0x3a45a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3a45a0` | **CBRANCH** | `` | `(ram, 0x3a4684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a45a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3a45a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a45ac` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x3a45b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3a45b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3a45b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a45b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3a45b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a45b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x3a45b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a45bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3a45c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise OR |
| 27 | `0x3a45cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 28 | `0x3a45cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a45d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 30 | `0x3a45d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a45d0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3a45d0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4018, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3a45d0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a45d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x3a45d4` | **CBRANCH** | `` | `(ram, 0x3a466c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3a45d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3a45d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3a45dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x3a45dc` | **CBRANCH** | `` | `(ram, 0x3a466c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a45e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x3a45e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a45e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x3a45e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a45e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x3a45ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x3a45f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x3a45fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x3a45fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a4600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x3a4600` | **CBRANCH** | `` | `(ram, 0x3a46a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3a4604` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 52 | `0x3a4604` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a460c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 54 | `0x3a4610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x3a4610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a461c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d870, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 57 | `0x3a4620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x3a4620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3a4624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x3a4624` | **CBRANCH** | `` | `(ram, 0x3a4690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a4628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3a4628` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3a4628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a462c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x3a462c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a4630` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3a4630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3a4638` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer multiplication |
| 69 | `0x3a463c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 70 | `0x3a4640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x3a4640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3a4644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3a4644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a4648` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3a464c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3a4650` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 77 | `0x3a4654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x3a4658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 79 | `0x3a4658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3a465c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 81 | `0x3a465c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a4660` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 83 | `0x3a4664` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x3a4664` | **CBRANCH** | `` | `(ram, 0x3a45d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3a4674` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 86 | `0x3a4674` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x8177b7, 8)` | Direct copy/assignment of a value |
| 87 | `0x3a4678` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x3a467c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x3a467c` | **CBRANCH** | `` | `(ram, 0x3a45d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3a4688` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8177a2, 8)` | Direct copy/assignment of a value |
| 91 | `0x3a468c` | **BRANCH** | `` | `(ram, 0x3a46b0, 1)` | Unconditional jump to target address |
| 92 | `0x3a4690` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 93 | `0x3a4690` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a4698` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x3a469c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x3a469c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a46a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 98 | `0x3a46a4` | **CBRANCH** | `` | `(ram, 0x3a46d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3a46ac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8177d2, 8)` | Direct copy/assignment of a value |
| 100 | `0x3a46b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a46cc` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 102 | `0x3a46cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x3a46e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x3a46e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x3a46e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest_00 | (register, 0x4000, 8) | ? | — | 144 | 166 | 22 |
| __dest | (register, 0x4000, 8) | ? | — | 128 | 137 | 9 |
| sVar4 | (register, 0x4000, 8) | ? | — | 117 | 121 | 4 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 258 | 550 | 292 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 306 | 550 | 244 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 103 | 117 | 14 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 291 | 550 | 259 |
| ppVar2 | (unique, 0x23700, 8) | ? | — | 662 | 850 | 188 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 662 | 835 | 173 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 65 | 835 | 770 |
| ppVar2 | (register, 0x40c8, 8) | ? | — | 662 | 855 | 193 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 150 | 153 | 3 |
| png_ptr | (register, 0x4000, 8) | ? | — | 40 | 296 | 256 |
| info_ptr | (register, 0x4008, 8) | ? | — | 42 | 853 | 811 |
| entries | (unique, 0x23700, 8) | ? | — | 654 | 851 | 197 |
| entries | (register, 0x4010, 8) | ? | — | 38 | 654 | 616 |
| entries | (register, 0x40a8, 8) | ? | — | 654 | 851 | 197 |
| nentries | (unique, 0x78c00, 4) | ? | — | 200 | 688 | 488 |
| nentries | (unique, 0x78c00, 4) | ? | — | 297 | 688 | 391 |
| nentries | (register, 0x4018, 4) | ? | — | 54 | 688 | 634 |
| nentries | (register, 0x40a0, 4) | ? | — | 200 | 688 | 488 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| entries | typedef png_const_sPLT_tp png_sPLT_t * | 3 |
| nentries | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4008, 8) | 0x3a46b0 | CALL@0x3a46cc |
| ppVar2 | (register, 0x40c8, 8) | 0x3a45d0 | MULTIEQUAL@0x3a45d0, PTRSUB@0x3a45e4, PTRSUB@0x3a45fc, PTRSUB@0x3a4620, PTRSUB@0x3a4690... |
| entries | (register, 0x40a8, 8) | 0x3a45d0 | MULTIEQUAL@0x3a45d0, PTRSUB@0x3a45d0, PTRSUB@0x3a45d8, PTRSUB@0x3a45e0, PTRSUB@0x3a4604... |
| nentries | (register, 0x40a0, 4) | 0x3a45d0 | INT_ADD@0x3a4678, INT_SLESS@0x3a46a4, INT_ADD@0x3a4660 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 86

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4548 | — |
| block_1 | BlockNode | B1 | 0x3a4574 | — |
| block_2 | BlockNode | B2 | 0x3a4578 | — |
| block_3 | BlockNode | B3 | 0x3a457c | — |
| block_4 | BlockNode | B4 | 0x3a4584 | — |
| block_5 | BlockNode | B5 | 0x3a4684 | — |
| block_6 | BlockNode | B6 | 0x3a45a4 | — |
| block_7 | BlockNode | B7 | 0x3a45d0 | — |
| block_8 | BlockNode | B8 | 0x3a45d8 | — |
| block_9 | BlockNode | B9 | 0x3a466c | — |
| block_10 | BlockNode | B10 | 0x3a46d0 | — |
| block_11 | BlockNode | B11 | 0x3a45e0 | — |
| block_12 | BlockNode | B12 | 0x3a4604 | — |
| block_13 | BlockNode | B13 | 0x3a4690 | — |
| block_14 | BlockNode | B14 | 0x3a46a0 | — |
| block_15 | BlockNode | B15 | 0x3a46a8 | — |
| block_16 | BlockNode | B16 | 0x3a46b0 | — |
| block_17 | BlockNode | B17 | 0x3a46d0 | — |
| block_18 | BlockNode | B18 | 0x3a4628 | — |
| block_19 | BlockNode | B19 | 0x3a46d0 | — |
| stmt_0 | StmtNode | assignment | 0x3a4570 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4570 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4574 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4574 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4578 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4578 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4580 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a4580 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a46d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a4584 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4584 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a4588 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4588 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3a4598 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a45a0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a45a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a4684, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a45a4 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a45a4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3a45ac | 17 |
| expr_35 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a45b0 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a45b0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a45b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3a45b4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a45b4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3a45b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a45b8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a45bc | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x3a45c4 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3a45cc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a45cc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a45d0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a45d0 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a45d0 | 31 |
| expr_63 | ExprNode | (register, 0x40c8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x3a45d0 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (register, 0x4018, 4), (unique, 0x78c00, 4), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x3a45d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a45d4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3a45d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x3a466c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3a45d8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a45d8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a45dc | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3a45dc | 39 |
| expr_79 | ExprNode | None (ram, 0x3a466c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3a45e0 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a45e0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3a45e4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a45e4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3a45e8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a45ec | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3a45f8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_94 | StmtNode | store | 0x3a45fc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a45fc | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4600 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3a4600 | 50 |
| expr_101 | ExprNode | None (ram, 0x3a46a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3a4604 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a4604 | 52 |
| expr_105 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3a460c | 53 |
| expr_107 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_108 | StmtNode | load | 0x3a4610 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a4610 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | call | 0x3a461c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x31d870, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_114 | StmtNode | store | 0x3a4620 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a4620 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a4624 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3a4624 | 60 |
| expr_121 | ExprNode | None (ram, 0x3a4690, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3a4628 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a4628 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a4628 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3a462c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a462c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3a4630 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a4630 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a4638 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3a463c | 69 |
| expr_139 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_140 | StmtNode | load | 0x3a4640 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a4640 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3a4644 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a4644 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a4648 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a464c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a4650 | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a4654 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | store | 0x3a4658 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a4658 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3a465c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a465c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a4660 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a4664 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3a4664 | 84 |
| expr_169 | ExprNode | None (ram, 0x3a45d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3a4674 | 85 |
| expr_171 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a4674 | 86 |
| expr_173 | ExprNode | (unique, 0x1000007b, 8) (const, 0x8177b7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a4678 | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a467c | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3a467c | 89 |
| expr_179 | ExprNode | None (ram, 0x3a45d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a4688 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (const, 0x8177a2, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3a468c | 91 |
| expr_183 | ExprNode | None (ram, 0x3a46b0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3a4690 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a4690 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014b, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3a4698 | 94 |
| expr_189 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3a469c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a469c | 96 |
| expr_193 | ExprNode | (unique, 0x10000153, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a46a4 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3a46a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x3a46d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a46ac | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (const, 0x8177d2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a46b0 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3a46cc | 101 |
| expr_203 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_204 | StmtNode | return | 0x3a46cc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | return | 0x3a46e4 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x3a46e4 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | return | 0x3a46e4 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4570 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4570 | if ((unique, 0x31600, 1)) goto (ram, 0x3a46d0, 1) |  | (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4574 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4574 | if ((unique, 0x31600, 1)) goto (ram, 0x3a46d0, 1) |  | (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4578 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a4578 | if ((unique, 0x31600, 1)) goto (ram, 0x3a46d0, 1) |  | (ram, 0x3a46d0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a4580 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 7 | 0x3a4580 | if ((unique, 0x2400, 1)) goto (ram, 0x3a46d0, 1) |  | (ram, 0x3a46d0, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3a4584 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3a4584 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 10 | 0x3a4588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3a4588 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 12 | 0x3a4598 | (register, 0x4000, 8) = (ram, 0x324880, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 4), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x3a45a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a45a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4684, 1) |  | (ram, 0x3a4684, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a45a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3a45a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 17 | 0x3a45ac | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x3a45b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3a45b0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x3a45b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 21 | 0x3a45b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3a45b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 23 | 0x3a45b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x3a45b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 25 | 0x3a45bc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 26 | 0x3a45c4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 27 | 0x3a45cc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 28 | 0x3a45cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 29 | 0x3a45d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 30 | 0x3a45d0 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 31 | 0x3a45d0 | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 32 | 0x3a45d0 | (register, 0x40a0, 4) = phi((register, 0x4018, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x4018, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 33 | 0x3a45d0 | (unique, 0x100000c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3a45d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3a45d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a466c, 1) |  | (ram, 0x3a466c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3a45d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3a45d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 38 | 0x3a45dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3a45dc | if ((unique, 0x31600, 1)) goto (ram, 0x3a466c, 1) |  | (ram, 0x3a466c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3a45e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x3a45e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3a45e4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x3a45e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3a45e8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3a45ec | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 46 | 0x3a45f8 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x3a45fc | *((unique, 0x100000e3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8) | exact |
| 48 | 0x3a45fc | (unique, 0x100000e3, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3a4600 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3a4600 | if ((unique, 0x31600, 1)) goto (ram, 0x3a46a0, 1) |  | (ram, 0x3a46a0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x3a4604 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 52 | 0x3a4604 | (unique, 0x100000eb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3a460c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x3a4610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x3a4610 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 56 | 0x3a461c | (register, 0x4000, 8) = (ram, 0x31d870, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xa, 8)) | (register, 0x4000, 8) | (ram, 0x31d870, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 57 | 0x3a4620 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 58 | 0x3a4620 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 59 | 0x3a4624 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3a4624 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4690, 1) |  | (ram, 0x3a4690, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3a4628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3a4628 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x3a4628 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 64 | 0x3a462c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x3a462c | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 66 | 0x3a4630 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3a4630 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 68 | 0x3a4638 | (register, 0x4010, 8) = int_mult((register, 0x4040, 8), (const, 0xa, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 69 | 0x3a463c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 70 | 0x3a4640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x3a4640 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3a4644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3a4644 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 74 | 0x3a4648 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 75 | 0x3a464c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 76 | 0x3a4650 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 77 | 0x3a4654 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x3a4658 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 79 | 0x3a4658 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3a465c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 81 | 0x3a465c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 82 | 0x3a4660 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 83 | 0x3a4664 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x3a4664 | if ((unique, 0x31300, 1)) goto (ram, 0x3a45d0, 1) |  | (ram, 0x3a45d0, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x3a4674 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8) | inferred |
| 86 | 0x3a4674 | (unique, 0x1000007b, 8) = copy((const, 0x8177b7, 8)) | (unique, 0x1000007b, 8) | (const, 0x8177b7, 8) | inferred |
| 87 | 0x3a4678 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 88 | 0x3a467c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3a467c | if ((unique, 0x31300, 1)) goto (ram, 0x3a45d0, 1) |  | (ram, 0x3a45d0, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x3a4688 | (unique, 0x23700, 8) = copy((const, 0x8177a2, 8)) | (unique, 0x23700, 8) | (const, 0x8177a2, 8) | inferred |
| 91 | 0x3a468c | branch((ram, 0x3a46b0, 1)) |  | (ram, 0x3a46b0, 1) | inferred |
| 92 | 0x3a4690 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 93 | 0x3a4690 | (unique, 0x1000014b, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3a4698 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x3a469c | *((unique, 0x10000153, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 8) | exact |
| 96 | 0x3a469c | (unique, 0x10000153, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3a46a4 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 98 | 0x3a46a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3a46d0, 1) |  | (ram, 0x3a46d0, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x3a46ac | (unique, 0x23700, 8) = copy((const, 0x8177d2, 8)) | (unique, 0x23700, 8) | (const, 0x8177d2, 8) | inferred |
| 100 | 0x3a46b0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x3a46cc | (ram, 0x319c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 102 | 0x3a46cc | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x3a46e4 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x3a46e4 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x3a46e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4548\n0x3a4570"]
    BB1["Block 1\n0x3a4574\n0x3a4574"]
    BB2["Block 2\n0x3a4578\n0x3a4578"]
    BB3["Block 3\n0x3a457c\n0x3a4580"]
    BB4["Block 4\n0x3a4584\n0x3a45a0"]
    BB5["Block 5\n0x3a4684\n0x3a468c"]
    BB6["Block 6\n0x3a45a4\n0x3a45cc"]
    BB7["Block 7\n0x3a45d0\n0x3a45d4"]
    BB8["Block 8\n0x3a45d8\n0x3a45dc"]
    BB9["Block 9\n0x3a466c\n0x3a467c"]
    BB10["Block 10\n0x3a46d0\n0x3a46e4"]
    BB11["Block 11\n0x3a45e0\n0x3a4600"]
    BB12["Block 12\n0x3a4604\n0x3a4624"]
    BB13["Block 13\n0x3a4690\n0x3a469c"]
    BB14["Block 14\n0x3a46a0\n0x3a46a4"]
    BB15["Block 15\n0x3a46a8\n0x3a46ac"]
    BB16["Block 16\n0x3a46b0\n0x3a46cc"]
    BB17["Block 17\n0x3a46d0\n0x3a46e4"]
    BB18["Block 18\n0x3a4628\n0x3a4664"]
    BB19["Block 19\n0x3a46d0\n0x3a46e4"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB7
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4548 | 0x3a4570 | 0 | 2 |
| 1 | 0x3a4574 | 0x3a4574 | 1 | 2 |
| 2 | 0x3a4578 | 0x3a4578 | 1 | 2 |
| 3 | 0x3a457c | 0x3a4580 | 1 | 2 |
| 4 | 0x3a4584 | 0x3a45a0 | 1 | 2 |
| 5 | 0x3a4684 | 0x3a468c | 1 | 1 |
| 6 | 0x3a45a4 | 0x3a45cc | 1 | 1 |
| 7 | 0x3a45d0 | 0x3a45d4 | 3 | 2 |
| 8 | 0x3a45d8 | 0x3a45dc | 1 | 2 |
| 9 | 0x3a466c | 0x3a467c | 2 | 2 |
| 10 | 0x3a46d0 | 0x3a46e4 | 1 | 0 |
| 11 | 0x3a45e0 | 0x3a4600 | 1 | 2 |
| 12 | 0x3a4604 | 0x3a4624 | 1 | 2 |
| 13 | 0x3a4690 | 0x3a469c | 1 | 1 |
| 14 | 0x3a46a0 | 0x3a46a4 | 2 | 2 |
| 15 | 0x3a46a8 | 0x3a46ac | 1 | 1 |
| 16 | 0x3a46b0 | 0x3a46cc | 2 | 0 |
| 17 | 0x3a46d0 | 0x3a46e4 | 1 | 0 |
| 18 | 0x3a4628 | 0x3a4664 | 1 | 2 |
| 19 | 0x3a46d0 | 0x3a46e4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4548\n0x3a4573"]
    BB1["Block 1\n0x3a4574\n0x3a4577"]
    BB2["Block 2\n0x3a4578\n0x3a457b"]
    BB3["Block 3\n0x3a457c\n0x3a4583"]
    BB4["Block 4\n0x3a4584\n0x3a45a3"]
    BB5["Block 5\n0x3a45a4\n0x3a45cf"]
    BB6["Block 6\n0x3a45d0\n0x3a45d7"]
    BB7["Block 7\n0x3a45d8\n0x3a45df"]
    BB8["Block 8\n0x3a45e0\n0x3a4603"]
    BB9["Block 9\n0x3a4604\n0x3a4627"]
    BB10["Block 10\n0x3a4628\n0x3a4667"]
    BB11["Block 11\n0x3a4668\n0x3a466b"]
    BB12["Block 12\n0x3a466c\n0x3a467f"]
    BB13["Block 13\n0x3a4680\n0x3a4683"]
    BB14["Block 14\n0x3a4684\n0x3a468f"]
    BB15["Block 15\n0x3a4690\n0x3a469f"]
    BB16["Block 16\n0x3a46a0\n0x3a46a7"]
    BB17["Block 17\n0x3a46a8\n0x3a46af"]
    BB18["Block 18\n0x3a46b0\n0x3a46cf"]
    BB19["Block 19\n0x3a46d0\n0x3a46e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4548 | 0x3a4573 | 11 |
| 1 | 0x3a4574 | 0x3a4577 | 1 |
| 2 | 0x3a4578 | 0x3a457b | 1 |
| 3 | 0x3a457c | 0x3a4583 | 2 |
| 4 | 0x3a4584 | 0x3a45a3 | 8 |
| 5 | 0x3a45a4 | 0x3a45cf | 11 |
| 6 | 0x3a45d0 | 0x3a45d7 | 2 |
| 7 | 0x3a45d8 | 0x3a45df | 2 |
| 8 | 0x3a45e0 | 0x3a4603 | 9 |
| 9 | 0x3a4604 | 0x3a4627 | 9 |
| 10 | 0x3a4628 | 0x3a4667 | 16 |
| 11 | 0x3a4668 | 0x3a466b | 1 |
| 12 | 0x3a466c | 0x3a467f | 5 |
| 13 | 0x3a4680 | 0x3a4683 | 1 |
| 14 | 0x3a4684 | 0x3a468f | 3 |
| 15 | 0x3a4690 | 0x3a469f | 4 |
| 16 | 0x3a46a0 | 0x3a46a7 | 2 |
| 17 | 0x3a46a8 | 0x3a46af | 2 |
| 18 | 0x3a46b0 | 0x3a46cf | 8 |
| 19 | 0x3a46d0 | 0x3a46e7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 4 | 16 |
| 12 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | entries | typedef png_const_sPLT_tp png_sPLT_t * |
| parameter | nentries | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324880, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31d870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sPLT["png_set_sPLT"]
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_set_sPLT
    png_realloc_array_callee["png_realloc_array"]
    png_set_sPLT -->|"call"| png_realloc_array_callee
    png_free_callee["png_free"]
    png_set_sPLT -->|"call"| png_free_callee
    strlen_callee["strlen"]
    png_set_sPLT -->|"call"| strlen_callee
    png_malloc_base_callee["png_malloc_base"]
    png_set_sPLT -->|"call"| png_malloc_base_callee
    memcpy_callee["memcpy"]
    png_set_sPLT -->|"call"| memcpy_callee
    png_malloc_array_callee["png_malloc_array"]
    png_set_sPLT -->|"call"| png_malloc_array_callee
    memcpy_callee["memcpy"]
    png_set_sPLT -->|"call"| memcpy_callee
    png_app_error_callee["png_app_error"]
    png_set_sPLT -->|"call"| png_app_error_callee
    png_free_callee["png_free"]
    png_set_sPLT -->|"call"| png_free_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_sPLT -->|"call"| png_chunk_report_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_sPLT` | `—` | `0x323050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_realloc_array` | `—` | `0x324880` | `0x3a4598` | No | Yes | png_realloc_array |
| `png_free` | `—` | `0x32cd20` | `0x3a45ac` | No | Yes | png_free |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a45e8` | No | Yes | strlen |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a45f8` | No | Yes | png_malloc_base |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a460c` | No | Yes | memcpy |
| `png_malloc_array` | `—` | `0x31d870` | `0x3a461c` | No | Yes | png_malloc_array |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a463c` | No | Yes | memcpy |
| `png_app_error` | `—` | `0x3278e0` | `0x3a4674` | No | Yes | png_app_error |
| `png_free` | `—` | `0x32cd20` | `0x3a4698` | No | Yes | png_free |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a46cc` | No | Yes | png_chunk_report |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428d8` | — | — | DATA | No | Yes |
| `0x32305c` | png_set_sPLT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a558` | — | — | INDIRECTION | No | Yes |
| `0x895f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_set_sPLT | — | WRITE | Yes | Yes |

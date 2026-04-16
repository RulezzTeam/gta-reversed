# Function: `png_set_unknown_chunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a46e8` |
| **Signature** | `void png_set_unknown_chunks(png_const_structrp png_ptr, png_inforp info_ptr, png_const_unknown_chunkp unknowns, int num_unknowns)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x3a46e8` .. `0x3a4893` |

## Function Metadata

**Comment:**

pngset.c:1200
DWARF DIE: 183bb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a46e8
 * Signature: void png_set_unknown_chunks(png_const_structrp png_ptr, png_inforp info_ptr, png_const_unknown_chunkp unknowns, int num_unknowns)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_realloc_array @ 0x324880 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_unknown_chunkp png_unknown_chunk * | typedef png_unknown_chunkp png_unknown_chunk
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_unknown_chunkp png_unknown_chunk * | typedef png_const_unknown_chunkp png_unknown_chunk
 */

/* pngset.c:1200
   DWARF DIE: 183bb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_unknown_chunks
               (png_const_structrp png_ptr,png_inforp info_ptr,png_const_unknown_chunkp unknowns,
               int num_unknowns)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  png_unknown_chunkp ppVar5;
  png_byte *__dest;
  uint uVar6;
  png_size_t pVar7;
  
                    /* Unresolved local var: png_unknown_chunkp np@[???] */
  if ((((unknowns != (png_const_unknown_chunkp)0x0) && (png_ptr != (png_const_structrp)0x0)) &&
      (info_ptr != (png_inforp)0x0)) && (0 < num_unknowns)) {
    ppVar5 = png_realloc_array(png_ptr,info_ptr->unknown_chunks,info_ptr->unknown_chunks_num,
                               num_unknowns,0x20);
    if (ppVar5 == (png_unknown_chunkp)0x0) {
      png_chunk_report(png_ptr,"too many unknown chunks",1);
      return;
    }
    png_free(png_ptr,info_ptr->unknown_chunks);
    info_ptr->unknown_chunks = ppVar5;
    info_ptr->free_me = info_ptr->free_me | 0x200;
    if (0 < num_unknowns) {
      ppVar5 = ppVar5 + info_ptr->unknown_chunks_num;
      do {
        ppVar5->name[4] = unknowns->name[4];
        uVar3 = *(undefined4 *)unknowns->name;
        ppVar5->name[4] = '\0';
        *(undefined4 *)ppVar5->name = uVar3;
                    /* Begin: inline png_byte check_location(png_const_structrp png_ptr, int
                       location) */
        uVar2 = unknowns->location & 0xb;
        if ((unknowns->location & 0xb) == 0) {
          if (*(char *)((long)&png_ptr->mode + 1) < '\0') {
LAB_003a4884:
                    /* WARNING: Subroutine does not return */
            png_error(png_ptr,"invalid location in png_set_unknown_chunks");
          }
          png_app_warning(png_ptr,"png_set_unknown_chunks now expects a valid location");
          uVar2 = png_ptr->mode & 0xb;
          if (uVar2 == 0) goto LAB_003a4884;
        }
        do {
          uVar6 = uVar2;
          uVar2 = uVar6 & -uVar6 ^ uVar6;
        } while (uVar6 != (uVar6 & -uVar6));
        ppVar5->location = (png_byte)uVar6;
        if (unknowns->size == 0) {
          pVar7 = 0;
          ppVar5->data = (png_byte *)0x0;
LAB_003a4810:
          iVar4 = info_ptr->unknown_chunks_num;
          ppVar5->size = pVar7;
          ppVar5 = ppVar5 + 1;
          info_ptr->unknown_chunks_num = iVar4 + 1;
        }
        else {
          __dest = png_malloc_base(png_ptr,unknowns->size);
          ppVar5->data = __dest;
          if (__dest != (png_byte *)0x0) {
            memcpy(__dest,unknowns->data,unknowns->size);
            pVar7 = unknowns->size;
            goto LAB_003a4810;
          }
          png_chunk_report(png_ptr,"unknown chunk: out of memory",1);
        }
        iVar4 = num_unknowns + -1;
        unknowns = unknowns + 1;
        bVar1 = 0 < num_unknowns;
        num_unknowns = iVar4;
      } while (iVar4 != 0 && bVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4710` | **CBRANCH** | `` | `(ram, 0x3a4844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a4714` | **CBRANCH** | `` | `(ram, 0x3a4844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a4718` | **CBRANCH** | `` | `(ram, 0x3a4844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 7 | `0x3a4720` | **CBRANCH** | `` | `(ram, 0x3a4844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a4724` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3a4724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a4728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3a4728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a4738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 13 | `0x3a4740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3a4740` | **CBRANCH** | `` | `(ram, 0x3a485c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a4744` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3a4744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a474c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x3a4750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3a4750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a4758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x3a4758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a475c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200, 4)` | Bitwise OR |
| 23 | `0x3a4760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 24 | `0x3a4760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a4764` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 26 | `0x3a4764` | **CBRANCH** | `` | `(ram, 0x3a4844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a4768` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3a4768` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3a4768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a4778` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3a4780` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 32 | `0x3a4784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x3a4784` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3a4784` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3a4784` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3a4784` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a4784` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3a4788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x3a4788` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3a4788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3a478c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 42 | `0x3a478c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a478c` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 44 | `0x3a4790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x3a4790` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a4790` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3a4794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x3a4794` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a4794` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 50 | `0x3a4798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x3a4798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a479c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Bitwise AND |
| 53 | `0x3a479c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3a479c` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0xb, 1)` | Bitwise AND |
| 55 | `0x3a47a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x3a47a0` | **CBRANCH** | `` | `(ram, 0x3a47c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a47a0` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 58 | `0x3a47a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x3a47a4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3a47a4` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x3a47a4` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 62 | `0x3a47a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 63 | `0x3a47a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 64 | `0x3a47a8` | **CBRANCH** | `` | `(ram, 0x3a4884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3a47b4` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000072, 8)` | Direct function call |
| 66 | `0x3a47b4` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x817981, 8)` | Direct copy/assignment of a value |
| 67 | `0x3a47b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3a47b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a47bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Bitwise AND |
| 70 | `0x3a47c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3a47c0` | **CBRANCH** | `` | `(ram, 0x3a4884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a47c0` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 73 | `0x3a47c4` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4), (unique, 0x1000018a...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3a47c4` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x1000018e, 4)` | Direct copy/assignment of a value |
| 75 | `0x3a47c8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 76 | `0x3a47cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 77 | `0x3a47d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x24900, 4)` | Integer inequality comparison (!=) |
| 78 | `0x3a47d4` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x24900, 4), (register, 0x4040, 4)` | Bitwise exclusive OR |
| 79 | `0x3a47d8` | **CBRANCH** | `` | `(ram, 0x3a47c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3a47d8` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x3fe00, 4)` | Direct copy/assignment of a value |
| 81 | `0x3a47dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 82 | `0x3a47dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3a47dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3a47e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3a47e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a47e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x3a47e4` | **CBRANCH** | `` | `(ram, 0x3a4808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3a47ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 89 | `0x3a47f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x3a47f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a47f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3a47f4` | **CBRANCH** | `` | `(ram, 0x3a4828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3a47f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x3a47f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 95 | `0x3a47f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a47f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a47fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 98 | `0x3a4800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3a4800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a4804` | **BRANCH** | `` | `(ram, 0x3a4810, 1)` | Unconditional jump to target address |
| 101 | `0x3a4808` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x3a480c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x3a480c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a4810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3a4810` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3a4810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3a4814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 108 | `0x3a4814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a4818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3a481c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x3a4820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 112 | `0x3a4820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a4824` | **BRANCH** | `` | `(ram, 0x3a4838, 1)` | Unconditional jump to target address |
| 114 | `0x3a4834` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (...` | Direct function call |
| 115 | `0x3a4834` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x8177fd, 8)` | Direct copy/assignment of a value |
| 116 | `0x3a4838` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 117 | `0x3a4838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x3a4838` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3a483c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3a4840` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 121 | `0x3a4840` | **BOOL_AND** | `(unique, 0x2800, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean AND |
| 122 | `0x3a4840` | **CBRANCH** | `` | `(ram, 0x3a4784, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3a4840` | **COPY** | `(unique, 0x10000196, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 124 | `0x3a4858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x3a4880` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 126 | `0x3a4880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x3a4880` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x8177e5, 8)` | Direct copy/assignment of a value |
| 128 | `0x3a4890` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 129 | `0x3a4890` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 130 | `0x3a4890` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x8179b5, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24900, 4) | ? | — | 163 | 979 | 816 |
| uVar2 | (unique, 0x10000182, 4) | ? | — | 778 | 978 | 200 |
| uVar2 | (unique, 0x10000186, 4) | ? | — | 778 | 979 | 201 |
| uVar2 | (unique, 0x1000018a, 4) | ? | — | 778 | 980 | 202 |
| uVar2 | (unique, 0x1000018e, 4) | ? | — | 778 | 981 | 203 |
| bVar1 | (unique, 0x2600, 1) | ? | — | 251 | 252 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 194 | 206 | 12 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 758 | 975 | 217 |
| ppVar5 | (unique, 0x24100, 8) | ? | — | 760 | 953 | 193 |
| ppVar5 | (register, 0x4000, 8) | ? | — | 68 | 953 | 885 |
| ppVar5 | (register, 0x40d0, 8) | ? | — | 758 | 760 | 2 |
| ppVar5 | (register, 0x40d0, 8) | ? | — | 758 | 975 | 217 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 211 | 225 | 14 |
| iVar4 | (unique, 0x7a800, 4) | ? | — | 235 | 983 | 748 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 133 | 140 | 7 |
| pVar7 | (register, 0x4040, 8) | ? | — | 214 | 710 | 496 |
| pVar7 | (register, 0x4040, 8) | ? | — | 208 | 710 | 502 |
| pVar7 | (register, 0x4040, 8) | ? | — | 292 | 710 | 418 |
| uVar6 | (register, 0x4040, 4) | ? | — | 168 | 981 | 813 |
| png_ptr | (register, 0x4000, 8) | ? | — | 43 | 965 | 922 |
| info_ptr | (register, 0x4008, 8) | ? | — | 45 | 976 | 931 |
| unknowns | (unique, 0x23700, 8) | ? | — | 752 | 977 | 225 |
| unknowns | (register, 0x4010, 8) | ? | — | 41 | 752 | 711 |
| unknowns | (register, 0x40a8, 8) | ? | — | 752 | 977 | 225 |
| num_unknowns | (unique, 0x10000192, 4) | ? | — | 789 | 982 | 193 |
| num_unknowns | (unique, 0x10000196, 4) | ? | — | 789 | 983 | 194 |
| num_unknowns | (register, 0x4018, 4) | ? | — | 57 | 982 | 925 |
| num_unknowns | (register, 0x40a0, 4) | ? | — | 235 | 789 | 554 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| unknowns | typedef png_const_unknown_chunkp png_unknown_chunk * | 3 |
| num_unknowns | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000018e, 4) | 0x3a47c4 | COPY@0x3a47c4 |
| ppVar5 | (register, 0x40d0, 8) | 0x3a4838 | MULTIEQUAL@0x3a4784 |
| ppVar5 | (register, 0x40d0, 8) | 0x3a4784 | PTRSUB@0x3a4788, PTRSUB@0x3a4790, PTRSUB@0x3a4794, PTRSUB@0x3a47dc, PTRSUB@0x3a480c, PT... |
| pVar7 | (register, 0x4040, 8) | 0x3a4810 | STORE@0x3a4814 |
| unknowns | (register, 0x40a8, 8) | 0x3a4784 | PTRSUB@0x3a4784, PTRSUB@0x3a478c, PTRSUB@0x3a4798, PTRSUB@0x3a47e0, PTRSUB@0x3a47f8, PT... |
| num_unknowns | (register, 0x40a0, 4) | 0x3a4784 | INT_ADD@0x3a4838, INT_SLESS@0x3a4840 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 100

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a46e8 | — |
| block_1 | BlockNode | B1 | 0x3a4714 | — |
| block_2 | BlockNode | B2 | 0x3a4718 | — |
| block_3 | BlockNode | B3 | 0x3a471c | — |
| block_4 | BlockNode | B4 | 0x3a4724 | — |
| block_5 | BlockNode | B5 | 0x3a485c | — |
| block_6 | BlockNode | B6 | 0x3a4744 | — |
| block_7 | BlockNode | B7 | 0x3a4768 | — |
| block_8 | BlockNode | B8 | 0x3a4784 | — |
| block_9 | BlockNode | B9 | 0x3a47a4 | — |
| block_10 | BlockNode | B10 | 0x3a47ac | — |
| block_11 | BlockNode | B11 | 0x3a4884 | — |
| block_12 | BlockNode | B12 | 0x3a47c4 | — |
| block_13 | BlockNode | B13 | 0x3a47dc | — |
| block_14 | BlockNode | B14 | 0x3a4808 | — |
| block_15 | BlockNode | B15 | 0x3a47e8 | — |
| block_16 | BlockNode | B16 | 0x3a4828 | — |
| block_17 | BlockNode | B17 | 0x3a47f8 | — |
| block_18 | BlockNode | B18 | 0x3a4810 | — |
| block_19 | BlockNode | B19 | 0x3a4838 | — |
| block_20 | BlockNode | B20 | 0x3a4844 | — |
| stmt_0 | StmtNode | assignment | 0x3a4710 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4710 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4844, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4714 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4714 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4844, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4718 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4718 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4844, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4720 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a4720 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a4844, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a4724 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4724 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a4728 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4728 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3a4738 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4740 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a4740 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a485c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a4744 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a4744 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3a474c | 17 |
| expr_35 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a4750 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4750 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3a4758 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a4758 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a475c | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3a4760 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a4760 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4764 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a4764 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a4844, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a4768 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4768 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a4768 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a4778 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a4780 | 31 |
| expr_63 | ExprNode | (unique, 0x10000192, 4) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3a4784 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4784 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a4784 | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (unique, 0x24100, 8), (register, 0x40d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a4784 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000192, 4), (unique, 0x10000196, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a4784 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a4784 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3a4788 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a4788 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a4788 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a478c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a478c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a478c | 43 |
| expr_87 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3a4790 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a4790 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a4790 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3a4794 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a4794 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4794 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3a4798 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a4798 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a479c | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a479c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a479c | 54 |
| expr_109 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0xb, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a47a0 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000005a, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3a47a0 | 56 |
| expr_113 | ExprNode | None (ram, 0x3a47c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a47a0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000182, 4) (unique, 0x24900, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3a47a4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a47a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a47a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a47a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a47a4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a47a8 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x3a47a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x3a4884, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3a47b4 | 65 |
| expr_131 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000072, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a47b4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000072, 8) (const, 0x817981, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3a47b8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a47b8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a47bc | 69 |
| expr_139 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a47c0 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3a47c0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3a4884, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a47c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000186, 4) (unique, 0x24900, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a47c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x10000182, 4), (unique, 0x10000186, 4), (un... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a47c4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x1000018e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a47c8 | 75 |
| expr_151 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a47cc | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (unique, 0x56900, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a47d0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x24900, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a47d4 | 78 |
| expr_157 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x24900, 4), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3a47d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a47c4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a47d8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x3fe00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3a47dc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a47dc | 82 |
| expr_165 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a47dc | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3a47e0 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a47e0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a47e4 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3a47e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3a4808, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x3a47ec | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | store | 0x3a47f0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a47f0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a47f4 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3a47f4 | 92 |
| expr_185 | ExprNode | None (ram, 0x3a4828, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x3a47f8 | 93 |
| expr_187 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3a47f8 | 94 |
| expr_189 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a47f8 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a47f8 | 96 |
| expr_193 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3a47fc | 97 |
| expr_195 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_196 | StmtNode | load | 0x3a4800 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a4800 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3a4804 | 100 |
| expr_201 | ExprNode | None (ram, 0x3a4810, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a4808 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3a480c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a480c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3a4810 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a4810 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a4810 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3a4814 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a4814 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a4818 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a481c | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | store | 0x3a4820 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a4820 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3a4824 | 113 |
| expr_227 | ExprNode | None (ram, 0x3a4838, 1) | — | — |
| stmt_228 | StmtNode | call | 0x3a4834 | 114 |
| expr_229 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (con... | — | — |
| stmt_230 | StmtNode | assignment | 0x3a4834 | 115 |
| expr_231 | ExprNode | (unique, 0x1000006a, 8) (const, 0x8177fd, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a4838 | 116 |
| expr_233 | ExprNode | (unique, 0x7a800, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a4838 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a4838 | 118 |
| expr_237 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a483c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a4840 | 120 |
| expr_241 | ExprNode | (unique, 0x2600, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a4840 | 121 |
| expr_243 | ExprNode | (unique, 0x2800, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x3a4840 | 122 |
| expr_245 | ExprNode | None (ram, 0x3a4784, 1), (unique, 0x2800, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a4840 | 123 |
| expr_247 | ExprNode | (unique, 0x10000196, 4) (unique, 0x7a800, 4) | — | — |
| stmt_248 | StmtNode | return | 0x3a4858 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3a4880 | 125 |
| expr_251 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (con... | — | — |
| stmt_252 | StmtNode | return | 0x3a4880 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a4880 | 127 |
| expr_255 | ExprNode | (unique, 0x10000062, 8) (const, 0x8177e5, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3a4890 | 128 |
| expr_257 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_258 | StmtNode | return | 0x3a4890 | 129 |
| expr_259 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a4890 | 130 |
| expr_261 | ExprNode | (unique, 0x1000007a, 8) (const, 0x8179b5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4710 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4710 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4844, 1) |  | (ram, 0x3a4844, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4714 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4844, 1) |  | (ram, 0x3a4844, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4718 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a4718 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4844, 1) |  | (ram, 0x3a4844, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a4720 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 7 | 0x3a4720 | if ((unique, 0x2400, 1)) goto (ram, 0x3a4844, 1) |  | (ram, 0x3a4844, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3a4724 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3a4724 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 10 | 0x3a4728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3a4728 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 12 | 0x3a4738 | (register, 0x4000, 8) = (ram, 0x324880, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 4), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x3a4740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a4740 | if ((unique, 0x31600, 1)) goto (ram, 0x3a485c, 1) |  | (ram, 0x3a485c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a4744 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3a4744 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 17 | 0x3a474c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x3a4750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3a4750 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 20 | 0x3a4758 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x3a4758 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 22 | 0x3a475c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200, 4) | inferred |
| 23 | 0x3a4760 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 24 | 0x3a4760 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 25 | 0x3a4764 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 26 | 0x3a4764 | if ((unique, 0x2400, 1)) goto (ram, 0x3a4844, 1) |  | (ram, 0x3a4844, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x3a4768 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3a4768 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x3a4768 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 30 | 0x3a4778 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 31 | 0x3a4780 | (unique, 0x10000192, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000192, 4) | (register, 0x4018, 4) | inferred |
| 32 | 0x3a4784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x3a4784 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3a4784 | (register, 0x40d0, 8) = phi((unique, 0x24100, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (register, 0x40d0, 8) | inferred |
| 35 | 0x3a4784 | (register, 0x40a0, 4) = phi((unique, 0x10000192, 4), (unique, 0x10000196, 4)) | (register, 0x40a0, 4) | (unique, 0x10000192, 4), (unique, 0x10000196, 4) | inferred |
| 36 | 0x3a4784 | (unique, 0x100000c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3a4784 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3a4788 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x3a4788 | (unique, 0x100000d2, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3a4788 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3a478c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 42 | 0x3a478c | (unique, 0x100000e2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3a478c | (unique, 0x1000019a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000e2, 8) | inferred |
| 44 | 0x3a4790 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x3a4790 | (unique, 0x100000ea, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3a4790 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3a4794 | *((unique, 0x100001a2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x3a4794 | (unique, 0x100000fa, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3a4794 | (unique, 0x100001a2, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000fa, 8) | inferred |
| 50 | 0x3a4798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x3a4798 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 52 | 0x3a479c | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 53 | 0x3a479c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x3a479c | (unique, 0x1000005a, 1) = int_and((unique, 0x4a100, 1), (const, 0xb, 1)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0xb, 1) | inferred |
| 55 | 0x3a47a0 | (unique, 0x31300, 1) = int_equal((unique, 0x1000005a, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000005a, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3a47a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a47c4, 1) |  | (ram, 0x3a47c4, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3a47a0 | (unique, 0x10000182, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000182, 4) | (unique, 0x24900, 4) | inferred |
| 58 | 0x3a47a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x3a47a4 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 60 | 0x3a47a4 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0x1, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8) | exact |
| 61 | 0x3a47a4 | (unique, 0x100001aa, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000010a, 8) | inferred |
| 62 | 0x3a47a4 | (unique, 0xbc00, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b2, 8) | inferred |
| 63 | 0x3a47a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x3a47a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4884, 1) |  | (ram, 0x3a4884, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x3a47b4 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x10000072, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000072, 8) | inferred |
| 66 | 0x3a47b4 | (unique, 0x10000072, 8) = copy((const, 0x817981, 8)) | (unique, 0x10000072, 8) | (const, 0x817981, 8) | inferred |
| 67 | 0x3a47b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3a47b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 69 | 0x3a47bc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 70 | 0x3a47c0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3a47c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4884, 1) |  | (ram, 0x3a4884, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3a47c0 | (unique, 0x10000186, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000186, 4) | (unique, 0x24900, 4) | inferred |
| 73 | 0x3a47c4 | (unique, 0x1000018e, 4) = phi((unique, 0x10000182, 4), (unique, 0x10000186, 4), (unique, 0x1000018a, 4)) | (unique, 0x1000018e, 4) | (unique, 0x10000182, 4), (unique, 0x10000186, 4), (unique, 0x100001... | inferred |
| 74 | 0x3a47c4 | (register, 0x4040, 4) = copy((unique, 0x1000018e, 4)) | (register, 0x4040, 4) | (unique, 0x1000018e, 4) | inferred |
| 75 | 0x3a47c8 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 76 | 0x3a47cc | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (unique, 0x56900, 4) | inferred |
| 77 | 0x3a47d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x24900, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x24900, 4) | inferred |
| 78 | 0x3a47d4 | (unique, 0x3fe00, 4) = int_xor((unique, 0x24900, 4), (register, 0x4040, 4)) | (unique, 0x3fe00, 4) | (unique, 0x24900, 4), (register, 0x4040, 4) | inferred |
| 79 | 0x3a47d8 | if ((register, 0x108, 1)) goto (ram, 0x3a47c4, 1) |  | (ram, 0x3a47c4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3a47d8 | (unique, 0x1000018a, 4) = copy((unique, 0x3fe00, 4)) | (unique, 0x1000018a, 4) | (unique, 0x3fe00, 4) | inferred |
| 81 | 0x3a47dc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 82 | 0x3a47dc | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3a47dc | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 84 | 0x3a47e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3a47e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 86 | 0x3a47e4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3a47e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4808, 1) |  | (ram, 0x3a4808, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3a47ec | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x3a47f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x3a47f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3a47f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3a47f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4828, 1) |  | (ram, 0x3a4828, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x3a47f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x3a47f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 95 | 0x3a47f8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3a47f8 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 97 | 0x3a47fc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 98 | 0x3a4800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3a4800 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 100 | 0x3a4804 | branch((ram, 0x3a4810, 1)) |  | (ram, 0x3a4810, 1) | inferred |
| 101 | 0x3a4808 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x3a480c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x3a480c | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3a4810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3a4810 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 106 | 0x3a4810 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 107 | 0x3a4814 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 108 | 0x3a4814 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 109 | 0x3a4818 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 110 | 0x3a481c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 111 | 0x3a4820 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 112 | 0x3a4820 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 113 | 0x3a4824 | branch((ram, 0x3a4838, 1)) |  | (ram, 0x3a4838, 1) | inferred |
| 114 | 0x3a4834 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8),... | inferred |
| 115 | 0x3a4834 | (unique, 0x1000006a, 8) = copy((const, 0x8177fd, 8)) | (unique, 0x1000006a, 8) | (const, 0x8177fd, 8) | inferred |
| 116 | 0x3a4838 | (unique, 0x7a800, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 117 | 0x3a4838 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3a4838 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 119 | 0x3a483c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 120 | 0x3a4840 | (unique, 0x2600, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2600, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 121 | 0x3a4840 | (unique, 0x2800, 1) = bool_and((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x2800, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 122 | 0x3a4840 | if ((unique, 0x2800, 1)) goto (ram, 0x3a4784, 1) |  | (ram, 0x3a4784, 1), (unique, 0x2800, 1) | inferred |
| 123 | 0x3a4840 | (unique, 0x10000196, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000196, 4) | (unique, 0x7a800, 4) | inferred |
| 124 | 0x3a4858 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x3a4880 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x10000062, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000062, 8),... | inferred |
| 126 | 0x3a4880 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x3a4880 | (unique, 0x10000062, 8) = copy((const, 0x8177e5, 8)) | (unique, 0x10000062, 8) | (const, 0x8177e5, 8) | inferred |
| 128 | 0x3a4890 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8) | inferred |
| 129 | 0x3a4890 | return  |  | (const, 0x1, 4) | inferred |
| 130 | 0x3a4890 | (unique, 0x1000007a, 8) = copy((const, 0x8179b5, 8)) | (unique, 0x1000007a, 8) | (const, 0x8179b5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3a46e8\n0x3a4710"]
    BB1["Block 1\n0x3a4714\n0x3a4714"]
    BB2["Block 2\n0x3a4718\n0x3a4718"]
    BB3["Block 3\n0x3a471c\n0x3a4720"]
    BB4["Block 4\n0x3a4724\n0x3a4740"]
    BB5["Block 5\n0x3a485c\n0x3a4880"]
    BB6["Block 6\n0x3a4744\n0x3a4764"]
    BB7["Block 7\n0x3a4768\n0x3a4780"]
    BB8["Block 8\n0x3a4784\n0x3a47a0"]
    BB9["Block 9\n0x3a47a4\n0x3a47a8"]
    BB10["Block 10\n0x3a47ac\n0x3a47c0"]
    BB11["Block 11\n0x3a4884\n0x3a4890"]
    BB12["Block 12\n0x3a47c4\n0x3a47d8"]
    BB13["Block 13\n0x3a47dc\n0x3a47e4"]
    BB14["Block 14\n0x3a4808\n0x3a480c"]
    BB15["Block 15\n0x3a47e8\n0x3a47f4"]
    BB16["Block 16\n0x3a4828\n0x3a4834"]
    BB17["Block 17\n0x3a47f8\n0x3a4804"]
    BB18["Block 18\n0x3a4810\n0x3a4824"]
    BB19["Block 19\n0x3a4838\n0x3a4840"]
    BB20["Block 20\n0x3a4844\n0x3a4858"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a46e8 | 0x3a4710 | 0 | 2 |
| 1 | 0x3a4714 | 0x3a4714 | 1 | 2 |
| 2 | 0x3a4718 | 0x3a4718 | 1 | 2 |
| 3 | 0x3a471c | 0x3a4720 | 1 | 2 |
| 4 | 0x3a4724 | 0x3a4740 | 1 | 2 |
| 5 | 0x3a485c | 0x3a4880 | 1 | 0 |
| 6 | 0x3a4744 | 0x3a4764 | 1 | 2 |
| 7 | 0x3a4768 | 0x3a4780 | 1 | 1 |
| 8 | 0x3a4784 | 0x3a47a0 | 2 | 2 |
| 9 | 0x3a47a4 | 0x3a47a8 | 1 | 2 |
| 10 | 0x3a47ac | 0x3a47c0 | 1 | 2 |
| 11 | 0x3a4884 | 0x3a4890 | 2 | 0 |
| 12 | 0x3a47c4 | 0x3a47d8 | 3 | 2 |
| 13 | 0x3a47dc | 0x3a47e4 | 1 | 2 |
| 14 | 0x3a4808 | 0x3a480c | 1 | 1 |
| 15 | 0x3a47e8 | 0x3a47f4 | 1 | 2 |
| 16 | 0x3a4828 | 0x3a4834 | 1 | 1 |
| 17 | 0x3a47f8 | 0x3a4804 | 1 | 1 |
| 18 | 0x3a4810 | 0x3a4824 | 2 | 1 |
| 19 | 0x3a4838 | 0x3a4840 | 2 | 2 |
| 20 | 0x3a4844 | 0x3a4858 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3a46e8\n0x3a4713"]
    BB1["Block 1\n0x3a4714\n0x3a4717"]
    BB2["Block 2\n0x3a4718\n0x3a471b"]
    BB3["Block 3\n0x3a471c\n0x3a4723"]
    BB4["Block 4\n0x3a4724\n0x3a4743"]
    BB5["Block 5\n0x3a4744\n0x3a4767"]
    BB6["Block 6\n0x3a4768\n0x3a4783"]
    BB7["Block 7\n0x3a4784\n0x3a47a3"]
    BB8["Block 8\n0x3a47a4\n0x3a47ab"]
    BB9["Block 9\n0x3a47ac\n0x3a47c3"]
    BB10["Block 10\n0x3a47c4\n0x3a47db"]
    BB11["Block 11\n0x3a47dc\n0x3a47e7"]
    BB12["Block 12\n0x3a47e8\n0x3a47f7"]
    BB13["Block 13\n0x3a47f8\n0x3a4807"]
    BB14["Block 14\n0x3a4808\n0x3a480f"]
    BB15["Block 15\n0x3a4810\n0x3a4827"]
    BB16["Block 16\n0x3a4828\n0x3a4837"]
    BB17["Block 17\n0x3a4838\n0x3a4843"]
    BB18["Block 18\n0x3a4844\n0x3a485b"]
    BB19["Block 19\n0x3a485c\n0x3a4883"]
    BB20["Block 20\n0x3a4884\n0x3a4893"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a46e8 | 0x3a4713 | 11 |
| 1 | 0x3a4714 | 0x3a4717 | 1 |
| 2 | 0x3a4718 | 0x3a471b | 1 |
| 3 | 0x3a471c | 0x3a4723 | 2 |
| 4 | 0x3a4724 | 0x3a4743 | 8 |
| 5 | 0x3a4744 | 0x3a4767 | 9 |
| 6 | 0x3a4768 | 0x3a4783 | 7 |
| 7 | 0x3a4784 | 0x3a47a3 | 8 |
| 8 | 0x3a47a4 | 0x3a47ab | 2 |
| 9 | 0x3a47ac | 0x3a47c3 | 6 |
| 10 | 0x3a47c4 | 0x3a47db | 6 |
| 11 | 0x3a47dc | 0x3a47e7 | 3 |
| 12 | 0x3a47e8 | 0x3a47f7 | 4 |
| 13 | 0x3a47f8 | 0x3a4807 | 4 |
| 14 | 0x3a4808 | 0x3a480f | 2 |
| 15 | 0x3a4810 | 0x3a4827 | 6 |
| 16 | 0x3a4828 | 0x3a4837 | 4 |
| 17 | 0x3a4838 | 0x3a4843 | 3 |
| 18 | 0x3a4844 | 0x3a485b | 6 |
| 19 | 0x3a485c | 0x3a4883 | 10 |
| 20 | 0x3a4884 | 0x3a4893 | 4 |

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
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 13 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | unknowns | typedef png_const_unknown_chunkp png_... |
| parameter | num_unknowns | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324880, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_unknown_chunks["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_set_unknown_chunks
    png_realloc_array_callee["png_realloc_array"]
    png_set_unknown_chunks -->|"call"| png_realloc_array_callee
    png_free_callee["png_free"]
    png_set_unknown_chunks -->|"call"| png_free_callee
    png_app_warning_callee["png_app_warning"]
    png_set_unknown_chunks -->|"call"| png_app_warning_callee
    png_malloc_base_callee["png_malloc_base"]
    png_set_unknown_chunks -->|"call"| png_malloc_base_callee
    memcpy_callee["memcpy"]
    png_set_unknown_chunks -->|"call"| memcpy_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_unknown_chunks -->|"call"| png_chunk_report_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_unknown_chunks -->|"call"| png_chunk_report_callee
    png_error_callee["png_error"]
    png_set_unknown_chunks -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_unknown_chunks` | `—` | `0x324e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_realloc_array` | `—` | `0x324880` | `0x3a4738` | No | Yes | png_realloc_array |
| `png_free` | `—` | `0x32cd20` | `0x3a474c` | No | Yes | png_free |
| `png_app_warning` | `—` | `0x321e90` | `0x3a47b4` | No | Yes | png_app_warning |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a47ec` | No | Yes | png_malloc_base |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a47fc` | No | Yes | memcpy |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a4834` | No | Yes | png_chunk_report |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a4880` | No | Yes | png_chunk_report |
| `png_error` | `—` | `0x32b3a0` | `0x3a4890` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437f8` | — | — | DATA | No | Yes |
| `0x324e9c` | png_set_unknown_chunks | — | COMPUTED_CALL | Yes | Yes |
| `0x86a560` | — | — | INDIRECTION | No | Yes |
| `0x895f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_set_unknown_chunks | — | WRITE | Yes | Yes |

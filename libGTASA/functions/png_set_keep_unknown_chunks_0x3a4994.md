# Function: `png_set_keep_unknown_chunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4994` |
| **Signature** | `void png_set_keep_unknown_chunks(png_structrp png_ptr, int keep, png_const_bytep chunk_list, int num_chunks_in)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x3a4994` .. `0x3a4b87` |

## Function Metadata

**Comment:**

pngset.c:1372
DWARF DIE: 1817d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4994
 * Signature: void png_set_keep_unknown_chunks(png_structrp png_ptr, int keep, png_const_bytep chunk_list, int num_chunks_in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngset.c:1372
   DWARF DIE: 1817d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_keep_unknown_chunks
               (png_structrp png_ptr,int keep,png_const_bytep chunk_list,int num_chunks_in)

{
  char *error_message;
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  int *__dest;
  int *piVar4;
  uint uVar5;
  
                    /* Unresolved local var: uint old_num_chunks@[???]
                       Unresolved local var: uint num_chunks@[???]
                       Unresolved local var: png_bytep new_list@[???] */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (3 < (uint)keep) {
    error_message = "png_set_keep_unknown_chunks: invalid keep";
LAB_003a4a28:
    png_app_error(png_ptr,error_message);
    return;
  }
  if (num_chunks_in < 1) {
    png_ptr->unknown_default = keep;
    if (num_chunks_in == 0) {
      return;
    }
    num_chunks_in = 0x12;
    chunk_list = "bKGD";
  }
  else if (chunk_list == (png_const_bytep)0x0) {
    error_message = "png_set_keep_unknown_chunks: no chunk list";
    goto LAB_003a4a28;
  }
  __dest = (int *)png_ptr->chunk_list;
  uVar5 = 0;
  if (__dest != (int *)0x0) {
    uVar5 = png_ptr->num_chunk_list;
  }
  if (0x33333333 < uVar5 + num_chunks_in) {
    error_message = "png_set_keep_unknown_chunks: too many chunks";
    goto LAB_003a4a28;
  }
  if (keep == 0) {
    if (uVar5 != 0) goto LAB_003a4a74;
LAB_003a4b38:
    __dest = (int *)0x0;
LAB_003a4b3c:
    uVar3 = 0;
    piVar4 = __dest;
  }
  else {
    __dest = png_malloc(png_ptr,(ulong)((uVar5 + num_chunks_in) * 5));
    if (uVar5 == 0) {
LAB_003a4a74:
      if (__dest != (int *)0x0) goto LAB_003a4a78;
      goto LAB_003a4b3c;
    }
    memcpy(__dest,png_ptr->chunk_list,(ulong)(uVar5 * 5));
    if (__dest == (int *)0x0) goto LAB_003a4b3c;
LAB_003a4a78:
    uVar1 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Unresolved local var: png_const_bytep inlist@[???]
                       Unresolved local var: png_bytep outlist@[???] */
      piVar4 = __dest;
      if (uVar5 != 0) {
        uVar3 = 0;
        do {
                    /* Begin: inline uint add_one_chunk(png_bytep list, uint count, png_const_bytep
                       add, int keep)
                       Unresolved local var: uint i@[???] */
          if (*piVar4 == *(int *)(chunk_list + (uint)((int)uVar1 * 5))) goto LAB_003a4ac8;
          uVar3 = uVar3 + 1;
          piVar4 = (int *)((long)piVar4 + 5);
        } while (uVar3 < uVar5);
      }
      if (keep != 0) {
        uVar5 = uVar5 + 1;
        *piVar4 = *(int *)(chunk_list + (uint)((int)uVar1 * 5));
LAB_003a4ac8:
        *(char *)(piVar4 + 1) = (char)keep;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != (uint)num_chunks_in);
    if (uVar5 == 0) {
LAB_003a4b20:
      if ((int *)png_ptr->chunk_list == __dest) {
        piVar4 = (int *)0x0;
        uVar3 = 0;
        goto LAB_003a4b48;
      }
      png_free(png_ptr,__dest);
      goto LAB_003a4b38;
    }
    uVar3 = 0;
    piVar4 = __dest;
    piVar2 = __dest;
    do {
      if ((char)piVar2[1] != '\0') {
        if (piVar2 != piVar4) {
          *(char *)(piVar4 + 1) = (char)piVar2[1];
          *piVar4 = *piVar2;
        }
        piVar4 = (int *)((long)piVar4 + 5);
        uVar3 = uVar3 + 1;
      }
      uVar5 = uVar5 - 1;
      piVar2 = (int *)((long)piVar2 + 5);
    } while (uVar5 != 0);
    piVar4 = __dest;
    if (uVar3 == 0) goto LAB_003a4b20;
  }
  __dest = (int *)png_ptr->chunk_list;
LAB_003a4b48:
  png_ptr->num_chunk_list = uVar3;
  if (__dest != piVar4) {
    if (__dest != (int *)0x0) {
      png_free(png_ptr,__dest);
    }
    png_ptr->chunk_list = (png_bytep)piVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a49b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a49b8` | **CBRANCH** | `` | `(ram, 0x3a4b68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a49bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x10000127, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3a49bc` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x3a49c0` | **CBRANCH** | `` | `(ram, 0x3a49d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a49c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817839, 8)` | Direct copy/assignment of a value |
| 6 | `0x3a49cc` | **BRANCH** | `` | `(ram, 0x3a4a28, 1)` | Unconditional jump to target address |
| 7 | `0x3a49d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x3a49d4` | **CBRANCH** | `` | `(ram, 0x3a49e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a49d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3a49d8` | **CBRANCH** | `` | `(ram, 0x3a49fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a49e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817863, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a49e4` | **BRANCH** | `` | `(ram, 0x3a4a28, 1)` | Unconditional jump to target address |
| 13 | `0x3a49e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 14 | `0x3a49e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a49ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3a49ec` | **CBRANCH** | `` | `(ram, 0x3a4b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a49f4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 18 | `0x3a49f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8179e0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a49f8` | **COPY** | `(unique, 0x1000011f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x3a49fc` | **LOAD** | `(unique, 0x1000012b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3a49fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4010, 8), (unique, 0x1000011f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3a49fc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4018, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3a49fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a49fc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 25 | `0x3a4a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3a4a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a4a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3a4a10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x3a4a10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a4a10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a4a10` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x3a4a10` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x3a4a14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x40b8, 4)` | Integer addition |
| 34 | `0x3a4a18` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x33333333, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x3a4a1c` | **CBRANCH** | `` | `(ram, 0x3a4a40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3a4a24` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81788e, 8)` | Direct copy/assignment of a value |
| 37 | `0x3a4a28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3a4a3c` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x3a4a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x3a4a40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x3a4a40` | **CBRANCH** | `` | `(ram, 0x3a4a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3a4a44` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3a4a44` | **INT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Integer multiplication |
| 44 | `0x3a4a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x3a4a54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3a4a54` | **CBRANCH** | `` | `(ram, 0x3a4a74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3a4a58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3a4a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a4a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000069, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3a4a5c` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Integer multiplication |
| 51 | `0x3a4a64` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 52 | `0x3a4a68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x3a4a68` | **CBRANCH** | `` | `(ram, 0x3a4a78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3a4a70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3a4a70` | **CBRANCH** | `` | `(ram, 0x3a4b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a4a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x3a4a74` | **CBRANCH** | `` | `(ram, 0x3a4b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a4a74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a4a78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x3a4a78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3a4a7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000133, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3a4a7c` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 63 | `0x3a4a80` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000137, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3a4a80` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x3a4a80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a4a80` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x3b200, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3a4a80` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer multiplication |
| 68 | `0x3a4a80` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| 69 | `0x3a4a84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3a4a8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x3a4a8c` | **CBRANCH** | `` | `(ram, 0x3a4ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a4a8c` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 73 | `0x3a4a90` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x3a4a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 75 | `0x3a4a98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a4a98` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3a4a98` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 78 | `0x3a4a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 79 | `0x3a4aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 80 | `0x3a4aa4` | **CBRANCH** | `` | `(ram, 0x3a4ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3a4aa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x3a4aac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 83 | `0x3a4ab0` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x5, 8)` | Integer addition |
| 84 | `0x3a4ab0` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 85 | `0x3a4ab0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 86 | `0x3a4ab4` | **CBRANCH** | `` | `(ram, 0x3a4a98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3a4ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3a4ab8` | **CBRANCH** | `` | `(ram, 0x3a4acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a4ab8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a4abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 91 | `0x3a4abc` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 92 | `0x3a4ac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x3a4ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x3a4ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 95 | `0x3a4ac8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x3a4ac8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3a4ac8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3a4ac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3a4ac8` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 100 | `0x3a4acc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x3a4acc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a4ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 103 | `0x3a4ad4` | **CBRANCH** | `` | `(ram, 0x3a4a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3a4ad8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x3a4ad8` | **CBRANCH** | `` | `(ram, 0x3a4b20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a4adc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x3a4ae4` | **COPY** | `(unique, 0x100000ef, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 108 | `0x3a4ae4` | **COPY** | `(unique, 0x100000f7, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 109 | `0x3a4ae8` | **LOAD** | `(unique, 0x100000df, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x3a4ae8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000ef, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3a4ae8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000f7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3a4ae8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a4ae8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a4ae8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3a4ae8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3a4aec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x3a4aec` | **CBRANCH** | `` | `(ram, 0x3a4b10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3a4af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 119 | `0x3a4af4` | **CBRANCH** | `` | `(ram, 0x3a4b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3a4af8` | **LOAD** | `(unique, 0x100000e3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x3a4af8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3a4af8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3a4afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 124 | `0x3a4afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3a4afc` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 126 | `0x3a4b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 127 | `0x3a4b04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 128 | `0x3a4b08` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x5, 8)` | Integer addition |
| 129 | `0x3a4b08` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 130 | `0x3a4b08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 131 | `0x3a4b0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x3a4b10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 133 | `0x3a4b10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3a4b10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3a4b14` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x5, 8)` | Integer addition |
| 136 | `0x3a4b14` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 137 | `0x3a4b14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 138 | `0x3a4b18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x3a4b18` | **CBRANCH** | `` | `(ram, 0x3a4ae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3a4b1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x3a4b1c` | **CBRANCH** | `` | `(ram, 0x3a4b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3a4b1c` | **COPY** | `(unique, 0x10000117, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 143 | `0x3a4b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3a4b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3a4b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000018b, 8), (register, 0x40a0, 8)` | Integer equality comparison (==) |
| 146 | `0x3a4b24` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 147 | `0x3a4b28` | **CBRANCH** | `` | `(ram, 0x3a4b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3a4b34` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 149 | `0x3a4b38` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x3a4b3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a4b3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x3a4b3c` | **COPY** | `(unique, 0x1000010f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 153 | `0x3a4b40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000010f, 8), (unique, 0x10000117, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a4b40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3a4b44` | **LOAD** | `(unique, 0x10000193, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x3a4b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3a4b44` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 158 | `0x3a4b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 159 | `0x3a4b48` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3a4b48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3a4b48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3a4b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 163 | `0x3a4b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3a4b50` | **CBRANCH** | `` | `(ram, 0x3a4b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3a4b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x3a4b54` | **CBRANCH** | `` | `(ram, 0x3a4b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3a4b60` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 168 | `0x3a4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8)` | Store value to memory address |
| 169 | `0x3a4b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3a4b64` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 171 | `0x3a4b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x3a4b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x3a4b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x3a4b7c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x3a4b80` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x3a4b84` | **BRANCH** | `` | `(ram, 0x3a4b48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 53 | 945 | 892 |
| error_message | (unique, 0x23700, 8) | ? | — | 105 | 945 | 840 |
| error_message | (register, 0x4008, 8) | ? | — | 84 | 945 | 861 |
| error_message | (register, 0x4008, 8) | ? | — | 159 | 945 | 786 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 328 | 1004 | 676 |
| uVar1 | (register, 0x4040, 8) | ? | — | 328 | 1004 | 676 |
| uVar1 | (register, 0x4040, 8) | ? | — | 244 | 1004 | 760 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 1035 | 1414 | 379 |
| piVar2 | (unique, 0x100000f7, 8) | ? | — | 1035 | 1395 | 360 |
| piVar2 | (register, 0x4050, 8) | ? | — | 358 | 1413 | 1055 |
| uVar3 | (unique, 0x0, 4) | ? | — | 420 | 1236 | 816 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 286 | 1225 | 939 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 385 | 1234 | 849 |
| uVar3 | (register, 0x4040, 4) | ? | — | 207 | 1236 | 1029 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1235 | 1236 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1235 | 1238 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 385 | 1234 | 849 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1232 | 1233 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 400 | 1235 | 835 |
| uVar3 | (register, 0x4060, 4) | ? | — | 286 | 1225 | 939 |
| uVar3 | (register, 0x4060, 4) | ? | — | 1224 | 1225 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 172 | 1145 | 973 |
| __dest | (register, 0x40a0, 8) | ? | — | 201 | 1140 | 939 |
| __dest | (register, 0x40a0, 8) | ? | — | 1140 | 1416 | 276 |
| __dest | (register, 0x40a0, 8) | ? | — | 408 | 1399 | 991 |
| __dest | (register, 0x40a0, 8) | ? | — | 1142 | 1398 | 256 |
| __dest | (register, 0x40a0, 8) | ? | — | 418 | 1142 | 724 |
| __dest | (register, 0x40a0, 8) | ? | — | 423 | 1145 | 722 |
| __dest | (register, 0x40a0, 8) | ? | — | 124 | 1402 | 1278 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 1040 | 1407 | 367 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 1018 | 1412 | 394 |
| piVar4 | (unique, 0x100000ef, 8) | ? | — | 1019 | 1394 | 375 |
| piVar4 | (unique, 0x100000ff, 8) | ? | — | 1040 | 1396 | 356 |
| piVar4 | (unique, 0x1000010f, 8) | ? | — | 1143 | 1398 | 255 |
| piVar4 | (unique, 0x10000117, 8) | ? | — | 1143 | 1399 | 256 |
| piVar4 | (register, 0x4048, 8) | ? | — | 1018 | 1019 | 1 |
| piVar4 | (register, 0x4048, 8) | ? | — | 358 | 1411 | 1053 |
| piVar4 | (register, 0x4050, 8) | ? | — | 1042 | 1378 | 336 |
| piVar4 | (register, 0x4050, 8) | ? | — | 271 | 1406 | 1135 |
| piVar4 | (register, 0x4050, 8) | ? | — | 321 | 1042 | 721 |
| piVar4 | (register, 0x40a0, 8) | ? | — | 1143 | 1155 | 12 |
| piVar4 | (register, 0x40a8, 8) | ? | — | 201 | 1417 | 1216 |
| piVar4 | (register, 0x40a8, 8) | ? | — | 419 | 1155 | 736 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 316 | 1215 | 899 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 137 | 1253 | 1116 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 389 | 1218 | 829 |
| uVar5 | (unique, 0x100000e7, 4) | ? | — | 677 | 1392 | 715 |
| uVar5 | (unique, 0x100000eb, 4) | ? | — | 677 | 1393 | 716 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 389 | 1218 | 829 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 1215 | 1217 | 2 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 262 | 1217 | 955 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 343 | 1218 | 875 |
| png_ptr | (register, 0x4000, 8) | ? | — | 35 | 1385 | 1350 |
| keep | (register, 0x4008, 4) | ? | — | 160 | 1401 | 1241 |
| chunk_list | (unique, 0x1000011f, 8) | ? | — | 1157 | 1400 | 243 |
| chunk_list | (register, 0x4010, 8) | ? | — | 99 | 1157 | 1058 |
| chunk_list | (register, 0x40b0, 8) | ? | — | 257 | 1157 | 900 |
| num_chunks_in | (register, 0x4018, 4) | ? | — | 97 | 1223 | 1126 |
| num_chunks_in | (register, 0x40b8, 4) | ? | — | 137 | 1403 | 1266 |
| num_chunks_in | (register, 0x40b8, 4) | ? | — | 1222 | 1223 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| keep | int | 1 |
| chunk_list | typedef png_const_bytep png_byte * | 3 |
| num_chunks_in | int | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a4a28 | CALL@0x3a4a3c |
| uVar1 | (register, 0x4040, 8) | 0x3a4a80 | SUBPIECE@0x3a4a80, INT_ADD@0x3a4acc |
| piVar2 | (register, 0x4050, 8) | 0x3a4ae8 | PTRADD@0x3a4ae8, INT_NOTEQUAL@0x3a4af0, PTRADD@0x3a4af8, LOAD@0x3a4b00, CAST@0x3a4b14 |
| uVar3 | (register, 0x4040, 4) | 0x3a4b48 | STORE@0x3a4b4c |
| uVar3 | (register, 0x4040, 4) | 0x3a4b40 | MULTIEQUAL@0x3a4b48 |
| uVar3 | (register, 0x4040, 4) | 0x3a4ae8 | INT_ADD@0x3a4b0c, MULTIEQUAL@0x3a4b10 |
| uVar3 | (register, 0x4040, 4) | 0x3a4b10 | MULTIEQUAL@0x3a4ae8, INT_EQUAL@0x3a4b1c, MULTIEQUAL@0x3a4b40 |
| uVar3 | (register, 0x4060, 4) | 0x3a4a98 | INT_ADD@0x3a4aa8 |
| __dest | (register, 0x40a0, 8) | 0x3a4b48 | INT_NOTEQUAL@0x3a4b48, INT_NOTEQUAL@0x3a4b54, CALL@0x3a4b60 |
| __dest | (register, 0x40a0, 8) | 0x3a4a78 | COPY@0x3a4a8c, COPY@0x3a4ae4, COPY@0x3a4ae4, COPY@0x3a4b1c, INT_EQUAL@0x3a4b24, CALL@0x... |
| __dest | (register, 0x40a0, 8) | 0x3a4b3c | COPY@0x3a4b3c |
| __dest | (register, 0x40a0, 8) | 0x3a4a74 | INT_NOTEQUAL@0x3a4a74, MULTIEQUAL@0x3a4a78, MULTIEQUAL@0x3a4b3c |
| piVar4 | (register, 0x4048, 8) | 0x3a4b10 | MULTIEQUAL@0x3a4ae8 |
| piVar4 | (register, 0x4048, 8) | 0x3a4ae8 | INT_NOTEQUAL@0x3a4af0, PTRADD@0x3a4afc, STORE@0x3a4b04, CAST@0x3a4b08, MULTIEQUAL@0x3a4b10 |
| piVar4 | (register, 0x4050, 8) | 0x3a4ac8 | PTRADD@0x3a4ac8 |
| piVar4 | (register, 0x4050, 8) | 0x3a4a98 | LOAD@0x3a4a9c, CAST@0x3a4ab0, MULTIEQUAL@0x3a4ac8 |
| piVar4 | (register, 0x4050, 8) | 0x3a4ab8 | STORE@0x3a4ac4, MULTIEQUAL@0x3a4ac8 |
| piVar4 | (register, 0x40a0, 8) | 0x3a4b40 | MULTIEQUAL@0x3a4b48 |
| piVar4 | (register, 0x40a8, 8) | 0x3a4b48 | INT_NOTEQUAL@0x3a4b48, CAST@0x3a4b64 |
| uVar5 | (unique, 0x3b200, 4) | 0x3a4a10 | INT_ADD@0x3a4a14, INT_NOTEQUAL@0x3a4a70, INT_EQUAL@0x3a4a54, INT_MULT@0x3a4a5c, MULTIEQ... |
| uVar5 | (register, 0x40c0, 4) | 0x3a4ae8 | INT_SUB@0x3a4b10 |
| uVar5 | (register, 0x40c0, 4) | 0x3a4ac8 | MULTIEQUAL@0x3a4acc |
| uVar5 | (register, 0x40c0, 4) | 0x3a4a80 | INT_NOTEQUAL@0x3a4a8c, INT_LESS@0x3a4aac, INT_ADD@0x3a4ac0, MULTIEQUAL@0x3a4ac8, MULTIE... |
| uVar5 | (register, 0x40c0, 4) | 0x3a4acc | MULTIEQUAL@0x3a4a80, INT_EQUAL@0x3a4ad8, MULTIEQUAL@0x3a4ae8 |
| chunk_list | (register, 0x40b0, 8) | 0x3a49fc | PTRADD@0x3a4a84 |
| num_chunks_in | (register, 0x40b8, 4) | 0x3a49fc | INT_ADD@0x3a4a14, CAST@0x3a4a7c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 182

## Decompiler AST

Nodes: 403 | Edges: 402

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4994 | — |
| block_1 | BlockNode | B1 | 0x3a4b68 | — |
| block_2 | BlockNode | B2 | 0x3a49bc | — |
| block_3 | BlockNode | B3 | 0x3a49c4 | — |
| block_4 | BlockNode | B4 | 0x3a49d0 | — |
| block_5 | BlockNode | B5 | 0x3a49e8 | — |
| block_6 | BlockNode | B6 | 0x3a4b68 | — |
| block_7 | BlockNode | B7 | 0x3a49f0 | — |
| block_8 | BlockNode | B8 | 0x3a49d8 | — |
| block_9 | BlockNode | B9 | 0x3a49dc | — |
| block_10 | BlockNode | B10 | 0x3a49fc | — |
| block_11 | BlockNode | B11 | 0x3a4a10 | — |
| block_12 | BlockNode | B12 | 0x3a4a10 | — |
| block_13 | BlockNode | B13 | 0x3a4a20 | — |
| block_14 | BlockNode | B14 | 0x3a4a28 | — |
| block_15 | BlockNode | B15 | 0x3a4a40 | — |
| block_16 | BlockNode | B16 | 0x3a4a70 | — |
| block_17 | BlockNode | B17 | 0x3a4a44 | — |
| block_18 | BlockNode | B18 | 0x3a4a74 | — |
| block_19 | BlockNode | B19 | 0x3a4a58 | — |
| block_20 | BlockNode | B20 | 0x3a4a78 | — |
| block_21 | BlockNode | B21 | 0x3a4a80 | — |
| block_22 | BlockNode | B22 | 0x3a4a90 | — |
| block_23 | BlockNode | B23 | 0x3a4a98 | — |
| block_24 | BlockNode | B24 | 0x3a4aa8 | — |
| block_25 | BlockNode | B25 | 0x3a4ab8 | — |
| block_26 | BlockNode | B26 | 0x3a4abc | — |
| block_27 | BlockNode | B27 | 0x3a4ac8 | — |
| block_28 | BlockNode | B28 | 0x3a4acc | — |
| block_29 | BlockNode | B29 | 0x3a4ad8 | — |
| block_30 | BlockNode | B30 | 0x3a4adc | — |
| block_31 | BlockNode | B31 | 0x3a4ae8 | — |
| block_32 | BlockNode | B32 | 0x3a4af0 | — |
| block_33 | BlockNode | B33 | 0x3a4af8 | — |
| block_34 | BlockNode | B34 | 0x3a4b08 | — |
| block_35 | BlockNode | B35 | 0x3a4b10 | — |
| block_36 | BlockNode | B36 | 0x3a4b1c | — |
| block_37 | BlockNode | B37 | 0x3a4b20 | — |
| block_38 | BlockNode | B38 | 0x3a4b2c | — |
| block_39 | BlockNode | B39 | 0x3a4b38 | — |
| block_40 | BlockNode | B40 | 0x3a4b3c | — |
| block_41 | BlockNode | B41 | 0x3a4b40 | — |
| block_42 | BlockNode | B42 | 0x3a4b7c | — |
| block_43 | BlockNode | B43 | 0x3a4b48 | — |
| block_44 | BlockNode | B44 | 0x3a4b54 | — |
| block_45 | BlockNode | B45 | 0x3a4b58 | — |
| block_46 | BlockNode | B46 | 0x3a4b64 | — |
| block_47 | BlockNode | B47 | 0x3a4b68 | — |
| stmt_0 | StmtNode | assignment | 0x3a49b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a49b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4b68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a49bc | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x10000127, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a49bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000127, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3a49c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a49d0, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a49c8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x817839, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a49cc | 6 |
| expr_13 | ExprNode | None (ram, 0x3a4a28, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a49d4 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3a49d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a49e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a49d8 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3a49d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a49fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a49e0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x817863, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3a49e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a4a28, 1) | — | — |
| stmt_26 | StmtNode | store | 0x3a49e8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a49e8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a49ec | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3a49ec | 16 |
| expr_33 | ExprNode | None (ram, 0x3a4b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a49f4 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 4) (const, 0x12, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a49f8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x8179e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a49f8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3a49fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000012b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a49fc | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a49fc | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 4) (register, 0x4018, 4), (register, 0x40b8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a49fc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a49fc | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3a4a00 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a4a00 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3fc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a4a0c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4a10 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3a4a10 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a4a10 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a4a10 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a4a10 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4a14 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x40b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a4a18 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (const, 0x33333333, 4), (unique, 0x23d00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3a4a1c | 35 |
| expr_71 | ExprNode | None (ram, 0x3a4a40, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a4a24 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x81788e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a4a28 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_76 | StmtNode | call | 0x3a4a3c | 38 |
| expr_77 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3a4a3c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a4a40 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3a4a40 | 41 |
| expr_83 | ExprNode | None (ram, 0x3a4a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a4a44 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x10000065, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a4a44 | 43 |
| expr_87 | ExprNode | (unique, 0x10000065, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3a4a4c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x3a4a54 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3a4a54 | 46 |
| expr_93 | ExprNode | None (ram, 0x3a4a74, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3a4a58 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a4a58 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4a5c | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (unique, 0x10000069, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a4a5c | 50 |
| expr_101 | ExprNode | (unique, 0x10000069, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3a4a64 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_104 | StmtNode | assignment | 0x3a4a68 | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3a4a68 | 53 |
| expr_107 | ExprNode | None (ram, 0x3a4a78, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a4a70 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3a4a70 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a4b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a4a74 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a4a74 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a4b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a4a74 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a4a78 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a4a78 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a4a7c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x10000133, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a4a7c | 62 |
| expr_125 | ExprNode | (unique, 0x10000133, 4) (register, 0x40b8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a4a80 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x10000137, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a4a80 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a4a80 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a4a80 | 66 |
| expr_133 | ExprNode | (register, 0x40c0, 4) (unique, 0x3b200, 4), (register, 0x40c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a4a80 | 67 |
| expr_135 | ExprNode | (unique, 0x10000061, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a4a80 | 68 |
| expr_137 | ExprNode | (unique, 0x10000137, 4) (unique, 0x10000061, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a4a84 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a4a8c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3a4a8c | 71 |
| expr_143 | ExprNode | None (ram, 0x3a4ab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a4a8c | 72 |
| expr_145 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a4a90 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x3a4a98 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a4a98 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ff, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a4a98 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a4a98 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3a4a9c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a4aa0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3a4aa4 | 80 |
| expr_161 | ExprNode | None (ram, 0x3a4ac8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a4aa8 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a4aac | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a4ab0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a4ab0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000143, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a4ab0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3a4ab4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3a4a98, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a4ab8 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a4ab8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a4acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a4ab8 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ff, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3a4abc | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a4abc | 91 |
| expr_183 | ExprNode | (unique, 0x10000153, 8) (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a4ac0 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | store | 0x3a4ac4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x3a4ac8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74700, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a4ac8 | 95 |
| expr_191 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a4ac8 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a4ac8 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a4ac8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a4ac8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a4acc | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a4acc | 101 |
| expr_203 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a4ad0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3a4ad4 | 103 |
| expr_207 | ExprNode | None (ram, 0x3a4a80, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a4ad8 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3a4ad8 | 105 |
| expr_211 | ExprNode | None (ram, 0x3a4b20, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a4adc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a4ae4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a4ae4 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3a4ae8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000df, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a4ae8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ef, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a4ae8 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f7, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a4ae8 | 112 |
| expr_225 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a4ae8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a4ae8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a4ae8 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000df, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a4aec | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x3a4aec | 117 |
| expr_235 | ExprNode | None (ram, 0x3a4b10, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a4af0 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x3a4af4 | 119 |
| expr_239 | ExprNode | None (ram, 0x3a4b08, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x3a4af8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000e3, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a4af8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a4af8 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000e3, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x3a4afc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a4afc | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a4afc | 125 |
| expr_251 | ExprNode | (unique, 0x10000163, 8) (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3a4b00 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3a4b04 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a4b08 | 128 |
| expr_257 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x5, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a4b08 | 129 |
| expr_259 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a4b08 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a4b0c | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a4b10 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a4b10 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a4b10 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a4b14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a4b14 | 136 |
| expr_273 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4050, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a4b14 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000183, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a4b18 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3a4b18 | 139 |
| expr_279 | ExprNode | None (ram, 0x3a4ae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a4b1c | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3a4b1c | 141 |
| expr_283 | ExprNode | None (ram, 0x3a4b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a4b1c | 142 |
| expr_285 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3a4b20 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a4b20 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a4b24 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x1000018b, 8), (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a4b24 | 146 |
| expr_293 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3a4b28 | 147 |
| expr_295 | ExprNode | None (ram, 0x3a4b7c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | call | 0x3a4b34 | 148 |
| expr_297 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a4b38 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a4b3c | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x3a4b3c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a4b3c | 152 |
| expr_305 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40a0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a4b40 | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010f, 8), (unique, 0x10000117, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a4b40 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | load | 0x3a4b44 | 155 |
| expr_311 | ExprNode | (unique, 0x10000193, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a4b44 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a4b44 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000193, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a4b48 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a4b48 | 159 |
| expr_319 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a4b48 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 8) (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a4b48 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3a4b4c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a4b4c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3fc, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3a4b50 | 164 |
| expr_329 | ExprNode | None (ram, 0x3a4b68, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a4b54 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x3a4b54 | 166 |
| expr_333 | ExprNode | None (ram, 0x3a4b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | call | 0x3a4b60 | 167 |
| expr_335 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3a4b64 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a4b64 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a4b64 | 170 |
| expr_341 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40a8, 8) | — | — |
| stmt_342 | StmtNode | return | 0x3a4b78 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | return | 0x3a4b78 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | return | 0x3a4b78 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a4b7c | 174 |
| expr_349 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a4b80 | 175 |
| expr_351 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3a4b84 | 176 |
| expr_353 | ExprNode | None (ram, 0x3a4b48, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a49b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a49b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4b68, 1) |  | (ram, 0x3a4b68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a49bc | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x10000127, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x10000127, 4) | inferred |
| 3 | 0x3a49bc | (unique, 0x10000127, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000127, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x3a49c0 | if ((register, 0x105, 1)) goto (ram, 0x3a49d0, 1) |  | (ram, 0x3a49d0, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3a49c8 | (unique, 0x23700, 8) = copy((const, 0x817839, 8)) | (unique, 0x23700, 8) | (const, 0x817839, 8) | inferred |
| 6 | 0x3a49cc | branch((ram, 0x3a4a28, 1)) |  | (ram, 0x3a4a28, 1) | inferred |
| 7 | 0x3a49d4 | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3a49d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a49e8, 1) |  | (ram, 0x3a49e8, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x3a49d8 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a49d8 | if ((unique, 0x31400, 1)) goto (ram, 0x3a49fc, 1) |  | (ram, 0x3a49fc, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x3a49e0 | (unique, 0x23700, 8) = copy((const, 0x817863, 8)) | (unique, 0x23700, 8) | (const, 0x817863, 8) | inferred |
| 12 | 0x3a49e4 | branch((ram, 0x3a4a28, 1)) |  | (ram, 0x3a4a28, 1) | inferred |
| 13 | 0x3a49e8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 14 | 0x3a49e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 15 | 0x3a49ec | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a49ec | if ((unique, 0x31500, 1)) goto (ram, 0x3a4b68, 1) |  | (ram, 0x3a4b68, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3a49f4 | (register, 0x40b8, 4) = copy((const, 0x12, 4)) | (register, 0x40b8, 4) | (const, 0x12, 4) | inferred |
| 18 | 0x3a49f8 | (unique, 0x23700, 8) = copy((const, 0x8179e0, 8)) | (unique, 0x23700, 8) | (const, 0x8179e0, 8) | inferred |
| 19 | 0x3a49f8 | (unique, 0x1000011f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011f, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x3a49fc | (unique, 0x1000012b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3a49fc | (register, 0x40b0, 8) = phi((register, 0x4010, 8), (unique, 0x1000011f, 8)) | (register, 0x40b0, 8) | (register, 0x4010, 8), (unique, 0x1000011f, 8) | inferred |
| 22 | 0x3a49fc | (register, 0x40b8, 4) = phi((register, 0x4018, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x4018, 4), (register, 0x40b8, 4) | inferred |
| 23 | 0x3a49fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 24 | 0x3a49fc | (register, 0x40a0, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000012b, 8) | inferred |
| 25 | 0x3a4a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3a4a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3fc, 8) | inferred |
| 27 | 0x3a4a0c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3a4a10 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x3a4a10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3a4a10 | (unique, 0x3b200, 4) = phi((unique, 0x100000e7, 4), (unique, 0x100000eb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | inferred |
| 31 | 0x3a4a10 | (unique, 0x100000e7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000e7, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x3a4a10 | (unique, 0x100000eb, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000eb, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x3a4a14 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x40b8, 4) | exact |
| 34 | 0x3a4a18 | (register, 0x105, 1) = int_less((const, 0x33333333, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x33333333, 4), (unique, 0x23d00, 4) | inferred |
| 35 | 0x3a4a1c | if ((register, 0x105, 1)) goto (ram, 0x3a4a40, 1) |  | (ram, 0x3a4a40, 1), (register, 0x105, 1) | inferred |
| 36 | 0x3a4a24 | (register, 0x4008, 8) = copy((const, 0x81788e, 8)) | (register, 0x4008, 8) | (const, 0x81788e, 8) | inferred |
| 37 | 0x3a4a28 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x3a4a3c | (ram, 0x3278e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x3a4a3c | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x3a4a40 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3a4a40 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4a70, 1) |  | (ram, 0x3a4a70, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3a4a44 | (register, 0x4008, 8) = int_zext((unique, 0x10000065, 4)) | (register, 0x4008, 8) | (unique, 0x10000065, 4) | inferred |
| 43 | 0x3a4a44 | (unique, 0x10000065, 4) = int_mult((unique, 0x23d00, 4), (const, 0x5, 4)) | (unique, 0x10000065, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 44 | 0x3a4a4c | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x3a4a54 | (unique, 0x31500, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3a4a54 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4a74, 1) |  | (ram, 0x3a4a74, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x3a4a58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3a4a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 49 | 0x3a4a5c | (register, 0x4010, 8) = int_zext((unique, 0x10000069, 4)) | (register, 0x4010, 8) | (unique, 0x10000069, 4) | inferred |
| 50 | 0x3a4a5c | (unique, 0x10000069, 4) = int_mult((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x10000069, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 51 | 0x3a4a64 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 52 | 0x3a4a68 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3a4a68 | if ((unique, 0x31400, 1)) goto (ram, 0x3a4a78, 1) |  | (ram, 0x3a4a78, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x3a4a70 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a4a70 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4b38, 1) |  | (ram, 0x3a4b38, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3a4a74 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3a4a74 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4b3c, 1) |  | (ram, 0x3a4b3c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x3a4a74 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 59 | 0x3a4a78 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x3a4a78 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x3a4a7c | (register, 0x4048, 8) = int_zext((unique, 0x10000133, 4)) | (register, 0x4048, 8) | (unique, 0x10000133, 4) | inferred |
| 62 | 0x3a4a7c | (unique, 0x10000133, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000133, 4) | (register, 0x40b8, 4) | inferred |
| 63 | 0x3a4a80 | (register, 0x4050, 8) = int_zext((unique, 0x10000137, 4)) | (register, 0x4050, 8) | (unique, 0x10000137, 4) | inferred |
| 64 | 0x3a4a80 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 65 | 0x3a4a80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x3a4a80 | (register, 0x40c0, 4) = phi((unique, 0x3b200, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x3b200, 4), (register, 0x40c0, 4) | inferred |
| 67 | 0x3a4a80 | (unique, 0x10000061, 4) = int_mult((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x10000061, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 68 | 0x3a4a80 | (unique, 0x10000137, 4) = cast((unique, 0x10000061, 4)) | (unique, 0x10000137, 4) | (unique, 0x10000061, 4) | inferred |
| 69 | 0x3a4a84 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3a4a8c | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3a4a8c | if ((unique, 0x31500, 1)) goto (ram, 0x3a4ab8, 1) |  | (ram, 0x3a4ab8, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3a4a8c | (unique, 0x100000ff, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x3a4a90 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x3a4a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 75 | 0x3a4a98 | (register, 0x4050, 8) = phi((unique, 0x100000ff, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100000ff, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x3a4a98 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 77 | 0x3a4a98 | (unique, 0x1000013b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000013b, 8) | (unique, 0x24100, 8) | inferred |
| 78 | 0x3a4a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 79 | 0x3a4aa0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x3a4aa4 | if ((register, 0x108, 1)) goto (ram, 0x3a4ac8, 1) |  | (ram, 0x3a4ac8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3a4aa8 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 82 | 0x3a4aac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x40c0, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x40c0, 4) | inferred |
| 83 | 0x3a4ab0 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x5, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x5, 8) | exact |
| 84 | 0x3a4ab0 | (unique, 0x10000143, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000143, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x3a4ab0 | (unique, 0x23700, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8) | inferred |
| 86 | 0x3a4ab4 | if ((register, 0x105, 1)) goto (ram, 0x3a4a98, 1) |  | (ram, 0x3a4a98, 1), (register, 0x105, 1) | inferred |
| 87 | 0x3a4ab8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3a4ab8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4acc, 1) |  | (ram, 0x3a4acc, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3a4ab8 | (register, 0x4050, 8) = phi((unique, 0x100000ff, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100000ff, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x3a4abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 91 | 0x3a4abc | (unique, 0x10000153, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000153, 8) | (unique, 0x24100, 8) | inferred |
| 92 | 0x3a4ac0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 93 | 0x3a4ac4 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x3a4ac8 | *((unique, 0x1000015b, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74700, 1) | exact |
| 95 | 0x3a4ac8 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 96 | 0x3a4ac8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 97 | 0x3a4ac8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 98 | 0x3a4ac8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3a4ac8 | (unique, 0x1000015b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000015b, 8) | (unique, 0xbc00, 8) | inferred |
| 100 | 0x3a4acc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 101 | 0x3a4acc | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 102 | 0x3a4ad0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 103 | 0x3a4ad4 | if ((register, 0x108, 1)) goto (ram, 0x3a4a80, 1) |  | (ram, 0x3a4a80, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3a4ad8 | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3a4ad8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4b20, 1) |  | (ram, 0x3a4b20, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3a4adc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x3a4ae4 | (unique, 0x100000ef, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a0, 8) | inferred |
| 108 | 0x3a4ae4 | (unique, 0x100000f7, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a0, 8) | inferred |
| 109 | 0x3a4ae8 | (unique, 0x100000df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x3a4ae8 | (register, 0x4048, 8) = phi((unique, 0x100000ef, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000ef, 8), (register, 0x4048, 8) | inferred |
| 111 | 0x3a4ae8 | (register, 0x4050, 8) = phi((unique, 0x100000f7, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100000f7, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x3a4ae8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 113 | 0x3a4ae8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 114 | 0x3a4ae8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3a4ae8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000df, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000df, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3a4aec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x3a4aec | if ((unique, 0x31500, 1)) goto (ram, 0x3a4b10, 1) |  | (ram, 0x3a4b10, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x3a4af0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 119 | 0x3a4af4 | if ((register, 0x108, 1)) goto (ram, 0x3a4b08, 1) |  | (ram, 0x3a4b08, 1), (register, 0x108, 1) | inferred |
| 120 | 0x3a4af8 | (unique, 0x100000e3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e3, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x3a4af8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 122 | 0x3a4af8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000e3, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000e3, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3a4afc | *((unique, 0x10000163, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x4a100, 1) | exact |
| 124 | 0x3a4afc | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 125 | 0x3a4afc | (unique, 0x10000163, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000163, 8) | (unique, 0xbc00, 8) | inferred |
| 126 | 0x3a4b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 127 | 0x3a4b04 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 128 | 0x3a4b08 | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (const, 0x5, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x5, 8) | exact |
| 129 | 0x3a4b08 | (unique, 0x1000016b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x3a4b08 | (unique, 0x23700, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8) | inferred |
| 131 | 0x3a4b0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 132 | 0x3a4b10 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 133 | 0x3a4b10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x3a4b10 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 135 | 0x3a4b14 | (unique, 0x10000183, 8) = (unique, 0x1000017b, 8) + (const, 0x5, 8) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x5, 8) | exact |
| 136 | 0x3a4b14 | (unique, 0x1000017b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000017b, 8) | (register, 0x4050, 8) | inferred |
| 137 | 0x3a4b14 | (unique, 0x23700, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x23700, 8) | (unique, 0x10000183, 8) | inferred |
| 138 | 0x3a4b18 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x3a4b18 | if ((unique, 0x31300, 1)) goto (ram, 0x3a4ae8, 1) |  | (ram, 0x3a4ae8, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x3a4b1c | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 141 | 0x3a4b1c | if ((unique, 0x31300, 1)) goto (ram, 0x3a4b40, 1) |  | (ram, 0x3a4b40, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x3a4b1c | (unique, 0x10000117, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000117, 8) | (register, 0x40a0, 8) | inferred |
| 143 | 0x3a4b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3a4b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 145 | 0x3a4b24 | (register, 0x108, 1) = int_equal((unique, 0x1000018b, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (unique, 0x1000018b, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x3a4b24 | (unique, 0x1000018b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x3a4b28 | if ((register, 0x108, 1)) goto (ram, 0x3a4b7c, 1) |  | (ram, 0x3a4b7c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3a4b34 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 149 | 0x3a4b38 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x3a4b3c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x3a4b3c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x3a4b3c | (unique, 0x1000010f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40a0, 8) | inferred |
| 153 | 0x3a4b40 | (register, 0x40a0, 8) = phi((unique, 0x1000010f, 8), (unique, 0x10000117, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010f, 8), (unique, 0x10000117, 8) | inferred |
| 154 | 0x3a4b40 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 155 | 0x3a4b44 | (unique, 0x10000193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x3a4b44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 157 | 0x3a4b44 | (register, 0x40a0, 8) = cast((unique, 0x10000193, 8)) | (register, 0x40a0, 8) | (unique, 0x10000193, 8) | inferred |
| 158 | 0x3a4b48 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 159 | 0x3a4b48 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 160 | 0x3a4b48 | (register, 0x40a8, 8) = phi((register, 0x40a0, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 161 | 0x3a4b48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x0, 4) | inferred |
| 162 | 0x3a4b4c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 163 | 0x3a4b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3fc, 8) | inferred |
| 164 | 0x3a4b50 | if ((register, 0x108, 1)) goto (ram, 0x3a4b68, 1) |  | (ram, 0x3a4b68, 1), (register, 0x108, 1) | inferred |
| 165 | 0x3a4b54 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3a4b54 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4b64, 1) |  | (ram, 0x3a4b64, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x3a4b60 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 168 | 0x3a4b64 | *((unique, 0xc200, 8)) = (unique, 0x1000019b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8) | exact |
| 169 | 0x3a4b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 170 | 0x3a4b64 | (unique, 0x1000019b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000019b, 8) | (register, 0x40a8, 8) | inferred |
| 171 | 0x3a4b78 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x3a4b78 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x3a4b78 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x3a4b7c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x3a4b80 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x3a4b84 | branch((ram, 0x3a4b48, 1)) |  | (ram, 0x3a4b48, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4994\n0x3a49b8"]
    BB1["Block 1\n0x3a4b68\n0x3a4b78"]
    BB2["Block 2\n0x3a49bc\n0x3a49c0"]
    BB3["Block 3\n0x3a49c4\n0x3a49cc"]
    BB4["Block 4\n0x3a49d0\n0x3a49d4"]
    BB5["Block 5\n0x3a49e8\n0x3a49ec"]
    BB6["Block 6\n0x3a4b68\n0x3a4b78"]
    BB7["Block 7\n0x3a49f0\n0x3a49f8"]
    BB8["Block 8\n0x3a49d8\n0x3a49d8"]
    BB9["Block 9\n0x3a49dc\n0x3a49e4"]
    BB10["Block 10\n0x3a49fc\n0x3a4a10"]
    BB11["Block 11\n0x3a4a10\n0x3a4a10"]
    BB12["Block 12\n0x3a4a10\n0x3a4a1c"]
    BB13["Block 13\n0x3a4a20\n0x3a4a24"]
    BB14["Block 14\n0x3a4a28\n0x3a4a3c"]
    BB15["Block 15\n0x3a4a40\n0x3a4a40"]
    BB16["Block 16\n0x3a4a70\n0x3a4a70"]
    BB17["Block 17\n0x3a4a44\n0x3a4a54"]
    BB18["Block 18\n0x3a4a74\n0x3a4a74"]
    BB19["Block 19\n0x3a4a58\n0x3a4a68"]
    BB20["Block 20\n0x3a4a78\n0x3a4a7c"]
    BB21["Block 21\n0x3a4a80\n0x3a4a8c"]
    BB22["Block 22\n0x3a4a90\n0x3a4a94"]
    BB23["Block 23\n0x3a4a98\n0x3a4aa4"]
    BB24["Block 24\n0x3a4aa8\n0x3a4ab4"]
    BB25["Block 25\n0x3a4ab8\n0x3a4ab8"]
    BB26["Block 26\n0x3a4abc\n0x3a4ac4"]
    BB27["Block 27\n0x3a4ac8\n0x3a4ac8"]
    BB28["Block 28\n0x3a4acc\n0x3a4ad4"]
    BB29["Block 29\n0x3a4ad8\n0x3a4ad8"]
    BB30["Block 30\n0x3a4adc\n0x3a4ae4"]
    BB31["Block 31\n0x3a4ae8\n0x3a4aec"]
    BB32["Block 32\n0x3a4af0\n0x3a4af4"]
    BB33["Block 33\n0x3a4af8\n0x3a4b04"]
    BB34["Block 34\n0x3a4b08\n0x3a4b0c"]
    BB35["Block 35\n0x3a4b10\n0x3a4b18"]
    BB36["Block 36\n0x3a4b1c\n0x3a4b1c"]
    BB37["Block 37\n0x3a4b20\n0x3a4b28"]
    BB38["Block 38\n0x3a4b2c\n0x3a4b34"]
    BB39["Block 39\n0x3a4b38\n0x3a4b38"]
    BB40["Block 40\n0x3a4b3c\n0x3a4b3c"]
    BB41["Block 41\n0x3a4b40\n0x3a4b44"]
    BB42["Block 42\n0x3a4b7c\n0x3a4b84"]
    BB43["Block 43\n0x3a4b48\n0x3a4b50"]
    BB44["Block 44\n0x3a4b54\n0x3a4b54"]
    BB45["Block 45\n0x3a4b58\n0x3a4b60"]
    BB46["Block 46\n0x3a4b64\n0x3a4b64"]
    BB47["Block 47\n0x3a4b68\n0x3a4b78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB47
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB40
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB21
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB37
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB31
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4994 | 0x3a49b8 | 0 | 2 |
| 1 | 0x3a4b68 | 0x3a4b78 | 1 | 0 |
| 2 | 0x3a49bc | 0x3a49c0 | 1 | 2 |
| 3 | 0x3a49c4 | 0x3a49cc | 1 | 1 |
| 4 | 0x3a49d0 | 0x3a49d4 | 1 | 2 |
| 5 | 0x3a49e8 | 0x3a49ec | 1 | 2 |
| 6 | 0x3a4b68 | 0x3a4b78 | 1 | 0 |
| 7 | 0x3a49f0 | 0x3a49f8 | 1 | 1 |
| 8 | 0x3a49d8 | 0x3a49d8 | 1 | 2 |
| 9 | 0x3a49dc | 0x3a49e4 | 1 | 1 |
| 10 | 0x3a49fc | 0x3a4a10 | 2 | 2 |
| 11 | 0x3a4a10 | 0x3a4a10 | 1 | 1 |
| 12 | 0x3a4a10 | 0x3a4a1c | 2 | 2 |
| 13 | 0x3a4a20 | 0x3a4a24 | 1 | 1 |
| 14 | 0x3a4a28 | 0x3a4a3c | 3 | 0 |
| 15 | 0x3a4a40 | 0x3a4a40 | 1 | 2 |
| 16 | 0x3a4a70 | 0x3a4a70 | 1 | 2 |
| 17 | 0x3a4a44 | 0x3a4a54 | 1 | 2 |
| 18 | 0x3a4a74 | 0x3a4a74 | 2 | 2 |
| 19 | 0x3a4a58 | 0x3a4a68 | 1 | 2 |
| 20 | 0x3a4a78 | 0x3a4a7c | 2 | 1 |
| 21 | 0x3a4a80 | 0x3a4a8c | 2 | 2 |
| 22 | 0x3a4a90 | 0x3a4a94 | 1 | 1 |
| 23 | 0x3a4a98 | 0x3a4aa4 | 2 | 2 |
| 24 | 0x3a4aa8 | 0x3a4ab4 | 1 | 2 |
| 25 | 0x3a4ab8 | 0x3a4ab8 | 2 | 2 |
| 26 | 0x3a4abc | 0x3a4ac4 | 1 | 1 |
| 27 | 0x3a4ac8 | 0x3a4ac8 | 2 | 1 |
| 28 | 0x3a4acc | 0x3a4ad4 | 2 | 2 |
| 29 | 0x3a4ad8 | 0x3a4ad8 | 1 | 2 |
| 30 | 0x3a4adc | 0x3a4ae4 | 1 | 1 |
| 31 | 0x3a4ae8 | 0x3a4aec | 2 | 2 |
| 32 | 0x3a4af0 | 0x3a4af4 | 1 | 2 |
| 33 | 0x3a4af8 | 0x3a4b04 | 1 | 1 |
| 34 | 0x3a4b08 | 0x3a4b0c | 2 | 1 |
| 35 | 0x3a4b10 | 0x3a4b18 | 2 | 2 |
| 36 | 0x3a4b1c | 0x3a4b1c | 1 | 2 |
| 37 | 0x3a4b20 | 0x3a4b28 | 2 | 2 |
| 38 | 0x3a4b2c | 0x3a4b34 | 1 | 1 |
| 39 | 0x3a4b38 | 0x3a4b38 | 2 | 1 |
| 40 | 0x3a4b3c | 0x3a4b3c | 3 | 1 |
| 41 | 0x3a4b40 | 0x3a4b44 | 2 | 1 |
| 42 | 0x3a4b7c | 0x3a4b84 | 1 | 1 |
| 43 | 0x3a4b48 | 0x3a4b50 | 2 | 2 |
| 44 | 0x3a4b54 | 0x3a4b54 | 1 | 2 |
| 45 | 0x3a4b58 | 0x3a4b60 | 1 | 1 |
| 46 | 0x3a4b64 | 0x3a4b64 | 2 | 1 |
| 47 | 0x3a4b68 | 0x3a4b78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4994\n0x3a49bb"]
    BB1["Block 1\n0x3a49bc\n0x3a49c3"]
    BB2["Block 2\n0x3a49c4\n0x3a49cf"]
    BB3["Block 3\n0x3a49d0\n0x3a49d7"]
    BB4["Block 4\n0x3a49d8\n0x3a49db"]
    BB5["Block 5\n0x3a49dc\n0x3a49e7"]
    BB6["Block 6\n0x3a49e8\n0x3a49ef"]
    BB7["Block 7\n0x3a49f0\n0x3a49fb"]
    BB8["Block 8\n0x3a49fc\n0x3a4a1f"]
    BB9["Block 9\n0x3a4a20\n0x3a4a27"]
    BB10["Block 10\n0x3a4a28\n0x3a4a3f"]
    BB11["Block 11\n0x3a4a40\n0x3a4a43"]
    BB12["Block 12\n0x3a4a44\n0x3a4a57"]
    BB13["Block 13\n0x3a4a58\n0x3a4a6b"]
    BB14["Block 14\n0x3a4a6c\n0x3a4a6f"]
    BB15["Block 15\n0x3a4a70\n0x3a4a73"]
    BB16["Block 16\n0x3a4a74\n0x3a4a77"]
    BB17["Block 17\n0x3a4a78\n0x3a4a7f"]
    BB18["Block 18\n0x3a4a80\n0x3a4a8f"]
    BB19["Block 19\n0x3a4a90\n0x3a4a97"]
    BB20["Block 20\n0x3a4a98\n0x3a4aa7"]
    BB21["Block 21\n0x3a4aa8\n0x3a4ab7"]
    BB22["Block 22\n0x3a4ab8\n0x3a4abb"]
    BB23["Block 23\n0x3a4abc\n0x3a4ac7"]
    BB24["Block 24\n0x3a4ac8\n0x3a4acb"]
    BB25["Block 25\n0x3a4acc\n0x3a4ad7"]
    BB26["Block 26\n0x3a4ad8\n0x3a4adb"]
    BB27["Block 27\n0x3a4adc\n0x3a4ae7"]
    BB28["Block 28\n0x3a4ae8\n0x3a4aef"]
    BB29["Block 29\n0x3a4af0\n0x3a4af7"]
    BB30["Block 30\n0x3a4af8\n0x3a4b07"]
    BB31["Block 31\n0x3a4b08\n0x3a4b0f"]
    BB32["Block 32\n0x3a4b10\n0x3a4b1b"]
    BB33["Block 33\n0x3a4b1c\n0x3a4b1f"]
    BB34["Block 34\n0x3a4b20\n0x3a4b2b"]
    BB35["Block 35\n0x3a4b2c\n0x3a4b37"]
    BB36["Block 36\n0x3a4b38\n0x3a4b3b"]
    BB37["Block 37\n0x3a4b3c\n0x3a4b3f"]
    BB38["Block 38\n0x3a4b40\n0x3a4b47"]
    BB39["Block 39\n0x3a4b48\n0x3a4b53"]
    BB40["Block 40\n0x3a4b54\n0x3a4b57"]
    BB41["Block 41\n0x3a4b58\n0x3a4b63"]
    BB42["Block 42\n0x3a4b64\n0x3a4b67"]
    BB43["Block 43\n0x3a4b68\n0x3a4b7b"]
    BB44["Block 44\n0x3a4b7c\n0x3a4b87"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB43
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB37
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB28
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4994 | 0x3a49bb | 10 |
| 1 | 0x3a49bc | 0x3a49c3 | 2 |
| 2 | 0x3a49c4 | 0x3a49cf | 3 |
| 3 | 0x3a49d0 | 0x3a49d7 | 2 |
| 4 | 0x3a49d8 | 0x3a49db | 1 |
| 5 | 0x3a49dc | 0x3a49e7 | 3 |
| 6 | 0x3a49e8 | 0x3a49ef | 2 |
| 7 | 0x3a49f0 | 0x3a49fb | 3 |
| 8 | 0x3a49fc | 0x3a4a1f | 9 |
| 9 | 0x3a4a20 | 0x3a4a27 | 2 |
| 10 | 0x3a4a28 | 0x3a4a3f | 6 |
| 11 | 0x3a4a40 | 0x3a4a43 | 1 |
| 12 | 0x3a4a44 | 0x3a4a57 | 5 |
| 13 | 0x3a4a58 | 0x3a4a6b | 5 |
| 14 | 0x3a4a6c | 0x3a4a6f | 1 |
| 15 | 0x3a4a70 | 0x3a4a73 | 1 |
| 16 | 0x3a4a74 | 0x3a4a77 | 1 |
| 17 | 0x3a4a78 | 0x3a4a7f | 2 |
| 18 | 0x3a4a80 | 0x3a4a8f | 4 |
| 19 | 0x3a4a90 | 0x3a4a97 | 2 |
| 20 | 0x3a4a98 | 0x3a4aa7 | 4 |
| 21 | 0x3a4aa8 | 0x3a4ab7 | 4 |
| 22 | 0x3a4ab8 | 0x3a4abb | 1 |
| 23 | 0x3a4abc | 0x3a4ac7 | 3 |
| 24 | 0x3a4ac8 | 0x3a4acb | 1 |
| 25 | 0x3a4acc | 0x3a4ad7 | 3 |
| 26 | 0x3a4ad8 | 0x3a4adb | 1 |
| 27 | 0x3a4adc | 0x3a4ae7 | 3 |
| 28 | 0x3a4ae8 | 0x3a4aef | 2 |
| 29 | 0x3a4af0 | 0x3a4af7 | 2 |
| 30 | 0x3a4af8 | 0x3a4b07 | 4 |
| 31 | 0x3a4b08 | 0x3a4b0f | 2 |
| 32 | 0x3a4b10 | 0x3a4b1b | 3 |
| 33 | 0x3a4b1c | 0x3a4b1f | 1 |
| 34 | 0x3a4b20 | 0x3a4b2b | 3 |
| 35 | 0x3a4b2c | 0x3a4b37 | 3 |
| 36 | 0x3a4b38 | 0x3a4b3b | 1 |
| 37 | 0x3a4b3c | 0x3a4b3f | 1 |
| 38 | 0x3a4b40 | 0x3a4b47 | 2 |
| 39 | 0x3a4b48 | 0x3a4b53 | 3 |
| 40 | 0x3a4b54 | 0x3a4b57 | 1 |
| 41 | 0x3a4b58 | 0x3a4b63 | 3 |
| 42 | 0x3a4b64 | 0x3a4b67 | 1 |
| 43 | 0x3a4b68 | 0x3a4b7b | 5 |
| 44 | 0x3a4b7c | 0x3a4b87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 4 | 10 |
| 12 | 13 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 21 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 29 | 37 |
| 37 | 38 |
| 15 | 39 |
| 15 | 40 |
| 15 | 41 |
| 37 | 42 |
| 15 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | keep | int |
| parameter | chunk_list | typedef png_const_bytep png_byte * |
| parameter | num_chunks_in | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_keep_unknown_chunks["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks_caller["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks_caller --> png_set_keep_unknown_chunks
    png_app_error_callee["png_app_error"]
    png_set_keep_unknown_chunks -->|"call"| png_app_error_callee
    png_malloc_callee["png_malloc"]
    png_set_keep_unknown_chunks -->|"call"| png_malloc_callee
    memcpy_callee["memcpy"]
    png_set_keep_unknown_chunks -->|"call"| memcpy_callee
    png_free_callee["png_free"]
    png_set_keep_unknown_chunks -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_set_keep_unknown_chunks -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_keep_unknown_chunks` | `—` | `0x321d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a4a3c` | No | Yes | png_app_error |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a4a4c` | No | Yes | png_malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a4a64` | No | Yes | memcpy |
| `png_free` | `—` | `0x32cd20` | `0x3a4b34` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a4b60` | No | Yes | png_free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f48` | — | — | DATA | No | Yes |
| `0x321d3c` | png_set_keep_unknown_chunks | — | COMPUTED_CALL | Yes | Yes |
| `0x86a578` | — | — | INDIRECTION | No | Yes |
| `0x895fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_set_keep_unknown_chunks | — | WRITE | Yes | Yes |

# Function: `png_handle_PLTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e608` |
| **Signature** | `void png_handle_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x39e608` .. `0x39e843` |

## Function Metadata

**Comment:**

pngrutil.c:913
DWARF DIE: 17fc93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e608
 * Signature: void png_handle_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_set_PLTE @ 0x330e30 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* pngrutil.c:913
   DWARF DIE: 17fc93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_PLTE(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  byte bVar1;
  png_byte pVar2;
  png_byte pVar3;
  char *error_message;
  uint uVar4;
  int iVar5;
  png_color *ppVar6;
  png_color local_350 [256];
  png_byte local_44;
  png_byte local_43;
  png_byte local_42;
  
                    /* Unresolved local var: png_color[256] palette@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int num@[???]
                       Unresolved local var: int max_palette_length@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_colorp pal_ptr@[???] */
  ppVar6 = local_350;
  uVar4 = png_ptr->mode;
  if ((uVar4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((uVar4 >> 1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"duplicate");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
    goto LAB_0039e67c;
  }
  png_ptr->mode = uVar4 | 2;
  if ((png_ptr->color_type >> 1 & 1) == 0) {
    png_crc_finish(png_ptr,length);
    error_message = "ignored in grayscale PNG";
    goto LAB_0039e67c;
  }
  if ((0x300 < length) || (length % 3 != 0)) {
    png_crc_finish(png_ptr,length);
    error_message = "invalid";
    if (png_ptr->color_type == '\x03') {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(png_ptr,"invalid");
    }
    goto LAB_0039e67c;
  }
  if (png_ptr->color_type == 3) {
    uVar4 = 1 << (ulong)(png_ptr->bit_depth & 0x1f);
  }
  else {
    uVar4 = 0x100;
  }
  if ((int)(length / 3) <= (int)uVar4) {
    uVar4 = length / 3;
  }
  if (0 < (int)uVar4) {
    iVar5 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[3] buf@[DW_OP_fbreg: -52]
                       Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,&local_44,3);
      png_calculate_crc(png_ptr,&local_44,3);
      pVar3 = local_42;
      pVar2 = local_43;
      iVar5 = iVar5 + 1;
      ppVar6->red = local_44;
      *(png_byte *)((long)ppVar6 + 1) = pVar2;
      *(png_byte *)((long)ppVar6 + 2) = pVar3;
      ppVar6 = (png_color *)((long)ppVar6 + 3);
    } while (iVar5 < (int)uVar4);
  }
  png_crc_finish(png_ptr,uVar4 * -3 + length);
  png_set_PLTE(png_ptr,info_ptr,local_350,uVar4);
  if (png_ptr->num_trans == 0) {
    if (info_ptr == (png_inforp)0x0) {
      return;
    }
    if ((info_ptr->valid >> 4 & 1) != 0) {
      png_ptr->num_trans = 0;
      goto LAB_0039e7e4;
    }
    if ((info_ptr->valid >> 6 & 1) != 0) goto LAB_0039e800;
LAB_0039e7c8:
    bVar1 = (byte)info_ptr->valid;
  }
  else {
    png_ptr->num_trans = 0;
    if (info_ptr == (png_inforp)0x0) {
      error_message = "tRNS must be after";
      goto LAB_0039e67c;
    }
LAB_0039e7e4:
    info_ptr->num_trans = 0;
    png_chunk_benign_error(png_ptr,"tRNS must be after");
    if ((info_ptr->valid >> 6 & 1) == 0) goto LAB_0039e7c8;
LAB_0039e800:
    png_chunk_benign_error(png_ptr,"hIST must be after");
    bVar1 = (byte)info_ptr->valid;
  }
  if ((bVar1 >> 5 & 1) == 0) {
    return;
  }
  error_message = "bKGD must be after";
LAB_0039e67c:
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39e620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x39e628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39e634` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x39e634` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x39e634` | **CBRANCH** | `` | `(ram, 0x39e824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39e638` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x39e638` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x39e638` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x39e638` | **CBRANCH** | `` | `(ram, 0x39e834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x39e63c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x39e63c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x39e63c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x39e63c` | **CBRANCH** | `` | `(ram, 0x39e668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39e640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x39e640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39e644` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 18 | `0x39e648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 19 | `0x39e648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x39e64c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x39e64c` | **CBRANCH** | `` | `(ram, 0x39e6a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x39e64c` | **INT_RIGHT** | `(unique, 0x100000b9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x39e64c` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x39e658` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 25 | `0x39e660` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816de2, 8)` | Direct copy/assignment of a value |
| 26 | `0x39e664` | **BRANCH** | `` | `(ram, 0x39e67c, 1)` | Unconditional jump to target address |
| 27 | `0x39e670` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 28 | `0x39e678` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 29 | `0x39e67c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x39e680` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x39e69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x39e69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x39e69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x39e6a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 35 | `0x39e6a4` | **CBRANCH** | `` | `(ram, 0x39e6ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x39e6bc` | **INT_REM** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 37 | `0x39e6c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x39e6c0` | **CBRANCH** | `` | `(ram, 0x39e6ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x39e6d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 40 | `0x39e6d8` | **CBRANCH** | `` | `(ram, 0x39e714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x39e6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x39e6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x39e6e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 44 | `0x39e6e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x39e6e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 46 | `0x39e6e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x39e6e8` | **BRANCH** | `` | `(ram, 0x39e718, 1)` | Unconditional jump to target address |
| 48 | `0x39e6f4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 49 | `0x39e6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x39e6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x39e700` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 52 | `0x39e704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 53 | `0x39e708` | **CBRANCH** | `` | `(ram, 0x39e67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x39e710` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 55 | `0x39e710` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 56 | `0x39e710` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 57 | `0x39e714` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 58 | `0x39e718` | **INT_DIV** | `(register, 0x4040, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Unsigned integer division |
| 59 | `0x39e718` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x39e71c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000190, 4), (unique, 0x10000194, 4)` | Signed integer less-than-or-equal (<=) |
| 61 | `0x39e71c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x39e71c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x39e71c` | **INT_DIV** | `(register, 0x4040, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Unsigned integer division |
| 64 | `0x39e71c` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 65 | `0x39e71c` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 66 | `0x39e724` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000198, 4)` | Signed integer less-than (<) |
| 67 | `0x39e724` | **CBRANCH** | `` | `(ram, 0x39e778, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x39e724` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 69 | `0x39e728` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x39e730` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x39e730` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x39e730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x39e730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x39e730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x39e730` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39e73c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 77 | `0x39e73c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x39e73c` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x39e73c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x39e740` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x39e74c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 82 | `0x39e74c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x39e74c` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x39e74c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x39e74c` | **COPY** | `(unique, 0x1000018e, 1)` | `(stack, 0xffffffffffffffbd, 1)` | Direct copy/assignment of a value |
| 86 | `0x39e74c` | **COPY** | `(unique, 0x1000018f, 1)` | `(stack, 0xffffffffffffffbe, 1)` | Direct copy/assignment of a value |
| 87 | `0x39e75c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x39e764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 89 | `0x39e764` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x39e764` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x39e764` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x39e764` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x39e768` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x39e768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018e, 1)` | Store value to memory address |
| 95 | `0x39e768` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x39e768` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x39e768` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x39e768` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 99 | `0x39e768` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 100 | `0x39e76c` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x2, 8)` | Integer addition |
| 101 | `0x39e76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018f, 1)` | Store value to memory address |
| 102 | `0x39e76c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x39e76c` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x39e76c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x39e76c` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 106 | `0x39e76c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 107 | `0x39e770` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x3, 8)` | Integer addition |
| 108 | `0x39e770` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 109 | `0x39e770` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 110 | `0x39e774` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 111 | `0x39e774` | **CBRANCH** | `` | `(ram, 0x39e730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x39e774` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 113 | `0x39e778` | **INT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 114 | `0x39e77c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000c3, 4), (register, 0x4010, 4)` | Integer addition |
| 115 | `0x39e784` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)` | Direct function call |
| 116 | `0x39e798` | **CALL** | `` | `(ram, 0x330e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 117 | `0x39e79c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x39e79c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x39e7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 120 | `0x39e7a0` | **CBRANCH** | `` | `(ram, 0x39e7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x39e7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 122 | `0x39e7a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x39e7a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x39e7a8` | **CBRANCH** | `` | `(ram, 0x39e7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x39e7b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x39e7b4` | **CBRANCH** | `` | `(ram, 0x39e684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x39e7bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 128 | `0x39e7bc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x39e7c0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49300, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x39e7c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x39e7c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x39e7c0` | **CBRANCH** | `` | `(ram, 0x39e7e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x39e7c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49300, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x39e7c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 135 | `0x39e7c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x39e7c4` | **CBRANCH** | `` | `(ram, 0x39e800, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x39e7c8` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 138 | `0x39e7c8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x39e7c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x39e7d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dfb, 8)` | Direct copy/assignment of a value |
| 141 | `0x39e7dc` | **BRANCH** | `` | `(ram, 0x39e67c, 1)` | Unconditional jump to target address |
| 142 | `0x39e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 143 | `0x39e7e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x39e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 145 | `0x39e7f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x39e7f4` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 147 | `0x39e7f4` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x816dfb, 8)` | Direct copy/assignment of a value |
| 148 | `0x39e7f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x39e7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x39e7fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x39e7fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x39e7fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x39e7fc` | **CBRANCH** | `` | `(ram, 0x39e7c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x39e800` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x39e80c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 156 | `0x39e80c` | **COPY** | `(unique, 0x100000e4, 8)` | `(const, 0x816e0e, 8)` | Direct copy/assignment of a value |
| 157 | `0x39e810` | **LOAD** | `(unique, 0x1000018a, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 158 | `0x39e810` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000018a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x39e814` | **INT_EQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000017f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 160 | `0x39e814` | **CBRANCH** | `` | `(ram, 0x39e684, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 161 | `0x39e814` | **INT_RIGHT** | `(unique, 0x10000180, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x39e814` | **INT_AND** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000180, 1), (const, 0x1, 1)` | Bitwise AND |
| 163 | `0x39e814` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x39e81c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e21, 8)` | Direct copy/assignment of a value |
| 165 | `0x39e820` | **BRANCH** | `` | `(ram, 0x39e67c, 1)` | Unconditional jump to target address |
| 166 | `0x39e830` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 167 | `0x39e830` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 168 | `0x39e830` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 169 | `0x39e840` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 170 | `0x39e840` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 171 | `0x39e840` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_REM | Unsigned integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_DIV | Unsigned integer division |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 71 | 1487 | 1416 |
| info_ptr | (register, 0x4008, 8) | ? | — | 288 | 1490 | 1202 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1183 | 1496 | 313 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1496 | 1505 | 9 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1496 | 1504 | 8 |
| length | (register, 0x4010, 4) | ? | — | 71 | 988 | 917 |
| pVar2 | (unique, 0x1000018e, 1) | ? | — | 257 | 1506 | 1249 |
| pVar3 | (unique, 0x1000018f, 1) | ? | — | 260 | 1507 | 1247 |
| error_message | (unique, 0x23700, 8) | ? | — | 76 | 931 | 855 |
| error_message | (unique, 0x23700, 8) | ? | — | 354 | 931 | 577 |
| error_message | (unique, 0x23700, 8) | ? | — | 372 | 931 | 559 |
| error_message | (register, 0x4008, 8) | ? | — | 83 | 931 | 848 |
| error_message | (register, 0x4008, 8) | ? | — | 412 | 931 | 519 |
| error_message | (register, 0x4008, 8) | ? | — | 441 | 931 | 490 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 288 | 1518 | 1230 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 37 | 59 | 22 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 179 | 1150 | 971 |
| uVar4 | (register, 0x4040, 4) | ? | — | 623 | 988 | 365 |
| uVar4 | (register, 0x4048, 4) | ? | — | 623 | 1509 | 886 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1150 | 1151 | 1 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 239 | 1159 | 920 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 239 | 1159 | 920 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 1158 | 1159 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1277 | 1277 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1260 | 1277 | 17 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1260 | 1261 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1261 | 1507 | 246 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1268 | 1269 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1269 | 1270 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1270 | 1277 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1231 | 1231 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1214 | 1231 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1214 | 1215 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 254 | 1222 | 968 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1222 | 1223 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1223 | 1224 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1224 | 1231 | 7 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1254 | 1254 | 0 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1237 | 1254 | 17 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1237 | 1238 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1238 | 1506 | 268 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1245 | 1246 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1246 | 1247 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1247 | 1254 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x39e814 | INT_RIGHT@0x39e814 |
| error_message | (register, 0x4008, 8) | 0x39e67c | CALL@0x39e680 |
| uVar4 | (unique, 0x3b200, 4) | 0x39e71c | CAST@0x39e724, CAST@0x39e774, INT_MULT@0x39e778, CALL@0x39e798 |
| uVar4 | (register, 0x4048, 4) | 0x39e718 | CAST@0x39e71c, MULTIEQUAL@0x39e71c |
| iVar5 | (register, 0x40b8, 4) | 0x39e730 | INT_ADD@0x39e75c |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x39e730 | INDIRECT@0x39e73c |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x39e730 | INDIRECT@0x39e73c |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x39e730 | INDIRECT@0x39e73c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 127

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e608 | — |
| block_1 | BlockNode | B1 | 0x39e824 | — |
| block_2 | BlockNode | B2 | 0x39e638 | — |
| block_3 | BlockNode | B3 | 0x39e834 | — |
| block_4 | BlockNode | B4 | 0x39e63c | — |
| block_5 | BlockNode | B5 | 0x39e668 | — |
| block_6 | BlockNode | B6 | 0x39e640 | — |
| block_7 | BlockNode | B7 | 0x39e6a0 | — |
| block_8 | BlockNode | B8 | 0x39e6a8 | — |
| block_9 | BlockNode | B9 | 0x39e6ec | — |
| block_10 | BlockNode | B10 | 0x39e70c | — |
| block_11 | BlockNode | B11 | 0x39e6c4 | — |
| block_12 | BlockNode | B12 | 0x39e714 | — |
| block_13 | BlockNode | B13 | 0x39e6dc | — |
| block_14 | BlockNode | B14 | 0x39e718 | — |
| block_15 | BlockNode | B15 | 0x39e71c | — |
| block_16 | BlockNode | B16 | 0x39e71c | — |
| block_17 | BlockNode | B17 | 0x39e728 | — |
| block_18 | BlockNode | B18 | 0x39e730 | — |
| block_19 | BlockNode | B19 | 0x39e778 | — |
| block_20 | BlockNode | B20 | 0x39e7b4 | — |
| block_21 | BlockNode | B21 | 0x39e684 | — |
| block_22 | BlockNode | B22 | 0x39e7b8 | — |
| block_23 | BlockNode | B23 | 0x39e7e0 | — |
| block_24 | BlockNode | B24 | 0x39e7c4 | — |
| block_25 | BlockNode | B25 | 0x39e7a4 | — |
| block_26 | BlockNode | B26 | 0x39e7d4 | — |
| block_27 | BlockNode | B27 | 0x39e7e4 | — |
| block_28 | BlockNode | B28 | 0x39e800 | — |
| block_29 | BlockNode | B29 | 0x39e7c8 | — |
| block_30 | BlockNode | B30 | 0x39e814 | — |
| block_31 | BlockNode | B31 | 0x39e684 | — |
| block_32 | BlockNode | B32 | 0x39e818 | — |
| block_33 | BlockNode | B33 | 0x39e650 | — |
| block_34 | BlockNode | B34 | 0x39e67c | — |
| stmt_0 | StmtNode | assignment | 0x39e620 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e620 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39e628 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e628 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e634 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39e634 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x39e634 | 6 |
| expr_13 | ExprNode | None (ram, 0x39e824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e638 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39e638 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e638 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x39e638 | 10 |
| expr_21 | ExprNode | None (ram, 0x39e834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e63c | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39e63c | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e63c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x39e63c | 14 |
| expr_29 | ExprNode | None (ram, 0x39e668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x39e640 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39e640 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e644 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | store | 0x39e648 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39e648 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39e64c | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ba, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x39e64c | 21 |
| expr_43 | ExprNode | None (ram, 0x39e6a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e64c | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e64c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b9, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x39e658 | 24 |
| expr_49 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e660 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x816de2, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x39e664 | 26 |
| expr_53 | ExprNode | None (ram, 0x39e67c, 1) | — | — |
| stmt_54 | StmtNode | call | 0x39e670 | 27 |
| expr_55 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e678 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39e67c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_60 | StmtNode | call | 0x39e680 | 30 |
| expr_61 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | return | 0x39e69c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x39e69c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x39e69c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e6a4 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (const, 0x300, 4), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x39e6a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x39e6ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39e6bc | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e6c0 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x39e6c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x39e6ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x39e6d0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x39e6d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x39e714, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x39e6dc | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x39e6dc | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39e6e4 | 43 |
| expr_87 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39e6e4 | 44 |
| expr_89 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39e6e4 | 45 |
| expr_91 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x39e6e4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x39e6e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x39e718, 1) | — | — |
| stmt_96 | StmtNode | call | 0x39e6f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | load | 0x39e6f8 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39e6f8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x39e700 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x836ac5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x39e704 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x39e708 | 53 |
| expr_107 | ExprNode | None (ram, 0x39e67c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x39e710 | 54 |
| expr_109 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_110 | StmtNode | return | 0x39e710 | 55 |
| expr_111 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39e710 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ec, 8) (const, 0x836ac5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x39e714 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (const, 0x100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39e718 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39e718 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39e71c | 60 |
| expr_121 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000190, 4), (unique, 0x10000194, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x39e71c | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x39e71c | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39e71c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39e71c | 64 |
| expr_129 | ExprNode | (unique, 0x10000190, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x39e71c | 65 |
| expr_131 | ExprNode | (unique, 0x10000194, 4) (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39e724 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000198, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x39e724 | 67 |
| expr_135 | ExprNode | None (ram, 0x39e778, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x39e724 | 68 |
| expr_137 | ExprNode | (unique, 0x10000198, 4) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39e728 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39e730 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x39e730 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39e730 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x39e730 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x39e730 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x39e730 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_152 | StmtNode | call | 0x39e73c | 76 |
| expr_153 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_154 | StmtNode | assignment | 0x39e73c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xdb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39e73c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39e73c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xdb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x39e740 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_162 | StmtNode | call | 0x39e74c | 81 |
| expr_163 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_164 | StmtNode | assignment | 0x39e74c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xe2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x39e74c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xe2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x39e74c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xe2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39e74c | 85 |
| expr_171 | ExprNode | (unique, 0x1000018e, 1) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x39e74c | 86 |
| expr_173 | ExprNode | (unique, 0x1000018f, 1) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x39e75c | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | store | 0x39e764 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x39e764 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xfe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39e764 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xfe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39e764 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xfe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39e764 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x39e768 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x39e768 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018e, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39e768 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x101, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x39e768 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x101, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39e768 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x101, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39e768 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39e768 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x39e76c | 100 |
| expr_201 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | store | 0x39e76c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018f, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x39e76c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x104, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39e76c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x104, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39e76c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x104, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x39e76c | 105 |
| expr_211 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39e76c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x39e770 | 107 |
| expr_215 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x39e770 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39e770 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x39e774 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x100001d4, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x39e774 | 111 |
| expr_223 | ExprNode | None (ram, 0x39e730, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x39e774 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x39e778 | 113 |
| expr_227 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x3b200, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x39e77c | 114 |
| expr_229 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000c3, 4), (register, 0x4010, 4) | — | — |
| stmt_230 | StmtNode | call | 0x39e784 | 115 |
| expr_231 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | call | 0x39e798 | 116 |
| expr_233 | ExprNode | None (ram, 0x330e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_234 | StmtNode | load | 0x39e79c | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39e79c | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x39e7a0 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x39e7a0 | 120 |
| expr_241 | ExprNode | None (ram, 0x39e7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | store | 0x39e7a4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x39e7a4 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x39e7a8 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x39e7a8 | 124 |
| expr_249 | ExprNode | None (ram, 0x39e7d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x39e7b4 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x39e7b4 | 126 |
| expr_253 | ExprNode | None (ram, 0x39e684, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x39e7bc | 127 |
| expr_255 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39e7bc | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x39e7c0 | 129 |
| expr_259 | ExprNode | (unique, 0x30900, 4) (unique, 0x49300, 4), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x39e7c0 | 130 |
| expr_261 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x39e7c0 | 131 |
| expr_263 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x39e7c0 | 132 |
| expr_265 | ExprNode | None (ram, 0x39e7e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x39e7c4 | 133 |
| expr_267 | ExprNode | (unique, 0x30900, 4) (unique, 0x49300, 4), (const, 0x6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x39e7c4 | 134 |
| expr_269 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x39e7c4 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x39e7c4 | 136 |
| expr_273 | ExprNode | None (ram, 0x39e800, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x39e7c8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000186, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x39e7c8 | 138 |
| expr_277 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x39e7c8 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000186, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x39e7d8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (const, 0x816dfb, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x39e7dc | 141 |
| expr_283 | ExprNode | None (ram, 0x39e67c, 1) | — | — |
| stmt_284 | StmtNode | store | 0x39e7e0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x39e7e0 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_288 | StmtNode | store | 0x39e7f0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x39e7f0 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_292 | StmtNode | call | 0x39e7f4 | 146 |
| expr_293 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x39e7f4 | 147 |
| expr_295 | ExprNode | (unique, 0x100000dc, 8) (const, 0x816dfb, 8) | — | — |
| stmt_296 | StmtNode | load | 0x39e7f8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x39e7f8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x39e7fc | 150 |
| expr_301 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x39e7fc | 151 |
| expr_303 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x39e7fc | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x39e7fc | 153 |
| expr_307 | ExprNode | None (ram, 0x39e7c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x39e800 | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x39e80c | 155 |
| expr_311 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x39e80c | 156 |
| expr_313 | ExprNode | (unique, 0x100000e4, 8) (const, 0x816e0e, 8) | — | — |
| stmt_314 | StmtNode | load | 0x39e810 | 157 |
| expr_315 | ExprNode | (unique, 0x1000018a, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x39e810 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000018a, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x39e814 | 159 |
| expr_319 | ExprNode | (unique, 0x1000017c, 1) (unique, 0x1000017f, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x39e814 | 160 |
| expr_321 | ExprNode | None (ram, 0x39e684, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x39e814 | 161 |
| expr_323 | ExprNode | (unique, 0x10000180, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x39e814 | 162 |
| expr_325 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x10000180, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x39e814 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x39e81c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (const, 0x816e21, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x39e820 | 165 |
| expr_331 | ExprNode | None (ram, 0x39e67c, 1) | — | — |
| stmt_332 | StmtNode | call | 0x39e830 | 166 |
| expr_333 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_334 | StmtNode | return | 0x39e830 | 167 |
| expr_335 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x39e830 | 168 |
| expr_337 | ExprNode | (unique, 0x100000d4, 8) (const, 0x816dd5, 8) | — | — |
| stmt_338 | StmtNode | call | 0x39e840 | 169 |
| expr_339 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_340 | StmtNode | return | 0x39e840 | 170 |
| expr_341 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x39e840 | 171 |
| expr_343 | ExprNode | (unique, 0x100000cc, 8) (const, 0x815575, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e620 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 1 | 0x39e620 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 2 | 0x39e628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x39e628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x39e634 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x39e634 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x39e634 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e824, 1) |  | (ram, 0x39e824, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x39e638 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x39e638 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x39e638 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x39e638 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e834, 1) |  | (ram, 0x39e834, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x39e63c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 12 | 0x39e63c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x39e63c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x39e63c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e668, 1) |  | (ram, 0x39e668, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x39e640 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x39e640 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 17 | 0x39e644 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x39e648 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 19 | 0x39e648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 20 | 0x39e64c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 1), (const, 0x0, 1) | inferred |
| 21 | 0x39e64c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e6a0, 1) |  | (ram, 0x39e6a0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x39e64c | (unique, 0x100000b9, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000b9, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 23 | 0x39e64c | (unique, 0x100000ba, 1) = int_and((unique, 0x100000b9, 1), (const, 0x1, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b9, 1), (const, 0x1, 1) | inferred |
| 24 | 0x39e658 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 25 | 0x39e660 | (unique, 0x23700, 8) = copy((const, 0x816de2, 8)) | (unique, 0x23700, 8) | (const, 0x816de2, 8) | inferred |
| 26 | 0x39e664 | branch((ram, 0x39e67c, 1)) |  | (ram, 0x39e67c, 1) | inferred |
| 27 | 0x39e670 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 28 | 0x39e678 | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 29 | 0x39e67c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 30 | 0x39e680 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x39e69c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x39e69c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x39e69c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x39e6a4 | (unique, 0x1d00, 1) = int_less((const, 0x300, 4), (register, 0x4010, 4)) | (unique, 0x1d00, 1) | (const, 0x300, 4), (register, 0x4010, 4) | inferred |
| 35 | 0x39e6a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e6ec, 1) |  | (ram, 0x39e6ec, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x39e6bc | (unique, 0x79a00, 4) = int_rem((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 37 | 0x39e6c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x39e6c0 | if ((unique, 0x31300, 1)) goto (ram, 0x39e6ec, 1) |  | (ram, 0x39e6ec, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x39e6d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 40 | 0x39e6d8 | if ((register, 0x108, 1)) goto (ram, 0x39e714, 1) |  | (ram, 0x39e714, 1), (register, 0x108, 1) | inferred |
| 41 | 0x39e6dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x39e6dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 43 | 0x39e6e4 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 44 | 0x39e6e4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 45 | 0x39e6e4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 46 | 0x39e6e4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x39e6e8 | branch((ram, 0x39e718, 1)) |  | (ram, 0x39e718, 1) | inferred |
| 48 | 0x39e6f4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 49 | 0x39e6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x39e6f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 51 | 0x39e700 | (register, 0x4008, 8) = copy((const, 0x836ac5, 8)) | (register, 0x4008, 8) | (const, 0x836ac5, 8) | inferred |
| 52 | 0x39e704 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 53 | 0x39e708 | if ((register, 0x108, 1)) goto (ram, 0x39e67c, 1) |  | (ram, 0x39e67c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x39e710 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | inferred |
| 55 | 0x39e710 | return  |  | (const, 0x1, 4) | inferred |
| 56 | 0x39e710 | (unique, 0x100000ec, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x100000ec, 8) | (const, 0x836ac5, 8) | inferred |
| 57 | 0x39e714 | (register, 0x4048, 4) = copy((const, 0x100, 4)) | (register, 0x4048, 4) | (const, 0x100, 4) | inferred |
| 58 | 0x39e718 | (register, 0x4040, 4) = int_div((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 59 | 0x39e718 | (register, 0x4048, 4) = phi((unique, 0x4f200, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 60 | 0x39e71c | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000190, 4), (unique, 0x10000194, 4)) | (unique, 0x4100, 1) | (unique, 0x10000190, 4), (unique, 0x10000194, 4) | inferred |
| 61 | 0x39e71c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 62 | 0x39e71c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x39e71c | (register, 0x4040, 4) = int_div((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 64 | 0x39e71c | (unique, 0x10000190, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000190, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x39e71c | (unique, 0x10000194, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000194, 4) | (register, 0x4048, 4) | inferred |
| 66 | 0x39e724 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000198, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000198, 4) | inferred |
| 67 | 0x39e724 | if ((unique, 0x2400, 1)) goto (ram, 0x39e778, 1) |  | (ram, 0x39e778, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x39e724 | (unique, 0x10000198, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000198, 4) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x39e728 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x39e730 | (register, 0x40c0, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x39e730 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x39e730 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 73 | 0x39e730 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1) | inferred |
| 74 | 0x39e730 | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1) | inferred |
| 75 | 0x39e730 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 76 | 0x39e73c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 77 | 0x39e73c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xdb, 4) | inferred |
| 78 | 0x39e73c | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xdb, 4) | inferred |
| 79 | 0x39e73c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xdb, 4) | inferred |
| 80 | 0x39e740 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 81 | 0x39e74c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x39e74c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xe2, 4) | inferred |
| 83 | 0x39e74c | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xe2, 4) | inferred |
| 84 | 0x39e74c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xe2, 4) | inferred |
| 85 | 0x39e74c | (unique, 0x1000018e, 1) = copy((stack, 0xffffffffffffffbd, 1)) | (unique, 0x1000018e, 1) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 86 | 0x39e74c | (unique, 0x1000018f, 1) = copy((stack, 0xffffffffffffffbe, 1)) | (unique, 0x1000018f, 1) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 87 | 0x39e75c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 88 | 0x39e764 | *((unique, 0x1000019c, 8)) = (stack, 0xffffffffffffffbc, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x39e764 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xfe, 4) | inferred |
| 90 | 0x39e764 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xfe, 4) | inferred |
| 91 | 0x39e764 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xfe, 4) | inferred |
| 92 | 0x39e764 | (unique, 0x1000019c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 93 | 0x39e768 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x1, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x1, 8) | exact |
| 94 | 0x39e768 | *((unique, 0xbc00, 8)) = (unique, 0x1000018e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018e, 1) | exact |
| 95 | 0x39e768 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x101, 4) | inferred |
| 96 | 0x39e768 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x101, 4) | inferred |
| 97 | 0x39e768 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x101, 4) | inferred |
| 98 | 0x39e768 | (unique, 0x100001a4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40c0, 8) | inferred |
| 99 | 0x39e768 | (unique, 0xbc00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ac, 8) | inferred |
| 100 | 0x39e76c | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x2, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x2, 8) | exact |
| 101 | 0x39e76c | *((unique, 0xbc00, 8)) = (unique, 0x1000018f, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000018f, 1) | exact |
| 102 | 0x39e76c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x104, 4) | inferred |
| 103 | 0x39e76c | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x104, 4) | inferred |
| 104 | 0x39e76c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x104, 4) | inferred |
| 105 | 0x39e76c | (unique, 0x100001b4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40c0, 8) | inferred |
| 106 | 0x39e76c | (unique, 0xbc00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8) | inferred |
| 107 | 0x39e770 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x3, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x3, 8) | exact |
| 108 | 0x39e770 | (unique, 0x100001c4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001c4, 8) | (register, 0x40c0, 8) | inferred |
| 109 | 0x39e770 | (unique, 0x23700, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cc, 8) | inferred |
| 110 | 0x39e774 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100001d4, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100001d4, 4) | inferred |
| 111 | 0x39e774 | if ((unique, 0x2400, 1)) goto (ram, 0x39e730, 1) |  | (ram, 0x39e730, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x39e774 | (unique, 0x100001d4, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100001d4, 4) | (unique, 0x3b200, 4) | inferred |
| 113 | 0x39e778 | (unique, 0x100000c3, 4) = int_mult((unique, 0x3b200, 4), (const, 0xfffffffd, 4)) | (unique, 0x100000c3, 4) | (unique, 0x3b200, 4), (const, 0xfffffffd, 4) | inferred |
| 114 | 0x39e77c | (unique, 0x23d00, 4) = (unique, 0x100000c3, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x100000c3, 4), (register, 0x4010, 4) | exact |
| 115 | 0x39e784 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (unique, 0x23d00, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x23d00, 4) | inferred |
| 116 | 0x39e798 | (ram, 0x330e30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8), (unique, 0x3b200, 4)) |  | (ram, 0x330e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 117 | 0x39e79c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x39e79c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 119 | 0x39e7a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 120 | 0x39e7a0 | if ((unique, 0x31500, 1)) goto (ram, 0x39e7b4, 1) |  | (ram, 0x39e7b4, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x39e7a4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 122 | 0x39e7a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 123 | 0x39e7a8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x39e7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x39e7d4, 1) |  | (ram, 0x39e7d4, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x39e7b4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x39e7b4 | if ((unique, 0x31600, 1)) goto (ram, 0x39e684, 1) |  | (ram, 0x39e684, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x39e7bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 128 | 0x39e7bc | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 129 | 0x39e7c0 | (unique, 0x30900, 4) = int_right((unique, 0x49300, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x49300, 4), (const, 0x4, 4) | inferred |
| 130 | 0x39e7c0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 131 | 0x39e7c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x39e7c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e7e0, 1) |  | (ram, 0x39e7e0, 1), (unique, 0x30c00, 1) | inferred |
| 133 | 0x39e7c4 | (unique, 0x30900, 4) = int_right((unique, 0x49300, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x49300, 4), (const, 0x6, 4) | inferred |
| 134 | 0x39e7c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 135 | 0x39e7c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x39e7c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e800, 1) |  | (ram, 0x39e800, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x39e7c8 | (unique, 0x10000186, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000186, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 138 | 0x39e7c8 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 139 | 0x39e7c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000186, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000186, 4), (const, 0x0, 4) | inferred |
| 140 | 0x39e7d8 | (unique, 0x23700, 8) = copy((const, 0x816dfb, 8)) | (unique, 0x23700, 8) | (const, 0x816dfb, 8) | inferred |
| 141 | 0x39e7dc | branch((ram, 0x39e67c, 1)) |  | (ram, 0x39e67c, 1) | inferred |
| 142 | 0x39e7e0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 143 | 0x39e7e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 144 | 0x39e7f0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 145 | 0x39e7f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 146 | 0x39e7f4 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000dc, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000dc, 8) | inferred |
| 147 | 0x39e7f4 | (unique, 0x100000dc, 8) = copy((const, 0x816dfb, 8)) | (unique, 0x100000dc, 8) | (const, 0x816dfb, 8) | inferred |
| 148 | 0x39e7f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x39e7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 150 | 0x39e7fc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 151 | 0x39e7fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 152 | 0x39e7fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x39e7fc | if ((unique, 0x30c00, 1)) goto (ram, 0x39e7c8, 1) |  | (ram, 0x39e7c8, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x39e800 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 155 | 0x39e80c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000e4, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8) | inferred |
| 156 | 0x39e80c | (unique, 0x100000e4, 8) = copy((const, 0x816e0e, 8)) | (unique, 0x100000e4, 8) | (const, 0x816e0e, 8) | inferred |
| 157 | 0x39e810 | (unique, 0x1000018a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018a, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 158 | 0x39e810 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000018a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000018a, 4), (const, 0x0, 4) | inferred |
| 159 | 0x39e814 | (unique, 0x1000017c, 1) = int_equal((unique, 0x1000017f, 1), (const, 0x0, 1)) | (unique, 0x1000017c, 1) | (unique, 0x1000017f, 1), (const, 0x0, 1) | inferred |
| 160 | 0x39e814 | if ((unique, 0x1000017c, 1)) goto (ram, 0x39e684, 1) |  | (ram, 0x39e684, 1), (unique, 0x1000017c, 1) | inferred |
| 161 | 0x39e814 | (unique, 0x10000180, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000180, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 162 | 0x39e814 | (unique, 0x1000017f, 1) = int_and((unique, 0x10000180, 1), (const, 0x1, 1)) | (unique, 0x1000017f, 1) | (unique, 0x10000180, 1), (const, 0x1, 1) | inferred |
| 163 | 0x39e814 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 164 | 0x39e81c | (unique, 0x23700, 8) = copy((const, 0x816e21, 8)) | (unique, 0x23700, 8) | (const, 0x816e21, 8) | inferred |
| 165 | 0x39e820 | branch((ram, 0x39e67c, 1)) |  | (ram, 0x39e67c, 1) | inferred |
| 166 | 0x39e830 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8) | inferred |
| 167 | 0x39e830 | return  |  | (const, 0x1, 4) | inferred |
| 168 | 0x39e830 | (unique, 0x100000d4, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000d4, 8) | (const, 0x816dd5, 8) | inferred |
| 169 | 0x39e840 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8) | inferred |
| 170 | 0x39e840 | return  |  | (const, 0x1, 4) | inferred |
| 171 | 0x39e840 | (unique, 0x100000cc, 8) = copy((const, 0x815575, 8)) | (unique, 0x100000cc, 8) | (const, 0x815575, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -848 | local_350 | undefined1 | local | 0 | 0 | 0 |
| -847 | local_34f | undefined1 | local | 0 | 0 | 0 |
| -846 | local_34e | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x39e608\n0x39e634"]
    BB1["Block 1\n0x39e824\n0x39e830"]
    BB2["Block 2\n0x39e638\n0x39e638"]
    BB3["Block 3\n0x39e834\n0x39e840"]
    BB4["Block 4\n0x39e63c\n0x39e63c"]
    BB5["Block 5\n0x39e668\n0x39e678"]
    BB6["Block 6\n0x39e640\n0x39e64c"]
    BB7["Block 7\n0x39e6a0\n0x39e6a4"]
    BB8["Block 8\n0x39e6a8\n0x39e6c0"]
    BB9["Block 9\n0x39e6ec\n0x39e708"]
    BB10["Block 10\n0x39e70c\n0x39e710"]
    BB11["Block 11\n0x39e6c4\n0x39e6d8"]
    BB12["Block 12\n0x39e714\n0x39e714"]
    BB13["Block 13\n0x39e6dc\n0x39e6e8"]
    BB14["Block 14\n0x39e718\n0x39e71c"]
    BB15["Block 15\n0x39e71c\n0x39e71c"]
    BB16["Block 16\n0x39e71c\n0x39e724"]
    BB17["Block 17\n0x39e728\n0x39e72c"]
    BB18["Block 18\n0x39e730\n0x39e774"]
    BB19["Block 19\n0x39e778\n0x39e7a0"]
    BB20["Block 20\n0x39e7b4\n0x39e7b4"]
    BB21["Block 21\n0x39e684\n0x39e69c"]
    BB22["Block 22\n0x39e7b8\n0x39e7c0"]
    BB23["Block 23\n0x39e7e0\n0x39e7e0"]
    BB24["Block 24\n0x39e7c4\n0x39e7c4"]
    BB25["Block 25\n0x39e7a4\n0x39e7a8"]
    BB26["Block 26\n0x39e7d4\n0x39e7dc"]
    BB27["Block 27\n0x39e7e4\n0x39e7fc"]
    BB28["Block 28\n0x39e800\n0x39e814"]
    BB29["Block 29\n0x39e7c8\n0x39e7cc"]
    BB30["Block 30\n0x39e814\n0x39e814"]
    BB31["Block 31\n0x39e684\n0x39e69c"]
    BB32["Block 32\n0x39e818\n0x39e820"]
    BB33["Block 33\n0x39e650\n0x39e664"]
    BB34["Block 34\n0x39e67c\n0x39e69c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB34
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e608 | 0x39e634 | 0 | 2 |
| 1 | 0x39e824 | 0x39e830 | 1 | 0 |
| 2 | 0x39e638 | 0x39e638 | 1 | 2 |
| 3 | 0x39e834 | 0x39e840 | 1 | 0 |
| 4 | 0x39e63c | 0x39e63c | 1 | 2 |
| 5 | 0x39e668 | 0x39e678 | 1 | 1 |
| 6 | 0x39e640 | 0x39e64c | 1 | 2 |
| 7 | 0x39e6a0 | 0x39e6a4 | 1 | 2 |
| 8 | 0x39e6a8 | 0x39e6c0 | 1 | 2 |
| 9 | 0x39e6ec | 0x39e708 | 2 | 2 |
| 10 | 0x39e70c | 0x39e710 | 1 | 0 |
| 11 | 0x39e6c4 | 0x39e6d8 | 1 | 2 |
| 12 | 0x39e714 | 0x39e714 | 1 | 1 |
| 13 | 0x39e6dc | 0x39e6e8 | 1 | 1 |
| 14 | 0x39e718 | 0x39e71c | 2 | 2 |
| 15 | 0x39e71c | 0x39e71c | 1 | 1 |
| 16 | 0x39e71c | 0x39e724 | 2 | 2 |
| 17 | 0x39e728 | 0x39e72c | 1 | 1 |
| 18 | 0x39e730 | 0x39e774 | 2 | 2 |
| 19 | 0x39e778 | 0x39e7a0 | 2 | 2 |
| 20 | 0x39e7b4 | 0x39e7b4 | 1 | 2 |
| 21 | 0x39e684 | 0x39e69c | 1 | 0 |
| 22 | 0x39e7b8 | 0x39e7c0 | 1 | 2 |
| 23 | 0x39e7e0 | 0x39e7e0 | 1 | 1 |
| 24 | 0x39e7c4 | 0x39e7c4 | 1 | 2 |
| 25 | 0x39e7a4 | 0x39e7a8 | 1 | 2 |
| 26 | 0x39e7d4 | 0x39e7dc | 1 | 1 |
| 27 | 0x39e7e4 | 0x39e7fc | 2 | 2 |
| 28 | 0x39e800 | 0x39e814 | 2 | 1 |
| 29 | 0x39e7c8 | 0x39e7cc | 2 | 1 |
| 30 | 0x39e814 | 0x39e814 | 2 | 2 |
| 31 | 0x39e684 | 0x39e69c | 1 | 0 |
| 32 | 0x39e818 | 0x39e820 | 1 | 1 |
| 33 | 0x39e650 | 0x39e664 | 1 | 1 |
| 34 | 0x39e67c | 0x39e69c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x39e608\n0x39e637"]
    BB1["Block 1\n0x39e638\n0x39e63b"]
    BB2["Block 2\n0x39e63c\n0x39e63f"]
    BB3["Block 3\n0x39e640\n0x39e64f"]
    BB4["Block 4\n0x39e650\n0x39e667"]
    BB5["Block 5\n0x39e668\n0x39e67b"]
    BB6["Block 6\n0x39e67c\n0x39e683"]
    BB7["Block 7\n0x39e684\n0x39e69f"]
    BB8["Block 8\n0x39e6a0\n0x39e6a7"]
    BB9["Block 9\n0x39e6a8\n0x39e6c3"]
    BB10["Block 10\n0x39e6c4\n0x39e6db"]
    BB11["Block 11\n0x39e6dc\n0x39e6eb"]
    BB12["Block 12\n0x39e6ec\n0x39e70b"]
    BB13["Block 13\n0x39e70c\n0x39e713"]
    BB14["Block 14\n0x39e714\n0x39e717"]
    BB15["Block 15\n0x39e718\n0x39e727"]
    BB16["Block 16\n0x39e728\n0x39e72f"]
    BB17["Block 17\n0x39e730\n0x39e777"]
    BB18["Block 18\n0x39e778\n0x39e7a3"]
    BB19["Block 19\n0x39e7a4\n0x39e7ab"]
    BB20["Block 20\n0x39e7ac\n0x39e7b3"]
    BB21["Block 21\n0x39e7b4\n0x39e7b7"]
    BB22["Block 22\n0x39e7b8\n0x39e7c3"]
    BB23["Block 23\n0x39e7c4\n0x39e7c7"]
    BB24["Block 24\n0x39e7c8\n0x39e7cf"]
    BB25["Block 25\n0x39e7d0\n0x39e7d3"]
    BB26["Block 26\n0x39e7d4\n0x39e7df"]
    BB27["Block 27\n0x39e7e0\n0x39e7e3"]
    BB28["Block 28\n0x39e7e4\n0x39e7ff"]
    BB29["Block 29\n0x39e800\n0x39e817"]
    BB30["Block 30\n0x39e818\n0x39e823"]
    BB31["Block 31\n0x39e824\n0x39e833"]
    BB32["Block 32\n0x39e834\n0x39e843"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB6
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e608 | 0x39e637 | 12 |
| 1 | 0x39e638 | 0x39e63b | 1 |
| 2 | 0x39e63c | 0x39e63f | 1 |
| 3 | 0x39e640 | 0x39e64f | 4 |
| 4 | 0x39e650 | 0x39e667 | 6 |
| 5 | 0x39e668 | 0x39e67b | 5 |
| 6 | 0x39e67c | 0x39e683 | 2 |
| 7 | 0x39e684 | 0x39e69f | 7 |
| 8 | 0x39e6a0 | 0x39e6a7 | 2 |
| 9 | 0x39e6a8 | 0x39e6c3 | 7 |
| 10 | 0x39e6c4 | 0x39e6db | 6 |
| 11 | 0x39e6dc | 0x39e6eb | 4 |
| 12 | 0x39e6ec | 0x39e70b | 8 |
| 13 | 0x39e70c | 0x39e713 | 2 |
| 14 | 0x39e714 | 0x39e717 | 1 |
| 15 | 0x39e718 | 0x39e727 | 4 |
| 16 | 0x39e728 | 0x39e72f | 2 |
| 17 | 0x39e730 | 0x39e777 | 18 |
| 18 | 0x39e778 | 0x39e7a3 | 11 |
| 19 | 0x39e7a4 | 0x39e7ab | 2 |
| 20 | 0x39e7ac | 0x39e7b3 | 2 |
| 21 | 0x39e7b4 | 0x39e7b7 | 1 |
| 22 | 0x39e7b8 | 0x39e7c3 | 3 |
| 23 | 0x39e7c4 | 0x39e7c7 | 1 |
| 24 | 0x39e7c8 | 0x39e7cf | 2 |
| 25 | 0x39e7d0 | 0x39e7d3 | 1 |
| 26 | 0x39e7d4 | 0x39e7df | 3 |
| 27 | 0x39e7e0 | 0x39e7e3 | 1 |
| 28 | 0x39e7e4 | 0x39e7ff | 7 |
| 29 | 0x39e800 | 0x39e817 | 6 |
| 30 | 0x39e818 | 0x39e823 | 3 |
| 31 | 0x39e824 | 0x39e833 | 4 |
| 32 | 0x39e834 | 0x39e843 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 26 |
| 19 | 27 |
| 19 | 28 |
| 19 | 29 |
| 19 | 30 |
| 19 | 31 |
| 30 | 32 |
| 6 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x330e30, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_PLTE["png_handle_PLTE"]
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_handle_PLTE
    png_crc_finish_callee["png_crc_finish"]
    png_handle_PLTE -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_PLTE -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_PLTE -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_PLTE -->|"call"| png_crc_finish_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_PLTE -->|"call"| png_chunk_error_callee
    png_read_data_callee["png_read_data"]
    png_handle_PLTE -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_PLTE -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_PLTE -->|"call"| png_crc_finish_callee
    png_set_PLTE_callee["png_set_PLTE"]
    png_handle_PLTE -->|"call"| png_set_PLTE_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_PLTE -->|"call"| png_chunk_benign_error_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_PLTE -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_PLTE -->|"call"| png_chunk_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_PLTE -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_PLTE` | `—` | `0x31cd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e658` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e670` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e680` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e6f4` | No | No |  |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e710` | No | Yes | png_chunk_error |
| `png_read_data` | `—` | `0x31cf50` | `0x39e73c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39e74c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e784` | No | No |  |
| `png_set_PLTE` | `—` | `0x330e30` | `0x39e798` | No | Yes | png_set_PLTE |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e7f4` | No | Yes | png_chunk_benign_error |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e80c` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e830` | No | Yes | png_chunk_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e840` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f760` | — | — | DATA | No | Yes |
| `0x31cd6c` | png_handle_PLTE | — | COMPUTED_CALL | Yes | Yes |
| `0x86a358` | — | — | INDIRECTION | No | Yes |
| `0x895600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_handle_PLTE | — | WRITE | Yes | Yes |

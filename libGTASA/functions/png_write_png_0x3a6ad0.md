# Function: `png_write_png`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6ad0` |
| **Signature** | `void png_write_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x3a6ad0` .. `0x3a6c7b` |

## Function Metadata

**Comment:**

pngwrite.c:1343
DWARF DIE: 189108
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6ad0
 * Signature: void png_write_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_write_info @ 0x3a5c20 | (global)
 * CALLEE: png_set_invert_mono @ 0x32f080 | (global)
 * CALLEE: png_set_shift @ 0x31e340 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: png_set_swap_alpha @ 0x31eba0 | (global)
 * CALLEE: png_set_filler @ 0x31d480 | (global)
 * CALLEE: png_set_invert_alpha @ 0x321880 | (global)
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * CALLEE: png_write_end @ 0x3a5f20 | (global)
 * CALLEE: png_set_bgr @ 0x321c60 | (global)
 * CALLEE: png_set_swap @ 0x31cd10 | (global)
 * CALLEE: png_set_packswap @ 0x32a010 | (global)
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: typedef voidp void * | typedef voidp void
 * TYPE: uint | uint
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 */

/* WARNING: Type propagation algorithm not settling */
/* pngwrite.c:1343
   DWARF DIE: 189108
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_png(png_structrp png_ptr,png_inforp info_ptr,int transforms,voidp params)

{
  int iVar1;
  uint uVar2;
  png_bytepp pppVar3;
  int iVar4;
  long lVar5;
  
  if ((png_ptr == (png_structrp)0x0) || (info_ptr == (png_inforp)0x0)) {
    return;
  }
  if (-1 < *(char *)((long)&info_ptr->valid + 1)) {
    png_app_error(png_ptr,"no rows for png_write_image to write");
    return;
  }
  png_write_info(png_ptr,info_ptr);
  if (((uint)transforms >> 5 & 1) != 0) {
    png_set_invert_mono(png_ptr);
  }
  if ((((uint)transforms >> 6 & 1) != 0) && (((byte)info_ptr->valid >> 1 & 1) != 0)) {
    png_set_shift(png_ptr,&info_ptr->sig_bit);
  }
  if (((uint)transforms >> 2 & 1) != 0) {
    png_set_packing(png_ptr);
  }
  if (((uint)transforms >> 8 & 1) != 0) {
    png_set_swap_alpha(png_ptr);
  }
  if ((transforms & 0x1800U) != 0) {
    if (((uint)transforms >> 0xc & 1) == 0) {
      if (((uint)transforms >> 0xb & 1) == 0) goto LAB_003a6bd0;
      iVar1 = 0;
    }
    else {
      if (((uint)transforms >> 0xb & 1) != 0) {
        png_app_error(png_ptr,"PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported");
      }
      iVar1 = 1;
    }
    png_set_filler(png_ptr,0,iVar1);
  }
LAB_003a6bd0:
  if (((uint)transforms >> 7 & 1) != 0) {
    png_set_bgr(png_ptr);
  }
  if (((uint)transforms >> 9 & 1) != 0) {
    png_set_swap(png_ptr);
  }
  if (((uint)transforms >> 3 & 1) != 0) {
    png_set_packswap(png_ptr);
  }
  if (((uint)transforms >> 10 & 1) != 0) {
    png_set_invert_alpha(png_ptr);
  }
  pppVar3 = info_ptr->row_pointers;
                    /* Begin: inline void png_write_image(png_structrp png_ptr, png_bytepp image)
                       Unresolved local var: png_bytepp rp@[???]
                       Unresolved local var: int pass@[???]
                       Unresolved local var: int num_pass@[???]
                       Unresolved local var: png_uint_32 i@[???] */
  iVar1 = png_set_interlace_handling(png_ptr);
  if (0 < iVar1) {
    uVar2 = png_ptr->height;
    iVar4 = 0;
    do {
      if (uVar2 != 0) {
        lVar5 = 0;
        do {
          png_write_row(png_ptr,pppVar3[lVar5]);
          uVar2 = png_ptr->height;
          lVar5 = lVar5 + 1;
        } while ((uint)lVar5 < uVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar1);
  }
  png_write_end(png_ptr,info_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6af0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a6af0` | **CBRANCH** | `` | `(ram, 0x3a6b20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6af4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a6af4` | **CBRANCH** | `` | `(ram, 0x3a6b20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a6af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3a6af8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a6af8` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x3a6af8` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 8 | `0x3a6af8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 9 | `0x3a6afc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 10 | `0x3a6afc` | **CBRANCH** | `` | `(ram, 0x3a6b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a6b1c` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 12 | `0x3a6b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x3a6b1c` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x81808a, 8)` | Direct copy/assignment of a value |
| 14 | `0x3a6b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x3a6b3c` | **CALL** | `` | `(ram, 0x3a5c20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x3a6b40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000011e, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x3a6b40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x3a6b40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3a6b40` | **CBRANCH** | `` | `(ram, 0x3a6b4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a6b40` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 21 | `0x3a6b48` | **CALL** | `` | `(ram, 0x32f080, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x3a6b4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000122, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3a6b4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x3a6b4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3a6b4c` | **CBRANCH** | `` | `(ram, 0x3a6b64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a6b4c` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 27 | `0x3a6b50` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x3a6b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a6b50` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x3a6b54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x3a6b54` | **CBRANCH** | `` | `(ram, 0x3a6b64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3a6b54` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3a6b54` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000091, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x3a6b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a6b60` | **CALL** | `` | `(ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x3a6b64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000126, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x3a6b64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x3a6b64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3a6b64` | **CBRANCH** | `` | `(ram, 0x3a6b8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a6b64` | **CAST** | `(unique, 0x10000126, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 41 | `0x3a6b6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1800, 4)` | Bitwise AND |
| 42 | `0x3a6b70` | **INT_NOTEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3a6b70` | **CBRANCH** | `` | `(ram, 0x3a6bd0, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a6b74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000012e, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x3a6b74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x3a6b74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x3a6b74` | **CBRANCH** | `` | `(ram, 0x3a6bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3a6b74` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 49 | `0x3a6b78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000136, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x3a6b78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x3a6b78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x3a6b78` | **CBRANCH** | `` | `(ram, 0x3a6bd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3a6b78` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 54 | `0x3a6b84` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x3a6b88` | **BRANCH** | `` | `(ram, 0x3a6bcc, 1)` | Unconditional jump to target address |
| 56 | `0x3a6b90` | **CALL** | `` | `(ram, 0x3224c0, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x3a6b94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000012a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x3a6b94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x3a6b94` | **INT_NOTEQUAL** | `(unique, 0x10000109, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3a6b94` | **CBRANCH** | `` | `(ram, 0x3a6b6c, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a6b94` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 62 | `0x3a6b9c` | **CALL** | `` | `(ram, 0x31eba0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x3a6bac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000132, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x3a6bac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x3a6bac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x3a6bac` | **CBRANCH** | `` | `(ram, 0x3a6bc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a6bac` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 68 | `0x3a6bbc` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 69 | `0x3a6bbc` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x8180af, 8)` | Direct copy/assignment of a value |
| 70 | `0x3a6bc0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x3a6bcc` | **CALL** | `` | `(ram, 0x31d480, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 72 | `0x3a6bcc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3a6bd0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000013a, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x3a6bd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x3a6bd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x3a6bd0` | **CBRANCH** | `` | `(ram, 0x3a6c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3a6bd0` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 78 | `0x3a6be4` | **CALL** | `` | `(ram, 0x321880, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x3a6be8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3a6be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3a6bf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x3a6bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 83 | `0x3a6bfc` | **CBRANCH** | `` | `(ram, 0x3a6c38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a6c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x3a6c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a6c04` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3a6c08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3a6c08` | **CBRANCH** | `` | `(ram, 0x3a6c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a6c08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a6c08` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a6c0c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x3a6c10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x3a6c10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a6c10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3a6c18` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 96 | `0x3a6c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3a6c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3a6c20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x3a6c24` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x3a6c24` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x3a6c28` | **CBRANCH** | `` | `(ram, 0x3a6c10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3a6c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x3a6c2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3a6c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 105 | `0x3a6c34` | **CBRANCH** | `` | `(ram, 0x3a6c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a6c50` | **CALL** | `` | `(ram, 0x3a5f20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 107 | `0x3a6c50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x3a6c58` | **CALL** | `` | `(ram, 0x321c60, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x3a6c5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000013e, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x3a6c5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x3a6c5c` | **INT_NOTEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x3a6c5c` | **CBRANCH** | `` | `(ram, 0x3a6bd8, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3a6c5c` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 114 | `0x3a6c64` | **CALL** | `` | `(ram, 0x31cd10, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x3a6c68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000142, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x3a6c68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x3a6c68` | **INT_NOTEQUAL** | `(unique, 0x10000100, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x3a6c68` | **CBRANCH** | `` | `(ram, 0x3a6bdc, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3a6c68` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 120 | `0x3a6c70` | **CALL** | `` | `(ram, 0x32a010, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x3a6c74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000146, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3a6c74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 123 | `0x3a6c74` | **INT_NOTEQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x3a6c74` | **CBRANCH** | `` | `(ram, 0x3a6be0, 1), (unique, 0x100000f3, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3a6c74` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 212 | 1019 | 807 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 212 | 1357 | 1145 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 197 | 1019 | 822 |
| png_ptr | (register, 0x4000, 8) | ? | — | 34 | 1358 | 1324 |
| info_ptr | (register, 0x4008, 8) | ? | — | 36 | 1355 | 1319 |
| transforms | (register, 0x4010, 4) | ? | — | 127 | 1405 | 1278 |
| params | (register, 0x4018, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 176 | 238 | 62 |
| iVar1 | (register, 0x4010, 4) | ? | — | 148 | 1052 | 904 |
| iVar1 | (register, 0x4010, 4) | ? | — | 1051 | 1052 | 1 |
| iVar1 | (register, 0x4010, 4) | ? | — | 1052 | 1053 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 191 | 1059 | 868 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 207 | 1060 | 853 |
| uVar2 | (register, 0x4040, 4) | ? | — | 195 | 1060 | 865 |
| uVar2 | (register, 0x4040, 4) | ? | — | 1059 | 1060 | 1 |
| pppVar3 | (register, 0x40b0, 8) | ? | — | 173 | 1357 | 1184 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 230 | 1063 | 833 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 230 | 1063 | 833 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 1062 | 1063 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| transforms | int | 1 |
| params | typedef voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40c0, 8) | 0x3a6c10 | PTRADD@0x3a6c10, INT_ADD@0x3a6c20 |
| iVar1 | (register, 0x4010, 4) | 0x3a6bcc | CALL@0x3a6bcc |
| uVar2 | (register, 0x4040, 4) | 0x3a6c08 | INT_NOTEQUAL@0x3a6c08, MULTIEQUAL@0x3a6c2c |
| uVar2 | (register, 0x4040, 4) | 0x3a6c2c | MULTIEQUAL@0x3a6c08 |
| iVar4 | (register, 0x40b8, 4) | 0x3a6c08 | INT_ADD@0x3a6c2c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 73

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6ad0 | — |
| block_1 | BlockNode | B1 | 0x3a6af4 | — |
| block_2 | BlockNode | B2 | 0x3a6b20 | — |
| block_3 | BlockNode | B3 | 0x3a6af8 | — |
| block_4 | BlockNode | B4 | 0x3a6b00 | — |
| block_5 | BlockNode | B5 | 0x3a6b34 | — |
| block_6 | BlockNode | B6 | 0x3a6b44 | — |
| block_7 | BlockNode | B7 | 0x3a6b4c | — |
| block_8 | BlockNode | B8 | 0x3a6b50 | — |
| block_9 | BlockNode | B9 | 0x3a6b58 | — |
| block_10 | BlockNode | B10 | 0x3a6b64 | — |
| block_11 | BlockNode | B11 | 0x3a6b8c | — |
| block_12 | BlockNode | B12 | 0x3a6b94 | — |
| block_13 | BlockNode | B13 | 0x3a6b98 | — |
| block_14 | BlockNode | B14 | 0x3a6b70 | — |
| block_15 | BlockNode | B15 | 0x3a6b74 | — |
| block_16 | BlockNode | B16 | 0x3a6bac | — |
| block_17 | BlockNode | B17 | 0x3a6bb0 | — |
| block_18 | BlockNode | B18 | 0x3a6bc0 | — |
| block_19 | BlockNode | B19 | 0x3a6b78 | — |
| block_20 | BlockNode | B20 | 0x3a6b7c | — |
| block_21 | BlockNode | B21 | 0x3a6bcc | — |
| block_22 | BlockNode | B22 | 0x3a6bd0 | — |
| block_23 | BlockNode | B23 | 0x3a6c54 | — |
| block_24 | BlockNode | B24 | 0x3a6c5c | — |
| block_25 | BlockNode | B25 | 0x3a6c60 | — |
| block_26 | BlockNode | B26 | 0x3a6c68 | — |
| block_27 | BlockNode | B27 | 0x3a6c6c | — |
| block_28 | BlockNode | B28 | 0x3a6c74 | — |
| block_29 | BlockNode | B29 | 0x3a6be0 | — |
| block_30 | BlockNode | B30 | 0x3a6be8 | — |
| block_31 | BlockNode | B31 | 0x3a6c00 | — |
| block_32 | BlockNode | B32 | 0x3a6c08 | — |
| block_33 | BlockNode | B33 | 0x3a6c0c | — |
| block_34 | BlockNode | B34 | 0x3a6c10 | — |
| block_35 | BlockNode | B35 | 0x3a6c2c | — |
| block_36 | BlockNode | B36 | 0x3a6c38 | — |
| stmt_0 | StmtNode | assignment | 0x3a6af0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6af0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6b20, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a6af4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a6af4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a6b20, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a6af8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6af8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6af8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6af8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6af8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a6afc | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3a6afc | 10 |
| expr_21 | ExprNode | None (ram, 0x3a6b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3a6b1c | 11 |
| expr_23 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3a6b1c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a6b1c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (const, 0x81808a, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3a6b30 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3a6b3c | 15 |
| expr_31 | ExprNode | None (ram, 0x3a5c20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a6b40 | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000011e, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a6b40 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a6b40 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3a6b40 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a6b4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a6b40 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011e, 4) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3a6b48 | 21 |
| expr_43 | ExprNode | None (ram, 0x32f080, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a6b4c | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000122, 4), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6b4c | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a6b4c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3a6b4c | 25 |
| expr_51 | ExprNode | None (ram, 0x3a6b64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a6b4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000122, 4) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3a6b50 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a6b50 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a6b50 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010a, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a6b54 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3a6b54 | 31 |
| expr_63 | ExprNode | None (ram, 0x3a6b64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a6b54 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a6b54 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000091, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a6b58 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3a6b60 | 35 |
| expr_71 | ExprNode | None (ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a6b64 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000126, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a6b64 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a6b64 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a6b64 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a6b8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a6b64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000126, 4) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a6b6c | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1800, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a6b70 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a6b70 | 43 |
| expr_87 | ExprNode | None (ram, 0x3a6bd0, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a6b74 | 44 |
| expr_89 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000012e, 4), (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a6b74 | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a6b74 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3a6b74 | 47 |
| expr_95 | ExprNode | None (ram, 0x3a6bac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6b74 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a6b78 | 49 |
| expr_99 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000136, 4), (const, 0xb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a6b78 | 50 |
| expr_101 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a6b78 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3a6b78 | 52 |
| expr_105 | ExprNode | None (ram, 0x3a6bd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a6b78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000136, 4) (register, 0x4010, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a6b84 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3a6b88 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a6bcc, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3a6b90 | 56 |
| expr_113 | ExprNode | None (ram, 0x3224c0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a6b94 | 57 |
| expr_115 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000012a, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a6b94 | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a6b94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000109, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3a6b94 | 60 |
| expr_121 | ExprNode | None (ram, 0x3a6b6c, 1), (unique, 0x10000109, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a6b94 | 61 |
| expr_123 | ExprNode | (unique, 0x1000012a, 4) (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3a6b9c | 62 |
| expr_125 | ExprNode | None (ram, 0x31eba0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a6bac | 63 |
| expr_127 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000132, 4), (const, 0xb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a6bac | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a6bac | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3a6bac | 66 |
| expr_133 | ExprNode | None (ram, 0x3a6bc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a6bac | 67 |
| expr_135 | ExprNode | (unique, 0x10000132, 4) (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | call | 0x3a6bbc | 68 |
| expr_137 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a6bbc | 69 |
| expr_139 | ExprNode | (unique, 0x100000aa, 8) (const, 0x8180af, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a6bc0 | 70 |
| expr_141 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3a6bcc | 71 |
| expr_143 | ExprNode | None (ram, 0x31d480, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x3a6bcc | 72 |
| expr_145 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a6bd0 | 73 |
| expr_147 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000013a, 4), (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a6bd0 | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a6bd0 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3a6bd0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3a6c54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a6bd0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013a, 4) (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | call | 0x3a6be4 | 78 |
| expr_157 | ExprNode | None (ram, 0x321880, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a6be8 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a6be8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3a6bf0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x32e150, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a6bfc | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3a6bfc | 83 |
| expr_167 | ExprNode | None (ram, 0x3a6c38, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3a6c00 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a6c00 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a6c04 | 86 |
| expr_173 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a6c08 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a6c08 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a6c2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a6c08 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a6c08 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a6c0c | 91 |
| expr_183 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3a6c10 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a6c10 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a6c10 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_190 | StmtNode | call | 0x3a6c18 | 95 |
| expr_191 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3a6c1c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a6c1c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a6c20 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a6c24 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a6c24 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3a6c28 | 101 |
| expr_203 | ExprNode | None (ram, 0x3a6c10, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a6c2c | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a6c2c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a6c30 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3a6c34 | 105 |
| expr_211 | ExprNode | None (ram, 0x3a6c08, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | call | 0x3a6c50 | 106 |
| expr_213 | ExprNode | None (ram, 0x3a5f20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | return | 0x3a6c50 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3a6c58 | 108 |
| expr_217 | ExprNode | None (ram, 0x321c60, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a6c5c | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000013e, 4), (const, 0x9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a6c5c | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a6c5c | 111 |
| expr_223 | ExprNode | (unique, 0x10000104, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3a6c5c | 112 |
| expr_225 | ExprNode | None (ram, 0x3a6bd8, 1), (unique, 0x10000104, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a6c5c | 113 |
| expr_227 | ExprNode | (unique, 0x1000013e, 4) (register, 0x4010, 4) | — | — |
| stmt_228 | StmtNode | call | 0x3a6c64 | 114 |
| expr_229 | ExprNode | None (ram, 0x31cd10, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a6c68 | 115 |
| expr_231 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000142, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a6c68 | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a6c68 | 117 |
| expr_235 | ExprNode | (unique, 0x10000100, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x3a6c68 | 118 |
| expr_237 | ExprNode | None (ram, 0x3a6bdc, 1), (unique, 0x10000100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a6c68 | 119 |
| expr_239 | ExprNode | (unique, 0x10000142, 4) (register, 0x4010, 4) | — | — |
| stmt_240 | StmtNode | call | 0x3a6c70 | 120 |
| expr_241 | ExprNode | None (ram, 0x32a010, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a6c74 | 121 |
| expr_243 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000146, 4), (const, 0xa, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a6c74 | 122 |
| expr_245 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a6c74 | 123 |
| expr_247 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3a6c74 | 124 |
| expr_249 | ExprNode | None (ram, 0x3a6be0, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a6c74 | 125 |
| expr_251 | ExprNode | (unique, 0x10000146, 4) (register, 0x4010, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6af0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6af0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6b20, 1) |  | (ram, 0x3a6b20, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6af4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a6af4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6b20, 1) |  | (ram, 0x3a6b20, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a6af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3a6af8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3a6af8 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (const, 0x1, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x1, 8) | exact |
| 7 | 0x3a6af8 | (unique, 0x1000010e, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000b2, 8) | inferred |
| 8 | 0x3a6af8 | (unique, 0xbc00, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8) | inferred |
| 9 | 0x3a6afc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 10 | 0x3a6afc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6b34, 1) |  | (ram, 0x3a6b34, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3a6b1c | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x100000a2, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8) | inferred |
| 12 | 0x3a6b1c | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x3a6b1c | (unique, 0x100000a2, 8) = copy((const, 0x81808a, 8)) | (unique, 0x100000a2, 8) | (const, 0x81808a, 8) | inferred |
| 14 | 0x3a6b30 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x3a6b3c | (ram, 0x3a5c20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a5c20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3a6b40 | (unique, 0x30900, 4) = int_right((unique, 0x1000011e, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x1000011e, 4), (const, 0x5, 4) | inferred |
| 17 | 0x3a6b40 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3a6b40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3a6b40 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6b4c, 1) |  | (ram, 0x3a6b4c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x3a6b40 | (unique, 0x1000011e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000011e, 4) | (register, 0x4010, 4) | inferred |
| 21 | 0x3a6b48 | (ram, 0x32f080, 8)((register, 0x4000, 8)) |  | (ram, 0x32f080, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3a6b4c | (unique, 0x30900, 4) = int_right((unique, 0x10000122, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000122, 4), (const, 0x6, 4) | inferred |
| 23 | 0x3a6b4c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3a6b4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3a6b4c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6b64, 1) |  | (ram, 0x3a6b64, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3a6b4c | (unique, 0x10000122, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000122, 4) | (register, 0x4010, 4) | inferred |
| 27 | 0x3a6b50 | (unique, 0x1000010a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x3a6b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3a6b50 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010a, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3a6b54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 31 | 0x3a6b54 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6b64, 1) |  | (ram, 0x3a6b64, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3a6b54 | (unique, 0x10000091, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 33 | 0x3a6b54 | (unique, 0x10000092, 1) = int_and((unique, 0x10000091, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000091, 1), (const, 0x1, 1) | inferred |
| 34 | 0x3a6b58 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 35 | 0x3a6b60 | (ram, 0x31e340, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x3a6b64 | (unique, 0x30900, 4) = int_right((unique, 0x10000126, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000126, 4), (const, 0x2, 4) | inferred |
| 37 | 0x3a6b64 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3a6b64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a6b64 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6b8c, 1) |  | (ram, 0x3a6b8c, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x3a6b64 | (unique, 0x10000126, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000126, 4) | (register, 0x4010, 4) | inferred |
| 41 | 0x3a6b6c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1800, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1800, 4) | inferred |
| 42 | 0x3a6b70 | (unique, 0x100000f2, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100000f2, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3a6b70 | if ((unique, 0x100000f2, 1)) goto (ram, 0x3a6bd0, 1) |  | (ram, 0x3a6bd0, 1), (unique, 0x100000f2, 1) | inferred |
| 44 | 0x3a6b74 | (unique, 0x30900, 4) = int_right((unique, 0x1000012e, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x1000012e, 4), (const, 0xc, 4) | inferred |
| 45 | 0x3a6b74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 46 | 0x3a6b74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3a6b74 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6bac, 1) |  | (ram, 0x3a6bac, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x3a6b74 | (unique, 0x1000012e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000012e, 4) | (register, 0x4010, 4) | inferred |
| 49 | 0x3a6b78 | (unique, 0x30900, 4) = int_right((unique, 0x10000136, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x10000136, 4), (const, 0xb, 4) | inferred |
| 50 | 0x3a6b78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 51 | 0x3a6b78 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3a6b78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6bd0, 1) |  | (ram, 0x3a6bd0, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x3a6b78 | (unique, 0x10000136, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000136, 4) | (register, 0x4010, 4) | inferred |
| 54 | 0x3a6b84 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x3a6b88 | branch((ram, 0x3a6bcc, 1)) |  | (ram, 0x3a6bcc, 1) | inferred |
| 56 | 0x3a6b90 | (ram, 0x3224c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3224c0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3a6b94 | (unique, 0x30900, 4) = int_right((unique, 0x1000012a, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x1000012a, 4), (const, 0x8, 4) | inferred |
| 58 | 0x3a6b94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x3a6b94 | (unique, 0x10000109, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000109, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3a6b94 | if ((unique, 0x10000109, 1)) goto (ram, 0x3a6b6c, 1) |  | (ram, 0x3a6b6c, 1), (unique, 0x10000109, 1) | inferred |
| 61 | 0x3a6b94 | (unique, 0x1000012a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000012a, 4) | (register, 0x4010, 4) | inferred |
| 62 | 0x3a6b9c | (ram, 0x31eba0, 8)((register, 0x4000, 8)) |  | (ram, 0x31eba0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3a6bac | (unique, 0x30900, 4) = int_right((unique, 0x10000132, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x10000132, 4), (const, 0xb, 4) | inferred |
| 64 | 0x3a6bac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x3a6bac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3a6bac | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6bc0, 1) |  | (ram, 0x3a6bc0, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x3a6bac | (unique, 0x10000132, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000132, 4) | (register, 0x4010, 4) | inferred |
| 68 | 0x3a6bbc | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | inferred |
| 69 | 0x3a6bbc | (unique, 0x100000aa, 8) = copy((const, 0x8180af, 8)) | (unique, 0x100000aa, 8) | (const, 0x8180af, 8) | inferred |
| 70 | 0x3a6bc0 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x3a6bcc | (ram, 0x31d480, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4)) |  | (ram, 0x31d480, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 72 | 0x3a6bcc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 73 | 0x3a6bd0 | (unique, 0x30900, 4) = int_right((unique, 0x1000013a, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x1000013a, 4), (const, 0x7, 4) | inferred |
| 74 | 0x3a6bd0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 75 | 0x3a6bd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3a6bd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6c54, 1) |  | (ram, 0x3a6c54, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x3a6bd0 | (unique, 0x1000013a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000013a, 4) | (register, 0x4010, 4) | inferred |
| 78 | 0x3a6be4 | (ram, 0x321880, 8)((register, 0x4000, 8)) |  | (ram, 0x321880, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x3a6be8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3a6be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 81 | 0x3a6bf0 | (register, 0x4000, 4) = (ram, 0x32e150, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x3a6bfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 83 | 0x3a6bfc | if ((unique, 0x2400, 1)) goto (ram, 0x3a6c38, 1) |  | (ram, 0x3a6c38, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x3a6c00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x3a6c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 86 | 0x3a6c04 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x3a6c08 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3a6c08 | if ((unique, 0x31500, 1)) goto (ram, 0x3a6c2c, 1) |  | (ram, 0x3a6c2c, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3a6c08 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 90 | 0x3a6c08 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 91 | 0x3a6c0c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x3a6c10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x3a6c10 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x3a6c10 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3a6c18 | (ram, 0x3a6278, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x3a6c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3a6c1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 98 | 0x3a6c20 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 99 | 0x3a6c24 | (register, 0x105, 1) = int_less((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x3a6c24 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 101 | 0x3a6c28 | if ((register, 0x105, 1)) goto (ram, 0x3a6c10, 1) |  | (ram, 0x3a6c10, 1), (register, 0x105, 1) | inferred |
| 102 | 0x3a6c2c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 103 | 0x3a6c2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x3a6c30 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 105 | 0x3a6c34 | if ((register, 0x108, 1)) goto (ram, 0x3a6c08, 1) |  | (ram, 0x3a6c08, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3a6c50 | (ram, 0x3a5f20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a5f20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 107 | 0x3a6c50 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x3a6c58 | (ram, 0x321c60, 8)((register, 0x4000, 8)) |  | (ram, 0x321c60, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3a6c5c | (unique, 0x30900, 4) = int_right((unique, 0x1000013e, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x1000013e, 4), (const, 0x9, 4) | inferred |
| 110 | 0x3a6c5c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x3a6c5c | (unique, 0x10000104, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000104, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3a6c5c | if ((unique, 0x10000104, 1)) goto (ram, 0x3a6bd8, 1) |  | (ram, 0x3a6bd8, 1), (unique, 0x10000104, 1) | inferred |
| 113 | 0x3a6c5c | (unique, 0x1000013e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000013e, 4) | (register, 0x4010, 4) | inferred |
| 114 | 0x3a6c64 | (ram, 0x31cd10, 8)((register, 0x4000, 8)) |  | (ram, 0x31cd10, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x3a6c68 | (unique, 0x30900, 4) = int_right((unique, 0x10000142, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000142, 4), (const, 0x3, 4) | inferred |
| 116 | 0x3a6c68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 117 | 0x3a6c68 | (unique, 0x10000100, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000100, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3a6c68 | if ((unique, 0x10000100, 1)) goto (ram, 0x3a6bdc, 1) |  | (ram, 0x3a6bdc, 1), (unique, 0x10000100, 1) | inferred |
| 119 | 0x3a6c68 | (unique, 0x10000142, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000142, 4) | (register, 0x4010, 4) | inferred |
| 120 | 0x3a6c70 | (ram, 0x32a010, 8)((register, 0x4000, 8)) |  | (ram, 0x32a010, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3a6c74 | (unique, 0x30900, 4) = int_right((unique, 0x10000146, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x10000146, 4), (const, 0xa, 4) | inferred |
| 122 | 0x3a6c74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 123 | 0x3a6c74 | (unique, 0x100000f3, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000f3, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3a6c74 | if ((unique, 0x100000f3, 1)) goto (ram, 0x3a6be0, 1) |  | (ram, 0x3a6be0, 1), (unique, 0x100000f3, 1) | inferred |
| 125 | 0x3a6c74 | (unique, 0x10000146, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000146, 4) | (register, 0x4010, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ad0\n0x3a6af0"]
    BB1["Block 1\n0x3a6af4\n0x3a6af4"]
    BB2["Block 2\n0x3a6b20\n0x3a6b30"]
    BB3["Block 3\n0x3a6af8\n0x3a6afc"]
    BB4["Block 4\n0x3a6b00\n0x3a6b1c"]
    BB5["Block 5\n0x3a6b34\n0x3a6b40"]
    BB6["Block 6\n0x3a6b44\n0x3a6b48"]
    BB7["Block 7\n0x3a6b4c\n0x3a6b4c"]
    BB8["Block 8\n0x3a6b50\n0x3a6b54"]
    BB9["Block 9\n0x3a6b58\n0x3a6b60"]
    BB10["Block 10\n0x3a6b64\n0x3a6b64"]
    BB11["Block 11\n0x3a6b8c\n0x3a6b94"]
    BB12["Block 12\n0x3a6b94\n0x3a6b94"]
    BB13["Block 13\n0x3a6b98\n0x3a6ba4"]
    BB14["Block 14\n0x3a6b70\n0x3a6b70"]
    BB15["Block 15\n0x3a6b74\n0x3a6b74"]
    BB16["Block 16\n0x3a6bac\n0x3a6bac"]
    BB17["Block 17\n0x3a6bb0\n0x3a6bbc"]
    BB18["Block 18\n0x3a6bc0\n0x3a6bc8"]
    BB19["Block 19\n0x3a6b78\n0x3a6b78"]
    BB20["Block 20\n0x3a6b7c\n0x3a6b88"]
    BB21["Block 21\n0x3a6bcc\n0x3a6bcc"]
    BB22["Block 22\n0x3a6bd0\n0x3a6bd0"]
    BB23["Block 23\n0x3a6c54\n0x3a6c5c"]
    BB24["Block 24\n0x3a6c5c\n0x3a6c5c"]
    BB25["Block 25\n0x3a6c60\n0x3a6c68"]
    BB26["Block 26\n0x3a6c68\n0x3a6c68"]
    BB27["Block 27\n0x3a6c6c\n0x3a6c74"]
    BB28["Block 28\n0x3a6c74\n0x3a6c74"]
    BB29["Block 29\n0x3a6be0\n0x3a6be4"]
    BB30["Block 30\n0x3a6be8\n0x3a6bfc"]
    BB31["Block 31\n0x3a6c00\n0x3a6c04"]
    BB32["Block 32\n0x3a6c08\n0x3a6c08"]
    BB33["Block 33\n0x3a6c0c\n0x3a6c0c"]
    BB34["Block 34\n0x3a6c10\n0x3a6c28"]
    BB35["Block 35\n0x3a6c2c\n0x3a6c34"]
    BB36["Block 36\n0x3a6c38\n0x3a6c50"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6ad0 | 0x3a6af0 | 0 | 2 |
| 1 | 0x3a6af4 | 0x3a6af4 | 1 | 2 |
| 2 | 0x3a6b20 | 0x3a6b30 | 2 | 0 |
| 3 | 0x3a6af8 | 0x3a6afc | 1 | 2 |
| 4 | 0x3a6b00 | 0x3a6b1c | 1 | 0 |
| 5 | 0x3a6b34 | 0x3a6b40 | 1 | 2 |
| 6 | 0x3a6b44 | 0x3a6b48 | 1 | 1 |
| 7 | 0x3a6b4c | 0x3a6b4c | 2 | 2 |
| 8 | 0x3a6b50 | 0x3a6b54 | 1 | 2 |
| 9 | 0x3a6b58 | 0x3a6b60 | 1 | 1 |
| 10 | 0x3a6b64 | 0x3a6b64 | 3 | 2 |
| 11 | 0x3a6b8c | 0x3a6b94 | 1 | 1 |
| 12 | 0x3a6b94 | 0x3a6b94 | 2 | 2 |
| 13 | 0x3a6b98 | 0x3a6ba4 | 1 | 1 |
| 14 | 0x3a6b70 | 0x3a6b70 | 2 | 2 |
| 15 | 0x3a6b74 | 0x3a6b74 | 1 | 2 |
| 16 | 0x3a6bac | 0x3a6bac | 1 | 2 |
| 17 | 0x3a6bb0 | 0x3a6bbc | 1 | 1 |
| 18 | 0x3a6bc0 | 0x3a6bc8 | 2 | 1 |
| 19 | 0x3a6b78 | 0x3a6b78 | 1 | 2 |
| 20 | 0x3a6b7c | 0x3a6b88 | 1 | 1 |
| 21 | 0x3a6bcc | 0x3a6bcc | 2 | 1 |
| 22 | 0x3a6bd0 | 0x3a6bd0 | 3 | 2 |
| 23 | 0x3a6c54 | 0x3a6c5c | 1 | 1 |
| 24 | 0x3a6c5c | 0x3a6c5c | 2 | 2 |
| 25 | 0x3a6c60 | 0x3a6c68 | 1 | 1 |
| 26 | 0x3a6c68 | 0x3a6c68 | 2 | 2 |
| 27 | 0x3a6c6c | 0x3a6c74 | 1 | 1 |
| 28 | 0x3a6c74 | 0x3a6c74 | 2 | 2 |
| 29 | 0x3a6be0 | 0x3a6be4 | 1 | 1 |
| 30 | 0x3a6be8 | 0x3a6bfc | 2 | 2 |
| 31 | 0x3a6c00 | 0x3a6c04 | 1 | 1 |
| 32 | 0x3a6c08 | 0x3a6c08 | 2 | 2 |
| 33 | 0x3a6c0c | 0x3a6c0c | 1 | 1 |
| 34 | 0x3a6c10 | 0x3a6c28 | 2 | 2 |
| 35 | 0x3a6c2c | 0x3a6c34 | 2 | 2 |
| 36 | 0x3a6c38 | 0x3a6c50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ad0\n0x3a6af3"]
    BB1["Block 1\n0x3a6af4\n0x3a6af7"]
    BB2["Block 2\n0x3a6af8\n0x3a6aff"]
    BB3["Block 3\n0x3a6b00\n0x3a6b1f"]
    BB4["Block 4\n0x3a6b20\n0x3a6b33"]
    BB5["Block 5\n0x3a6b34\n0x3a6b43"]
    BB6["Block 6\n0x3a6b44\n0x3a6b4b"]
    BB7["Block 7\n0x3a6b4c\n0x3a6b4f"]
    BB8["Block 8\n0x3a6b50\n0x3a6b57"]
    BB9["Block 9\n0x3a6b58\n0x3a6b63"]
    BB10["Block 10\n0x3a6b64\n0x3a6b67"]
    BB11["Block 11\n0x3a6b68\n0x3a6b6b"]
    BB12["Block 12\n0x3a6b6c\n0x3a6b73"]
    BB13["Block 13\n0x3a6b74\n0x3a6b77"]
    BB14["Block 14\n0x3a6b78\n0x3a6b7b"]
    BB15["Block 15\n0x3a6b7c\n0x3a6b8b"]
    BB16["Block 16\n0x3a6b8c\n0x3a6b97"]
    BB17["Block 17\n0x3a6b98\n0x3a6ba7"]
    BB18["Block 18\n0x3a6ba8\n0x3a6bab"]
    BB19["Block 19\n0x3a6bac\n0x3a6baf"]
    BB20["Block 20\n0x3a6bb0\n0x3a6bbf"]
    BB21["Block 21\n0x3a6bc0\n0x3a6bcb"]
    BB22["Block 22\n0x3a6bcc\n0x3a6bcf"]
    BB23["Block 23\n0x3a6bd0\n0x3a6bd3"]
    BB24["Block 24\n0x3a6bd4\n0x3a6bd7"]
    BB25["Block 25\n0x3a6bd8\n0x3a6bdb"]
    BB26["Block 26\n0x3a6bdc\n0x3a6bdf"]
    BB27["Block 27\n0x3a6be0\n0x3a6be7"]
    BB28["Block 28\n0x3a6be8\n0x3a6bff"]
    BB29["Block 29\n0x3a6c00\n0x3a6c07"]
    BB30["Block 30\n0x3a6c08\n0x3a6c0b"]
    BB31["Block 31\n0x3a6c0c\n0x3a6c0f"]
    BB32["Block 32\n0x3a6c10\n0x3a6c2b"]
    BB33["Block 33\n0x3a6c2c\n0x3a6c37"]
    BB34["Block 34\n0x3a6c38\n0x3a6c53"]
    BB35["Block 35\n0x3a6c54\n0x3a6c5f"]
    BB36["Block 36\n0x3a6c60\n0x3a6c6b"]
    BB37["Block 37\n0x3a6c6c\n0x3a6c77"]
    BB38["Block 38\n0x3a6c78\n0x3a6c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB35
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB25
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB27
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6ad0 | 0x3a6af3 | 9 |
| 1 | 0x3a6af4 | 0x3a6af7 | 1 |
| 2 | 0x3a6af8 | 0x3a6aff | 2 |
| 3 | 0x3a6b00 | 0x3a6b1f | 8 |
| 4 | 0x3a6b20 | 0x3a6b33 | 5 |
| 5 | 0x3a6b34 | 0x3a6b43 | 4 |
| 6 | 0x3a6b44 | 0x3a6b4b | 2 |
| 7 | 0x3a6b4c | 0x3a6b4f | 1 |
| 8 | 0x3a6b50 | 0x3a6b57 | 2 |
| 9 | 0x3a6b58 | 0x3a6b63 | 3 |
| 10 | 0x3a6b64 | 0x3a6b67 | 1 |
| 11 | 0x3a6b68 | 0x3a6b6b | 1 |
| 12 | 0x3a6b6c | 0x3a6b73 | 2 |
| 13 | 0x3a6b74 | 0x3a6b77 | 1 |
| 14 | 0x3a6b78 | 0x3a6b7b | 1 |
| 15 | 0x3a6b7c | 0x3a6b8b | 4 |
| 16 | 0x3a6b8c | 0x3a6b97 | 3 |
| 17 | 0x3a6b98 | 0x3a6ba7 | 4 |
| 18 | 0x3a6ba8 | 0x3a6bab | 1 |
| 19 | 0x3a6bac | 0x3a6baf | 1 |
| 20 | 0x3a6bb0 | 0x3a6bbf | 4 |
| 21 | 0x3a6bc0 | 0x3a6bcb | 3 |
| 22 | 0x3a6bcc | 0x3a6bcf | 1 |
| 23 | 0x3a6bd0 | 0x3a6bd3 | 1 |
| 24 | 0x3a6bd4 | 0x3a6bd7 | 1 |
| 25 | 0x3a6bd8 | 0x3a6bdb | 1 |
| 26 | 0x3a6bdc | 0x3a6bdf | 1 |
| 27 | 0x3a6be0 | 0x3a6be7 | 2 |
| 28 | 0x3a6be8 | 0x3a6bff | 6 |
| 29 | 0x3a6c00 | 0x3a6c07 | 2 |
| 30 | 0x3a6c08 | 0x3a6c0b | 1 |
| 31 | 0x3a6c0c | 0x3a6c0f | 1 |
| 32 | 0x3a6c10 | 0x3a6c2b | 7 |
| 33 | 0x3a6c2c | 0x3a6c37 | 3 |
| 34 | 0x3a6c38 | 0x3a6c53 | 7 |
| 35 | 0x3a6c54 | 0x3a6c5f | 3 |
| 36 | 0x3a6c60 | 0x3a6c6b | 3 |
| 37 | 0x3a6c6c | 0x3a6c77 | 3 |
| 38 | 0x3a6c78 | 0x3a6c7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 15 | 21 |
| 14 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 30 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | transforms | int |
| parameter | params | typedef voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3a5c20, 8) |
| call_arg | callee: (ram, 0x32f080, 8) |
| call_arg | callee: (ram, 0x31e340, 8) |
| call_arg | callee: (ram, 0x3224c0, 8) |
| call_arg | callee: (ram, 0x31eba0, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x31d480, 8) |
| call_arg | callee: (ram, 0x321880, 8) |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x3a6278, 8) |
| call_arg | callee: (ram, 0x3a5f20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321c60, 8) |
| call_arg | callee: (ram, 0x31cd10, 8) |
| call_arg | callee: (ram, 0x32a010, 8) |

## Call Graph

```mermaid
flowchart LR
    png_write_png["png_write_png"]
    png_app_error_callee["png_app_error"]
    png_write_png -->|"call"| png_app_error_callee
    png_write_info_callee["png_write_info"]
    png_write_png -->|"call"| png_write_info_callee
    png_set_invert_mono_callee["png_set_invert_mono"]
    png_write_png -->|"call"| png_set_invert_mono_callee
    png_set_shift_callee["png_set_shift"]
    png_write_png -->|"call"| png_set_shift_callee
    png_set_packing_callee["png_set_packing"]
    png_write_png -->|"call"| png_set_packing_callee
    png_set_swap_alpha_callee["png_set_swap_alpha"]
    png_write_png -->|"call"| png_set_swap_alpha_callee
    png_app_error_callee["png_app_error"]
    png_write_png -->|"call"| png_app_error_callee
    png_set_filler_callee["png_set_filler"]
    png_write_png -->|"call"| png_set_filler_callee
    png_set_invert_alpha_callee["png_set_invert_alpha"]
    png_write_png -->|"call"| png_set_invert_alpha_callee
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_write_png -->|"call"| png_set_interlace_handling_callee
    png_write_row_callee["png_write_row"]
    png_write_png -->|"call"| png_write_row_callee
    png_write_end_callee["png_write_end"]
    png_write_png -->|"call"| png_write_end_callee
    png_set_bgr_callee["png_set_bgr"]
    png_write_png -->|"call"| png_set_bgr_callee
    png_set_swap_callee["png_set_swap"]
    png_write_png -->|"call"| png_set_swap_callee
    png_set_packswap_callee["png_set_packswap"]
    png_write_png -->|"call"| png_set_packswap_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a6b1c` | No | Yes | png_app_error |
| `png_write_info` | `—` | `0x3a5c20` | `0x3a6b3c` | No | No |  |
| `png_set_invert_mono` | `—` | `0x32f080` | `0x3a6b48` | No | Yes | png_set_invert_mono |
| `png_set_shift` | `—` | `0x31e340` | `0x3a6b60` | No | Yes | png_set_shift |
| `png_set_packing` | `—` | `0x3224c0` | `0x3a6b90` | No | Yes | png_set_packing |
| `png_set_swap_alpha` | `—` | `0x31eba0` | `0x3a6b9c` | No | Yes | png_set_swap_alpha |
| `png_app_error` | `—` | `0x3278e0` | `0x3a6bbc` | No | Yes | png_app_error |
| `png_set_filler` | `—` | `0x31d480` | `0x3a6bcc` | No | Yes | png_set_filler |
| `png_set_invert_alpha` | `—` | `0x321880` | `0x3a6be4` | No | Yes | png_set_invert_alpha |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x3a6bf0` | No | Yes | png_set_interlace_handling |
| `png_write_row` | `—` | `0x3a6278` | `0x3a6c18` | No | No |  |
| `png_write_end` | `—` | `0x3a5f20` | `0x3a6c50` | No | No |  |
| `png_set_bgr` | `—` | `0x321c60` | `0x3a6c58` | No | Yes | png_set_bgr |
| `png_set_swap` | `—` | `0x31cd10` | `0x3a6c64` | No | Yes | png_set_swap |
| `png_set_packswap` | `—` | `0x32a010` | `0x3a6c70` | No | Yes | png_set_packswap |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a788` | — | — | INDIRECTION | No | Yes |
| `0x8966e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_write_png | — | WRITE | Yes | Yes |

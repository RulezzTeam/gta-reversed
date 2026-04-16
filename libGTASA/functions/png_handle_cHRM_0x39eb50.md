# Function: `png_handle_cHRM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39eb50` |
| **Signature** | `void png_handle_cHRM(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x39eb50` .. `0x39edd3` |

## Function Metadata

**Comment:**

pngrutil.c:1240
DWARF DIE: 17ff0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39eb50
 * Signature: void png_handle_cHRM(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_colorspace_set_chromaticities @ 0x32a820 | (global)
 * CALLEE: png_colorspace_sync @ 0x32ddb0 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   pn | /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   png_fixed_point   4   redy   ""
   8   png_fixed_point   4   greenx   ""
   12   png_fixed_point   4   greeny   ""
   16   png_fixed_point   4   bluex   ""
   20   png_fixed_point   4   bluey   ""
   24   png_fixed_point   4   whitex   ""
   28   png_fixed_point   4   whitey   ""
}
Length: 32 Alignment: 4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: ushort | ushort
 */

/* pngrutil.c:1240
   DWARF DIE: 17ff0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_cHRM(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char *error_message;
  png_xy local_78;
  uint local_58;
  uint local_54;
  uint uStack_50;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  long local_38;
  
                    /* Unresolved local var: png_byte[32] buf@[DW_OP_breg31(sp): +40]
                       Unresolved local var: png_xy xy@[???] */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 0) {
    if (length == 0x20) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,(png_bytep)&local_58,0x20);
      png_calculate_crc(png_ptr,(png_const_bytep)&local_58,0x20);
      iVar4 = png_crc_finish(png_ptr,0);
      if (iVar4 != 0) goto LAB_0039ed70;
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
      uVar2 = (local_58 & 0xff00ff00) >> 8 | (local_58 & 0xff00ff) << 8;
      local_78.whitex = uVar2 >> 0x10 | uVar2 << 0x10;
      if (local_78.whitex < 0) {
        local_78.whitex = 0xffffffff;
      }
      local_78.greenx =
           (uint)local_48 << 0x18 | (uint)local_47 << 0x10 | (uint)local_46 << 8 | (uint)local_45;
      local_78.greeny =
           (uint)local_44 << 0x18 | (uint)local_43 << 0x10 | (uint)local_42 << 8 | (uint)local_41;
      local_78.bluex =
           (uint)local_40 << 0x18 | (uint)local_3f << 0x10 | (uint)local_3e << 8 | (uint)local_3d;
      local_78.bluey =
           (uint)local_3c << 0x18 | (uint)local_3b << 0x10 | (uint)local_3a << 8 | (uint)local_39;
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
      uVar2 = (local_54 & 0xff00ff00) >> 8 | (local_54 & 0xff00ff) << 8;
      local_78.whitey = uVar2 >> 0x10 | uVar2 << 0x10;
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
      uVar2 = (uStack_50 & 0xff00ff00) >> 8 | (uStack_50 & 0xff00ff) << 8;
      local_78.redx = uVar2 >> 0x10 | uVar2 << 0x10;
      local_78.redy =
           (uint)local_4c << 0x18 | (uint)local_4b << 0x10 | (uint)local_4a << 8 | (uint)local_49;
      if (local_78.whitey < 0) {
        local_78.whitey = 0xffffffff;
      }
      if (local_78.redx < 0) {
        local_78.redx = 0xffffffff;
      }
      if (local_78.redy < 0) {
        local_78.redy = 0xffffffff;
      }
      if (local_78.greenx < 0) {
        local_78.greenx = 0xffffffff;
      }
      if (local_78.greeny < 0) {
        local_78.greeny = 0xffffffff;
      }
      if (local_78.bluex < 0) {
        local_78.bluex = 0xffffffff;
      }
      if (local_78.bluey < 0) {
        local_78.bluey = 0xffffffff;
      }
      if (((((char)(local_3c | local_4c | local_48 | local_44 | local_40) < '\0') ||
           (local_78.whitex == 0xffffffff)) || (local_78.whitey == 0xffffffff)) ||
         (local_78.redx == 0xffffffff)) {
        error_message = "invalid values";
      }
      else {
        uVar1 = (png_ptr->colorspace).flags;
        if ((short)uVar1 < 0) goto LAB_0039ed70;
        if ((uVar1 >> 4 & 1) == 0) {
          (png_ptr->colorspace).flags = uVar1 | 0x10;
          png_colorspace_set_chromaticities(png_ptr,&png_ptr->colorspace,&local_78,1);
          png_colorspace_sync(png_ptr,info_ptr);
          goto LAB_0039ed70;
        }
        (png_ptr->colorspace).flags = uVar1 | 0x8000;
        png_colorspace_sync(png_ptr,info_ptr);
        error_message = "duplicate";
      }
    }
    else {
      png_crc_finish(png_ptr,length);
      error_message = "invalid";
    }
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
  png_chunk_benign_error(png_ptr,error_message);
LAB_0039ed70:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39eb64` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39eb68` | **INT_ADD** | `(unique, 0x10000217, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39eb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39eb68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 4 | `0x39eb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39eb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39eb7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x39eb7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x39eb7c` | **CBRANCH** | `` | `(ram, 0x39edc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39eb80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 10 | `0x39eb84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x39eb84` | **CBRANCH** | `` | `(ram, 0x39eba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39eb90` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 13 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x39eb90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x39eb98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 23 | `0x39eb9c` | **BRANCH** | `` | `(ram, 0x39ed68, 1)` | Unconditional jump to target address |
| 24 | `0x39eba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 25 | `0x39eba4` | **CBRANCH** | `` | `(ram, 0x39ed54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x39eba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39ebb4` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000021f, 8), (...` | Direct function call |
| 28 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x39ebb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x39ebb4` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x39ebb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x39ebc4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000227, 8), (...` | Direct function call |
| 63 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x39ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x39ebc4` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x39ebd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 97 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x39ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x39ebd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x39ebd4` | **CBRANCH** | `` | `(ram, 0x39ed70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x39ebf4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 132 | `0x39ebf4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb4, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x39ebfc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 134 | `0x39ebfc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 135 | `0x39ebfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffb5, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x39ec04` | **INT_OR** | `(unique, 0x10000133, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb8, 1)` | Bitwise OR |
| 137 | `0x39ec08` | **INT_LEFT** | `(register, 0x4058, 4)` | `(unique, 0x10000097, 4), (const, 0x18, 4)` | Left bit shift |
| 138 | `0x39ec0c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 139 | `0x39ec0c` | **INT_OR** | `(unique, 0x28800, 4)` | `(register, 0x4058, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 140 | `0x39ec0c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffb9, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x39ec0c` | **INT_ZEXT** | `(unique, 0x10000097, 4)` | `(stack, 0xffffffffffffffb8, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x39ec18` | **INT_OR** | `(unique, 0x10000134, 1)` | `(unique, 0x10000133, 1), (stack, 0xffffffffffffffbc, 1)` | Bitwise OR |
| 143 | `0x39ec1c` | **INT_LEFT** | `(register, 0x4070, 4)` | `(unique, 0x100000af, 4), (const, 0x18, 4)` | Left bit shift |
| 144 | `0x39ec20` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 145 | `0x39ec20` | **INT_OR** | `(unique, 0x28800, 4)` | `(register, 0x4070, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 146 | `0x39ec20` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(stack, 0xffffffffffffffbd, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x39ec20` | **INT_ZEXT** | `(unique, 0x100000af, 4)` | `(stack, 0xffffffffffffffbc, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x39ec24` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4080, 4), (const, 0x18, 4)` | Left bit shift |
| 149 | `0x39ec24` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(stack, 0xffffffffffffffc0, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x39ec28` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4088, 4), (const, 0x10, 4)` | Left bit shift |
| 151 | `0x39ec28` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 152 | `0x39ec28` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(stack, 0xffffffffffffffc1, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x39ec2c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 154 | `0x39ec2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffc4, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x39ec30` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 156 | `0x39ec30` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 157 | `0x39ec30` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffc5, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x39ec38` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4068, 4), (const, 0x8, 4)` | Left bit shift |
| 159 | `0x39ec38` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 160 | `0x39ec38` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffffba, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x39ec44` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 162 | `0x39ec44` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 163 | `0x39ec44` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffbe, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x39ec4c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 165 | `0x39ec4c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x39ec4c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 167 | `0x39ec4c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 168 | `0x39ec4c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 169 | `0x39ec4c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x39ec4c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 171 | `0x39ec4c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 172 | `0x39ec50` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5f100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 173 | `0x39ec54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 174 | `0x39ec54` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 175 | `0x39ec54` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5f100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x39ec58` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 177 | `0x39ec58` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 178 | `0x39ec58` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffc6, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x39ec68` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 180 | `0x39ec68` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 181 | `0x39ec68` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffb6, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x39ec70` | **INT_OR** | `(unique, 0x10000135, 1)` | `(unique, 0x10000134, 1), (stack, 0xffffffffffffffc0, 1)` | Bitwise OR |
| 183 | `0x39ec78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4060, 4)` | Bitwise OR |
| 184 | `0x39ec78` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffbb, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x39ec7c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4068, 4)` | Bitwise OR |
| 186 | `0x39ec7c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffffbf, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x39ec84` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 188 | `0x39ec84` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 189 | `0x39ec84` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffc2, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x39ec88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4080, 4)` | Bitwise OR |
| 191 | `0x39ec88` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(stack, 0xffffffffffffffc3, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x39ec8c` | **INT_OR** | `(unique, 0x10000136, 1)` | `(stack, 0xffffffffffffffc4, 1), (unique, 0x10000135, 1)` | Bitwise OR |
| 193 | `0x39ec90` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4068, 4)` | Bitwise OR |
| 194 | `0x39ec90` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffffc7, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x39ec9c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 196 | `0x39ec9c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x39ec9c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 198 | `0x39ec9c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 199 | `0x39ec9c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 200 | `0x39ec9c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x39ec9c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 202 | `0x39ec9c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 203 | `0x39eca0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5f100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 204 | `0x39eca4` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 205 | `0x39eca4` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x39eca4` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 207 | `0x39eca4` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 208 | `0x39eca4` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 209 | `0x39eca4` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x39eca4` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 211 | `0x39eca4` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 212 | `0x39eca8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4050, 4)` | Bitwise OR |
| 213 | `0x39eca8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffb7, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x39ecac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 215 | `0x39ecac` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 216 | `0x39ecac` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5f100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x39ecb0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5f100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 218 | `0x39ecb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 219 | `0x39ecb4` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 220 | `0x39ecb4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5f100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x39ecb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 222 | `0x39ecbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 223 | `0x39ecbc` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 224 | `0x39ecbc` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5a100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x39ecc0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 226 | `0x39ecc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 227 | `0x39ecc8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 228 | `0x39ecc8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5a100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x39eccc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 230 | `0x39ecd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 231 | `0x39ecd4` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 232 | `0x39ecd4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5a100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x39ecd8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 234 | `0x39ece0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 235 | `0x39ece0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 236 | `0x39ece0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5a100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x39ece4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 238 | `0x39ece8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 239 | `0x39ece8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 240 | `0x39ece8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5a100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x39ecf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022f, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 242 | `0x39ecf4` | **CBRANCH** | `` | `(ram, 0x39ed94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x39ecf4` | **CAST** | `(unique, 0x1000022f, 1)` | `(unique, 0x10000136, 1)` | Type cast without changing bit representation |
| 244 | `0x39ecfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 245 | `0x39ed00` | **CBRANCH** | `` | `(ram, 0x39ed94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x39ed08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 247 | `0x39ed0c` | **CBRANCH** | `` | `(ram, 0x39ed94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x39ed14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 249 | `0x39ed18` | **CBRANCH** | `` | `(ram, 0x39ed94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x39ed1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 251 | `0x39ed1c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x39ed1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bf, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x39ed20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000230, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 254 | `0x39ed20` | **CBRANCH** | `` | `(ram, 0x39ed70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x39ed20` | **CAST** | `(unique, 0x10000230, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 256 | `0x39ed24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 257 | `0x39ed24` | **CBRANCH** | `` | `(ram, 0x39eda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x39ed24` | **INT_RIGHT** | `(unique, 0x10000127, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x39ed24` | **INT_AND** | `(unique, 0x10000129, 2)` | `(unique, 0x10000127, 2), (const, 0x1, 2)` | Bitwise AND |
| 260 | `0x39ed28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x39ed2c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 262 | `0x39ed30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x39ed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 264 | `0x39ed3c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x39ed3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001df, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x39ed40` | **CALL** | `` | `(ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 267 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x3cc00, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x39ed40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x39ed4c` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 277 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x39ed4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x39ed50` | **BRANCH** | `` | `(ram, 0x39ed70, 1)` | Unconditional jump to target address |
| 287 | `0x39ed5c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 288 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x39ed5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x39ed64` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 298 | `0x39ed68` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x39ed68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x39ed6c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 309 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x39ed6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x39ed70` | **INT_ADD** | `(unique, 0x10000232, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 319 | `0x39ed70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x39ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x39ed70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 330 | `0x39ed78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 331 | `0x39ed7c` | **CBRANCH** | `` | `(ram, 0x39edd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x39ed90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 333 | `0x39ed98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e34, 8)` | Direct copy/assignment of a value |
| 334 | `0x39ed9c` | **BRANCH** | `` | `(ram, 0x39ed68, 1)` | Unconditional jump to target address |
| 335 | `0x39eda0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 336 | `0x39edac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 337 | `0x39edac` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x39edac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ef, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x39edb0` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 340 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x3cc00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x39edb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x39edb8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 350 | `0x39edbc` | **BRANCH** | `` | `(ram, 0x39ed68, 1)` | Unconditional jump to target address |
| 351 | `0x39edcc` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8)` | Direct function call |
| 352 | `0x39edcc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 353 | `0x39edcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x39edcc` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 355 | `0x39edd0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 356 | `0x39edd0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 357 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x39edd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| error_message | (unique, 0x23700, 8) | ? | — | 50 | 1049 | 999 |
| error_message | (unique, 0x23700, 8) | ? | — | 689 | 1049 | 360 |
| error_message | (unique, 0x23700, 8) | ? | — | 698 | 1049 | 351 |
| error_message | (register, 0x4008, 8) | ? | — | 57 | 1049 | 992 |
| error_message | (register, 0x4008, 8) | ? | — | 714 | 1049 | 335 |
| png_ptr | (register, 0x4000, 8) | ? | — | 45 | 1965 | 1920 |
| info_ptr | (register, 0x4008, 8) | ? | — | 674 | 684 | 10 |
| length | (register, 0x4010, 4) | ? | — | 45 | 706 | 661 |
| local_78 | (unique, 0x3cc00, 4) | ? | — | 601 | 1554 | 953 |
| local_78 | (unique, 0x3cc00, 4) | ? | — | 343 | 834 | 491 |
| local_78 | (unique, 0x5f100, 4) | ? | — | 327 | 834 | 507 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1543 | 1550 | 7 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1550 | 1554 | 4 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1544 | 1545 | 1 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1545 | 1546 | 1 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1546 | 1553 | 7 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1548 | 1549 | 1 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1549 | 1553 | 4 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1543 | 1554 | 11 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1551 | 1554 | 3 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1551 | 1553 | 2 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1552 | 1553 | 1 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1547 | 1554 | 7 |
| local_78 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1552 | 1552 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1583 | 1583 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1583 | 1584 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1584 | 1585 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 437 | 1585 | 1148 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1609 | 1609 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1609 | 1610 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1610 | 1611 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1087 | 1611 | 524 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1570 | 1570 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1570 | 1571 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1571 | 1572 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 320 | 1572 | 1252 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1648 | 1648 | 0 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1648 | 1649 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1649 | 1650 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1145 | 1650 | 505 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1661 | 1661 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1661 | 1662 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1662 | 1663 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1354 | 1663 | 309 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1622 | 1622 | 0 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1622 | 1623 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1623 | 1624 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1122 | 1624 | 502 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1635 | 1635 | 0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1635 | 1636 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1636 | 1637 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1143 | 1637 | 494 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1700 | 1700 | 0 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1700 | 1701 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1701 | 1702 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1193 | 1702 | 509 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 324 | 326 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 441 | 443 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 461 | 463 | 2 |
| lVar3 | (unique, 0x10000063, 8) | ? | — | 23 | 755 | 732 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1713 | 1713 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1713 | 1714 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1714 | 1715 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1361 | 1715 | 354 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1674 | 1674 | 0 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1674 | 1675 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1675 | 1676 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1189 | 1676 | 487 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1687 | 1687 | 0 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1687 | 1688 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1688 | 1689 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1211 | 1689 | 478 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 636 | 1974 | 1338 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1752 | 1752 | 0 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1752 | 1753 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1753 | 1754 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1218 | 1754 | 536 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 1765 | 1765 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 1765 | 1766 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 1766 | 1767 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 1284 | 1767 | 483 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1726 | 1726 | 0 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1726 | 1727 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1727 | 1728 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1261 | 1728 | 467 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1739 | 1739 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1739 | 1740 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1740 | 1741 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1191 | 1741 | 550 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 1804 | 1804 | 0 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 1804 | 1805 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 1805 | 1806 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 1286 | 1806 | 520 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1817 | 1817 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1817 | 1818 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1818 | 1819 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1123 | 1819 | 696 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1596 | 1596 | 0 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1596 | 1597 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1597 | 1598 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 457 | 1598 | 1141 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 1778 | 1778 | 0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 1778 | 1779 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 1779 | 1780 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 1300 | 1780 | 480 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 1791 | 1791 | 0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 1791 | 1792 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 1792 | 1793 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 1144 | 1793 | 649 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 1856 | 1856 | 0 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 1856 | 1857 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 1857 | 1858 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 1219 | 1858 | 639 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 1875 | 1851 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1875 | 1879 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1869 | 1870 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1870 | 1871 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1871 | 1879 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1873 | 1874 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1874 | 1878 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1868 | 1879 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1876 | 1879 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1876 | 1878 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 66 | 1878 | 1812 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1872 | 1879 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1867 | 1867 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1877 | 1877 | 0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 1830 | 1830 | 0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 1830 | 1831 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 1831 | 1832 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 1190 | 1832 | 642 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 1843 | 1843 | 0 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 1843 | 1844 | 1 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 1844 | 1845 | 1 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 1192 | 1845 | 653 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x39ed68 | CALL@0x39ed6c |
| local_78 | (unique, 0x3cc00, 4) | 0x39ec54 | INT_EQUAL@0x39ecfc, INDIRECT@0x39edb0, INDIRECT@0x39ed40, MULTIEQUAL@0x39ed68, MULTIEQU... |
| local_78 | (stack, 0xffffffffffffffa0, 4) | 0x39ed68 | INDIRECT@0x39ed6c |
| local_78 | (stack, 0xffffffffffffffa0, 4) | 0x39ed70 | INDIRECT@0x39edd0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39ed68 | INDIRECT@0x39ed6c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39ed70 | INT_EQUAL@0x39ed78, INDIRECT@0x39edd0 |

### SSA Def-Use Graph

Nodes: 136 | Edges: 289

## Decompiler AST

Nodes: 769 | Edges: 768

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39eb50 | — |
| block_1 | BlockNode | B1 | 0x39edc0 | — |
| block_2 | BlockNode | B2 | 0x39eb80 | — |
| block_3 | BlockNode | B3 | 0x39eba0 | — |
| block_4 | BlockNode | B4 | 0x39ed54 | — |
| block_5 | BlockNode | B5 | 0x39eba8 | — |
| block_6 | BlockNode | B6 | 0x39ebd8 | — |
| block_7 | BlockNode | B7 | 0x39ec54 | — |
| block_8 | BlockNode | B8 | 0x39ec54 | — |
| block_9 | BlockNode | B9 | 0x39ecac | — |
| block_10 | BlockNode | B10 | 0x39ecac | — |
| block_11 | BlockNode | B11 | 0x39ecb4 | — |
| block_12 | BlockNode | B12 | 0x39ecb4 | — |
| block_13 | BlockNode | B13 | 0x39ecbc | — |
| block_14 | BlockNode | B14 | 0x39ecbc | — |
| block_15 | BlockNode | B15 | 0x39ecc8 | — |
| block_16 | BlockNode | B16 | 0x39ecc8 | — |
| block_17 | BlockNode | B17 | 0x39ecd4 | — |
| block_18 | BlockNode | B18 | 0x39ecd4 | — |
| block_19 | BlockNode | B19 | 0x39ece0 | — |
| block_20 | BlockNode | B20 | 0x39ece0 | — |
| block_21 | BlockNode | B21 | 0x39ece8 | — |
| block_22 | BlockNode | B22 | 0x39ece8 | — |
| block_23 | BlockNode | B23 | 0x39ecf8 | — |
| block_24 | BlockNode | B24 | 0x39ed04 | — |
| block_25 | BlockNode | B25 | 0x39ed10 | — |
| block_26 | BlockNode | B26 | 0x39ed94 | — |
| block_27 | BlockNode | B27 | 0x39ed1c | — |
| block_28 | BlockNode | B28 | 0x39ed24 | — |
| block_29 | BlockNode | B29 | 0x39eda0 | — |
| block_30 | BlockNode | B30 | 0x39ed28 | — |
| block_31 | BlockNode | B31 | 0x39eb88 | — |
| block_32 | BlockNode | B32 | 0x39ed68 | — |
| block_33 | BlockNode | B33 | 0x39ed70 | — |
| block_34 | BlockNode | B34 | 0x39edd0 | — |
| block_35 | BlockNode | B35 | 0x39ed80 | — |
| stmt_0 | StmtNode | call | 0x39eb64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39eb68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39eb68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39eb68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39eb78 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39eb78 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39eb7c | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39eb7c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39eb7c | 8 |
| expr_17 | ExprNode | None (ram, 0x39edc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39eb80 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39eb84 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x39eb84 | 11 |
| expr_23 | ExprNode | None (ram, 0x39eba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x39eb90 | 12 |
| expr_25 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39eb90 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39eb90 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39eb90 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39eb90 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39eb90 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39eb90 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39eb90 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39eb90 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39eb90 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39eb98 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x39eb9c | 23 |
| expr_47 | ExprNode | None (ram, 0x39ed68, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x39eba0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x39eba4 | 25 |
| expr_51 | ExprNode | None (ram, 0x39ed54, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x39eba8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x39ebb4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000021f, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x39ebb4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39ebb4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39ebb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39ebb4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39ebb4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39ebb4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39ebb4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x7a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39ebb4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39ebb4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39ebb4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39ebb4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39ebb4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39ebb4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39ebb4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39ebb4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39ebb4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39ebb4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x7a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39ebb4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x7a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39ebb4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x7a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39ebb4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x7a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39ebb4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x7a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39ebb4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39ebb4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39ebb4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x39ebb4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39ebb4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39ebb4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x39ebb4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39ebb4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39ebb4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39ebb4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39ebb4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39ebb4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39ebb8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x39ebc4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000227, 8), (con... | — | — |
| stmt_126 | StmtNode | assignment | 0x39ebc4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39ebc4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x39ebc4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39ebc4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39ebc4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x85, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39ebc4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39ebc4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39ebc4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39ebc4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39ebc4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x39ebc4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39ebc4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x39ebc4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x39ebc4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x39ebc4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39ebc4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39ebc4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x39ebc4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x39ebc4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x39ebc4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x39ebc4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x39ebc4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39ebc4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x39ebc4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39ebc4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39ebc4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39ebc4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39ebc4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x85, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39ebc4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39ebc4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x39ebc4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x39ebc4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39ebc4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x39ebd0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39ebd0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39ebd0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x39ebd0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x39ebd0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x39ebd0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x39ebd0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39ebd0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39ebd0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x39ebd0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39ebd0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39ebd0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39ebd0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x39ebd0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0x8a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x39ebd0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x8a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x39ebd0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0x8a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x39ebd0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x39ebd0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x39ebd0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x8a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x39ebd0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x39ebd0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x8a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x39ebd0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x8a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x39ebd0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x8a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x39ebd0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x8a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x39ebd0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x8a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39ebd0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x8a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39ebd0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x8a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x39ebd0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x8a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x39ebd0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x8a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x39ebd0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x8a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x39ebd0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x8a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x39ebd0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x8a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x39ebd0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x39ebd4 | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x39ebd4 | 130 |
| expr_261 | ExprNode | None (ram, 0x39ed70, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x39ebf4 | 131 |
| expr_263 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x39ebf4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb4, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x39ebfc | 133 |
| expr_267 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x39ebfc | 134 |
| expr_269 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x39ebfc | 135 |
| expr_271 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffffb5, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x39ec04 | 136 |
| expr_273 | ExprNode | (unique, 0x10000133, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x39ec08 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 4) (unique, 0x10000097, 4), (const, 0x18, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x39ec0c | 138 |
| expr_277 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x10, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x39ec0c | 139 |
| expr_279 | ExprNode | (unique, 0x28800, 4) (register, 0x4058, 4), (unique, 0x28200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x39ec0c | 140 |
| expr_281 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x39ec0c | 141 |
| expr_283 | ExprNode | (unique, 0x10000097, 4) (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x39ec18 | 142 |
| expr_285 | ExprNode | (unique, 0x10000134, 1) (unique, 0x10000133, 1), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x39ec1c | 143 |
| expr_287 | ExprNode | (register, 0x4070, 4) (unique, 0x100000af, 4), (const, 0x18, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x39ec20 | 144 |
| expr_289 | ExprNode | (unique, 0x28200, 4) (register, 0x4078, 4), (const, 0x10, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x39ec20 | 145 |
| expr_291 | ExprNode | (unique, 0x28800, 4) (register, 0x4070, 4), (unique, 0x28200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x39ec20 | 146 |
| expr_293 | ExprNode | (register, 0x4078, 4) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x39ec20 | 147 |
| expr_295 | ExprNode | (unique, 0x100000af, 4) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x39ec24 | 148 |
| expr_297 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4080, 4), (const, 0x18, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x39ec24 | 149 |
| expr_299 | ExprNode | (register, 0x4080, 4) (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x39ec28 | 150 |
| expr_301 | ExprNode | (unique, 0x28200, 4) (register, 0x4088, 4), (const, 0x10, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x39ec28 | 151 |
| expr_303 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x39ec28 | 152 |
| expr_305 | ExprNode | (register, 0x4088, 4) (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x39ec2c | 153 |
| expr_307 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x39ec2c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffffc4, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x39ec30 | 155 |
| expr_311 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x39ec30 | 156 |
| expr_313 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x39ec30 | 157 |
| expr_315 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffc5, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x39ec38 | 158 |
| expr_317 | ExprNode | (unique, 0x28200, 4) (register, 0x4068, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x39ec38 | 159 |
| expr_319 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x39ec38 | 160 |
| expr_321 | ExprNode | (register, 0x4068, 4) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x39ec44 | 161 |
| expr_323 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x39ec44 | 162 |
| expr_325 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x39ec44 | 163 |
| expr_327 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x39ec4c | 164 |
| expr_329 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x39ec4c | 165 |
| expr_331 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x39ec4c | 166 |
| expr_333 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x39ec4c | 167 |
| expr_335 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x39ec4c | 168 |
| expr_337 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x39ec4c | 169 |
| expr_339 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x39ec4c | 170 |
| expr_341 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x39ec4c | 171 |
| expr_343 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x39ec50 | 172 |
| expr_345 | ExprNode | (register, 0x107, 1) (unique, 0x5f100, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x39ec54 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x39ec54 | 174 |
| expr_349 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x39ec54 | 175 |
| expr_351 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x39ec58 | 176 |
| expr_353 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x39ec58 | 177 |
| expr_355 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x39ec58 | 178 |
| expr_357 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffc6, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x39ec68 | 179 |
| expr_359 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x39ec68 | 180 |
| expr_361 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x39ec68 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffb6, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x39ec70 | 182 |
| expr_365 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000134, 1), (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x39ec78 | 183 |
| expr_367 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4060, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x39ec78 | 184 |
| expr_369 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x39ec7c | 185 |
| expr_371 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4068, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x39ec7c | 186 |
| expr_373 | ExprNode | (register, 0x4068, 4) (stack, 0xffffffffffffffbf, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x39ec84 | 187 |
| expr_375 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x39ec84 | 188 |
| expr_377 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x39ec84 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffc2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x39ec88 | 190 |
| expr_381 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4080, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x39ec88 | 191 |
| expr_383 | ExprNode | (register, 0x4080, 4) (stack, 0xffffffffffffffc3, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x39ec8c | 192 |
| expr_385 | ExprNode | (unique, 0x10000136, 1) (stack, 0xffffffffffffffc4, 1), (unique, 0x10000135, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x39ec90 | 193 |
| expr_387 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4068, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x39ec90 | 194 |
| expr_389 | ExprNode | (register, 0x4068, 4) (stack, 0xffffffffffffffc7, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x39ec9c | 195 |
| expr_391 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffac, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x39ec9c | 196 |
| expr_393 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x39ec9c | 197 |
| expr_395 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffac, 4), (const, 0xff00ff, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x39ec9c | 198 |
| expr_397 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x39ec9c | 199 |
| expr_399 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x39ec9c | 200 |
| expr_401 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x39ec9c | 201 |
| expr_403 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x39ec9c | 202 |
| expr_405 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x39eca0 | 203 |
| expr_407 | ExprNode | (register, 0x107, 1) (unique, 0x5f100, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x39eca4 | 204 |
| expr_409 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x39eca4 | 205 |
| expr_411 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x39eca4 | 206 |
| expr_413 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xff00ff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x39eca4 | 207 |
| expr_415 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x39eca4 | 208 |
| expr_417 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x39eca4 | 209 |
| expr_419 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x39eca4 | 210 |
| expr_421 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x39eca4 | 211 |
| expr_423 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x39eca8 | 212 |
| expr_425 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4050, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x39eca8 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffb7, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x39ecac | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x39ecac | 215 |
| expr_431 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x39ecac | 216 |
| expr_433 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x39ecb0 | 217 |
| expr_435 | ExprNode | (register, 0x107, 1) (unique, 0x5f100, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x39ecb4 | 218 |
| expr_437 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x39ecb4 | 219 |
| expr_439 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x39ecb4 | 220 |
| expr_441 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x39ecb8 | 221 |
| expr_443 | ExprNode | (register, 0x107, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x39ecbc | 222 |
| expr_445 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x39ecbc | 223 |
| expr_447 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x39ecbc | 224 |
| expr_449 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x39ecc0 | 225 |
| expr_451 | ExprNode | (register, 0x107, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x39ecc8 | 226 |
| expr_453 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x39ecc8 | 227 |
| expr_455 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x39ecc8 | 228 |
| expr_457 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x39eccc | 229 |
| expr_459 | ExprNode | (register, 0x107, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x39ecd4 | 230 |
| expr_461 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x39ecd4 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39eb64 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39eb68 | (unique, 0x10000217, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000217, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x39eb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39eb68 | (unique, 0xc200, 8) = cast((unique, 0x10000217, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8) | inferred |
| 4 | 0x39eb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39eb78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x39eb7c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x39eb7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39eb7c | if ((unique, 0x30c00, 1)) goto (ram, 0x39edc0, 1) |  | (ram, 0x39edc0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x39eb80 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 10 | 0x39eb84 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 11 | 0x39eb84 | if ((unique, 0x31500, 1)) goto (ram, 0x39eba0, 1) |  | (ram, 0x39eba0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x39eb90 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 13 | 0x39eb90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x39eb90 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x39eb90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x39eb90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x39eb90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x39eb90 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x39eb90 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x39eb90 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x39eb90 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2d, 4) | inferred |
| 22 | 0x39eb98 | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 23 | 0x39eb9c | branch((ram, 0x39ed68, 1)) |  | (ram, 0x39ed68, 1) | inferred |
| 24 | 0x39eba0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x20, 4) | inferred |
| 25 | 0x39eba4 | if ((register, 0x108, 1)) goto (ram, 0x39ed54, 1) |  | (ram, 0x39ed54, 1), (register, 0x108, 1) | inferred |
| 26 | 0x39eba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 27 | 0x39ebb4 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x1000021f, 8), (const, 0x20, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000021f, 8),... | inferred |
| 28 | 0x39ebb4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7a, 4) | inferred |
| 29 | 0x39ebb4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7a, 4) | inferred |
| 30 | 0x39ebb4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | inferred |
| 31 | 0x39ebb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7a, 4) | inferred |
| 32 | 0x39ebb4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | inferred |
| 33 | 0x39ebb4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | inferred |
| 34 | 0x39ebb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7a, 4) | inferred |
| 35 | 0x39ebb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4) | inferred |
| 36 | 0x39ebb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | inferred |
| 37 | 0x39ebb4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7a, 4) | inferred |
| 38 | 0x39ebb4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4) | inferred |
| 39 | 0x39ebb4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x7a, 4) | inferred |
| 40 | 0x39ebb4 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x7a, 4) | inferred |
| 41 | 0x39ebb4 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x7a, 4) | inferred |
| 42 | 0x39ebb4 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x7a, 4) | inferred |
| 43 | 0x39ebb4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7a, 4) | inferred |
| 44 | 0x39ebb4 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x7a, 4) | inferred |
| 45 | 0x39ebb4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x7a, 4) | inferred |
| 46 | 0x39ebb4 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x7a, 4) | inferred |
| 47 | 0x39ebb4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x7a, 4) | inferred |
| 48 | 0x39ebb4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x7a, 4) | inferred |
| 49 | 0x39ebb4 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x7a, 4) | inferred |
| 50 | 0x39ebb4 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x7a, 4) | inferred |
| 51 | 0x39ebb4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x7a, 4) | inferred |
| 52 | 0x39ebb4 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x7a, 4) | inferred |
| 53 | 0x39ebb4 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x7a, 4) | inferred |
| 54 | 0x39ebb4 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x7a, 4) | inferred |
| 55 | 0x39ebb4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x7a, 4) | inferred |
| 56 | 0x39ebb4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x7a, 4) | inferred |
| 57 | 0x39ebb4 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x7a, 4) | inferred |
| 58 | 0x39ebb4 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x7a, 4) | inferred |
| 59 | 0x39ebb4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x7a, 4) | inferred |
| 60 | 0x39ebb4 | (unique, 0x1000021f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x39ebb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 62 | 0x39ebc4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000227, 8), (const, 0x20, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000227, 8),... | inferred |
| 63 | 0x39ebc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x85, 4) | inferred |
| 64 | 0x39ebc4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x85, 4) | inferred |
| 65 | 0x39ebc4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x85, 4) | inferred |
| 66 | 0x39ebc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x85, 4) | inferred |
| 67 | 0x39ebc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x85, 4) | inferred |
| 68 | 0x39ebc4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x85, 4) | inferred |
| 69 | 0x39ebc4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x85, 4) | inferred |
| 70 | 0x39ebc4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x85, 4) | inferred |
| 71 | 0x39ebc4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x85, 4) | inferred |
| 72 | 0x39ebc4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x85, 4) | inferred |
| 73 | 0x39ebc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x85, 4) | inferred |
| 74 | 0x39ebc4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x85, 4) | inferred |
| 75 | 0x39ebc4 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x85, 4) | inferred |
| 76 | 0x39ebc4 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x85, 4) | inferred |
| 77 | 0x39ebc4 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x85, 4) | inferred |
| 78 | 0x39ebc4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x85, 4) | inferred |
| 79 | 0x39ebc4 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x85, 4) | inferred |
| 80 | 0x39ebc4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x85, 4) | inferred |
| 81 | 0x39ebc4 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x85, 4) | inferred |
| 82 | 0x39ebc4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x85, 4) | inferred |
| 83 | 0x39ebc4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x85, 4) | inferred |
| 84 | 0x39ebc4 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x85, 4) | inferred |
| 85 | 0x39ebc4 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x85, 4) | inferred |
| 86 | 0x39ebc4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x85, 4) | inferred |
| 87 | 0x39ebc4 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x85, 4) | inferred |
| 88 | 0x39ebc4 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x85, 4) | inferred |
| 89 | 0x39ebc4 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x85, 4) | inferred |
| 90 | 0x39ebc4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x85, 4) | inferred |
| 91 | 0x39ebc4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x85, 4) | inferred |
| 92 | 0x39ebc4 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x85, 4) | inferred |
| 93 | 0x39ebc4 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x85, 4) | inferred |
| 94 | 0x39ebc4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | inferred |
| 95 | 0x39ebc4 | (unique, 0x10000227, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x39ebd0 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x39ebd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x39ebd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4) | inferred |
| 99 | 0x39ebd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8a, 4) | inferred |
| 100 | 0x39ebd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8a, 4) | inferred |
| 101 | 0x39ebd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | inferred |
| 102 | 0x39ebd0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4) | inferred |
| 103 | 0x39ebd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | inferred |
| 104 | 0x39ebd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4) | inferred |
| 105 | 0x39ebd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | inferred |
| 106 | 0x39ebd0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8a, 4) | inferred |
| 107 | 0x39ebd0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | inferred |
| 108 | 0x39ebd0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x8a, 4) | inferred |
| 109 | 0x39ebd0 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x8a, 4) | inferred |
| 110 | 0x39ebd0 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x8a, 4) | inferred |
| 111 | 0x39ebd0 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x8a, 4) | inferred |
| 112 | 0x39ebd0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4) | inferred |
| 113 | 0x39ebd0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4) | inferred |
| 114 | 0x39ebd0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x8a, 4) | inferred |
| 115 | 0x39ebd0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4) | inferred |
| 116 | 0x39ebd0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x8a, 4) | inferred |
| 117 | 0x39ebd0 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x8a, 4) | inferred |
| 118 | 0x39ebd0 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x8a, 4) | inferred |
| 119 | 0x39ebd0 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x8a, 4) | inferred |
| 120 | 0x39ebd0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x8a, 4) | inferred |
| 121 | 0x39ebd0 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x8a, 4) | inferred |
| 122 | 0x39ebd0 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x8a, 4) | inferred |
| 123 | 0x39ebd0 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x8a, 4) | inferred |
| 124 | 0x39ebd0 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x8a, 4) | inferred |
| 125 | 0x39ebd0 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x8a, 4) | inferred |
| 126 | 0x39ebd0 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x8a, 4) | inferred |
| 127 | 0x39ebd0 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x8a, 4) | inferred |
| 128 | 0x39ebd0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | inferred |
| 129 | 0x39ebd4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x39ebd4 | if ((unique, 0x31300, 1)) goto (ram, 0x39ed70, 1) |  | (ram, 0x39ed70, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x39ebf4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 132 | 0x39ebf4 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffb4, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb4, 1) | inferred |
| 133 | 0x39ebfc | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 134 | 0x39ebfc | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 135 | 0x39ebfc | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffffb5, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffb5, 1) | inferred |
| 136 | 0x39ec04 | (unique, 0x10000133, 1) = int_or((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000133, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 137 | 0x39ec08 | (register, 0x4058, 4) = int_left((unique, 0x10000097, 4), (const, 0x18, 4)) | (register, 0x4058, 4) | (unique, 0x10000097, 4), (const, 0x18, 4) | inferred |
| 138 | 0x39ec0c | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x10, 4) | inferred |
| 139 | 0x39ec0c | (unique, 0x28800, 4) = int_or((register, 0x4058, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (register, 0x4058, 4), (unique, 0x28200, 4) | inferred |
| 140 | 0x39ec0c | (register, 0x4060, 4) = int_zext((stack, 0xffffffffffffffb9, 1)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffb9, 1) | inferred |
| 141 | 0x39ec0c | (unique, 0x10000097, 4) = int_zext((stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000097, 4) | (stack, 0xffffffffffffffb8, 1) | inferred |
| 142 | 0x39ec18 | (unique, 0x10000134, 1) = int_or((unique, 0x10000133, 1), (stack, 0xffffffffffffffbc, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000133, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 143 | 0x39ec1c | (register, 0x4070, 4) = int_left((unique, 0x100000af, 4), (const, 0x18, 4)) | (register, 0x4070, 4) | (unique, 0x100000af, 4), (const, 0x18, 4) | inferred |
| 144 | 0x39ec20 | (unique, 0x28200, 4) = int_left((register, 0x4078, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4078, 4), (const, 0x10, 4) | inferred |
| 145 | 0x39ec20 | (unique, 0x28800, 4) = int_or((register, 0x4070, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (register, 0x4070, 4), (unique, 0x28200, 4) | inferred |
| 146 | 0x39ec20 | (register, 0x4078, 4) = int_zext((stack, 0xffffffffffffffbd, 1)) | (register, 0x4078, 4) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 147 | 0x39ec20 | (unique, 0x100000af, 4) = int_zext((stack, 0xffffffffffffffbc, 1)) | (unique, 0x100000af, 4) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 148 | 0x39ec24 | (unique, 0x4fd00, 4) = int_left((register, 0x4080, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4080, 4), (const, 0x18, 4) | inferred |
| 149 | 0x39ec24 | (register, 0x4080, 4) = int_zext((stack, 0xffffffffffffffc0, 1)) | (register, 0x4080, 4) | (stack, 0xffffffffffffffc0, 1) | inferred |
| 150 | 0x39ec28 | (unique, 0x28200, 4) = int_left((register, 0x4088, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4088, 4), (const, 0x10, 4) | inferred |
| 151 | 0x39ec28 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 152 | 0x39ec28 | (register, 0x4088, 4) = int_zext((stack, 0xffffffffffffffc1, 1)) | (register, 0x4088, 4) | (stack, 0xffffffffffffffc1, 1) | inferred |
| 153 | 0x39ec2c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 154 | 0x39ec2c | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffffc4, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffc4, 1) | inferred |
| 155 | 0x39ec30 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x10, 4) | inferred |
| 156 | 0x39ec30 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 157 | 0x39ec30 | (register, 0x4060, 4) = int_zext((stack, 0xffffffffffffffc5, 1)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffc5, 1) | inferred |
| 158 | 0x39ec38 | (unique, 0x28200, 4) = int_left((register, 0x4068, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4068, 4), (const, 0x8, 4) | inferred |
| 159 | 0x39ec38 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 160 | 0x39ec38 | (register, 0x4068, 4) = int_zext((stack, 0xffffffffffffffba, 1)) | (register, 0x4068, 4) | (stack, 0xffffffffffffffba, 1) | inferred |
| 161 | 0x39ec44 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x8, 4) | inferred |
| 162 | 0x39ec44 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 163 | 0x39ec44 | (register, 0x4060, 4) = int_zext((stack, 0xffffffffffffffbe, 1)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 164 | 0x39ec4c | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4) | inferred |
| 165 | 0x39ec4c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 166 | 0x39ec4c | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4) | inferred |
| 167 | 0x39ec4c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 168 | 0x39ec4c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 169 | 0x39ec4c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 170 | 0x39ec4c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 171 | 0x39ec4c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 172 | 0x39ec50 | (register, 0x107, 1) = int_sless((unique, 0x5f100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5f100, 4), (const, 0x0, 4) | inferred |
| 173 | 0x39ec54 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 174 | 0x39ec54 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 175 | 0x39ec54 | (unique, 0x3cc00, 4) = phi((unique, 0x5f100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | inferred |
| 176 | 0x39ec58 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x8, 4) | inferred |
| 177 | 0x39ec58 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 178 | 0x39ec58 | (register, 0x4060, 4) = int_zext((stack, 0xffffffffffffffc6, 1)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffc6, 1) | inferred |
| 179 | 0x39ec68 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 180 | 0x39ec68 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 181 | 0x39ec68 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffffb6, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffb6, 1) | inferred |
| 182 | 0x39ec70 | (unique, 0x10000135, 1) = int_or((unique, 0x10000134, 1), (stack, 0xffffffffffffffc0, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000134, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 183 | 0x39ec78 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4060, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4060, 4) | inferred |
| 184 | 0x39ec78 | (register, 0x4060, 4) = int_zext((stack, 0xffffffffffffffbb, 1)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffbb, 1) | inferred |
| 185 | 0x39ec7c | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4068, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4068, 4) | inferred |
| 186 | 0x39ec7c | (register, 0x4068, 4) = int_zext((stack, 0xffffffffffffffbf, 1)) | (register, 0x4068, 4) | (stack, 0xffffffffffffffbf, 1) | inferred |
| 187 | 0x39ec84 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 188 | 0x39ec84 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 189 | 0x39ec84 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffffc2, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffc2, 1) | inferred |
| 190 | 0x39ec88 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4080, 4) | inferred |
| 191 | 0x39ec88 | (register, 0x4080, 4) = int_zext((stack, 0xffffffffffffffc3, 1)) | (register, 0x4080, 4) | (stack, 0xffffffffffffffc3, 1) | inferred |
| 192 | 0x39ec8c | (unique, 0x10000136, 1) = int_or((stack, 0xffffffffffffffc4, 1), (unique, 0x10000135, 1)) | (unique, 0x10000136, 1) | (stack, 0xffffffffffffffc4, 1), (unique, 0x10000135, 1) | inferred |
| 193 | 0x39ec90 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4068, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4068, 4) | inferred |
| 194 | 0x39ec90 | (register, 0x4068, 4) = int_zext((stack, 0xffffffffffffffc7, 1)) | (register, 0x4068, 4) | (stack, 0xffffffffffffffc7, 1) | inferred |
| 195 | 0x39ec9c | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffac, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xff00ff00, 4) | inferred |
| 196 | 0x39ec9c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 197 | 0x39ec9c | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffac, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xff00ff, 4) | inferred |
| 198 | 0x39ec9c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 199 | 0x39ec9c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 200 | 0x39ec9c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 201 | 0x39ec9c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 202 | 0x39ec9c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 203 | 0x39eca0 | (register, 0x107, 1) = int_sless((unique, 0x5f100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5f100, 4), (const, 0x0, 4) | inferred |
| 204 | 0x39eca4 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffb0, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xff00ff00, 4) | inferred |
| 205 | 0x39eca4 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 206 | 0x39eca4 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffb0, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xff00ff, 4) | inferred |
| 207 | 0x39eca4 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 208 | 0x39eca4 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 209 | 0x39eca4 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 210 | 0x39eca4 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 211 | 0x39eca4 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 212 | 0x39eca8 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4050, 4) | inferred |
| 213 | 0x39eca8 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffffb7, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffb7, 1) | inferred |
| 214 | 0x39ecac | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 215 | 0x39ecac | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 216 | 0x39ecac | (unique, 0x3cc00, 4) = phi((unique, 0x5f100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | inferred |
| 217 | 0x39ecb0 | (register, 0x107, 1) = int_sless((unique, 0x5f100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5f100, 4), (const, 0x0, 4) | inferred |
| 218 | 0x39ecb4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 219 | 0x39ecb4 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 220 | 0x39ecb4 | (unique, 0x3cc00, 4) = phi((unique, 0x5f100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | inferred |
| 221 | 0x39ecb8 | (register, 0x107, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 222 | 0x39ecbc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 223 | 0x39ecbc | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 224 | 0x39ecbc | (unique, 0x3cc00, 4) = phi((unique, 0x5a100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | inferred |
| 225 | 0x39ecc0 | (register, 0x107, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 226 | 0x39ecc8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 227 | 0x39ecc8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 228 | 0x39ecc8 | (unique, 0x3cc00, 4) = phi((unique, 0x5a100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | inferred |
| 229 | 0x39eccc | (register, 0x107, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 230 | 0x39ecd4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 231 | 0x39ecd4 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 232 | 0x39ecd4 | (unique, 0x3cc00, 4) = phi((unique, 0x5a100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | inferred |
| 233 | 0x39ecd8 | (register, 0x107, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 234 | 0x39ece0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 235 | 0x39ece0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 236 | 0x39ece0 | (unique, 0x3cc00, 4) = phi((unique, 0x5a100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | inferred |
| 237 | 0x39ece4 | (register, 0x107, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 238 | 0x39ece8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 239 | 0x39ece8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 240 | 0x39ece8 | (unique, 0x3cc00, 4) = phi((unique, 0x5a100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5a100, 4), (unique, 0x3cc00, 4) | inferred |
| 241 | 0x39ecf4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000022f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000022f, 1), (const, 0x0, 1) | inferred |
| 242 | 0x39ecf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ed94, 1) |  | (ram, 0x39ed94, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x39ecf4 | (unique, 0x1000022f, 1) = cast((unique, 0x10000136, 1)) | (unique, 0x1000022f, 1) | (unique, 0x10000136, 1) | inferred |
| 244 | 0x39ecfc | (register, 0x108, 1) = int_equal((unique, 0x3cc00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | inferred |
| 245 | 0x39ed00 | if ((register, 0x108, 1)) goto (ram, 0x39ed94, 1) |  | (ram, 0x39ed94, 1), (register, 0x108, 1) | inferred |
| 246 | 0x39ed08 | (register, 0x108, 1) = int_equal((unique, 0x3cc00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | inferred |
| 247 | 0x39ed0c | if ((register, 0x108, 1)) goto (ram, 0x39ed94, 1) |  | (ram, 0x39ed94, 1), (register, 0x108, 1) | inferred |
| 248 | 0x39ed14 | (register, 0x108, 1) = int_equal((unique, 0x3cc00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | inferred |
| 249 | 0x39ed18 | if ((register, 0x108, 1)) goto (ram, 0x39ed94, 1) |  | (ram, 0x39ed94, 1), (register, 0x108, 1) | inferred |
| 250 | 0x39ed1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 251 | 0x39ed1c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 252 | 0x39ed1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bf, 8), (const, 0x4a, 8) | inferred |
| 253 | 0x39ed20 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000230, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000230, 2), (const, 0x0, 2) | inferred |
| 254 | 0x39ed20 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ed70, 1) |  | (ram, 0x39ed70, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x39ed20 | (unique, 0x10000230, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000230, 2) | (unique, 0x4a500, 2) | inferred |
| 256 | 0x39ed24 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000129, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 2), (const, 0x0, 2) | inferred |
| 257 | 0x39ed24 | if ((unique, 0x30c00, 1)) goto (ram, 0x39eda0, 1) |  | (ram, 0x39eda0, 1), (unique, 0x30c00, 1) | inferred |
| 258 | 0x39ed24 | (unique, 0x10000127, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000127, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 259 | 0x39ed24 | (unique, 0x10000129, 2) = int_and((unique, 0x10000127, 2), (const, 0x1, 2)) | (unique, 0x10000129, 2) | (unique, 0x10000127, 2), (const, 0x1, 2) | inferred |
| 260 | 0x39ed28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 261 | 0x39ed2c | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 262 | 0x39ed30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 263 | 0x39ed3c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 264 | 0x39ed3c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 265 | 0x39ed3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001df, 8), (const, 0x4a, 8) | inferred |
| 266 | 0x39ed40 | (ram, 0x32a820, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 267 | 0x39ed40 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 268 | 0x39ed40 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 269 | 0x39ed40 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 270 | 0x39ed40 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 271 | 0x39ed40 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 272 | 0x39ed40 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 273 | 0x39ed40 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 274 | 0x39ed40 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x3cc00, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x3cc00, 4), (const, 0x29e, 4) | inferred |
| 275 | 0x39ed40 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x29e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x29e, 4) | inferred |
| 276 | 0x39ed4c | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 277 | 0x39ed4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a2, 4) | inferred |
| 278 | 0x39ed4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2a2, 4) | inferred |
| 279 | 0x39ed4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a2, 4) | inferred |
| 280 | 0x39ed4c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a2, 4) | inferred |
| 281 | 0x39ed4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4) | inferred |
| 282 | 0x39ed4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2a2, 4) | inferred |
| 283 | 0x39ed4c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a2, 4) | inferred |
| 284 | 0x39ed4c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2a2, 4) | inferred |
| 285 | 0x39ed4c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2a2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2a2, 4) | inferred |
| 286 | 0x39ed50 | branch((ram, 0x39ed70, 1)) |  | (ram, 0x39ed70, 1) | inferred |
| 287 | 0x39ed5c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 288 | 0x39ed5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4) | inferred |
| 289 | 0x39ed5c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4) | inferred |
| 290 | 0x39ed5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4) | inferred |
| 291 | 0x39ed5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4) | inferred |
| 292 | 0x39ed5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4) | inferred |
| 293 | 0x39ed5c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4) | inferred |
| 294 | 0x39ed5c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4) | inferred |
| 295 | 0x39ed5c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4) | inferred |
| 296 | 0x39ed5c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2c2, 4) | inferred |
| 297 | 0x39ed64 | (register, 0x4008, 8) = copy((const, 0x836ac5, 8)) | (register, 0x4008, 8) | (const, 0x836ac5, 8) | inferred |
| 298 | 0x39ed68 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 299 | 0x39ed68 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (un... | inferred |
| 300 | 0x39ed68 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (un... | inferred |
| 301 | 0x39ed68 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (un... | inferred |
| 302 | 0x39ed68 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (un... | inferred |
| 303 | 0x39ed68 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (un... | inferred |
| 304 | 0x39ed68 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (un... | inferred |
| 305 | 0x39ed68 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (un... | inferred |
| 306 | 0x39ed68 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (un... | inferred |
| 307 | 0x39ed68 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 308 | 0x39ed6c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x39ed6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x39, 4) | inferred |
| 310 | 0x39ed6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x39, 4) | inferred |
| 311 | 0x39ed6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x39, 4) | inferred |
| 312 | 0x39ed6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x39, 4) | inferred |
| 313 | 0x39ed6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x39, 4) | inferred |
| 314 | 0x39ed6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39, 4) | inferred |
| 315 | 0x39ed6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x39, 4) | inferred |
| 316 | 0x39ed6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x39, 4) | inferred |
| 317 | 0x39ed6c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x39, 4) | inferred |
| 318 | 0x39ed70 | (unique, 0x10000232, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000232, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 319 | 0x39ed70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x39ed70 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (un... | inferred |
| 321 | 0x39ed70 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (un... | inferred |
| 322 | 0x39ed70 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (un... | inferred |
| 323 | 0x39ed70 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (un... | inferred |
| 324 | 0x39ed70 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (un... | inferred |
| 325 | 0x39ed70 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (un... | inferred |
| 326 | 0x39ed70 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (un... | inferred |
| 327 | 0x39ed70 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x3cc00, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (un... | inferred |
| 328 | 0x39ed70 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 329 | 0x39ed70 | (unique, 0xc200, 8) = cast((unique, 0x10000232, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8) | inferred |
| 330 | 0x39ed78 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 331 | 0x39ed7c | if ((register, 0x108, 1)) goto (ram, 0x39edd0, 1) |  | (ram, 0x39edd0, 1), (register, 0x108, 1) | inferred |
| 332 | 0x39ed90 | return  |  | (const, 0x0, 8) | inferred |
| 333 | 0x39ed98 | (unique, 0x23700, 8) = copy((const, 0x816e34, 8)) | (unique, 0x23700, 8) | (const, 0x816e34, 8) | inferred |
| 334 | 0x39ed9c | branch((ram, 0x39ed68, 1)) |  | (ram, 0x39ed68, 1) | inferred |
| 335 | 0x39eda0 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 336 | 0x39edac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 337 | 0x39edac | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 338 | 0x39edac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ef, 8), (const, 0x4a, 8) | inferred |
| 339 | 0x39edb0 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 340 | 0x39edb0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 341 | 0x39edb0 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 342 | 0x39edb0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 343 | 0x39edb0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 344 | 0x39edb0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 345 | 0x39edb0 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 346 | 0x39edb0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 347 | 0x39edb0 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x3cc00, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x3cc00, 4), (const, 0x2ac, 4) | inferred |
| 348 | 0x39edb0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2ac, 4) | inferred |
| 349 | 0x39edb8 | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 350 | 0x39edbc | branch((ram, 0x39ed68, 1)) |  | (ram, 0x39ed68, 1) | inferred |
| 351 | 0x39edcc | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000019f, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8) | inferred |
| 352 | 0x39edcc | return  |  | (const, 0x1, 4) | inferred |
| 353 | 0x39edcc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2d5, 4) | inferred |
| 354 | 0x39edcc | (unique, 0x1000019f, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x1000019f, 8) | (const, 0x816dd5, 8) | inferred |
| 355 | 0x39edd0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 356 | 0x39edd0 | return  |  | (const, 0x1, 4) | inferred |
| 357 | 0x39edd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x61, 4) | inferred |
| 358 | 0x39edd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x61, 4) | inferred |
| 359 | 0x39edd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x61, 4) | inferred |
| 360 | 0x39edd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x61, 4) | inferred |
| 361 | 0x39edd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x61, 4) | inferred |
| 362 | 0x39edd0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x61, 4) | inferred |
| 363 | 0x39edd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x61, 4) | inferred |
| 364 | 0x39edd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x61, 4) | inferred |
| 365 | 0x39edd0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -75 | local_4b | undefined1 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -73 | local_49 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -65 | local_41 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined1 | local | 0 | 0 | 0 |
| -61 | local_3d | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -58 | local_3a | undefined1 | local | 0 | 0 | 0 |
| -57 | local_39 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x39eb50\n0x39eb7c"]
    BB1["Block 1\n0x39edc0\n0x39edcc"]
    BB2["Block 2\n0x39eb80\n0x39eb84"]
    BB3["Block 3\n0x39eba0\n0x39eba4"]
    BB4["Block 4\n0x39ed54\n0x39ed64"]
    BB5["Block 5\n0x39eba8\n0x39ebd4"]
    BB6["Block 6\n0x39ebd8\n0x39ec54"]
    BB7["Block 7\n0x39ec54\n0x39ec54"]
    BB8["Block 8\n0x39ec54\n0x39ecac"]
    BB9["Block 9\n0x39ecac\n0x39ecac"]
    BB10["Block 10\n0x39ecac\n0x39ecb4"]
    BB11["Block 11\n0x39ecb4\n0x39ecb4"]
    BB12["Block 12\n0x39ecb4\n0x39ecbc"]
    BB13["Block 13\n0x39ecbc\n0x39ecbc"]
    BB14["Block 14\n0x39ecbc\n0x39ecc8"]
    BB15["Block 15\n0x39ecc8\n0x39ecc8"]
    BB16["Block 16\n0x39ecc8\n0x39ecd4"]
    BB17["Block 17\n0x39ecd4\n0x39ecd4"]
    BB18["Block 18\n0x39ecd4\n0x39ece0"]
    BB19["Block 19\n0x39ece0\n0x39ece0"]
    BB20["Block 20\n0x39ece0\n0x39ece8"]
    BB21["Block 21\n0x39ece8\n0x39ece8"]
    BB22["Block 22\n0x39ece8\n0x39ecf4"]
    BB23["Block 23\n0x39ecf8\n0x39ed00"]
    BB24["Block 24\n0x39ed04\n0x39ed0c"]
    BB25["Block 25\n0x39ed10\n0x39ed18"]
    BB26["Block 26\n0x39ed94\n0x39ed9c"]
    BB27["Block 27\n0x39ed1c\n0x39ed20"]
    BB28["Block 28\n0x39ed24\n0x39ed24"]
    BB29["Block 29\n0x39eda0\n0x39edbc"]
    BB30["Block 30\n0x39ed28\n0x39ed50"]
    BB31["Block 31\n0x39eb88\n0x39eb9c"]
    BB32["Block 32\n0x39ed68\n0x39ed6c"]
    BB33["Block 33\n0x39ed70\n0x39ed7c"]
    BB34["Block 34\n0x39edd0\n0x39edd0"]
    BB35["Block 35\n0x39ed80\n0x39ed90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB32
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39eb50 | 0x39eb7c | 0 | 2 |
| 1 | 0x39edc0 | 0x39edcc | 1 | 0 |
| 2 | 0x39eb80 | 0x39eb84 | 1 | 2 |
| 3 | 0x39eba0 | 0x39eba4 | 1 | 2 |
| 4 | 0x39ed54 | 0x39ed64 | 1 | 1 |
| 5 | 0x39eba8 | 0x39ebd4 | 1 | 2 |
| 6 | 0x39ebd8 | 0x39ec54 | 1 | 2 |
| 7 | 0x39ec54 | 0x39ec54 | 1 | 1 |
| 8 | 0x39ec54 | 0x39ecac | 2 | 2 |
| 9 | 0x39ecac | 0x39ecac | 1 | 1 |
| 10 | 0x39ecac | 0x39ecb4 | 2 | 2 |
| 11 | 0x39ecb4 | 0x39ecb4 | 1 | 1 |
| 12 | 0x39ecb4 | 0x39ecbc | 2 | 2 |
| 13 | 0x39ecbc | 0x39ecbc | 1 | 1 |
| 14 | 0x39ecbc | 0x39ecc8 | 2 | 2 |
| 15 | 0x39ecc8 | 0x39ecc8 | 1 | 1 |
| 16 | 0x39ecc8 | 0x39ecd4 | 2 | 2 |
| 17 | 0x39ecd4 | 0x39ecd4 | 1 | 1 |
| 18 | 0x39ecd4 | 0x39ece0 | 2 | 2 |
| 19 | 0x39ece0 | 0x39ece0 | 1 | 1 |
| 20 | 0x39ece0 | 0x39ece8 | 2 | 2 |
| 21 | 0x39ece8 | 0x39ece8 | 1 | 1 |
| 22 | 0x39ece8 | 0x39ecf4 | 2 | 2 |
| 23 | 0x39ecf8 | 0x39ed00 | 1 | 2 |
| 24 | 0x39ed04 | 0x39ed0c | 1 | 2 |
| 25 | 0x39ed10 | 0x39ed18 | 1 | 2 |
| 26 | 0x39ed94 | 0x39ed9c | 4 | 1 |
| 27 | 0x39ed1c | 0x39ed20 | 1 | 2 |
| 28 | 0x39ed24 | 0x39ed24 | 1 | 2 |
| 29 | 0x39eda0 | 0x39edbc | 1 | 1 |
| 30 | 0x39ed28 | 0x39ed50 | 1 | 1 |
| 31 | 0x39eb88 | 0x39eb9c | 1 | 1 |
| 32 | 0x39ed68 | 0x39ed6c | 4 | 1 |
| 33 | 0x39ed70 | 0x39ed7c | 4 | 2 |
| 34 | 0x39edd0 | 0x39edd0 | 1 | 0 |
| 35 | 0x39ed80 | 0x39ed90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x39eb50\n0x39eb7f"]
    BB1["Block 1\n0x39eb80\n0x39eb87"]
    BB2["Block 2\n0x39eb88\n0x39eb9f"]
    BB3["Block 3\n0x39eba0\n0x39eba7"]
    BB4["Block 4\n0x39eba8\n0x39ebd7"]
    BB5["Block 5\n0x39ebd8\n0x39ecf7"]
    BB6["Block 6\n0x39ecf8\n0x39ed03"]
    BB7["Block 7\n0x39ed04\n0x39ed0f"]
    BB8["Block 8\n0x39ed10\n0x39ed1b"]
    BB9["Block 9\n0x39ed1c\n0x39ed23"]
    BB10["Block 10\n0x39ed24\n0x39ed27"]
    BB11["Block 11\n0x39ed28\n0x39ed53"]
    BB12["Block 12\n0x39ed54\n0x39ed67"]
    BB13["Block 13\n0x39ed68\n0x39ed6f"]
    BB14["Block 14\n0x39ed70\n0x39ed7f"]
    BB15["Block 15\n0x39ed80\n0x39ed93"]
    BB16["Block 16\n0x39ed94\n0x39ed9f"]
    BB17["Block 17\n0x39eda0\n0x39edbf"]
    BB18["Block 18\n0x39edc0\n0x39edcf"]
    BB19["Block 19\n0x39edd0\n0x39edd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB13
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB13
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39eb50 | 0x39eb7f | 12 |
| 1 | 0x39eb80 | 0x39eb87 | 2 |
| 2 | 0x39eb88 | 0x39eb9f | 6 |
| 3 | 0x39eba0 | 0x39eba7 | 2 |
| 4 | 0x39eba8 | 0x39ebd7 | 12 |
| 5 | 0x39ebd8 | 0x39ecf7 | 72 |
| 6 | 0x39ecf8 | 0x39ed03 | 3 |
| 7 | 0x39ed04 | 0x39ed0f | 3 |
| 8 | 0x39ed10 | 0x39ed1b | 3 |
| 9 | 0x39ed1c | 0x39ed23 | 2 |
| 10 | 0x39ed24 | 0x39ed27 | 1 |
| 11 | 0x39ed28 | 0x39ed53 | 11 |
| 12 | 0x39ed54 | 0x39ed67 | 5 |
| 13 | 0x39ed68 | 0x39ed6f | 2 |
| 14 | 0x39ed70 | 0x39ed7f | 4 |
| 15 | 0x39ed80 | 0x39ed93 | 5 |
| 16 | 0x39ed94 | 0x39ed9f | 3 |
| 17 | 0x39eda0 | 0x39edbf | 8 |
| 18 | 0x39edc0 | 0x39edcf | 4 |
| 19 | 0x39edd0 | 0x39edd3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 2 | 31 |
| 33 | 34 |
| 33 | 35 |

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
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a820, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_cHRM["png_handle_cHRM"]
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_handle_cHRM
    None_callee[""]
    png_handle_cHRM -->|"call"| None_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_cHRM -->|"call"| png_crc_finish_callee
    png_read_data_callee["png_read_data"]
    png_handle_cHRM -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_cHRM -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_cHRM -->|"call"| png_crc_finish_callee
    png_colorspace_set_chromaticities_callee["png_colorspace_set_chromaticities"]
    png_handle_cHRM -->|"call"| png_colorspace_set_chromaticities_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_cHRM -->|"call"| png_colorspace_sync_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_cHRM -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_cHRM -->|"call"| png_chunk_benign_error_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_cHRM -->|"call"| png_colorspace_sync_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_cHRM -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_cHRM -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_cHRM` | `—` | `0x325fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39eb64` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39eb90` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39ebb4` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39ebc4` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ebd0` | No | No |  |
| `png_colorspace_set_chromaticities` | `—` | `0x32a820` | `0x39ed40` | No | Yes | png_colorspace_set_chromaticities |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39ed4c` | No | Yes | png_colorspace_sync |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ed5c` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39ed6c` | No | Yes | png_chunk_benign_error |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39edb0` | No | Yes | png_colorspace_sync |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39edcc` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39edd0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944088` | — | — | DATA | No | Yes |
| `0x325fbc` | png_handle_cHRM | — | COMPUTED_CALL | Yes | Yes |
| `0x86a378` | — | — | INDIRECTION | No | Yes |
| `0x895690` | — | — | DATA | No | Yes |

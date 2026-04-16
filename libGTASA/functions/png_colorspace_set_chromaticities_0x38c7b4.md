# Function: `png_colorspace_set_chromaticities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c7b4` |
| **Signature** | `int png_colorspace_set_chromaticities(png_const_structrp png_ptr, png_colorspacerp colorspace, png_xy * xy, int preferred)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x38c7b4` .. `0x38c8f3` |

## Function Metadata

**Comment:**

png.c:1726
DWARF DIE: 16a307
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c7b4
 * Signature: int png_colorspace_set_chromaticities(png_const_structrp png_ptr, png_colorspacerp colorspace, png_xy * xy, int preferred)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_check_xy @ 0x38c8f4 | (global)
 * CALLEE: png_colorspace_endpoints_match @ 0x38d8e0 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: ushort | ushort
 * TYPE: png_xy * | png_xy
 * TYPE: /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   | /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   png_fixed_point   4   red_Y   ""
   8   png_fixed_point   4   red_Z   ""
   12   png_fixed_point   4   green_X   ""
   16   png_fixed_point   4   green_Y   ""
   20   png_fixed_point   4   green_Z   ""
   24   png_fixed_point   4   blue_X   ""
   28   png_fixed_point   4   blue_Y   ""
   32   png_fixed_point   4   blue_Z   ""
}
Length: 36 Alignment: 4
 */

/* png.c:1726
   DWARF DIE: 16a307
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_colorspace_set_chromaticities
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_xy *xy,int preferred)

{
  png_xy *xy2;
  ushort uVar1;
  ushort uVar2;
  png_fixed_point pVar3;
  png_fixed_point pVar4;
  png_fixed_point pVar5;
  int iVar6;
  char *error_message;
  png_XYZ local_68;
  
                    /* Unresolved local var: png_XYZ XYZ@[???] */
  iVar6 = png_colorspace_check_xy(&local_68,xy);
  if (iVar6 == 1) {
    uVar2 = colorspace->flags;
    error_message = "invalid chromaticities";
LAB_0038c898:
    colorspace->flags = uVar2 | 0x8000;
    png_benign_error(png_ptr,error_message);
    return 0;
  }
  if (iVar6 != 0) {
    colorspace->flags = colorspace->flags | 0x8000;
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal error checking chromaticities");
  }
                    /* Begin: inline int png_colorspace_set_xy_and_XYZ(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_xy * xy, png_XYZ * XYZ, int preferred) */
  uVar2 = colorspace->flags;
  if ((short)uVar2 < 0) {
    return 0;
  }
  xy2 = &colorspace->end_points_xy;
  if ((preferred < 2) && ((uVar2 >> 1 & 1) != 0)) {
    iVar6 = png_colorspace_endpoints_match(xy,xy2,100);
    if (iVar6 == 0) {
      error_message = "inconsistent chromaticities";
      goto LAB_0038c898;
    }
    if (preferred == 0) {
      return 1;
    }
  }
  pVar3 = xy->whitey;
  pVar4 = xy->bluex;
  pVar5 = xy->bluey;
  (colorspace->end_points_xy).whitex = xy->whitex;
  (colorspace->end_points_xy).whitey = pVar3;
  (colorspace->end_points_xy).bluex = pVar4;
  (colorspace->end_points_xy).bluey = pVar5;
  pVar3 = xy->greeny;
  pVar4 = xy->redx;
  pVar5 = xy->redy;
  (colorspace->end_points_xy).greenx = xy->greenx;
  (colorspace->end_points_xy).greeny = pVar3;
  xy2->redx = pVar4;
  xy2->redy = pVar5;
  (colorspace->end_points_XYZ).blue_Z = local_68.blue_Z;
  (colorspace->end_points_XYZ).blue_X = local_68.blue_X;
  (colorspace->end_points_XYZ).blue_Y = local_68.blue_Y;
  (colorspace->end_points_XYZ).green_Y = local_68.green_Y;
  (colorspace->end_points_XYZ).green_Z = local_68.green_Z;
  (colorspace->end_points_XYZ).red_Z = local_68.red_Z;
  (colorspace->end_points_XYZ).green_X = local_68.green_X;
  (colorspace->end_points_XYZ).red_X = local_68.red_X;
  (colorspace->end_points_XYZ).red_Y = local_68.red_Y;
  iVar6 = png_colorspace_endpoints_match(xy,&sRGB_xy,1000);
  uVar1 = uVar2 | 0x42;
  if (iVar6 == 0) {
    uVar1 = uVar2 & 0xffbf | 2;
  }
  colorspace->flags = uVar1;
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38c7e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 2 | `0x38c7e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x38c7e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x38c7e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38c7e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38c7e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38c7e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x38c7ec` | **CBRANCH** | `` | `(ram, 0x38c888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38c7f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x38c7f0` | **CBRANCH** | `` | `(ram, 0x38c8d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38c7f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x38c7f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38c7f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000318, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 14 | `0x38c7f8` | **CBRANCH** | `` | `(ram, 0x38c8a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x38c7f8` | **CAST** | `(unique, 0x10000318, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 16 | `0x38c800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38c804` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 18 | `0x38c804` | **CBRANCH** | `` | `(ram, 0x38c824, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x38c808` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x38c808` | **CBRANCH** | `` | `(ram, 0x38c824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38c808` | **INT_RIGHT** | `(unique, 0x1000007d, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x38c808` | **INT_AND** | `(unique, 0x1000007f, 2)` | `(unique, 0x1000007d, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x38c818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 24 | `0x38c818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38c818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38c818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38c818` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38c818` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38c81c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x38c81c` | **CBRANCH** | `` | `(ram, 0x38c8c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x38c820` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x38c820` | **CBRANCH** | `` | `(ram, 0x38c8d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x38c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x38c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x38c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x38c824` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38c824` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x38c824` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 41 | `0x38c824` | **LOAD** | `(unique, 0x100001d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 42 | `0x38c824` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38c824` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x38c824` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 45 | `0x38c824` | **LOAD** | `(unique, 0x10000210, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 46 | `0x38c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100001d4, 4)` | Store value to memory address |
| 47 | `0x38c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4)` | Store value to memory address |
| 48 | `0x38c834` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x38c834` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38c834` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38c834` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x38c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001d8, 4)` | Store value to memory address |
| 53 | `0x38c834` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38c834` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x38c834` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x38c834` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x38c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4)` | Store value to memory address |
| 58 | `0x38c838` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x38c838` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x38c838` | **LOAD** | `(unique, 0x10000244, 4)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 61 | `0x38c838` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 62 | `0x38c838` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x38c838` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x38c838` | **LOAD** | `(unique, 0x1000027c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 65 | `0x38c838` | **LOAD** | `(unique, 0x10000280, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 66 | `0x38c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000244, 4)` | Store value to memory address |
| 67 | `0x38c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x1000027c, 4)` | Store value to memory address |
| 68 | `0x38c84c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x38c84c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x38c84c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x38c84c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x38c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000248, 4)` | Store value to memory address |
| 73 | `0x38c84c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x38c84c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x38c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 76 | `0x38c850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 77 | `0x38c850` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x38c850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x38c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 80 | `0x38c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 81 | `0x38c854` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x38c854` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x38c854` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x38c854` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x38c854` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x38c854` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x38c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 88 | `0x38c854` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x38c854` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x38c854` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x38c854` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x38c854` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x38c854` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x38c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 95 | `0x38c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 96 | `0x38c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 97 | `0x38c858` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x38c858` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x38c858` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x38c858` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x38c858` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x38c858` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x38c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 104 | `0x38c858` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x38c858` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x38c858` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x38c858` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x38c858` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x38c858` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x38c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 111 | `0x38c860` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x100000a5, 8), (...` | Direct function call |
| 112 | `0x38c860` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x814978, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x38c86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x38c870` | **INT_OR** | `(unique, 0x24900, 2)` | `(unique, 0x10000095, 2), (const, 0x2, 2)` | Bitwise OR |
| 115 | `0x38c870` | **INT_AND** | `(unique, 0x10000095, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 116 | `0x38c874` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x42, 2)` | Bitwise OR |
| 117 | `0x38c878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x38c878` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000314, 2), (unique, 0x10000316, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x38c878` | **COPY** | `(unique, 0x10000314, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 120 | `0x38c878` | **COPY** | `(unique, 0x10000316, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 121 | `0x38c880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 122 | `0x38c880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x38c888` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x38c888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x38c890` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81557f, 8)` | Direct copy/assignment of a value |
| 126 | `0x38c898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 127 | `0x38c898` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x38c898` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x38c898` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x38c8a0` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 131 | `0x38c8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 132 | `0x38c8bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x38c8bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x38c8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 135 | `0x38c8bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 136 | `0x38c8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 137 | `0x38c8bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x38c8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 139 | `0x38c8c4` | **INT_OR** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 140 | `0x38c8c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815b5b, 8)` | Direct copy/assignment of a value |
| 141 | `0x38c8cc` | **BRANCH** | `` | `(ram, 0x38c898, 1)` | Unconditional jump to target address |
| 142 | `0x38c8d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x38c8d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x38c8e8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 145 | `0x38c8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 146 | `0x38c8ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x38c8f0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 148 | `0x38c8f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 149 | `0x38c8f0` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x815596, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 212 | 479 | 267 |
| error_message | (unique, 0x23700, 8) | ? | — | 253 | 479 | 226 |
| error_message | (register, 0x4008, 8) | ? | — | 222 | 479 | 257 |
| iVar6 | (register, 0x4000, 4) | ? | — | 45 | 57 | 12 |
| iVar6 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 144 | 152 | 8 |
| pVar5 | (unique, 0x10000210, 4) | ? | — | 899 | 904 | 5 |
| pVar5 | (unique, 0x10000280, 4) | ? | — | 917 | 920 | 3 |
| pVar4 | (unique, 0x1000020c, 4) | ? | — | 280 | 898 | 618 |
| pVar4 | (unique, 0x1000027c, 4) | ? | — | 283 | 916 | 633 |
| pVar3 | (unique, 0x100001d8, 4) | ? | — | 890 | 895 | 5 |
| pVar3 | (unique, 0x10000248, 4) | ? | — | 908 | 913 | 5 |
| png_ptr | (register, 0x4000, 8) | ? | — | 222 | 243 | 21 |
| colorspace | (register, 0x4008, 8) | ? | — | 846 | 946 | 100 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 207 | 715 | 508 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 60 | 951 | 891 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 247 | 715 | 468 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 169 | 699 | 530 |
| uVar1 | (unique, 0x10000314, 2) | ? | — | 699 | 949 | 250 |
| uVar1 | (unique, 0x10000316, 2) | ? | — | 699 | 950 | 251 |
| xy | (register, 0x4010, 8) | ? | — | 45 | 915 | 870 |
| preferred | (register, 0x4018, 4) | ? | — | 86 | 100 | 14 |
| xy2 | (unique, 0x23700, 8) | ? | — | 97 | 919 | 822 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 716 | 716 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 716 | 722 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 718 | 722 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 722 | 943 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| xy | png_xy * | 1 |
| preferred | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x38c898 | CALL@0x38c8a0 |
| uVar2 | (unique, 0x4a500, 2) | 0x38c898 | INT_OR@0x38c8c4 |
| uVar1 | (unique, 0x3b200, 2) | 0x38c878 | STORE@0x38c880 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38c824 | SUBPIECE@0x38c858, SUBPIECE@0x38c858 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 92

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c7b4 | — |
| block_1 | BlockNode | B1 | 0x38c888 | — |
| block_2 | BlockNode | B2 | 0x38c7f0 | — |
| block_3 | BlockNode | B3 | 0x38c8d8 | — |
| block_4 | BlockNode | B4 | 0x38c7f4 | — |
| block_5 | BlockNode | B5 | 0x38c8a4 | — |
| block_6 | BlockNode | B6 | 0x38c7fc | — |
| block_7 | BlockNode | B7 | 0x38c808 | — |
| block_8 | BlockNode | B8 | 0x38c80c | — |
| block_9 | BlockNode | B9 | 0x38c820 | — |
| block_10 | BlockNode | B10 | 0x38c8a8 | — |
| block_11 | BlockNode | B11 | 0x38c824 | — |
| block_12 | BlockNode | B12 | 0x38c878 | — |
| block_13 | BlockNode | B13 | 0x38c878 | — |
| block_14 | BlockNode | B14 | 0x38c8c0 | — |
| block_15 | BlockNode | B15 | 0x38c898 | — |
| stmt_0 | StmtNode | assignment | 0x38c7d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_2 | StmtNode | call | 0x38c7e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x38c7e4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c7e4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38c7e4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c7e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c7e4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c7e8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38c7ec | 8 |
| expr_17 | ExprNode | None (ram, 0x38c888, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c7f0 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x38c7f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x38c8d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x38c7f4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c7f4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c7f8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000318, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x38c7f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x38c8a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c7f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000318, 2) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c800 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c804 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x38c804 | 18 |
| expr_37 | ExprNode | None (ram, 0x38c824, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c808 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x38c808 | 20 |
| expr_41 | ExprNode | None (ram, 0x38c824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c808 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c808 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007f, 2) (unique, 0x1000007d, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | call | 0x38c818 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x38c818 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38c818 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c818 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c818 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38c818 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c81c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x38c81c | 30 |
| expr_61 | ExprNode | None (ram, 0x38c8c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c820 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x38c820 | 32 |
| expr_65 | ExprNode | None (ram, 0x38c8d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c824 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x38c824 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x38c824 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x38c824 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x38c824 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x38c824 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38c824 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x38c824 | 40 |
| expr_81 | ExprNode | (unique, 0x100001d4, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x38c824 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d8, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38c824 | 42 |
| expr_85 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38c824 | 43 |
| expr_87 | ExprNode | (unique, 0x10000204, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | load | 0x38c824 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020c, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x38c824 | 45 |
| expr_91 | ExprNode | (unique, 0x10000210, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_92 | StmtNode | store | 0x38c834 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100001d4, 4) | — | — |
| stmt_94 | StmtNode | store | 0x38c834 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38c834 | 48 |
| expr_97 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38c834 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38c834 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38c834 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x1c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x38c834 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001d8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38c834 | 53 |
| expr_107 | ExprNode | (unique, 0x10000214, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38c834 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38c834 | 55 |
| expr_111 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38c834 | 56 |
| expr_113 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | store | 0x38c834 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38c838 | 58 |
| expr_117 | ExprNode | (unique, 0x10000234, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38c838 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | load | 0x38c838 | 60 |
| expr_121 | ExprNode | (unique, 0x10000244, 4) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_122 | StmtNode | load | 0x38c838 | 61 |
| expr_123 | ExprNode | (unique, 0x10000248, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38c838 | 62 |
| expr_125 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38c838 | 63 |
| expr_127 | ExprNode | (unique, 0x10000274, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x38c838 | 64 |
| expr_129 | ExprNode | (unique, 0x1000027c, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x38c838 | 65 |
| expr_131 | ExprNode | (unique, 0x10000280, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_132 | StmtNode | store | 0x38c84c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000244, 4) | — | — |
| stmt_134 | StmtNode | store | 0x38c84c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x1000027c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38c84c | 68 |
| expr_137 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38c84c | 69 |
| expr_139 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38c84c | 70 |
| expr_141 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38c84c | 71 |
| expr_143 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | store | 0x38c84c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000248, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38c84c | 73 |
| expr_147 | ExprNode | (unique, 0x10000284, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38c84c | 74 |
| expr_149 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x38c84c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000280, 4) | — | — |
| stmt_152 | StmtNode | store | 0x38c850 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38c850 | 77 |
| expr_155 | ExprNode | (unique, 0x10000115, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38c850 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | store | 0x38c854 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_160 | StmtNode | store | 0x38c854 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38c854 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38c854 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38c854 | 83 |
| expr_167 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38c854 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38c854 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38c854 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x1c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x38c854 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38c854 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38c854 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38c854 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38c854 | 91 |
| expr_183 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38c854 | 92 |
| expr_185 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38c854 | 93 |
| expr_187 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | store | 0x38c854 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_190 | StmtNode | store | 0x38c858 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x38c858 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38c858 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38c858 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38c858 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38c858 | 100 |
| expr_201 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38c858 | 101 |
| expr_203 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x38c858 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | store | 0x38c858 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38c858 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38c858 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38c858 | 106 |
| expr_213 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x38c858 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38c858 | 108 |
| expr_217 | ExprNode | (unique, 0x10000304, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x38c858 | 109 |
| expr_219 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x38c858 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030c, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_222 | StmtNode | call | 0x38c860 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_224 | StmtNode | assignment | 0x38c860 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x814978, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x38c86c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38c870 | 114 |
| expr_229 | ExprNode | (unique, 0x24900, 2) (unique, 0x10000095, 2), (const, 0x2, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x38c870 | 115 |
| expr_231 | ExprNode | (unique, 0x10000095, 2) (unique, 0x4a500, 2), (const, 0xffbf, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x38c874 | 116 |
| expr_233 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (const, 0x42, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x38c878 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38c878 | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000314, 2), (unique, 0x10000316, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x38c878 | 119 |
| expr_239 | ExprNode | (unique, 0x10000314, 2) (unique, 0x5a100, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x38c878 | 120 |
| expr_241 | ExprNode | (unique, 0x10000316, 2) (unique, 0x24900, 2) | — | — |
| stmt_242 | StmtNode | store | 0x38c880 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x38c880 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x38c888 | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38c888 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38c890 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (const, 0x81557f, 8) | — | — |
| stmt_252 | StmtNode | store | 0x38c898 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x38c898 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38c898 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x38c898 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_260 | StmtNode | call | 0x38c8a0 | 130 |
| expr_261 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | return | 0x38c8bc | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38c8bc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38c8bc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | return | 0x38c8bc | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38c8bc | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | return | 0x38c8bc | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x38c8bc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | return | 0x38c8bc | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38c8c4 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x38c8c8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (const, 0x815b5b, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x38c8cc | 141 |
| expr_283 | ExprNode | None (ram, 0x38c898, 1) | — | — |
| stmt_284 | StmtNode | load | 0x38c8d8 | 142 |
| expr_285 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x38c8d8 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38c8e8 | 144 |
| expr_289 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_290 | StmtNode | store | 0x38c8ec | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x38c8ec | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_294 | StmtNode | call | 0x38c8f0 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_296 | StmtNode | return | 0x38c8f0 | 148 |
| expr_297 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38c8f0 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ad, 8) (const, 0x815596, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 1 | 0x38c7e4 | (register, 0x4000, 4) = (ram, 0x38c8f4, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 2 | 0x38c7e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | inferred |
| 3 | 0x38c7e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | inferred |
| 4 | 0x38c7e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x38c7e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x38c7e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x38c7e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x38c7ec | if ((register, 0x108, 1)) goto (ram, 0x38c888, 1) |  | (ram, 0x38c888, 1), (register, 0x108, 1) | inferred |
| 9 | 0x38c7f0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x38c7f0 | if ((unique, 0x31300, 1)) goto (ram, 0x38c8d8, 1) |  | (ram, 0x38c8d8, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x38c7f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x38c7f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 13 | 0x38c7f8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000318, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000318, 2), (const, 0x0, 2) | inferred |
| 14 | 0x38c7f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c8a4, 1) |  | (ram, 0x38c8a4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x38c7f8 | (unique, 0x10000318, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000318, 2) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x38c800 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 17 | 0x38c804 | (unique, 0x2800, 1) = int_sless((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 18 | 0x38c804 | if ((unique, 0x2800, 1)) goto (ram, 0x38c824, 1) |  | (ram, 0x38c824, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x38c808 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 2), (const, 0x0, 2) | inferred |
| 20 | 0x38c808 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c824, 1) |  | (ram, 0x38c824, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x38c808 | (unique, 0x1000007d, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000007d, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 22 | 0x38c808 | (unique, 0x1000007f, 2) = int_and((unique, 0x1000007d, 2), (const, 0x1, 2)) | (unique, 0x1000007f, 2) | (unique, 0x1000007d, 2), (const, 0x1, 2) | inferred |
| 23 | 0x38c818 | (register, 0x4000, 4) = (ram, 0x38d8e0, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x64, 4)) | (register, 0x4000, 4) | (ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 24 | 0x38c818 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | inferred |
| 25 | 0x38c818 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x61, 4) | inferred |
| 26 | 0x38c818 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | inferred |
| 27 | 0x38c818 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | inferred |
| 28 | 0x38c818 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | inferred |
| 29 | 0x38c81c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x38c81c | if ((unique, 0x31500, 1)) goto (ram, 0x38c8c0, 1) |  | (ram, 0x38c8c0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x38c820 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 32 | 0x38c820 | if ((unique, 0x31500, 1)) goto (ram, 0x38c8d0, 1) |  | (ram, 0x38c8d0, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x38c824 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 34 | 0x38c824 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 35 | 0x38c824 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 36 | 0x38c824 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 37 | 0x38c824 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 38 | 0x38c824 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 39 | 0x38c824 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x100001cc, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x38c824 | (unique, 0x100001d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d4, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 41 | 0x38c824 | (unique, 0x100001d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 42 | 0x38c824 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001fc, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 43 | 0x38c824 | (unique, 0x10000204, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000204, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 44 | 0x38c824 | (unique, 0x1000020c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 45 | 0x38c824 | (unique, 0x10000210, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000210, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 46 | 0x38c834 | *((unique, 0x100001e4, 8)) = (unique, 0x100001d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100001d4, 4) | exact |
| 47 | 0x38c834 | *((unique, 0x1000021c, 8)) = (unique, 0x1000020c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4) | exact |
| 48 | 0x38c834 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 49 | 0x38c834 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x18, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x18, 8) | inferred |
| 50 | 0x38c834 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 51 | 0x38c834 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x1c, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x1c, 8) | inferred |
| 52 | 0x38c834 | *((unique, 0x100001f4, 8)) = (unique, 0x100001d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001d8, 4) | exact |
| 53 | 0x38c834 | (unique, 0x10000214, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000214, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 54 | 0x38c834 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x10, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x10, 8) | inferred |
| 55 | 0x38c834 | (unique, 0x10000224, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 56 | 0x38c834 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x14, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x14, 8) | inferred |
| 57 | 0x38c834 | *((unique, 0x1000022c, 8)) = (unique, 0x10000210, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4) | exact |
| 58 | 0x38c838 | (unique, 0x10000234, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000234, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 59 | 0x38c838 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1000023c, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 60 | 0x38c838 | (unique, 0x10000244, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000244, 4) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 61 | 0x38c838 | (unique, 0x10000248, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000248, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 62 | 0x38c838 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x38c838 | (unique, 0x10000274, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000274, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 64 | 0x38c838 | (unique, 0x1000027c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000027c, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 65 | 0x38c838 | (unique, 0x10000280, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000280, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 66 | 0x38c84c | *((unique, 0x10000254, 8)) = (unique, 0x10000244, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000244, 4) | exact |
| 67 | 0x38c84c | *((unique, 0x10000284, 8)) = (unique, 0x1000027c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x1000027c, 4) | exact |
| 68 | 0x38c84c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 69 | 0x38c84c | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 70 | 0x38c84c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 71 | 0x38c84c | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0xc, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0xc, 8) | inferred |
| 72 | 0x38c84c | *((unique, 0x10000264, 8)) = (unique, 0x10000248, 4) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000248, 4) | exact |
| 73 | 0x38c84c | (unique, 0x10000284, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 74 | 0x38c84c | (unique, 0x1000028c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x1000028c, 8) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 75 | 0x38c84c | *((unique, 0x1000028c, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x10000280, 4) | exact |
| 76 | 0x38c850 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 77 | 0x38c850 | (unique, 0x10000115, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000115, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 78 | 0x38c850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x20, 8) | inferred |
| 79 | 0x38c854 | *((unique, 0x1000029c, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x38c854 | *((unique, 0x100002bc, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (stack, 0xfffffffffffff... | exact |
| 81 | 0x38c854 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 82 | 0x38c854 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 83 | 0x38c854 | (unique, 0x10000294, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 84 | 0x38c854 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x18, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x18, 8) | inferred |
| 85 | 0x38c854 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 86 | 0x38c854 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x1c, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x1c, 8) | inferred |
| 87 | 0x38c854 | *((unique, 0x100002ac, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (stack, 0xfffffffffffff... | exact |
| 88 | 0x38c854 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 89 | 0x38c854 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 90 | 0x38c854 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002b4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 91 | 0x38c854 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x10, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x10, 8) | inferred |
| 92 | 0x38c854 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002c4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 93 | 0x38c854 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x14, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x14, 8) | inferred |
| 94 | 0x38c854 | *((unique, 0x100002cc, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (stack, 0xfffffffffffff... | exact |
| 95 | 0x38c858 | *((unique, 0x100002dc, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (stack, 0xfffffffffffff... | exact |
| 96 | 0x38c858 | *((unique, 0x100002fc, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (stack, 0xfffffffffffff... | exact |
| 97 | 0x38c858 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 98 | 0x38c858 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 99 | 0x38c858 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 100 | 0x38c858 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 101 | 0x38c858 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 102 | 0x38c858 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0xc, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0xc, 8) | inferred |
| 103 | 0x38c858 | *((unique, 0x100002ec, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x38c858 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 105 | 0x38c858 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 106 | 0x38c858 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002f4, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 107 | 0x38c858 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 108 | 0x38c858 | (unique, 0x10000304, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000304, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 109 | 0x38c858 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 110 | 0x38c858 | *((unique, 0x1000030c, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (stack, 0xfffffffffffff... | exact |
| 111 | 0x38c860 | (register, 0x4000, 4) = (ram, 0x38d8e0, 8)((register, 0x4010, 8), (unique, 0x100000a5, 8), (const, 0x3e8, 4)) | (register, 0x4000, 4) | (ram, 0x38d8e0, 8), (register, 0x4010, 8), (unique, 0x100000a5, 8),... | inferred |
| 112 | 0x38c860 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x814978, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x814978, 8) | inferred |
| 113 | 0x38c86c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x38c870 | (unique, 0x24900, 2) = int_or((unique, 0x10000095, 2), (const, 0x2, 2)) | (unique, 0x24900, 2) | (unique, 0x10000095, 2), (const, 0x2, 2) | inferred |
| 115 | 0x38c870 | (unique, 0x10000095, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbf, 2)) | (unique, 0x10000095, 2) | (unique, 0x4a500, 2), (const, 0xffbf, 2) | inferred |
| 116 | 0x38c874 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x42, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x42, 2) | inferred |
| 117 | 0x38c878 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x38c878 | (unique, 0x3b200, 2) = phi((unique, 0x10000314, 2), (unique, 0x10000316, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000314, 2), (unique, 0x10000316, 2) | inferred |
| 119 | 0x38c878 | (unique, 0x10000314, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x10000314, 2) | (unique, 0x5a100, 2) | inferred |
| 120 | 0x38c878 | (unique, 0x10000316, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000316, 2) | (unique, 0x24900, 2) | inferred |
| 121 | 0x38c880 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 122 | 0x38c880 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 123 | 0x38c888 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x38c888 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 125 | 0x38c890 | (unique, 0x23700, 8) = copy((const, 0x81557f, 8)) | (unique, 0x23700, 8) | (const, 0x81557f, 8) | inferred |
| 126 | 0x38c898 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 127 | 0x38c898 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x38c898 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 129 | 0x38c898 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 130 | 0x38c8a0 | (ram, 0x327a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x38c8bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x38c8bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x38c8bc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x38c8bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x38c8bc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 136 | 0x38c8bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 137 | 0x38c8bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x38c8bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 139 | 0x38c8c4 | (register, 0x4040, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 140 | 0x38c8c8 | (unique, 0x23700, 8) = copy((const, 0x815b5b, 8)) | (unique, 0x23700, 8) | (const, 0x815b5b, 8) | inferred |
| 141 | 0x38c8cc | branch((ram, 0x38c898, 1)) |  | (ram, 0x38c898, 1) | inferred |
| 142 | 0x38c8d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x38c8d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 144 | 0x38c8e8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 145 | 0x38c8ec | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 146 | 0x38c8ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 147 | 0x38c8f0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000ad, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8) | inferred |
| 148 | 0x38c8f0 | return  |  | (const, 0x1, 4) | inferred |
| 149 | 0x38c8f0 | (unique, 0x100000ad, 8) = copy((const, 0x815596, 8)) | (unique, 0x100000ad, 8) | (const, 0x815596, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x38c7b4\n0x38c7ec"]
    BB1["Block 1\n0x38c888\n0x38c894"]
    BB2["Block 2\n0x38c7f0\n0x38c7f0"]
    BB3["Block 3\n0x38c8d8\n0x38c8f0"]
    BB4["Block 4\n0x38c7f4\n0x38c7f8"]
    BB5["Block 5\n0x38c8a4\n0x38c8bc"]
    BB6["Block 6\n0x38c7fc\n0x38c804"]
    BB7["Block 7\n0x38c808\n0x38c808"]
    BB8["Block 8\n0x38c80c\n0x38c81c"]
    BB9["Block 9\n0x38c820\n0x38c820"]
    BB10["Block 10\n0x38c8a8\n0x38c8d4"]
    BB11["Block 11\n0x38c824\n0x38c878"]
    BB12["Block 12\n0x38c878\n0x38c878"]
    BB13["Block 13\n0x38c878\n0x38c8bc"]
    BB14["Block 14\n0x38c8c0\n0x38c8cc"]
    BB15["Block 15\n0x38c898\n0x38c8bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c7b4 | 0x38c7ec | 0 | 2 |
| 1 | 0x38c888 | 0x38c894 | 1 | 1 |
| 2 | 0x38c7f0 | 0x38c7f0 | 1 | 2 |
| 3 | 0x38c8d8 | 0x38c8f0 | 1 | 0 |
| 4 | 0x38c7f4 | 0x38c7f8 | 1 | 2 |
| 5 | 0x38c8a4 | 0x38c8bc | 1 | 0 |
| 6 | 0x38c7fc | 0x38c804 | 1 | 2 |
| 7 | 0x38c808 | 0x38c808 | 1 | 2 |
| 8 | 0x38c80c | 0x38c81c | 1 | 2 |
| 9 | 0x38c820 | 0x38c820 | 1 | 2 |
| 10 | 0x38c8a8 | 0x38c8d4 | 1 | 0 |
| 11 | 0x38c824 | 0x38c878 | 3 | 2 |
| 12 | 0x38c878 | 0x38c878 | 1 | 1 |
| 13 | 0x38c878 | 0x38c8bc | 2 | 0 |
| 14 | 0x38c8c0 | 0x38c8cc | 1 | 1 |
| 15 | 0x38c898 | 0x38c8bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x38c7b4\n0x38c7ef"]
    BB1["Block 1\n0x38c7f0\n0x38c7f3"]
    BB2["Block 2\n0x38c7f4\n0x38c7fb"]
    BB3["Block 3\n0x38c7fc\n0x38c807"]
    BB4["Block 4\n0x38c808\n0x38c80b"]
    BB5["Block 5\n0x38c80c\n0x38c81f"]
    BB6["Block 6\n0x38c820\n0x38c823"]
    BB7["Block 7\n0x38c824\n0x38c887"]
    BB8["Block 8\n0x38c888\n0x38c897"]
    BB9["Block 9\n0x38c898\n0x38c8a3"]
    BB10["Block 10\n0x38c8a4\n0x38c8a7"]
    BB11["Block 11\n0x38c8a8\n0x38c8bf"]
    BB12["Block 12\n0x38c8c0\n0x38c8cf"]
    BB13["Block 13\n0x38c8d0\n0x38c8d7"]
    BB14["Block 14\n0x38c8d8\n0x38c8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
    BB13 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c7b4 | 0x38c7ef | 15 |
| 1 | 0x38c7f0 | 0x38c7f3 | 1 |
| 2 | 0x38c7f4 | 0x38c7fb | 2 |
| 3 | 0x38c7fc | 0x38c807 | 3 |
| 4 | 0x38c808 | 0x38c80b | 1 |
| 5 | 0x38c80c | 0x38c81f | 5 |
| 6 | 0x38c820 | 0x38c823 | 1 |
| 7 | 0x38c824 | 0x38c887 | 25 |
| 8 | 0x38c888 | 0x38c897 | 4 |
| 9 | 0x38c898 | 0x38c8a3 | 3 |
| 10 | 0x38c8a4 | 0x38c8a7 | 1 |
| 11 | 0x38c8a8 | 0x38c8bf | 6 |
| 12 | 0x38c8c0 | 0x38c8cf | 4 |
| 13 | 0x38c8d0 | 0x38c8d7 | 2 |
| 14 | 0x38c8d8 | 0x38c8f3 | 7 |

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
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 8 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | xy | png_xy * |
| parameter | preferred | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c8f4, 8) |
| call_arg | callee: (ram, 0x38d8e0, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| call_arg | callee: (ram, 0x38d8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_chromaticities["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities_caller["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities_caller --> png_colorspace_set_chromaticities
    png_colorspace_check_xy_callee["png_colorspace_check_xy"]
    png_colorspace_set_chromaticities -->|"call"| png_colorspace_check_xy_callee
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_set_chromaticities -->|"call"| png_colorspace_endpoints_match_callee
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_set_chromaticities -->|"call"| png_colorspace_endpoints_match_callee
    png_benign_error_callee["png_benign_error"]
    png_colorspace_set_chromaticities -->|"call"| png_benign_error_callee
    png_error_callee["png_error"]
    png_colorspace_set_chromaticities -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_chromaticities` | `—` | `0x32a820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_check_xy` | `—` | `0x38c8f4` | `0x38c7e4` | No | No |  |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38c818` | No | No |  |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38c860` | No | No |  |
| `png_benign_error` | `—` | `0x327a10` | `0x38c8a0` | No | Yes | png_benign_error |
| `png_error` | `—` | `0x32b3a0` | `0x38c8f0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464c0` | — | — | DATA | No | Yes |
| `0x32a82c` | png_colorspace_set_chromaticities | — | COMPUTED_CALL | Yes | Yes |
| `0x869c58` | — | — | INDIRECTION | No | Yes |
| `0x893b18` | — | — | DATA | No | Yes |

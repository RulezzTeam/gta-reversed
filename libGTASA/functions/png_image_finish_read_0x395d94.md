# Function: `png_image_finish_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395d94` |
| **Signature** | `int png_image_finish_read(png_imagep image, png_const_colorp background, void * buffer, png_int_32 row_stride, void * colormap)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x395d94` .. `0x395f53` |

## Function Metadata

**Comment:**

pngread.c:4102
DWARF DIE: 176c40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395d94
 * Signature: int png_image_finish_read(png_imagep image, png_const_colorp background, void * buffer, png_int_32 row_stride, void * colormap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_image_free @ 0x32e760 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_const_colorp png_color * | typedef png_const_colorp png_color
 * TYPE: void * | void
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

/* pngread.c:4102
   DWARF DIE: 176c40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_finish_read
              (png_imagep image,png_const_colorp background,void *buffer,png_int_32 row_stride,
              void *colormap)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *error_message;
  png_imagep local_90;
  void *pvStack_88;
  uint local_80;
  void *local_78;
  png_const_colorp ppStack_70;
  ulonglong local_68;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint channels@[???] */
    uVar2 = image->format;
    uVar6 = 1;
    if ((uVar2 & 8) == 0) {
      uVar6 = (uVar2 & 3) + 1;
    }
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = 0x7fffffff / uVar6;
    }
    if (uVar3 < image->width) {
      error_message = "png_image_finish_read: row_stride too large";
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: png_uint_32 png_row_stride@[???]
                       Unresolved local var: png_uint_32 check@[???] */
      uVar6 = uVar6 * image->width;
      uVar3 = uVar6;
      if (row_stride != 0) {
        uVar3 = row_stride;
      }
      uVar1 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      if (((uVar1 < uVar6) || (buffer == (void *)0x0)) || (image->opaque == (png_controlp)0x0)) {
        error_message = "png_image_finish_read: invalid argument";
      }
      else {
        if ((uVar2 >> 3 & 1) == 0) {
          uVar6 = (uVar2 >> 2 & 1) + 1;
        }
        else {
          uVar6 = 1;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = 0xffffffff / uVar6;
        }
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = uVar4 / uVar1;
        }
        if (uVar6 < image->height) {
          error_message = "png_image_finish_read: image too large";
        }
        else {
          if (((uVar2 >> 3 & 1) == 0) ||
             ((colormap != (void *)0x0 && (image->colormap_entries != 0)))) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int result@[???]
                       Unresolved local var: png_image_read_control display@[???] */
            memset(&local_90,0,0x50);
            local_68 = 0;
            local_90 = image;
            pvStack_88 = buffer;
            local_80 = uVar3;
            local_78 = colormap;
            ppStack_70 = background;
            if ((uVar2 >> 3 & 1) == 0) {
              uVar6 = png_safe_execute(image,png_image_read_direct,&local_90);
            }
            else {
              iVar5 = png_safe_execute(image,png_image_read_colormap,&local_90);
              if (iVar5 == 0) {
                uVar6 = 0;
              }
              else {
                iVar5 = png_safe_execute(image,png_image_read_colormapped,&local_90);
                uVar6 = (uint)(iVar5 != 0);
              }
            }
            png_image_free(image);
            return uVar6;
          }
          error_message = "png_image_finish_read[color-map]: no color-map";
        }
      }
    }
  }
  else {
    error_message = "png_image_finish_read: damaged PNG_IMAGE_VERSION";
  }
  iVar5 = png_image_error(image,error_message);
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395d94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x395d94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x395d94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x395d94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x395dbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x395dbc` | **CBRANCH** | `` | `(ram, 0x395e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x395dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x395dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x395dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x395dc8` | **CBRANCH** | `` | `(ram, 0x395e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x395dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x395dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x395dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x395dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x395dd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 15 | `0x395ddc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 16 | `0x395ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x395de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x395de0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x395de0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x395de0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x395de8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x395de8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x395de8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x395de8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 25 | `0x395de8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x395df0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x395df0` | **CBRANCH** | `` | `(ram, 0x395e44, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x395df8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816447, 8)` | Direct copy/assignment of a value |
| 29 | `0x395dfc` | **BRANCH** | `` | `(ram, 0x395e28, 1)` | Unconditional jump to target address |
| 30 | `0x395e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x395e1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x395e1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 33 | `0x395e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x395e24` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816473, 8)` | Direct copy/assignment of a value |
| 35 | `0x395e28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x395e40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x395e40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x395e40` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 39 | `0x395e44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 40 | `0x395e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x395e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x395e4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x395e4c` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 44 | `0x395e4c` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 45 | `0x395e50` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000146, 4)` | Signed integer less-than (<) |
| 46 | `0x395e50` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 47 | `0x395e54` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x3b200, 4)` | Two's complement negation (unary minus) |
| 48 | `0x395e54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 49 | `0x395e54` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x395e54` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 51 | `0x395e54` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 52 | `0x395e58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x39c00, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x395e5c` | **CBRANCH** | `` | `(ram, 0x395e80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x395e60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x395e60` | **CBRANCH** | `` | `(ram, 0x395e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x395e64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 57 | `0x395e64` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x395e68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x395e68` | **CBRANCH** | `` | `(ram, 0x395e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x395e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x395e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x395e70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x395e70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 64 | `0x395e70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x395e70` | **CBRANCH** | `` | `(ram, 0x395e8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x395e74` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x395e74` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x395e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x395e7c` | **BRANCH** | `` | `(ram, 0x395e90, 1)` | Unconditional jump to target address |
| 70 | `0x395e84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81641f, 8)` | Direct copy/assignment of a value |
| 71 | `0x395e88` | **BRANCH** | `` | `(ram, 0x395e28, 1)` | Unconditional jump to target address |
| 72 | `0x395e8c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 73 | `0x395e90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x395e94` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x395e94` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x395e94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x395e94` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0xffffffff, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 78 | `0x395e94` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x395e98` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x395e98` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x39c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x395e98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x395e98` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x39c00, 4)` | Unsigned integer division |
| 83 | `0x395e98` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x395ea0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 85 | `0x395ea0` | **CBRANCH** | `` | `(ram, 0x395eb0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x395ea8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8163f8, 8)` | Direct copy/assignment of a value |
| 87 | `0x395eac` | **BRANCH** | `` | `(ram, 0x395e28, 1)` | Unconditional jump to target address |
| 88 | `0x395eb0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x395eb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x395eb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x395eb0` | **CBRANCH** | `` | `(ram, 0x395ec0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x395eb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x395eb4` | **CBRANCH** | `` | `(ram, 0x395f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x395eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x395eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x395ebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x395ebc` | **CBRANCH** | `` | `(ram, 0x395f38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x395ecc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x50...` | Direct function call |
| 99 | `0x395edc` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x395ee0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x395ee0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 102 | `0x395ee0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x395ee0` | **CBRANCH** | `` | `(ram, 0x395f00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x395ee0` | **COPY** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x395ee0` | **COPY** | `(unique, 0x1000012a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 106 | `0x395ee0` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 107 | `0x395ee0` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 108 | `0x395ee0` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 109 | `0x395ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (...` | Direct function call |
| 110 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000122, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000012a, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000132, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000136, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000013e, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x395ef4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x395ef4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x39743c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x395efc` | **BRANCH** | `` | `(ram, 0x395f48, 1)` | Unconditional jump to target address |
| 118 | `0x395f10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 119 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000122, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000012a, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000132, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000136, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000013e, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x395f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x395f10` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x395f54, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x395f14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x395f14` | **CBRANCH** | `` | `(ram, 0x395f44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x395f28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (...` | Direct function call |
| 129 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x395f28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x395f28` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x3971d4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x395f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x395f30` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x395f34` | **BRANCH** | `` | `(ram, 0x395f48, 1)` | Unconditional jump to target address |
| 139 | `0x395f3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8163c9, 8)` | Direct copy/assignment of a value |
| 140 | `0x395f40` | **BRANCH** | `` | `(ram, 0x395e28, 1)` | Unconditional jump to target address |
| 141 | `0x395f44` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x395f48` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x395f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x395f4c` | **CALL** | `` | `(ram, 0x32e760, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x395f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 274 | 866 | 592 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 866 | 869 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 864 | 869 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 865 | 869 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 867 | 869 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 867 | 867 | 0 |
| image | (register, 0x4000, 8) | ? | — | 36 | 977 | 941 |
| background | (register, 0x4008, 8) | ? | — | 981 | 981 | 0 |
| buffer | (register, 0x4010, 8) | ? | — | 178 | 978 | 800 |
| row_stride | (register, 0x4018, 4) | ? | — | 144 | 966 | 822 |
| colormap | (register, 0x4020, 8) | ? | — | 245 | 980 | 735 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 203 | 809 | 606 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 78 | 488 | 410 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 72 | 488 | 416 |
| uVar6 | (unique, 0x55e00, 4) | ? | — | 137 | 965 | 828 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 229 | 527 | 298 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 214 | 527 | 313 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 217 | 527 | 310 |
| uVar6 | (register, 0x4000, 4) | ? | — | 291 | 797 | 506 |
| uVar6 | (register, 0x4048, 4) | ? | — | 488 | 710 | 222 |
| uVar6 | (register, 0x4050, 4) | ? | — | 210 | 809 | 599 |
| uVar6 | (register, 0x4050, 4) | ? | — | 809 | 810 | 1 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 797 | 948 | 151 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 369 | 797 | 428 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 797 | 798 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 343 | 344 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 357 | 363 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 135 | 623 | 488 |
| error_message | (unique, 0x23700, 8) | ? | — | 98 | 653 | 555 |
| error_message | (unique, 0x23700, 8) | ? | — | 235 | 653 | 418 |
| error_message | (unique, 0x23700, 8) | ? | — | 377 | 653 | 276 |
| error_message | (register, 0x4008, 8) | ? | — | 135 | 653 | 518 |
| error_message | (register, 0x4008, 8) | ? | — | 390 | 653 | 263 |
| error_message | (register, 0x4008, 8) | ? | — | 399 | 653 | 254 |
| ppStack_70 | (unique, 0x1000013e, 8) | ? | — | 856 | 981 | 125 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 858 | 861 | 3 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 856 | 861 | 5 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 857 | 861 | 4 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 859 | 861 | 2 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 859 | 859 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 54 | 275 | 221 |
| uVar1 | (unique, 0x39c00, 4) | ? | — | 167 | 482 | 315 |
| uVar1 | (unique, 0x100000ca, 4) | ? | — | 482 | 963 | 481 |
| uVar1 | (unique, 0x100000ce, 4) | ? | — | 482 | 964 | 482 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 217 | 530 | 313 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 209 | 530 | 321 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 212 | 530 | 318 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 163 | 982 | 819 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 92 | 531 | 439 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 77 | 531 | 454 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 80 | 531 | 451 |
| uVar3 | (unique, 0x100000d2, 4) | ? | — | 485 | 965 | 480 |
| uVar3 | (unique, 0x100000d6, 4) | ? | — | 485 | 966 | 481 |
| local_80 | (unique, 0x10000132, 4) | ? | — | 840 | 979 | 139 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 842 | 845 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 840 | 845 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 841 | 845 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 843 | 845 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 843 | 843 | 0 |
| local_78 | (unique, 0x10000136, 8) | ? | — | 848 | 980 | 132 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 850 | 853 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 848 | 853 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 849 | 853 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 851 | 853 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 851 | 851 | 0 |
| pvStack_88 | (unique, 0x1000012a, 8) | ? | — | 832 | 978 | 146 |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 834 | 837 | 3 |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 832 | 837 | 5 |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 833 | 837 | 4 |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 835 | 837 | 2 |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 835 | 835 | 0 |
| local_90 | (unique, 0x10000122, 8) | ? | — | 824 | 977 | 153 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 826 | 829 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 824 | 829 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 825 | 829 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 827 | 829 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 827 | 827 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| background | typedef png_const_colorp png_color * | 1 |
| buffer | void * | 1 |
| row_stride | typedef png_int_32 sdword | 1 |
| colormap | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | uint | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x395f48 | INDIRECT@0x395f4c |
| uVar6 | (unique, 0x3c500, 4) | 0x395de0 | INT_NOTEQUAL@0x395de8, INT_DIV@0x395de8, INT_MULT@0x395e44 |
| uVar6 | (unique, 0x82b00, 4) | 0x395e98 | INT_LESS@0x395ea0 |
| uVar6 | (register, 0x4050, 4) | 0x395e90 | INT_NOTEQUAL@0x395e94, INT_DIV@0x395e94 |
| uVar6 | (register, 0x40a0, 4) | 0x395f48 | COPY@0x395e1c |
| error_message | (register, 0x4008, 8) | 0x395e28 | CALL@0x395e40 |
| ppStack_70 | (stack, 0xffffffffffffff90, 8) | 0x395f48 | INDIRECT@0x395f4c |
| uVar1 | (unique, 0x39c00, 4) | 0x395e54 | INT_LESS@0x395e58, INT_NOTEQUAL@0x395e98, INT_DIV@0x395e98 |
| uVar4 | (unique, 0x82b00, 4) | 0x395e94 | INT_DIV@0x395e98 |
| uVar3 | (unique, 0x3b200, 4) | 0x395e4c | CAST@0x395e50, INT_2COMP@0x395e54, COPY@0x395e54, COPY@0x395ee0 |
| uVar3 | (unique, 0x82b00, 4) | 0x395de8 | INT_LESS@0x395df0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x395f48 | INDIRECT@0x395f4c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x395f48 | INDIRECT@0x395f4c |
| pvStack_88 | (stack, 0xffffffffffffff78, 8) | 0x395f48 | INDIRECT@0x395f4c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x395f48 | INDIRECT@0x395f4c |

### SSA Def-Use Graph

Nodes: 77 | Edges: 184

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395d94 | — |
| block_1 | BlockNode | B1 | 0x395e00 | — |
| block_2 | BlockNode | B2 | 0x395dc0 | — |
| block_3 | BlockNode | B3 | 0x395e20 | — |
| block_4 | BlockNode | B4 | 0x395dcc | — |
| block_5 | BlockNode | B5 | 0x395de0 | — |
| block_6 | BlockNode | B6 | 0x395de0 | — |
| block_7 | BlockNode | B7 | 0x395de8 | — |
| block_8 | BlockNode | B8 | 0x395de8 | — |
| block_9 | BlockNode | B9 | 0x395e44 | — |
| block_10 | BlockNode | B10 | 0x395e4c | — |
| block_11 | BlockNode | B11 | 0x395e4c | — |
| block_12 | BlockNode | B12 | 0x395e54 | — |
| block_13 | BlockNode | B13 | 0x395e54 | — |
| block_14 | BlockNode | B14 | 0x395e60 | — |
| block_15 | BlockNode | B15 | 0x395e64 | — |
| block_16 | BlockNode | B16 | 0x395e80 | — |
| block_17 | BlockNode | B17 | 0x395e6c | — |
| block_18 | BlockNode | B18 | 0x395e8c | — |
| block_19 | BlockNode | B19 | 0x395e74 | — |
| block_20 | BlockNode | B20 | 0x395e90 | — |
| block_21 | BlockNode | B21 | 0x395e94 | — |
| block_22 | BlockNode | B22 | 0x395e94 | — |
| block_23 | BlockNode | B23 | 0x395e98 | — |
| block_24 | BlockNode | B24 | 0x395e98 | — |
| block_25 | BlockNode | B25 | 0x395eb0 | — |
| block_26 | BlockNode | B26 | 0x395eb4 | — |
| block_27 | BlockNode | B27 | 0x395eb8 | — |
| block_28 | BlockNode | B28 | 0x395ec0 | — |
| block_29 | BlockNode | B29 | 0x395f00 | — |
| block_30 | BlockNode | B30 | 0x395f44 | — |
| block_31 | BlockNode | B31 | 0x395f18 | — |
| block_32 | BlockNode | B32 | 0x395ee4 | — |
| block_33 | BlockNode | B33 | 0x395e04 | — |
| block_34 | BlockNode | B34 | 0x395f38 | — |
| block_35 | BlockNode | B35 | 0x395ea4 | — |
| block_36 | BlockNode | B36 | 0x395df4 | — |
| block_37 | BlockNode | B37 | 0x395e28 | — |
| stmt_0 | StmtNode | assignment | 0x395d94 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x395d94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x395d94 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x395d94 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395dbc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x395dbc | 5 |
| expr_11 | ExprNode | None (ram, 0x395e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x395dc0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x395dc0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x395dc4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x395dc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x395e20, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x395dcc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x395dcc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | load | 0x395dd0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x395dd0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x395dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x395ddc | 15 |
| expr_31 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x395ddc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x395de0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x395de0 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x395de0 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x395de0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x395de8 | 21 |
| expr_43 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x395de8 | 22 |
| expr_45 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x395de8 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x395de8 | 24 |
| expr_49 | ExprNode | (unique, 0x82b00, 4) (const, 0x7fffffff, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x395de8 | 25 |
| expr_51 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x395df0 | 26 |
| expr_53 | ExprNode | (unique, 0x2000, 1) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x395df0 | 27 |
| expr_55 | ExprNode | None (ram, 0x395e44, 1), (unique, 0x2000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x395df8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (const, 0x816447, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x395dfc | 29 |
| expr_59 | ExprNode | None (ram, 0x395e28, 1) | — | — |
| stmt_60 | StmtNode | return | 0x395e1c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x395e1c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x395e1c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_66 | StmtNode | return | 0x395e1c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x395e24 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x816473, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x395e28 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_72 | StmtNode | call | 0x395e40 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | return | 0x395e40 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x395e40 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x395e44 | 39 |
| expr_79 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395e48 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x395e4c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x395e4c | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000d2, 4), (unique, 0x100000d6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x395e4c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x55e00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x395e4c | 44 |
| expr_89 | ExprNode | (unique, 0x100000d6, 4) (register, 0x4018, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x395e50 | 45 |
| expr_91 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000146, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x395e50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000146, 4) (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x395e54 | 47 |
| expr_95 | ExprNode | (unique, 0x39c00, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x395e54 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x395e54 | 49 |
| expr_99 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100000ca, 4), (unique, 0x100000ce, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x395e54 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x39c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x395e54 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x395e58 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (unique, 0x39c00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x395e5c | 53 |
| expr_107 | ExprNode | None (ram, 0x395e80, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x395e60 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x395e60 | 55 |
| expr_111 | ExprNode | None (ram, 0x395e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x395e64 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x395e64 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x395e68 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x395e68 | 59 |
| expr_119 | ExprNode | None (ram, 0x395e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x395e6c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x395e6c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x395e70 | 62 |
| expr_125 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x395e70 | 63 |
| expr_127 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x395e70 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x395e70 | 65 |
| expr_131 | ExprNode | None (ram, 0x395e8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x395e74 | 66 |
| expr_133 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x395e74 | 67 |
| expr_135 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x395e78 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x395e7c | 69 |
| expr_139 | ExprNode | None (ram, 0x395e90, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x395e84 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x81641f, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x395e88 | 71 |
| expr_143 | ExprNode | None (ram, 0x395e28, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x395e8c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x395e90 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x395e94 | 74 |
| expr_149 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x395e94 | 75 |
| expr_151 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x395e94 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x395e94 | 77 |
| expr_155 | ExprNode | (unique, 0x82b00, 4) (const, 0xffffffff, 4), (register, 0x4050, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x395e94 | 78 |
| expr_157 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x395e98 | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x395e98 | 80 |
| expr_161 | ExprNode | (unique, 0x82c00, 1) (unique, 0x39c00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x395e98 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x395e98 | 82 |
| expr_165 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x39c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x395e98 | 83 |
| expr_167 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x395ea0 | 84 |
| expr_169 | ExprNode | (unique, 0x2000, 1) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x395ea0 | 85 |
| expr_171 | ExprNode | None (ram, 0x395eb0, 1), (unique, 0x2000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x395ea8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (const, 0x8163f8, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x395eac | 87 |
| expr_175 | ExprNode | None (ram, 0x395e28, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x395eb0 | 88 |
| expr_177 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x395eb0 | 89 |
| expr_179 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x395eb0 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x395eb0 | 91 |
| expr_183 | ExprNode | None (ram, 0x395ec0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x395eb4 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x395eb4 | 93 |
| expr_187 | ExprNode | None (ram, 0x395f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x395eb8 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x395eb8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x395ebc | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x395ebc | 97 |
| expr_195 | ExprNode | None (ram, 0x395f38, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | call | 0x395ecc | 98 |
| expr_197 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x395edc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x395ee0 | 100 |
| expr_201 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x395ee0 | 101 |
| expr_203 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x395ee0 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x395ee0 | 103 |
| expr_207 | ExprNode | None (ram, 0x395f00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x395ee0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x395ee0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4010, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x395ee0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000132, 4) (unique, 0x3b200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x395ee0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000136, 8) (register, 0x4020, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x395ee0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | call | 0x395ef4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x395ef4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000122, 8), (const, 0x123, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x395ef4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x1000012a, 8), (const, 0x123, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x395ef4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000132, 4), (const, 0x123, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x395ef4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000136, 8), (const, 0x123, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x395ef4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000013e, 8), (const, 0x123, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x395ef4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x395ef4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x39743c, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x395efc | 117 |
| expr_235 | ExprNode | None (ram, 0x395f48, 1) | — | — |
| stmt_236 | StmtNode | call | 0x395f10 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_238 | StmtNode | assignment | 0x395f10 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000122, 8), (const, 0x157, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x395f10 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x1000012a, 8), (const, 0x157, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x395f10 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000132, 4), (const, 0x157, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x395f10 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000136, 8), (const, 0x157, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x395f10 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000013e, 8), (const, 0x157, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x395f10 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x157, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x395f10 | 125 |
| expr_251 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x395f54, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x395f14 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x395f14 | 127 |
| expr_255 | ExprNode | None (ram, 0x395f44, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x395f28 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x395f28 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x395f28 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x395f28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x165, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x395f28 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x165, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x395f28 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x165, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x395f28 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x395f28 | 135 |
| expr_271 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x3971d4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x395f2c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x395f30 | 137 |
| expr_275 | ExprNode | (register, 0x40a0, 4) (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x395f34 | 138 |
| expr_277 | ExprNode | None (ram, 0x395f48, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x395f3c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (const, 0x8163c9, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x395f40 | 140 |
| expr_281 | ExprNode | None (ram, 0x395e28, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x395f44 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x395f48 | 142 |
| expr_285 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_286 | StmtNode | assignment | 0x395f48 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x395f48 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x395f48 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x395f48 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x395f48 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x395f48 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | call | 0x395f4c | 149 |
| expr_299 | ExprNode | None (ram, 0x32e760, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x395f4c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x395f4c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x395f4c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x128, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x395f4c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x128, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x395f4c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x128, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x395f4c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395d94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x395d94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x395d94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x395d94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x395dbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x395dbc | if ((unique, 0x31600, 1)) goto (ram, 0x395e00, 1) |  | (ram, 0x395e00, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x395dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x395dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x395dc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x395dc8 | if ((register, 0x108, 1)) goto (ram, 0x395e20, 1) |  | (ram, 0x395e20, 1), (register, 0x108, 1) | inferred |
| 10 | 0x395dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x395dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x395dd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x395dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x395dd8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 15 | 0x395ddc | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 16 | 0x395ddc | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 17 | 0x395de0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x395de0 | (unique, 0x3c500, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 19 | 0x395de0 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 20 | 0x395de0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x395de8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x395de8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 23 | 0x395de8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 24 | 0x395de8 | (unique, 0x82b00, 4) = int_div((const, 0x7fffffff, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (const, 0x7fffffff, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x395de8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 26 | 0x395df0 | (unique, 0x2000, 1) = int_less((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x395df0 | if ((unique, 0x2000, 1)) goto (ram, 0x395e44, 1) |  | (ram, 0x395e44, 1), (unique, 0x2000, 1) | inferred |
| 28 | 0x395df8 | (unique, 0x23700, 8) = copy((const, 0x816447, 8)) | (unique, 0x23700, 8) | (const, 0x816447, 8) | inferred |
| 29 | 0x395dfc | branch((ram, 0x395e28, 1)) |  | (ram, 0x395e28, 1) | inferred |
| 30 | 0x395e1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x395e1c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x395e1c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 33 | 0x395e1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x395e24 | (register, 0x4008, 8) = copy((const, 0x816473, 8)) | (register, 0x4008, 8) | (const, 0x816473, 8) | inferred |
| 35 | 0x395e28 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 36 | 0x395e40 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x395e40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x395e40 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x395e44 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x395e48 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 41 | 0x395e4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x395e4c | (unique, 0x3b200, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000d6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000d2, 4), (unique, 0x100000d6, 4) | inferred |
| 43 | 0x395e4c | (unique, 0x100000d2, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100000d2, 4) | (unique, 0x55e00, 4) | inferred |
| 44 | 0x395e4c | (unique, 0x100000d6, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000d6, 4) | (register, 0x4018, 4) | inferred |
| 45 | 0x395e50 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000146, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000146, 4) | inferred |
| 46 | 0x395e50 | (unique, 0x10000146, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000146, 4) | (unique, 0x3b200, 4) | inferred |
| 47 | 0x395e54 | (unique, 0x39c00, 4) = int_2comp((unique, 0x3b200, 4)) | (unique, 0x39c00, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x395e54 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 49 | 0x395e54 | (unique, 0x39c00, 4) = phi((unique, 0x100000ca, 4), (unique, 0x100000ce, 4)) | (unique, 0x39c00, 4) | (unique, 0x100000ca, 4), (unique, 0x100000ce, 4) | inferred |
| 50 | 0x395e54 | (unique, 0x100000ca, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100000ca, 4) | (unique, 0x39c00, 4) | inferred |
| 51 | 0x395e54 | (unique, 0x100000ce, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000ce, 4) | (unique, 0x3b200, 4) | inferred |
| 52 | 0x395e58 | (register, 0x105, 1) = int_less((unique, 0x39c00, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (unique, 0x39c00, 4), (unique, 0x55e00, 4) | inferred |
| 53 | 0x395e5c | if ((register, 0x105, 1)) goto (ram, 0x395e80, 1) |  | (ram, 0x395e80, 1), (register, 0x105, 1) | inferred |
| 54 | 0x395e60 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x395e60 | if ((unique, 0x31600, 1)) goto (ram, 0x395e80, 1) |  | (ram, 0x395e80, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x395e64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 57 | 0x395e64 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x395e68 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x395e68 | if ((unique, 0x31600, 1)) goto (ram, 0x395e80, 1) |  | (ram, 0x395e80, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x395e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x395e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x395e70 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 63 | 0x395e70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 64 | 0x395e70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x395e70 | if ((unique, 0x30c00, 1)) goto (ram, 0x395e8c, 1) |  | (ram, 0x395e8c, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x395e74 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 67 | 0x395e74 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x395e78 | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | exact |
| 69 | 0x395e7c | branch((ram, 0x395e90, 1)) |  | (ram, 0x395e90, 1) | inferred |
| 70 | 0x395e84 | (register, 0x4008, 8) = copy((const, 0x81641f, 8)) | (register, 0x4008, 8) | (const, 0x81641f, 8) | inferred |
| 71 | 0x395e88 | branch((ram, 0x395e28, 1)) |  | (ram, 0x395e28, 1) | inferred |
| 72 | 0x395e8c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 73 | 0x395e90 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 74 | 0x395e94 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x395e94 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 76 | 0x395e94 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 77 | 0x395e94 | (unique, 0x82b00, 4) = int_div((const, 0xffffffff, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (const, 0xffffffff, 4), (register, 0x4050, 4) | inferred |
| 78 | 0x395e94 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 79 | 0x395e98 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x395e98 | (unique, 0x82c00, 1) = int_notequal((unique, 0x39c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x39c00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x395e98 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 82 | 0x395e98 | (unique, 0x82b00, 4) = int_div((unique, 0x82b00, 4), (unique, 0x39c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x39c00, 4) | inferred |
| 83 | 0x395e98 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 84 | 0x395ea0 | (unique, 0x2000, 1) = int_less((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x395ea0 | if ((unique, 0x2000, 1)) goto (ram, 0x395eb0, 1) |  | (ram, 0x395eb0, 1), (unique, 0x2000, 1) | inferred |
| 86 | 0x395ea8 | (unique, 0x23700, 8) = copy((const, 0x8163f8, 8)) | (unique, 0x23700, 8) | (const, 0x8163f8, 8) | inferred |
| 87 | 0x395eac | branch((ram, 0x395e28, 1)) |  | (ram, 0x395e28, 1) | inferred |
| 88 | 0x395eb0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 89 | 0x395eb0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 90 | 0x395eb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x395eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x395ec0, 1) |  | (ram, 0x395ec0, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x395eb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 93 | 0x395eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x395f38, 1) |  | (ram, 0x395f38, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x395eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x395eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x395ebc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x395ebc | if ((unique, 0x31500, 1)) goto (ram, 0x395f38, 1) |  | (ram, 0x395f38, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x395ecc | (ram, 0x31fff0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 99 | 0x395edc | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x395ee0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 101 | 0x395ee0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 102 | 0x395ee0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x395ee0 | if ((unique, 0x30c00, 1)) goto (ram, 0x395f00, 1) |  | (ram, 0x395f00, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x395ee0 | (unique, 0x10000122, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x395ee0 | (unique, 0x1000012a, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000012a, 8) | (register, 0x4010, 8) | inferred |
| 106 | 0x395ee0 | (unique, 0x10000132, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000132, 4) | (unique, 0x3b200, 4) | inferred |
| 107 | 0x395ee0 | (unique, 0x10000136, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000136, 8) | (register, 0x4020, 8) | inferred |
| 108 | 0x395ee0 | (unique, 0x1000013e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x395ef4 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000072, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000072, 8),... | inferred |
| 110 | 0x395ef4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000122, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000122, 8), (const, 0x123, 4) | inferred |
| 111 | 0x395ef4 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x1000012a, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000012a, 8), (const, 0x123, 4) | inferred |
| 112 | 0x395ef4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000132, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000132, 4), (const, 0x123, 4) | inferred |
| 113 | 0x395ef4 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000136, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000136, 8), (const, 0x123, 4) | inferred |
| 114 | 0x395ef4 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000013e, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000013e, 8), (const, 0x123, 4) | inferred |
| 115 | 0x395ef4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 116 | 0x395ef4 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x39743c, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x39743c, 8) | inferred |
| 117 | 0x395efc | branch((ram, 0x395f48, 1)) |  | (ram, 0x395f48, 1) | inferred |
| 118 | 0x395f10 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000062, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000062, 8),... | inferred |
| 119 | 0x395f10 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000122, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000122, 8), (const, 0x157, 4) | inferred |
| 120 | 0x395f10 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x1000012a, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000012a, 8), (const, 0x157, 4) | inferred |
| 121 | 0x395f10 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000132, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000132, 4), (const, 0x157, 4) | inferred |
| 122 | 0x395f10 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000136, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000136, 8), (const, 0x157, 4) | inferred |
| 123 | 0x395f10 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000013e, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000013e, 8), (const, 0x157, 4) | inferred |
| 124 | 0x395f10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x157, 4) | inferred |
| 125 | 0x395f10 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x395f54, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x395f54, 8) | inferred |
| 126 | 0x395f14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 127 | 0x395f14 | if ((unique, 0x31500, 1)) goto (ram, 0x395f44, 1) |  | (ram, 0x395f44, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x395f28 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8),... | inferred |
| 129 | 0x395f28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | inferred |
| 130 | 0x395f28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | inferred |
| 131 | 0x395f28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x165, 4) | inferred |
| 132 | 0x395f28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x165, 4) | inferred |
| 133 | 0x395f28 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x165, 4) | inferred |
| 134 | 0x395f28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | inferred |
| 135 | 0x395f28 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x3971d4, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x3971d4, 8) | inferred |
| 136 | 0x395f2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x395f30 | (register, 0x40a0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40a0, 4) | (register, 0x108, 1) | inferred |
| 138 | 0x395f34 | branch((ram, 0x395f48, 1)) |  | (ram, 0x395f48, 1) | inferred |
| 139 | 0x395f3c | (unique, 0x23700, 8) = copy((const, 0x8163c9, 8)) | (unique, 0x23700, 8) | (const, 0x8163c9, 8) | inferred |
| 140 | 0x395f40 | branch((ram, 0x395e28, 1)) |  | (ram, 0x395e28, 1) | inferred |
| 141 | 0x395f44 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x395f48 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 143 | 0x395f48 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 144 | 0x395f48 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 145 | 0x395f48 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 146 | 0x395f48 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 147 | 0x395f48 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 148 | 0x395f48 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 149 | 0x395f4c | (ram, 0x32e760, 8)((register, 0x4000, 8)) |  | (ram, 0x32e760, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x395f4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | inferred |
| 151 | 0x395f4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | inferred |
| 152 | 0x395f4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x128, 4) | inferred |
| 153 | 0x395f4c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x128, 4) | inferred |
| 154 | 0x395f4c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x128, 4) | inferred |
| 155 | 0x395f4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x395d94\n0x395dbc"]
    BB1["Block 1\n0x395e00\n0x395e1c"]
    BB2["Block 2\n0x395dc0\n0x395dc8"]
    BB3["Block 3\n0x395e20\n0x395e24"]
    BB4["Block 4\n0x395dcc\n0x395de0"]
    BB5["Block 5\n0x395de0\n0x395de0"]
    BB6["Block 6\n0x395de0\n0x395de8"]
    BB7["Block 7\n0x395de8\n0x395de8"]
    BB8["Block 8\n0x395de8\n0x395df0"]
    BB9["Block 9\n0x395e44\n0x395e4c"]
    BB10["Block 10\n0x395e4c\n0x395e4c"]
    BB11["Block 11\n0x395e4c\n0x395e54"]
    BB12["Block 12\n0x395e54\n0x395e54"]
    BB13["Block 13\n0x395e54\n0x395e5c"]
    BB14["Block 14\n0x395e60\n0x395e60"]
    BB15["Block 15\n0x395e64\n0x395e68"]
    BB16["Block 16\n0x395e80\n0x395e88"]
    BB17["Block 17\n0x395e6c\n0x395e70"]
    BB18["Block 18\n0x395e8c\n0x395e8c"]
    BB19["Block 19\n0x395e74\n0x395e7c"]
    BB20["Block 20\n0x395e90\n0x395e94"]
    BB21["Block 21\n0x395e94\n0x395e94"]
    BB22["Block 22\n0x395e94\n0x395e98"]
    BB23["Block 23\n0x395e98\n0x395e98"]
    BB24["Block 24\n0x395e98\n0x395ea0"]
    BB25["Block 25\n0x395eb0\n0x395eb0"]
    BB26["Block 26\n0x395eb4\n0x395eb4"]
    BB27["Block 27\n0x395eb8\n0x395ebc"]
    BB28["Block 28\n0x395ec0\n0x395ee0"]
    BB29["Block 29\n0x395f00\n0x395f14"]
    BB30["Block 30\n0x395f44\n0x395f44"]
    BB31["Block 31\n0x395f18\n0x395f34"]
    BB32["Block 32\n0x395ee4\n0x395efc"]
    BB33["Block 33\n0x395e04\n0x395f50"]
    BB34["Block 34\n0x395f38\n0x395f40"]
    BB35["Block 35\n0x395ea4\n0x395eac"]
    BB36["Block 36\n0x395df4\n0x395dfc"]
    BB37["Block 37\n0x395e28\n0x395e40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB37
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395d94 | 0x395dbc | 0 | 2 |
| 1 | 0x395e00 | 0x395e1c | 1 | 0 |
| 2 | 0x395dc0 | 0x395dc8 | 1 | 2 |
| 3 | 0x395e20 | 0x395e24 | 1 | 1 |
| 4 | 0x395dcc | 0x395de0 | 1 | 2 |
| 5 | 0x395de0 | 0x395de0 | 1 | 1 |
| 6 | 0x395de0 | 0x395de8 | 2 | 2 |
| 7 | 0x395de8 | 0x395de8 | 1 | 1 |
| 8 | 0x395de8 | 0x395df0 | 2 | 2 |
| 9 | 0x395e44 | 0x395e4c | 1 | 2 |
| 10 | 0x395e4c | 0x395e4c | 1 | 1 |
| 11 | 0x395e4c | 0x395e54 | 2 | 2 |
| 12 | 0x395e54 | 0x395e54 | 1 | 1 |
| 13 | 0x395e54 | 0x395e5c | 2 | 2 |
| 14 | 0x395e60 | 0x395e60 | 1 | 2 |
| 15 | 0x395e64 | 0x395e68 | 1 | 2 |
| 16 | 0x395e80 | 0x395e88 | 3 | 1 |
| 17 | 0x395e6c | 0x395e70 | 1 | 2 |
| 18 | 0x395e8c | 0x395e8c | 1 | 1 |
| 19 | 0x395e74 | 0x395e7c | 1 | 1 |
| 20 | 0x395e90 | 0x395e94 | 2 | 2 |
| 21 | 0x395e94 | 0x395e94 | 1 | 1 |
| 22 | 0x395e94 | 0x395e98 | 2 | 2 |
| 23 | 0x395e98 | 0x395e98 | 1 | 1 |
| 24 | 0x395e98 | 0x395ea0 | 2 | 2 |
| 25 | 0x395eb0 | 0x395eb0 | 1 | 2 |
| 26 | 0x395eb4 | 0x395eb4 | 1 | 2 |
| 27 | 0x395eb8 | 0x395ebc | 1 | 2 |
| 28 | 0x395ec0 | 0x395ee0 | 2 | 2 |
| 29 | 0x395f00 | 0x395f14 | 1 | 2 |
| 30 | 0x395f44 | 0x395f44 | 1 | 1 |
| 31 | 0x395f18 | 0x395f34 | 1 | 1 |
| 32 | 0x395ee4 | 0x395efc | 1 | 1 |
| 33 | 0x395e04 | 0x395f50 | 3 | 0 |
| 34 | 0x395f38 | 0x395f40 | 2 | 1 |
| 35 | 0x395ea4 | 0x395eac | 1 | 1 |
| 36 | 0x395df4 | 0x395dfc | 1 | 1 |
| 37 | 0x395e28 | 0x395e40 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x395d94\n0x395dbf"]
    BB1["Block 1\n0x395dc0\n0x395dcb"]
    BB2["Block 2\n0x395dcc\n0x395df3"]
    BB3["Block 3\n0x395df4\n0x395dff"]
    BB4["Block 4\n0x395e00\n0x395e03"]
    BB5["Block 5\n0x395e04\n0x395e1f"]
    BB6["Block 6\n0x395e20\n0x395e27"]
    BB7["Block 7\n0x395e28\n0x395e43"]
    BB8["Block 8\n0x395e44\n0x395e5f"]
    BB9["Block 9\n0x395e60\n0x395e63"]
    BB10["Block 10\n0x395e64\n0x395e6b"]
    BB11["Block 11\n0x395e6c\n0x395e73"]
    BB12["Block 12\n0x395e74\n0x395e7f"]
    BB13["Block 13\n0x395e80\n0x395e8b"]
    BB14["Block 14\n0x395e8c\n0x395e8f"]
    BB15["Block 15\n0x395e90\n0x395ea3"]
    BB16["Block 16\n0x395ea4\n0x395eaf"]
    BB17["Block 17\n0x395eb0\n0x395eb3"]
    BB18["Block 18\n0x395eb4\n0x395eb7"]
    BB19["Block 19\n0x395eb8\n0x395ebf"]
    BB20["Block 20\n0x395ec0\n0x395ee3"]
    BB21["Block 21\n0x395ee4\n0x395eff"]
    BB22["Block 22\n0x395f00\n0x395f17"]
    BB23["Block 23\n0x395f18\n0x395f37"]
    BB24["Block 24\n0x395f38\n0x395f43"]
    BB25["Block 25\n0x395f44\n0x395f47"]
    BB26["Block 26\n0x395f48\n0x395f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395d94 | 0x395dbf | 11 |
| 1 | 0x395dc0 | 0x395dcb | 3 |
| 2 | 0x395dcc | 0x395df3 | 10 |
| 3 | 0x395df4 | 0x395dff | 3 |
| 4 | 0x395e00 | 0x395e03 | 1 |
| 5 | 0x395e04 | 0x395e1f | 7 |
| 6 | 0x395e20 | 0x395e27 | 2 |
| 7 | 0x395e28 | 0x395e43 | 7 |
| 8 | 0x395e44 | 0x395e5f | 7 |
| 9 | 0x395e60 | 0x395e63 | 1 |
| 10 | 0x395e64 | 0x395e6b | 2 |
| 11 | 0x395e6c | 0x395e73 | 2 |
| 12 | 0x395e74 | 0x395e7f | 3 |
| 13 | 0x395e80 | 0x395e8b | 3 |
| 14 | 0x395e8c | 0x395e8f | 1 |
| 15 | 0x395e90 | 0x395ea3 | 5 |
| 16 | 0x395ea4 | 0x395eaf | 3 |
| 17 | 0x395eb0 | 0x395eb3 | 1 |
| 18 | 0x395eb4 | 0x395eb7 | 1 |
| 19 | 0x395eb8 | 0x395ebf | 2 |
| 20 | 0x395ec0 | 0x395ee3 | 9 |
| 21 | 0x395ee4 | 0x395eff | 7 |
| 22 | 0x395f00 | 0x395f17 | 6 |
| 23 | 0x395f18 | 0x395f37 | 8 |
| 24 | 0x395f38 | 0x395f43 | 3 |
| 25 | 0x395f44 | 0x395f47 | 1 |
| 26 | 0x395f48 | 0x395f53 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 28 | 33 |
| 26 | 34 |
| 24 | 35 |
| 8 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | background | typedef png_const_colorp png_color * |
| parameter | buffer | void * |
| parameter | row_stride | typedef png_int_32 sdword |
| parameter | colormap | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| call_arg | callee: (ram, 0x32e760, 8) |

## Call Graph

```mermaid
flowchart LR
    png_image_finish_read["png_image_finish_read"]
    png_image_error_callee["png_image_error"]
    png_image_finish_read -->|"call"| png_image_error_callee
    memset_callee["memset"]
    png_image_finish_read -->|"call"| memset_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_finish_read -->|"call"| png_safe_execute_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_finish_read -->|"call"| png_safe_execute_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_finish_read -->|"call"| png_safe_execute_callee
    png_image_free_callee["png_image_free"]
    png_image_finish_read -->|"call"| png_image_free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_error` | `—` | `0x31f2f0` | `0x395e40` | No | Yes | png_image_error |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x395ecc` | No | Yes | memset |
| `png_safe_execute` | `—` | `0x32db70` | `0x395ef4` | No | Yes | png_safe_execute |
| `png_safe_execute` | `—` | `0x32db70` | `0x395f10` | No | Yes | png_safe_execute |
| `png_safe_execute` | `—` | `0x32db70` | `0x395f28` | No | Yes | png_safe_execute |
| `png_image_free` | `—` | `0x32e760` | `0x395f4c` | No | Yes | png_image_free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a1c0` | — | — | INDIRECTION | No | Yes |
| `0x894f58` | — | — | DATA | No | Yes |

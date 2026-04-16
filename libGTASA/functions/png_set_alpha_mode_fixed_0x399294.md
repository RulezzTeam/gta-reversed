# Function: `png_set_alpha_mode_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399294` |
| **Signature** | `void png_set_alpha_mode_fixed(png_structrp png_ptr, int mode, png_fixed_point output_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x399294` .. `0x39946f` |

## Function Metadata

**Comment:**

pngrtran.c:276
DWARF DIE: 17b03d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399294
 * Signature: void png_set_alpha_mode_fixed(png_structrp png_ptr, int mode, png_fixed_point output_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_reciprocal @ 0x32bfc0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: bool | bool
 */

/* pngrtran.c:276
   DWARF DIE: 17b03d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_alpha_mode_fixed(png_structrp png_ptr,int mode,png_fixed_point output_gamma)

{
  int iVar1;
  bool bVar2;
  png_fixed_point pVar3;
  uint uVar4;
  png_uint_32 pVar5;
  uint uVar6;
  png_fixed_point a;
  
                    /* Unresolved local var: int compose@[???]
                       Unresolved local var: png_fixed_point file_gamma@[???] */
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  uVar4 = png_ptr->flags;
  if ((uVar4 >> 6 & 1) != 0) {
    png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
    return;
  }
  a = 0x250ac;
                    /* Begin: inline png_fixed_point translate_gamma_flags(png_structrp png_ptr,
                       png_fixed_point output_gamma, int is_screen) */
  png_ptr->flags = uVar4 | 0x4000;
  if (output_gamma < -2) {
    if (output_gamma == -100000) {
LAB_0039931c:
      a = 220000;
      png_ptr->flags = uVar4 | 0x5000;
    }
    else {
      a = 0x250ac;
      if (output_gamma != -50000) {
LAB_00399334:
        a = output_gamma;
        if (0x989298 < output_gamma - 1000U) {
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"output gamma out of expected range");
        }
      }
    }
  }
  else if (output_gamma != -2) {
    if (output_gamma != -1) goto LAB_00399334;
    goto LAB_0039931c;
  }
  pVar3 = png_reciprocal(a);
  switch(mode) {
  case 0:
    bVar2 = false;
    uVar4 = png_ptr->transformations & 0xff7fffff;
    uVar6 = png_ptr->flags & 0xffffdfff;
    png_ptr->transformations = uVar4;
    goto LAB_003993d4;
  case 1:
    pVar5 = png_ptr->flags;
    a = 100000;
    uVar4 = png_ptr->transformations & 0xff7fffff;
    break;
  case 2:
    uVar4 = png_ptr->transformations & 0xff7fffff;
    uVar6 = png_ptr->flags | 0x2000;
    goto LAB_003993cc;
  case 3:
    pVar5 = png_ptr->flags;
    uVar4 = png_ptr->transformations | 0x800000;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"invalid alpha mode");
  }
  uVar6 = pVar5 & 0xffffdfff;
LAB_003993cc:
  png_ptr->transformations = uVar4;
  bVar2 = true;
LAB_003993d4:
  iVar1 = (png_ptr->colorspace).gamma;
  png_ptr->flags = uVar6;
  if (iVar1 == 0) {
    (png_ptr->colorspace).gamma = pVar3;
    (png_ptr->colorspace).flags = (png_ptr->colorspace).flags | 1;
    png_ptr->screen_gamma = a;
    iVar1 = pVar3;
  }
  else {
    png_ptr->screen_gamma = a;
  }
  if (bVar2) {
    (png_ptr->background).gray = 0;
    (png_ptr->background).index = '\0';
    (png_ptr->background).field_0x1 = 0;
    (png_ptr->background).red = 0;
    (png_ptr->background).green = 0;
    (png_ptr->background).blue = 0;
    png_ptr->background_gamma = iVar1;
    png_ptr->background_gamma_type = '\x02';
    png_ptr->transformations = uVar4 & 0xfffffeff;
    if ((uVar4 >> 7 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"conflicting calls to set alpha mode and background");
    }
    png_ptr->transformations = uVar4 & 0xfffffeff | 0x80;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3992ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3992ac` | **CBRANCH** | `` | `(ram, 0x399430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3992b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3992b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3992b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x3992b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x3992b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3992b4` | **CBRANCH** | `` | `(ram, 0x3992f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3992bc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x250ac, 4)` | Direct copy/assignment of a value |
| 9 | `0x3992bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x250ac, 4)` | Direct copy/assignment of a value |
| 10 | `0x3992c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 11 | `0x3992c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x3992c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3992cc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0xfffffffe, 4)` | Signed integer less-than (<) |
| 14 | `0x3992cc` | **CBRANCH** | `` | `(ram, 0x39930c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3992d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfffe7960, 4)` | Integer equality comparison (==) |
| 16 | `0x3992dc` | **CBRANCH** | `` | `(ram, 0x39931c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3992e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffff3cb0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3992e8` | **CBRANCH** | `` | `(ram, 0x39934c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3992e8` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 20 | `0x399308` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8)` | Direct function call |
| 21 | `0x399308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x399308` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 23 | `0x39930c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 24 | `0x399310` | **CBRANCH** | `` | `(ram, 0x39934c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x399314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 26 | `0x399318` | **CBRANCH** | `` | `(ram, 0x399334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x399324` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x5000, 4)` | Bitwise OR |
| 28 | `0x399328` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x35b60, 4)` | Direct copy/assignment of a value |
| 29 | `0x39932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 30 | `0x39932c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x399330` | **BRANCH** | `` | `(ram, 0x39934c, 1)` | Unconditional jump to target address |
| 32 | `0x399338` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 33 | `0x399340` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x989298, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x399348` | **CBRANCH** | `` | `(ram, 0x399460, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x399348` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 36 | `0x39934c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4), (unique, 0x53700, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x399350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (register, 0x40a0, 4)` | Direct function call |
| 38 | `0x399370` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 39 | `0x399374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x399374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x399378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x399378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x39937c` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x399380` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 45 | `0x399384` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 46 | `0x399388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 47 | `0x399388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x39938c` | **BRANCH** | `` | `(ram, 0x3993d4, 1)` | Unconditional jump to target address |
| 49 | `0x399390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x399390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x399394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x399394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x39939c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 54 | `0x3993a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 55 | `0x3993a4` | **BRANCH** | `` | `(ram, 0x3993c8, 1)` | Unconditional jump to target address |
| 56 | `0x3993a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3993a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3993ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3993ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3993b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 61 | `0x3993b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 62 | `0x3993b8` | **BRANCH** | `` | `(ram, 0x3993cc, 1)` | Unconditional jump to target address |
| 63 | `0x3993bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3993bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3993c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x3993c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3993c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800000, 4)` | Bitwise OR |
| 68 | `0x3993c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 69 | `0x3993c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3993c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3993c8` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3993cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 73 | `0x3993cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3993cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000003d, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3993cc` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3993cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3993d0` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x3993d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 79 | `0x3993d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3993d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3993d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000045, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3993d4` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004e, 1), (unique, 0x1000004d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3993d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3993d4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3993d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 86 | `0x3993d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3993dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x3993dc` | **CBRANCH** | `` | `(ram, 0x3993ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3993e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 90 | `0x3993e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3993ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x3993ec` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3993ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3993f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x4000, 4)` | Store value to memory address |
| 95 | `0x3993f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3993f4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3993f8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 98 | `0x3993fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 99 | `0x3993fc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3993fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x399400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 102 | `0x399400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x399404` | **CBRANCH** | `` | `(ram, 0x399430, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 104 | `0x399404` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x100001de, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x399404` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 106 | `0x39940c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 107 | `0x399410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x399410` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x399410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x399414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x399414` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x399414` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x399414` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x399414` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x399414` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x399414` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x399414` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x399414` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x399414` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x399414` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x399414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x399414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x399414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 2)` | Store value to memory address |
| 124 | `0x399414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 2)` | Store value to memory address |
| 125 | `0x399418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000168, 4)` | Store value to memory address |
| 126 | `0x399418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x39941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 128 | `0x39941c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x399420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 130 | `0x399420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x399424` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x399424` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 133 | `0x399424` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x399424` | **CBRANCH** | `` | `(ram, 0x399450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x399428` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Bitwise OR |
| 136 | `0x39942c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 137 | `0x39942c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x39943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x39943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x39944c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Direct function call |
| 141 | `0x39944c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 142 | `0x39944c` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x816b10, 8)` | Direct copy/assignment of a value |
| 143 | `0x39945c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000060, 8)` | Direct function call |
| 144 | `0x39945c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 145 | `0x39945c` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x816b23, 8)` | Direct copy/assignment of a value |
| 146 | `0x39946c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8)` | Direct function call |
| 147 | `0x39946c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 148 | `0x39946c` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x816aed, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 24 | 827 | 803 |
| a | (unique, 0x53700, 4) | ? | — | 170 | 680 | 510 |
| a | (unique, 0x53700, 4) | ? | — | 339 | 681 | 342 |
| a | (unique, 0x100001d6, 4) | ? | — | 680 | 833 | 153 |
| a | (unique, 0x100001da, 4) | ? | — | 680 | 834 | 154 |
| a | (register, 0x40a0, 4) | ? | — | 262 | 683 | 421 |
| a | (register, 0x40a0, 4) | ? | — | 682 | 683 | 1 |
| a | (register, 0x40a0, 4) | ? | — | 681 | 682 | 1 |
| a | (register, 0x40a0, 4) | ? | — | 101 | 683 | 582 |
| a | (register, 0x40a0, 4) | ? | — | 679 | 680 | 1 |
| mode | (register, 0x4008, 4) | ? | — | 138 | 138 | 0 |
| output_gamma | (register, 0x4010, 4) | ? | — | 54 | 834 | 780 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 354 | 711 | 357 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 249 | 724 | 475 |
| uVar6 | (unique, 0x59b00, 4) | ? | — | 328 | 724 | 396 |
| uVar6 | (unique, 0x10000045, 4) | ? | — | 711 | 724 | 13 |
| uVar6 | (register, 0x4050, 4) | ? | — | 258 | 711 | 453 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 245 | 717 | 472 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 335 | 717 | 382 |
| pVar5 | (register, 0x4048, 4) | ? | — | 249 | 717 | 468 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 352 | 704 | 352 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 326 | 705 | 379 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 341 | 722 | 381 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 27 | 167 | 140 |
| uVar4 | (unique, 0x59b00, 4) | ? | — | 247 | 722 | 475 |
| uVar4 | (unique, 0x1000003d, 4) | ? | — | 705 | 722 | 17 |
| uVar4 | (register, 0x4040, 4) | ? | — | 267 | 704 | 437 |
| uVar4 | (register, 0x4040, 4) | ? | — | 252 | 705 | 453 |
| pVar3 | (register, 0x4000, 4) | ? | — | 101 | 835 | 734 |
| bVar2 | (unique, 0x1000004b, 1) | ? | — | 319 | 772 | 453 |
| bVar2 | (unique, 0x1000004d, 1) | ? | — | 772 | 774 | 2 |
| bVar2 | (unique, 0x1000004e, 1) | ? | — | 772 | 775 | 3 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 255 | 812 | 557 |
| iVar1 | (unique, 0x10000168, 4) | ? | — | 277 | 812 | 535 |
| iVar1 | (unique, 0x100001de, 4) | ? | — | 812 | 835 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| mode | int | 1 |
| output_gamma | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| a | (register, 0x40a0, 4) | 0x3993d4 | STORE@0x399400, STORE@0x3993e0 |
| a | (register, 0x40a0, 4) | 0x3993cc | MULTIEQUAL@0x3993d4 |
| a | (register, 0x40a0, 4) | 0x3993c8 | MULTIEQUAL@0x3993cc |
| a | (register, 0x40a0, 4) | 0x39934c | CALL@0x399350, MULTIEQUAL@0x3993c8, MULTIEQUAL@0x3993cc, MULTIEQUAL@0x3993d4 |
| uVar6 | (unique, 0x10000045, 4) | 0x3993cc | MULTIEQUAL@0x3993d4 |
| uVar6 | (register, 0x4050, 4) | 0x3993d4 | STORE@0x3993d8 |
| pVar5 | (register, 0x4048, 4) | 0x3993c8 | INT_AND@0x3993c8 |
| uVar4 | (unique, 0x1000003d, 4) | 0x3993c8 | MULTIEQUAL@0x3993cc |
| uVar4 | (register, 0x4040, 4) | 0x3993d4 | INT_AND@0x39940c, INT_RIGHT@0x399424 |
| uVar4 | (register, 0x4040, 4) | 0x3993cc | STORE@0x3993cc, MULTIEQUAL@0x3993d4 |
| bVar2 | (unique, 0x1000004b, 1) | 0x3993d4 | CBRANCH@0x399404 |
| iVar1 | (unique, 0x10000168, 4) | 0x399404 | STORE@0x399418 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 118

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399294 | — |
| block_1 | BlockNode | B1 | 0x399430 | — |
| block_2 | BlockNode | B2 | 0x3992b0 | — |
| block_3 | BlockNode | B3 | 0x3992f0 | — |
| block_4 | BlockNode | B4 | 0x3992b8 | — |
| block_5 | BlockNode | B5 | 0x39930c | — |
| block_6 | BlockNode | B6 | 0x399314 | — |
| block_7 | BlockNode | B7 | 0x3992d0 | — |
| block_8 | BlockNode | B8 | 0x39931c | — |
| block_9 | BlockNode | B9 | 0x3992e0 | — |
| block_10 | BlockNode | B10 | 0x399334 | — |
| block_11 | BlockNode | B11 | 0x399460 | — |
| block_12 | BlockNode | B12 | 0x39934c | — |
| block_13 | BlockNode | B13 | 0x399440 | — |
| block_14 | BlockNode | B14 | 0x3993bc | — |
| block_15 | BlockNode | B15 | 0x3993a8 | — |
| block_16 | BlockNode | B16 | 0x399390 | — |
| block_17 | BlockNode | B17 | 0x3993c8 | — |
| block_18 | BlockNode | B18 | 0x3993cc | — |
| block_19 | BlockNode | B19 | 0x399374 | — |
| block_20 | BlockNode | B20 | 0x3993d4 | — |
| block_21 | BlockNode | B21 | 0x3993ec | — |
| block_22 | BlockNode | B22 | 0x3993e0 | — |
| block_23 | BlockNode | B23 | 0x399404 | — |
| block_24 | BlockNode | B24 | 0x399408 | — |
| block_25 | BlockNode | B25 | 0x399450 | — |
| block_26 | BlockNode | B26 | 0x399428 | — |
| block_27 | BlockNode | B27 | 0x399430 | — |
| stmt_0 | StmtNode | assignment | 0x3992ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3992ac | 1 |
| expr_3 | ExprNode | None (ram, 0x399430, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3992b0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3992b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3992b4 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3992b4 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3992b4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3992b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3992f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3992bc | 8 |
| expr_17 | ExprNode | (unique, 0x53700, 4) (const, 0x250ac, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3992bc | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (const, 0x250ac, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3992c0 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3992c8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3992c8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3992cc | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3992cc | 14 |
| expr_29 | ExprNode | None (ram, 0x39930c, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3992d8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfffe7960, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3992dc | 16 |
| expr_33 | ExprNode | None (ram, 0x39931c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3992e4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffff3cb0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3992e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x39934c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3992e8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d6, 4) (unique, 0x53700, 4) | — | — |
| stmt_40 | StmtNode | call | 0x399308 | 20 |
| expr_41 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8) | — | — |
| stmt_42 | StmtNode | return | 0x399308 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x399308 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (const, 0x816d0e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39930c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x399310 | 24 |
| expr_49 | ExprNode | None (ram, 0x39934c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x399314 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x399318 | 26 |
| expr_53 | ExprNode | None (ram, 0x399334, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x399324 | 27 |
| expr_55 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x399328 | 28 |
| expr_57 | ExprNode | (unique, 0x53700, 4) (const, 0x35b60, 4) | — | — |
| stmt_58 | StmtNode | store | 0x39932c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39932c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x399330 | 31 |
| expr_63 | ExprNode | None (ram, 0x39934c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x399338 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x3e8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x399340 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0x989298, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x399348 | 34 |
| expr_69 | ExprNode | None (ram, 0x399460, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x399348 | 35 |
| expr_71 | ExprNode | (unique, 0x100001da, 4) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39934c | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001d6, 4), (unique, 0x100001da, 4), (uniq... | — | — |
| stmt_74 | StmtNode | call | 0x399350 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfc0, 8), (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x399370 | 38 |
| expr_77 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | load | 0x399374 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x399374 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x399378 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x399378 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39937c | 43 |
| expr_87 | ExprNode | (unique, 0x1000004d, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x399380 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x399384 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_92 | StmtNode | store | 0x399388 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x399388 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x39938c | 48 |
| expr_97 | ExprNode | None (ram, 0x3993d4, 1) | — | — |
| stmt_98 | StmtNode | load | 0x399390 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x399390 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x399394 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x399394 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x39939c | 53 |
| expr_107 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3993a0 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3993a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x3993c8, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3993a8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3993a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3993ac | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3993ac | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3993b0 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3993b4 | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3993b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x3993cc, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3993bc | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3993bc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3993c0 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3993c0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3993c4 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3993c8 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3993c8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x53700, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3993c8 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3993c8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | store | 0x3993cc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3993cc | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3993cc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x1000003d, 4), (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3993cc | 75 |
| expr_151 | ExprNode | (unique, 0x10000045, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3993cc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3993d0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000004e, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x3993d4 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3993d4 | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3993d4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3993d4 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (unique, 0x10000045, 4), (unique, 0x24300, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3993d4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004e, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3993d4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3993d4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3993d8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3993d8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3993dc | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3993dc | 88 |
| expr_177 | ExprNode | None (ram, 0x3993ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | store | 0x3993e0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3993e0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3993ec | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3993ec | 92 |
| expr_185 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3993ec | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0x4a, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3993f4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3993f4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3993f4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3993f8 | 97 |
| expr_195 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_196 | StmtNode | store | 0x3993fc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x3993fc | 99 |
| expr_199 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3993fc | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0x4a, 8) | — | — |
| stmt_202 | StmtNode | store | 0x399400 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x399400 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x399404 | 103 |
| expr_207 | ExprNode | None (ram, 0x399430, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x399404 | 104 |
| expr_209 | ExprNode | (unique, 0x10000168, 4) (unique, 0x100001de, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x399404 | 105 |
| expr_211 | ExprNode | (unique, 0x100001de, 4) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39940c | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfffffeff, 4) | — | — |
| stmt_214 | StmtNode | store | 0x399410 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x399410 | 108 |
| expr_217 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x399410 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x399414 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x399414 | 111 |
| expr_223 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x399414 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x399414 | 113 |
| expr_227 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x399414 | 114 |
| expr_229 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x399414 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x399414 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x399414 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x399414 | 118 |
| expr_237 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x399414 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x399414 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x6, 8) | — | — |
| stmt_242 | StmtNode | store | 0x399414 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x399414 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | store | 0x399414 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | store | 0x399414 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | store | 0x399418 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000168, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x399418 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2ac, 8) | — | — |
| stmt_254 | StmtNode | store | 0x39941c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x39941c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2aa, 8) | — | — |
| stmt_258 | StmtNode | store | 0x399420 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x399420 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x399424 | 131 |
| expr_263 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x399424 | 132 |
| expr_265 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x399424 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x399424 | 134 |
| expr_269 | ExprNode | None (ram, 0x399450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x399428 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | store | 0x39942c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x39942c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_276 | StmtNode | return | 0x39943c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | return | 0x39943c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | call | 0x39944c | 140 |
| expr_281 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | — | — |
| stmt_282 | StmtNode | return | 0x39944c | 141 |
| expr_283 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x39944c | 142 |
| expr_285 | ExprNode | (unique, 0x10000058, 8) (const, 0x816b10, 8) | — | — |
| stmt_286 | StmtNode | call | 0x39945c | 143 |
| expr_287 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000060, 8) | — | — |
| stmt_288 | StmtNode | return | 0x39945c | 144 |
| expr_289 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x39945c | 145 |
| expr_291 | ExprNode | (unique, 0x10000060, 8) (const, 0x816b23, 8) | — | — |
| stmt_292 | StmtNode | call | 0x39946c | 146 |
| expr_293 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8) | — | — |
| stmt_294 | StmtNode | return | 0x39946c | 147 |
| expr_295 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x39946c | 148 |
| expr_297 | ExprNode | (unique, 0x10000050, 8) (const, 0x816aed, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3992ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3992ac | if ((unique, 0x31600, 1)) goto (ram, 0x399430, 1) |  | (ram, 0x399430, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3992b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3992b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x3992b4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x3992b4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x3992b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3992b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3992f0, 1) |  | (ram, 0x3992f0, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3992bc | (unique, 0x53700, 4) = copy((const, 0x250ac, 4)) | (unique, 0x53700, 4) | (const, 0x250ac, 4) | inferred |
| 9 | 0x3992bc | (register, 0x40a0, 4) = copy((const, 0x250ac, 4)) | (register, 0x40a0, 4) | (const, 0x250ac, 4) | inferred |
| 10 | 0x3992c0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 11 | 0x3992c8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x3992c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 13 | 0x3992cc | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0xfffffffe, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0xfffffffe, 4) | inferred |
| 14 | 0x3992cc | if ((unique, 0x2800, 1)) goto (ram, 0x39930c, 1) |  | (ram, 0x39930c, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x3992d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xfffe7960, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfffe7960, 4) | inferred |
| 16 | 0x3992dc | if ((register, 0x108, 1)) goto (ram, 0x39931c, 1) |  | (ram, 0x39931c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3992e4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xffff3cb0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffff3cb0, 4) | inferred |
| 18 | 0x3992e8 | if ((register, 0x108, 1)) goto (ram, 0x39934c, 1) |  | (ram, 0x39934c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3992e8 | (unique, 0x100001d6, 4) = copy((unique, 0x53700, 4)) | (unique, 0x100001d6, 4) | (unique, 0x53700, 4) | inferred |
| 20 | 0x399308 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000068, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8) | inferred |
| 21 | 0x399308 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x399308 | (unique, 0x10000068, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x10000068, 8) | (const, 0x816d0e, 8) | inferred |
| 23 | 0x39930c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfffffffe, 4) | inferred |
| 24 | 0x399310 | if ((register, 0x108, 1)) goto (ram, 0x39934c, 1) |  | (ram, 0x39934c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x399314 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x399318 | if ((register, 0x108, 1)) goto (ram, 0x399334, 1) |  | (ram, 0x399334, 1), (register, 0x108, 1) | inferred |
| 27 | 0x399324 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x5000, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x5000, 4) | inferred |
| 28 | 0x399328 | (unique, 0x53700, 4) = copy((const, 0x35b60, 4)) | (unique, 0x53700, 4) | (const, 0x35b60, 4) | inferred |
| 29 | 0x39932c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 30 | 0x39932c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 31 | 0x399330 | branch((ram, 0x39934c, 1)) |  | (ram, 0x39934c, 1) | inferred |
| 32 | 0x399338 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x3e8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x3e8, 4) | exact |
| 33 | 0x399340 | (register, 0x105, 1) = int_less((const, 0x989298, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x989298, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x399348 | if ((register, 0x105, 1)) goto (ram, 0x399460, 1) |  | (ram, 0x399460, 1), (register, 0x105, 1) | inferred |
| 35 | 0x399348 | (unique, 0x100001da, 4) = copy((register, 0x4010, 4)) | (unique, 0x100001da, 4) | (register, 0x4010, 4) | inferred |
| 36 | 0x39934c | (register, 0x40a0, 4) = phi((unique, 0x100001d6, 4), (unique, 0x100001da, 4), (unique, 0x53700, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x100001d6, 4), (unique, 0x100001da, 4), (unique, 0x53700,... | inferred |
| 37 | 0x399350 | (register, 0x4000, 4) = (ram, 0x32bfc0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32bfc0, 8), (register, 0x40a0, 4) | inferred |
| 38 | 0x399370 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 39 | 0x399374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x399374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 41 | 0x399378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x399378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 43 | 0x39937c | (unique, 0x1000004d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004d, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x399380 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | inferred |
| 45 | 0x399384 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 46 | 0x399388 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 47 | 0x399388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 48 | 0x39938c | branch((ram, 0x3993d4, 1)) |  | (ram, 0x3993d4, 1) | inferred |
| 49 | 0x399390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x399390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 51 | 0x399394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x399394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 53 | 0x39939c | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 54 | 0x3993a0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | inferred |
| 55 | 0x3993a4 | branch((ram, 0x3993c8, 1)) |  | (ram, 0x3993c8, 1) | inferred |
| 56 | 0x3993a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3993a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 58 | 0x3993ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3993ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 60 | 0x3993b0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | inferred |
| 61 | 0x3993b4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 62 | 0x3993b8 | branch((ram, 0x3993cc, 1)) |  | (ram, 0x3993cc, 1) | inferred |
| 63 | 0x3993bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3993bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 65 | 0x3993c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x3993c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 67 | 0x3993c4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800000, 4) | inferred |
| 68 | 0x3993c8 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffffdfff, 4) | inferred |
| 69 | 0x3993c8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x53700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x53700, 4) | inferred |
| 70 | 0x3993c8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x3993c8 | (unique, 0x1000003d, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (unique, 0x1000003d, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 72 | 0x3993cc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 73 | 0x3993cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 74 | 0x3993cc | (register, 0x4040, 4) = phi((unique, 0x1000003d, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x1000003d, 4), (unique, 0x24300, 4) | inferred |
| 75 | 0x3993cc | (unique, 0x10000045, 4) = phi((unique, 0x24300, 4), (unique, 0x59b00, 4)) | (unique, 0x10000045, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 76 | 0x3993cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 77 | 0x3993d0 | (unique, 0x1000004e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004e, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x3993d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 79 | 0x3993d4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 80 | 0x3993d4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 81 | 0x3993d4 | (register, 0x4050, 4) = phi((unique, 0x10000045, 4), (unique, 0x24300, 4)) | (register, 0x4050, 4) | (unique, 0x10000045, 4), (unique, 0x24300, 4) | inferred |
| 82 | 0x3993d4 | (unique, 0x1000004b, 1) = phi((unique, 0x1000004e, 1), (unique, 0x1000004d, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004e, 1), (unique, 0x1000004d, 1) | inferred |
| 83 | 0x3993d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 84 | 0x3993d4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3993d8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 86 | 0x3993d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 87 | 0x3993dc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3993dc | if ((unique, 0x31500, 1)) goto (ram, 0x3993ec, 1) |  | (ram, 0x3993ec, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3993e0 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 90 | 0x3993e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 91 | 0x3993ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x3993ec | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 93 | 0x3993ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0x4a, 8) | inferred |
| 94 | 0x3993f4 | *((unique, 0x10000110, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x4000, 4) | exact |
| 95 | 0x3993f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 96 | 0x3993f4 | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3993f8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 98 | 0x3993fc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 99 | 0x3993fc | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 100 | 0x3993fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0x4a, 8) | inferred |
| 101 | 0x399400 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 102 | 0x399400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 103 | 0x399404 | if ((unique, 0x1000004b, 1)) goto (ram, 0x399430, 1) |  | (ram, 0x399430, 1), (unique, 0x1000004b, 1) | inferred |
| 104 | 0x399404 | (unique, 0x10000168, 4) = phi((unique, 0x100001de, 4), (unique, 0x48f00, 4)) | (unique, 0x10000168, 4) | (unique, 0x100001de, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x399404 | (unique, 0x100001de, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001de, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x39940c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffffeff, 4) | inferred |
| 107 | 0x399410 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 108 | 0x399410 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 109 | 0x399410 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 110 | 0x399414 | *((unique, 0x1000018e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | exact |
| 111 | 0x399414 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 112 | 0x399414 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 113 | 0x399414 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 114 | 0x399414 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x1, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x1, 8) | inferred |
| 115 | 0x399414 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 116 | 0x399414 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x2, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x2, 8) | inferred |
| 117 | 0x399414 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 118 | 0x399414 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 119 | 0x399414 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 120 | 0x399414 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x6, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x6, 8) | inferred |
| 121 | 0x399414 | *((unique, 0x1000019e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | exact |
| 122 | 0x399414 | *((unique, 0x100001ae, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 2) | exact |
| 123 | 0x399414 | *((unique, 0x100001be, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 2) | exact |
| 124 | 0x399414 | *((unique, 0x100001ce, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 2) | exact |
| 125 | 0x399418 | *((unique, 0xc000, 8)) = (unique, 0x10000168, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000168, 4) | exact |
| 126 | 0x399418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2ac, 8) | inferred |
| 127 | 0x39941c | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 128 | 0x39941c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2aa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2aa, 8) | inferred |
| 129 | 0x399420 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 130 | 0x399420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 131 | 0x399424 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 132 | 0x399424 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 133 | 0x399424 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x399424 | if ((unique, 0x30c00, 1)) goto (ram, 0x399450, 1) |  | (ram, 0x399450, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x399428 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | inferred |
| 136 | 0x39942c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 137 | 0x39942c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 138 | 0x39943c | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x39943c | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x39944c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000058, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | inferred |
| 141 | 0x39944c | return  |  | (const, 0x1, 4) | inferred |
| 142 | 0x39944c | (unique, 0x10000058, 8) = copy((const, 0x816b10, 8)) | (unique, 0x10000058, 8) | (const, 0x816b10, 8) | inferred |
| 143 | 0x39945c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000060, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000060, 8) | inferred |
| 144 | 0x39945c | return  |  | (const, 0x1, 4) | inferred |
| 145 | 0x39945c | (unique, 0x10000060, 8) = copy((const, 0x816b23, 8)) | (unique, 0x10000060, 8) | (const, 0x816b23, 8) | inferred |
| 146 | 0x39946c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000050, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8) | inferred |
| 147 | 0x39946c | return  |  | (const, 0x1, 4) | inferred |
| 148 | 0x39946c | (unique, 0x10000050, 8) = copy((const, 0x816aed, 8)) | (unique, 0x10000050, 8) | (const, 0x816aed, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x399294\n0x3992ac"]
    BB1["Block 1\n0x399430\n0x39943c"]
    BB2["Block 2\n0x3992b0\n0x3992b4"]
    BB3["Block 3\n0x3992f0\n0x399308"]
    BB4["Block 4\n0x3992b8\n0x3992cc"]
    BB5["Block 5\n0x39930c\n0x399310"]
    BB6["Block 6\n0x399314\n0x399318"]
    BB7["Block 7\n0x3992d0\n0x3992dc"]
    BB8["Block 8\n0x39931c\n0x399330"]
    BB9["Block 9\n0x3992e0\n0x3992e8"]
    BB10["Block 10\n0x399334\n0x399348"]
    BB11["Block 11\n0x399460\n0x39946c"]
    BB12["Block 12\n0x39934c\n0x399370"]
    BB13["Block 13\n0x399440\n0x39944c"]
    BB14["Block 14\n0x3993bc\n0x3993c4"]
    BB15["Block 15\n0x3993a8\n0x3993b8"]
    BB16["Block 16\n0x399390\n0x3993a4"]
    BB17["Block 17\n0x3993c8\n0x3993c8"]
    BB18["Block 18\n0x3993cc\n0x3993d0"]
    BB19["Block 19\n0x399374\n0x39938c"]
    BB20["Block 20\n0x3993d4\n0x3993dc"]
    BB21["Block 21\n0x3993ec\n0x399404"]
    BB22["Block 22\n0x3993e0\n0x3993e4"]
    BB23["Block 23\n0x399404\n0x399404"]
    BB24["Block 24\n0x399408\n0x399424"]
    BB25["Block 25\n0x399450\n0x39945c"]
    BB26["Block 26\n0x399428\n0x39942c"]
    BB27["Block 27\n0x399430\n0x39943c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399294 | 0x3992ac | 0 | 2 |
| 1 | 0x399430 | 0x39943c | 1 | 0 |
| 2 | 0x3992b0 | 0x3992b4 | 1 | 2 |
| 3 | 0x3992f0 | 0x399308 | 1 | 0 |
| 4 | 0x3992b8 | 0x3992cc | 1 | 2 |
| 5 | 0x39930c | 0x399310 | 1 | 2 |
| 6 | 0x399314 | 0x399318 | 1 | 2 |
| 7 | 0x3992d0 | 0x3992dc | 1 | 2 |
| 8 | 0x39931c | 0x399330 | 2 | 1 |
| 9 | 0x3992e0 | 0x3992e8 | 1 | 2 |
| 10 | 0x399334 | 0x399348 | 2 | 2 |
| 11 | 0x399460 | 0x39946c | 1 | 0 |
| 12 | 0x39934c | 0x399370 | 4 | 5 |
| 13 | 0x399440 | 0x39944c | 1 | 0 |
| 14 | 0x3993bc | 0x3993c4 | 1 | 1 |
| 15 | 0x3993a8 | 0x3993b8 | 1 | 1 |
| 16 | 0x399390 | 0x3993a4 | 1 | 1 |
| 17 | 0x3993c8 | 0x3993c8 | 2 | 1 |
| 18 | 0x3993cc | 0x3993d0 | 2 | 1 |
| 19 | 0x399374 | 0x39938c | 1 | 1 |
| 20 | 0x3993d4 | 0x3993dc | 2 | 2 |
| 21 | 0x3993ec | 0x399404 | 1 | 1 |
| 22 | 0x3993e0 | 0x3993e4 | 1 | 1 |
| 23 | 0x399404 | 0x399404 | 2 | 2 |
| 24 | 0x399408 | 0x399424 | 1 | 2 |
| 25 | 0x399450 | 0x39945c | 1 | 0 |
| 26 | 0x399428 | 0x39942c | 1 | 1 |
| 27 | 0x399430 | 0x39943c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x399294\n0x3992af"]
    BB1["Block 1\n0x3992b0\n0x3992b7"]
    BB2["Block 2\n0x3992b8\n0x3992cf"]
    BB3["Block 3\n0x3992d0\n0x3992df"]
    BB4["Block 4\n0x3992e0\n0x3992eb"]
    BB5["Block 5\n0x3992ec\n0x3992ef"]
    BB6["Block 6\n0x3992f0\n0x39930b"]
    BB7["Block 7\n0x39930c\n0x399313"]
    BB8["Block 8\n0x399314\n0x39931b"]
    BB9["Block 9\n0x39931c\n0x399333"]
    BB10["Block 10\n0x399334\n0x39934b"]
    BB11["Block 11\n0x39934c\n0x39935b"]
    BB12["Block 12\n0x39935c\n0x39936f"]
    BB13["Block 13\n0x399370\n0x399373"]
    BB14["Block 14\n0x399374\n0x39938f"]
    BB15["Block 15\n0x399390\n0x3993a7"]
    BB16["Block 16\n0x3993a8\n0x3993bb"]
    BB17["Block 17\n0x3993bc\n0x3993c7"]
    BB18["Block 18\n0x3993c8\n0x3993cb"]
    BB19["Block 19\n0x3993cc\n0x3993d3"]
    BB20["Block 20\n0x3993d4\n0x3993df"]
    BB21["Block 21\n0x3993e0\n0x3993e7"]
    BB22["Block 22\n0x3993e8\n0x3993eb"]
    BB23["Block 23\n0x3993ec\n0x399407"]
    BB24["Block 24\n0x399408\n0x399427"]
    BB25["Block 25\n0x399428\n0x39942f"]
    BB26["Block 26\n0x399430\n0x39943f"]
    BB27["Block 27\n0x399440\n0x39944f"]
    BB28["Block 28\n0x399450\n0x39945f"]
    BB29["Block 29\n0x399460\n0x39946f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB15
    BB13 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"COMPUTED JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399294 | 0x3992af | 7 |
| 1 | 0x3992b0 | 0x3992b7 | 2 |
| 2 | 0x3992b8 | 0x3992cf | 6 |
| 3 | 0x3992d0 | 0x3992df | 4 |
| 4 | 0x3992e0 | 0x3992eb | 3 |
| 5 | 0x3992ec | 0x3992ef | 1 |
| 6 | 0x3992f0 | 0x39930b | 7 |
| 7 | 0x39930c | 0x399313 | 2 |
| 8 | 0x399314 | 0x39931b | 2 |
| 9 | 0x39931c | 0x399333 | 6 |
| 10 | 0x399334 | 0x39934b | 6 |
| 11 | 0x39934c | 0x39935b | 4 |
| 12 | 0x39935c | 0x39936f | 5 |
| 13 | 0x399370 | 0x399373 | 1 |
| 14 | 0x399374 | 0x39938f | 7 |
| 15 | 0x399390 | 0x3993a7 | 6 |
| 16 | 0x3993a8 | 0x3993bb | 5 |
| 17 | 0x3993bc | 0x3993c7 | 3 |
| 18 | 0x3993c8 | 0x3993cb | 1 |
| 19 | 0x3993cc | 0x3993d3 | 2 |
| 20 | 0x3993d4 | 0x3993df | 3 |
| 21 | 0x3993e0 | 0x3993e7 | 2 |
| 22 | 0x3993e8 | 0x3993eb | 1 |
| 23 | 0x3993ec | 0x399407 | 7 |
| 24 | 0x399408 | 0x399427 | 8 |
| 25 | 0x399428 | 0x39942f | 2 |
| 26 | 0x399430 | 0x39943f | 4 |
| 27 | 0x399440 | 0x39944f | 4 |
| 28 | 0x399450 | 0x39945f | 4 |
| 29 | 0x399460 | 0x39946f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 7 | 9 |
| 4 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 12 | 18 |
| 12 | 19 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 0 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 5 | 0..4 | 19, 16, 15, 14, 13 | out_edges=5 |
| indirect_branch | 12 | 0x399370 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | mode | int |
| parameter | output_gamma | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bfc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_alpha_mode_fixed["png_set_alpha_mode_fixed"]
    png_set_alpha_mode_caller["png_set_alpha_mode"]
    png_set_alpha_mode_caller --> png_set_alpha_mode_fixed
    png_set_alpha_mode_fixed_caller["png_set_alpha_mode_fixed"]
    png_set_alpha_mode_fixed_caller --> png_set_alpha_mode_fixed
    png_app_error_callee["png_app_error"]
    png_set_alpha_mode_fixed -->|"call"| png_app_error_callee
    png_reciprocal_callee["png_reciprocal"]
    png_set_alpha_mode_fixed -->|"call"| png_reciprocal_callee
    png_error_callee["png_error"]
    png_set_alpha_mode_fixed -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_alpha_mode_fixed -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_alpha_mode_fixed -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_alpha_mode` | `—` | `0x399470` |
| `png_set_alpha_mode_fixed` | `—` | `0x32fd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x399308` | No | Yes | png_app_error |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x399350` | No | Yes | png_reciprocal |
| `png_error` | `—` | `0x32b3a0` | `0x39944c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x39945c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x39946c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f60` | — | — | DATA | No | Yes |
| `0x32fd6c` | png_set_alpha_mode_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a260` | — | — | INDIRECTION | No | Yes |
| `0x895240` | — | — | DATA | No | Yes |
| `0x3994c4` | png_set_alpha_mode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_alpha_mode_fixed | — | WRITE | Yes | Yes |

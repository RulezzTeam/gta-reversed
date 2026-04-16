# Function: `png_set_background`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399114` |
| **Signature** | `void png_set_background(png_structrp png_ptr, png_const_color_16p background_color, int background_gamma_code, int need_expand, double background_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x399114` .. `0x399203` |

## Function Metadata

**Comment:**

pngrtran.c:156
DWARF DIE: 17aeb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399114
 * Signature: void png_set_background(png_structrp png_ptr, png_const_color_16p background_color, int background_gamma_code, int need_expand, double background_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: undefined1 | undefined1
 */

/* pngrtran.c:156
   DWARF DIE: 17aeb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_background(png_structrp png_ptr,png_const_color_16p background_color,
                       int background_gamma_code,int need_expand,double background_gamma)

{
  uint uVar1;
  png_byte pVar2;
  undefined1 uVar3;
  png_uint_16 pVar4;
  png_uint_16 pVar5;
  png_uint_16 pVar6;
  png_fixed_point pVar7;
  uint uVar8;
  
  pVar7 = png_fixed(png_ptr,background_gamma,"png_set_background");
                    /* Begin: inline void png_set_background_fixed(png_structrp png_ptr,
                       png_const_color_16p background_color, int background_gamma_code, int
                       need_expand, png_fixed_point background_gamma)
                       Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr != (png_structrp)0x0) {
    uVar8 = png_ptr->flags;
    if ((uVar8 >> 6 & 1) != 0) {
      png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->flags = uVar8 | 0x4000;
    if (background_color != (png_const_color_16p)0x0) {
      if (background_gamma_code == 0) {
        png_warning(png_ptr,"Application must supply a known background gamma");
        return;
      }
      uVar1 = png_ptr->transformations;
      png_ptr->flags = uVar8 & 0xffffdfff | 0x4000;
      uVar8 = uVar1 & 0xff7bff7f;
      png_ptr->transformations = uVar8 | 0x40080;
      (png_ptr->background).gray = background_color->gray;
      pVar2 = background_color->index;
      uVar3 = background_color->field_0x1;
      pVar4 = background_color->red;
      pVar5 = background_color->green;
      pVar6 = background_color->blue;
      png_ptr->background_gamma = pVar7;
      png_ptr->background_gamma_type = (png_byte)background_gamma_code;
      (png_ptr->background).index = pVar2;
      (png_ptr->background).field_0x1 = uVar3;
      (png_ptr->background).red = pVar4;
      (png_ptr->background).green = pVar5;
      (png_ptr->background).blue = pVar6;
      if (need_expand == 0) {
        uVar8 = uVar1 & 0xff7bfe7f | 0x40080;
      }
      else {
        uVar8 = uVar8 | 0x40180;
      }
      png_ptr->transformations = uVar8;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39913c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 1 | `0x39913c` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x816ada, 8)` | Direct copy/assignment of a value |
| 2 | `0x399140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x399140` | **CBRANCH** | `` | `(ram, 0x3991f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x399144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x399144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x399148` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x399148` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x399148` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x399148` | **CBRANCH** | `` | `(ram, 0x3991ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39914c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 11 | `0x399150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x399150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x399154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x399154` | **CBRANCH** | `` | `(ram, 0x3991f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x399158` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x399158` | **CBRANCH** | `` | `(ram, 0x3991c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39915c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x39915c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x39916c` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x1000001b, 4), (const, 0x4000, 4)` | Bitwise OR |
| 20 | `0x39916c` | **INT_AND** | `(unique, 0x1000001b, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 21 | `0x399174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 22 | `0x399174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x399178` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xff7bff7f, 4)` | Bitwise AND |
| 24 | `0x39917c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (const, 0x40080, 4)` | Bitwise OR |
| 25 | `0x399180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 26 | `0x399180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x399184` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x399184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x399188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 30 | `0x399188` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x399188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x39918c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39918c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39918c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x39918c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39918c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x39918c` | **LOAD** | `(unique, 0x100000d5, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 38 | `0x39918c` | **LOAD** | `(unique, 0x100000d6, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 39 | `0x39918c` | **LOAD** | `(unique, 0x100000d7, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 40 | `0x39918c` | **LOAD** | `(unique, 0x100000d9, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 41 | `0x39918c` | **LOAD** | `(unique, 0x100000db, 2)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 42 | `0x399190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x399190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x399194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 45 | `0x399194` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x399194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x399198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x100000d5, 1)` | Store value to memory address |
| 48 | `0x399198` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x399198` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x399198` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x399198` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x399198` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x399198` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x399198` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x399198` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x399198` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x399198` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x399198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100000d6, 1)` | Store value to memory address |
| 59 | `0x399198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x100000d7, 2)` | Store value to memory address |
| 60 | `0x399198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x100000d9, 2)` | Store value to memory address |
| 61 | `0x399198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x100000db, 2)` | Store value to memory address |
| 62 | `0x39919c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x39919c` | **CBRANCH** | `` | `(ram, 0x3991e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3991a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (const, 0x40180, 4)` | Bitwise OR |
| 65 | `0x3991a8` | **BRANCH** | `` | `(ram, 0x3991f0, 1)` | Unconditional jump to target address |
| 66 | `0x3991c4` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 67 | `0x3991c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x3991c4` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 69 | `0x3991e0` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 70 | `0x3991e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x3991e0` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x816aa9, 8)` | Direct copy/assignment of a value |
| 72 | `0x3991ec` | **INT_OR** | `(unique, 0x24900, 4)` | `(unique, 0x10000023, 4), (const, 0x40080, 4)` | Bitwise OR |
| 73 | `0x3991ec` | **INT_AND** | `(unique, 0x10000023, 4)` | `(unique, 0x48f00, 4), (const, 0xff7bfe7f, 4)` | Bitwise AND |
| 74 | `0x3991f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 75 | `0x3991f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3991f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x399200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 38 | 398 | 360 |
| background_color | (register, 0x4008, 8) | ? | — | 53 | 384 | 331 |
| background_gamma_code | (register, 0x4010, 4) | ? | — | 55 | 227 | 172 |
| need_expand | (register, 0x4018, 4) | ? | — | 93 | 93 | 0 |
| background_gamma | (register, 0x5000, 8) | ? | — | 38 | 38 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 342 | 284 |
| pVar2 | (unique, 0x100000d5, 1) | ? | — | 92 | 385 | 293 |
| pVar7 | (register, 0x4000, 4) | ? | — | 38 | 87 | 49 |
| uVar8 | (unique, 0x24900, 4) | ? | — | 132 | 337 | 205 |
| uVar8 | (unique, 0x24900, 4) | ? | — | 72 | 102 | 30 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 42 | 340 | 298 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 102 | 337 | 235 |
| uVar8 | (register, 0x4040, 4) | ? | — | 106 | 337 | 231 |
| pVar5 | (unique, 0x100000d9, 2) | ? | — | 388 | 402 | 14 |
| pVar6 | (unique, 0x100000db, 2) | ? | — | 389 | 403 | 14 |
| uVar3 | (unique, 0x100000d6, 1) | ? | — | 386 | 400 | 14 |
| pVar4 | (unique, 0x100000d7, 2) | ? | — | 387 | 401 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| background_color | typedef png_const_color_16p png_color_16 * | 1 |
| background_gamma_code | int | 1 |
| need_expand | int | 1 |
| background_gamma | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4040, 4) | 0x3991f0 | STORE@0x3991f0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 57

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399114 | — |
| block_1 | BlockNode | B1 | 0x399144 | — |
| block_2 | BlockNode | B2 | 0x3991ac | — |
| block_3 | BlockNode | B3 | 0x39914c | — |
| block_4 | BlockNode | B4 | 0x399158 | — |
| block_5 | BlockNode | B5 | 0x3991c8 | — |
| block_6 | BlockNode | B6 | 0x39915c | — |
| block_7 | BlockNode | B7 | 0x3991e4 | — |
| block_8 | BlockNode | B8 | 0x3991a0 | — |
| block_9 | BlockNode | B9 | 0x3991f0 | — |
| block_10 | BlockNode | B10 | 0x3991f4 | — |
| stmt_0 | StmtNode | call | 0x39913c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x39913c | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (const, 0x816ada, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x399140 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x399140 | 3 |
| expr_7 | ExprNode | None (ram, 0x3991f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x399144 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x399144 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x399148 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x399148 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x399148 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x399148 | 9 |
| expr_19 | ExprNode | None (ram, 0x3991ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39914c | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x399150 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x399150 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x399154 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x399154 | 14 |
| expr_29 | ExprNode | None (ram, 0x3991f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x399158 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x399158 | 16 |
| expr_33 | ExprNode | None (ram, 0x3991c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x39915c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x39915c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39916c | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000001b, 4), (const, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39916c | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_42 | StmtNode | store | 0x399174 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x399174 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x399178 | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xff7bff7f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x39917c | 24 |
| expr_49 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (const, 0x40080, 4) | — | — |
| stmt_50 | StmtNode | store | 0x399180 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x399180 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x399184 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x399184 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x399188 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x399188 | 30 |
| expr_61 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x399188 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39918c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39918c | 33 |
| expr_67 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39918c | 34 |
| expr_69 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39918c | 35 |
| expr_71 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x39918c | 36 |
| expr_73 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | load | 0x39918c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d5, 1) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_76 | StmtNode | load | 0x39918c | 38 |
| expr_77 | ExprNode | (unique, 0x100000d6, 1) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_78 | StmtNode | load | 0x39918c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d7, 2) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_80 | StmtNode | load | 0x39918c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d9, 2) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_82 | StmtNode | load | 0x39918c | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 2) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_84 | StmtNode | store | 0x399190 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x399190 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2ac, 8) | — | — |
| stmt_88 | StmtNode | store | 0x399194 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x399194 | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x399194 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2aa, 8) | — | — |
| stmt_94 | StmtNode | store | 0x399198 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x100000d5, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x399198 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x399198 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x399198 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x399198 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x399198 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x399198 | 53 |
| expr_107 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x399198 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x399198 | 55 |
| expr_111 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x399198 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x399198 | 57 |
| expr_115 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x6, 8) | — | — |
| stmt_116 | StmtNode | store | 0x399198 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100000d6, 1) | — | — |
| stmt_118 | StmtNode | store | 0x399198 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x100000d7, 2) | — | — |
| stmt_120 | StmtNode | store | 0x399198 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x100000d9, 2) | — | — |
| stmt_122 | StmtNode | store | 0x399198 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x100000db, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x39919c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x39919c | 63 |
| expr_127 | ExprNode | None (ram, 0x3991e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3991a4 | 64 |
| expr_129 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (const, 0x40180, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3991a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3991f0, 1) | — | — |
| stmt_132 | StmtNode | call | 0x3991c4 | 66 |
| expr_133 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3991c4 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3991c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000003d, 8) (const, 0x816d0e, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3991e0 | 69 |
| expr_139 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_140 | StmtNode | return | 0x3991e0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3991e0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000002d, 8) (const, 0x816aa9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3991ec | 72 |
| expr_145 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000023, 4), (const, 0x40080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3991ec | 73 |
| expr_147 | ExprNode | (unique, 0x10000023, 4) (unique, 0x48f00, 4), (const, 0xff7bfe7f, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3991f0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3991f0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x24900, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3991f0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_154 | StmtNode | return | 0x399200 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39913c | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x10000035, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 1 | 0x39913c | (unique, 0x10000035, 8) = copy((const, 0x816ada, 8)) | (unique, 0x10000035, 8) | (const, 0x816ada, 8) | inferred |
| 2 | 0x399140 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x399140 | if ((unique, 0x31600, 1)) goto (ram, 0x3991f4, 1) |  | (ram, 0x3991f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x399144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x399144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 6 | 0x399148 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 7 | 0x399148 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x399148 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x399148 | if ((unique, 0x30c00, 1)) goto (ram, 0x3991ac, 1) |  | (ram, 0x3991ac, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x39914c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 11 | 0x399150 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x399150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 13 | 0x399154 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x399154 | if ((unique, 0x31600, 1)) goto (ram, 0x3991f4, 1) |  | (ram, 0x3991f4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x399158 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 16 | 0x399158 | if ((unique, 0x31500, 1)) goto (ram, 0x3991c8, 1) |  | (ram, 0x3991c8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x39915c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x39915c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 19 | 0x39916c | (unique, 0x24300, 4) = int_or((unique, 0x1000001b, 4), (const, 0x4000, 4)) | (unique, 0x24300, 4) | (unique, 0x1000001b, 4), (const, 0x4000, 4) | inferred |
| 20 | 0x39916c | (unique, 0x1000001b, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x1000001b, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 21 | 0x399174 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 22 | 0x399174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 23 | 0x399178 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7bff7f, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xff7bff7f, 4) | inferred |
| 24 | 0x39917c | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (const, 0x40080, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (const, 0x40080, 4) | inferred |
| 25 | 0x399180 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 26 | 0x399180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 27 | 0x399184 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x399184 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 29 | 0x399188 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 30 | 0x399188 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 31 | 0x399188 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 32 | 0x39918c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x39918c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 34 | 0x39918c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 35 | 0x39918c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 36 | 0x39918c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 37 | 0x39918c | (unique, 0x100000d5, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 1) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 38 | 0x39918c | (unique, 0x100000d6, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 1) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 39 | 0x39918c | (unique, 0x100000d7, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 2) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 40 | 0x39918c | (unique, 0x100000d9, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000d9, 2) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 41 | 0x39918c | (unique, 0x100000db, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000db, 2) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 42 | 0x399190 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 43 | 0x399190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2ac, 8) | inferred |
| 44 | 0x399194 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 45 | 0x399194 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 46 | 0x399194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2aa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2aa, 8) | inferred |
| 47 | 0x399198 | *((unique, 0x100000e5, 8)) = (unique, 0x100000d5, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x100000d5, 1) | exact |
| 48 | 0x399198 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 49 | 0x399198 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x399198 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 51 | 0x399198 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x1, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x1, 8) | inferred |
| 52 | 0x399198 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 53 | 0x399198 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x2, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x2, 8) | inferred |
| 54 | 0x399198 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 55 | 0x399198 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 56 | 0x399198 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 57 | 0x399198 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x6, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x6, 8) | inferred |
| 58 | 0x399198 | *((unique, 0x100000f5, 8)) = (unique, 0x100000d6, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100000d6, 1) | exact |
| 59 | 0x399198 | *((unique, 0x10000105, 8)) = (unique, 0x100000d7, 2) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x100000d7, 2) | exact |
| 60 | 0x399198 | *((unique, 0x10000115, 8)) = (unique, 0x100000d9, 2) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x100000d9, 2) | exact |
| 61 | 0x399198 | *((unique, 0x10000125, 8)) = (unique, 0x100000db, 2) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x100000db, 2) | exact |
| 62 | 0x39919c | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 63 | 0x39919c | if ((unique, 0x31500, 1)) goto (ram, 0x3991e4, 1) |  | (ram, 0x3991e4, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x3991a4 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (const, 0x40180, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (const, 0x40180, 4) | inferred |
| 65 | 0x3991a8 | branch((ram, 0x3991f0, 1)) |  | (ram, 0x3991f0, 1) | inferred |
| 66 | 0x3991c4 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | inferred |
| 67 | 0x3991c4 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x3991c4 | (unique, 0x1000003d, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000003d, 8) | (const, 0x816d0e, 8) | inferred |
| 69 | 0x3991e0 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000002d, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8) | inferred |
| 70 | 0x3991e0 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x3991e0 | (unique, 0x1000002d, 8) = copy((const, 0x816aa9, 8)) | (unique, 0x1000002d, 8) | (const, 0x816aa9, 8) | inferred |
| 72 | 0x3991ec | (unique, 0x24900, 4) = int_or((unique, 0x10000023, 4), (const, 0x40080, 4)) | (unique, 0x24900, 4) | (unique, 0x10000023, 4), (const, 0x40080, 4) | inferred |
| 73 | 0x3991ec | (unique, 0x10000023, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7bfe7f, 4)) | (unique, 0x10000023, 4) | (unique, 0x48f00, 4), (const, 0xff7bfe7f, 4) | inferred |
| 74 | 0x3991f0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 75 | 0x3991f0 | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x24900, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x24900, 4) | inferred |
| 76 | 0x3991f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 77 | 0x399200 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x399114\n0x399140"]
    BB1["Block 1\n0x399144\n0x399148"]
    BB2["Block 2\n0x3991ac\n0x3991c4"]
    BB3["Block 3\n0x39914c\n0x399154"]
    BB4["Block 4\n0x399158\n0x399158"]
    BB5["Block 5\n0x3991c8\n0x3991e0"]
    BB6["Block 6\n0x39915c\n0x39919c"]
    BB7["Block 7\n0x3991e4\n0x3991ec"]
    BB8["Block 8\n0x3991a0\n0x3991a8"]
    BB9["Block 9\n0x3991f0\n0x3991f0"]
    BB10["Block 10\n0x3991f4\n0x399200"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399114 | 0x399140 | 0 | 2 |
| 1 | 0x399144 | 0x399148 | 1 | 2 |
| 2 | 0x3991ac | 0x3991c4 | 1 | 0 |
| 3 | 0x39914c | 0x399154 | 1 | 2 |
| 4 | 0x399158 | 0x399158 | 1 | 2 |
| 5 | 0x3991c8 | 0x3991e0 | 1 | 0 |
| 6 | 0x39915c | 0x39919c | 1 | 2 |
| 7 | 0x3991e4 | 0x3991ec | 1 | 1 |
| 8 | 0x3991a0 | 0x3991a8 | 1 | 1 |
| 9 | 0x3991f0 | 0x3991f0 | 2 | 1 |
| 10 | 0x3991f4 | 0x399200 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x399114\n0x399143"]
    BB1["Block 1\n0x399144\n0x39914b"]
    BB2["Block 2\n0x39914c\n0x399157"]
    BB3["Block 3\n0x399158\n0x39915b"]
    BB4["Block 4\n0x39915c\n0x39919f"]
    BB5["Block 5\n0x3991a0\n0x3991ab"]
    BB6["Block 6\n0x3991ac\n0x3991c7"]
    BB7["Block 7\n0x3991c8\n0x3991e3"]
    BB8["Block 8\n0x3991e4\n0x3991ef"]
    BB9["Block 9\n0x3991f0\n0x3991f3"]
    BB10["Block 10\n0x3991f4\n0x399203"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399114 | 0x399143 | 12 |
| 1 | 0x399144 | 0x39914b | 2 |
| 2 | 0x39914c | 0x399157 | 3 |
| 3 | 0x399158 | 0x39915b | 1 |
| 4 | 0x39915c | 0x39919f | 17 |
| 5 | 0x3991a0 | 0x3991ab | 3 |
| 6 | 0x3991ac | 0x3991c7 | 7 |
| 7 | 0x3991c8 | 0x3991e3 | 7 |
| 8 | 0x3991e4 | 0x3991ef | 3 |
| 9 | 0x3991f0 | 0x3991f3 | 1 |
| 10 | 0x3991f4 | 0x399203 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | background_color | typedef png_const_color_16p png_color... |
| parameter | background_gamma_code | int |
| parameter | need_expand | int |
| parameter | background_gamma | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_background["png_set_background"]
    png_fixed_callee["png_fixed"]
    png_set_background -->|"call"| png_fixed_callee
    png_app_error_callee["png_app_error"]
    png_set_background -->|"call"| png_app_error_callee
    png_warning_callee["png_warning"]
    png_set_background -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` | `0x39913c` | No | Yes | png_fixed |
| `png_app_error` | `—` | `0x3278e0` | `0x3991c4` | No | Yes | png_app_error |
| `png_warning` | `—` | `0x323ee0` | `0x3991e0` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a240` | — | — | INDIRECTION | No | Yes |
| `0x8951d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_background | — | WRITE | Yes | Yes |

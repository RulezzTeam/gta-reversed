# Function: `png_set_background_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39907c` |
| **Signature** | `void png_set_background_fixed(png_structrp png_ptr, png_const_color_16p background_color, int background_gamma_code, int need_expand, png_fixed_point background_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x39907c` .. `0x399113` |

## Function Metadata

**Comment:**

pngrtran.c:126
DWARF DIE: 17ae13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39907c
 * Signature: void png_set_background_fixed(png_structrp png_ptr, png_const_color_16p background_color, int background_gamma_code, int need_expand, png_fixed_point background_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngrtran.c:126
   DWARF DIE: 17ae13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_background_fixed
               (png_structrp png_ptr,png_const_color_16p background_color,int background_gamma_code,
               int need_expand,png_fixed_point background_gamma)

{
  uint uVar1;
  png_byte pVar2;
  undefined1 uVar3;
  png_uint_16 pVar4;
  png_uint_16 pVar5;
  png_uint_16 pVar6;
  uint uVar7;
  
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr != (png_structrp)0x0) {
    uVar7 = png_ptr->flags;
    if ((uVar7 >> 6 & 1) != 0) {
      png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->flags = uVar7 | 0x4000;
    if (background_color != (png_const_color_16p)0x0) {
      if (background_gamma_code == 0) {
        png_warning(png_ptr,"Application must supply a known background gamma");
        return;
      }
      uVar1 = png_ptr->transformations;
      png_ptr->flags = uVar7 & 0xffffdfff | 0x4000;
      uVar7 = uVar1 & 0xff7bff7f;
      png_ptr->transformations = uVar7 | 0x40080;
      (png_ptr->background).gray = background_color->gray;
      pVar2 = background_color->index;
      uVar3 = background_color->field_0x1;
      pVar4 = background_color->red;
      pVar5 = background_color->green;
      pVar6 = background_color->blue;
      png_ptr->background_gamma = background_gamma;
      png_ptr->background_gamma_type = (png_byte)background_gamma_code;
      (png_ptr->background).index = pVar2;
      (png_ptr->background).field_0x1 = uVar3;
      (png_ptr->background).red = pVar4;
      (png_ptr->background).green = pVar5;
      (png_ptr->background).blue = pVar6;
      if (need_expand == 0) {
        uVar7 = uVar1 & 0xff7bfe7f | 0x40080;
      }
      else {
        uVar7 = uVar7 | 0x40180;
      }
      png_ptr->transformations = uVar7;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39907c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39907c` | **CBRANCH** | `` | `(ram, 0x399110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x399080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x399080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x399084` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x399084` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x399084` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x399084` | **CBRANCH** | `` | `(ram, 0x3990e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x399088` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 9 | `0x39908c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 10 | `0x39908c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x399090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x399090` | **CBRANCH** | `` | `(ram, 0x399110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x399094` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x399094` | **CBRANCH** | `` | `(ram, 0x3990f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x399098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x399098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3990a8` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000012, 4), (const, 0x4000, 4)` | Bitwise OR |
| 18 | `0x3990a8` | **INT_AND** | `(unique, 0x10000012, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 19 | `0x3990b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 20 | `0x3990b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3990b4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xff7bff7f, 4)` | Bitwise AND |
| 22 | `0x3990b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (const, 0x40080, 4)` | Bitwise OR |
| 23 | `0x3990bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 24 | `0x3990bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3990c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x3990c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3990c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 28 | `0x3990c4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3990c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3990c8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3990c8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3990c8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3990c8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3990c8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3990c8` | **LOAD** | `(unique, 0x100000c4, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 36 | `0x3990c8` | **LOAD** | `(unique, 0x100000c5, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 37 | `0x3990c8` | **LOAD** | `(unique, 0x100000c6, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 38 | `0x3990c8` | **LOAD** | `(unique, 0x100000c8, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 39 | `0x3990c8` | **LOAD** | `(unique, 0x100000ca, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 40 | `0x3990cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 41 | `0x3990cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3990d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x3990d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3990d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000c4, 1)` | Store value to memory address |
| 46 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3990d4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3990d4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3990d4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3990d4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000c5, 1)` | Store value to memory address |
| 57 | `0x3990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000c6, 2)` | Store value to memory address |
| 58 | `0x3990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000c8, 2)` | Store value to memory address |
| 59 | `0x3990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x100000ca, 2)` | Store value to memory address |
| 60 | `0x3990d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x3990d8` | **CBRANCH** | `` | `(ram, 0x399100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3990e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (const, 0x40180, 4)` | Bitwise OR |
| 63 | `0x3990e4` | **BRANCH** | `` | `(ram, 0x39910c, 1)` | Unconditional jump to target address |
| 64 | `0x3990f0` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 65 | `0x3990f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x3990f0` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 67 | `0x3990fc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 68 | `0x3990fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x3990fc` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x816aa9, 8)` | Direct copy/assignment of a value |
| 70 | `0x399108` | **INT_OR** | `(unique, 0x24900, 4)` | `(unique, 0x1000001a, 4), (const, 0x40080, 4)` | Bitwise OR |
| 71 | `0x399108` | **INT_AND** | `(unique, 0x1000001a, 4)` | `(unique, 0x48f00, 4), (const, 0xff7bfe7f, 4)` | Bitwise AND |
| 72 | `0x39910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 73 | `0x39910c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x39910c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x399110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x24900, 4) | ? | — | 74 | 218 | 144 |
| uVar7 | (unique, 0x24900, 4) | ? | — | 33 | 63 | 30 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 3 | 221 | 218 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 63 | 218 | 155 |
| uVar7 | (register, 0x4040, 4) | ? | — | 67 | 218 | 151 |
| pVar6 | (unique, 0x100000ca, 2) | ? | — | 251 | 265 | 14 |
| pVar5 | (unique, 0x100000c8, 2) | ? | — | 250 | 264 | 14 |
| pVar4 | (unique, 0x100000c6, 2) | ? | — | 249 | 263 | 14 |
| uVar3 | (unique, 0x100000c5, 1) | ? | — | 248 | 262 | 14 |
| pVar2 | (unique, 0x100000c4, 1) | ? | — | 53 | 247 | 194 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 260 | 260 |
| background_color | (register, 0x4008, 8) | ? | — | 14 | 246 | 232 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 19 | 223 | 204 |
| background_gamma_code | (register, 0x4010, 4) | ? | — | 16 | 127 | 111 |
| need_expand | (register, 0x4018, 4) | ? | — | 54 | 54 | 0 |
| background_gamma | (register, 0x4020, 4) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| background_color | typedef png_const_color_16p png_color_16 * | 1 |
| background_gamma_code | int | 1 |
| need_expand | int | 1 |
| background_gamma | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 4) | 0x39910c | STORE@0x39910c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39907c | — |
| block_1 | BlockNode | B1 | 0x399080 | — |
| block_2 | BlockNode | B2 | 0x3990e8 | — |
| block_3 | BlockNode | B3 | 0x399088 | — |
| block_4 | BlockNode | B4 | 0x399094 | — |
| block_5 | BlockNode | B5 | 0x3990f4 | — |
| block_6 | BlockNode | B6 | 0x399098 | — |
| block_7 | BlockNode | B7 | 0x399100 | — |
| block_8 | BlockNode | B8 | 0x3990dc | — |
| block_9 | BlockNode | B9 | 0x39910c | — |
| block_10 | BlockNode | B10 | 0x399110 | — |
| stmt_0 | StmtNode | assignment | 0x39907c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39907c | 1 |
| expr_3 | ExprNode | None (ram, 0x399110, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x399080 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x399080 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x399084 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x399084 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x399084 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x399084 | 7 |
| expr_15 | ExprNode | None (ram, 0x3990e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x399088 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x39908c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39908c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x399090 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x399090 | 12 |
| expr_25 | ExprNode | None (ram, 0x399110, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x399094 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x399094 | 14 |
| expr_29 | ExprNode | None (ram, 0x3990f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x399098 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x399098 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3990a8 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000012, 4), (const, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3990a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3990b0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3990b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3990b4 | 21 |
| expr_43 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xff7bff7f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3990b8 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (const, 0x40080, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3990bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3990bc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3990c0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3990c0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3990c4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3990c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3990c4 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3990c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3990c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3990c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3990c8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3990c8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3990c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 1) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3990c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c5, 1) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3990c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c6, 2) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3990c8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c8, 2) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3990c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ca, 2) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3990cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3990cc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2ac, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3990d0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3990d0 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3990d0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2aa, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3990d4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000c4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3990d4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3990d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3990d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3990d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3990d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3990d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3990d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3990d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3990d4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3990d4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x6, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3990d4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000c5, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3990d4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000c6, 2) | — | — |
| stmt_116 | StmtNode | store | 0x3990d4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000c8, 2) | — | — |
| stmt_118 | StmtNode | store | 0x3990d4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x100000ca, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x3990d8 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3990d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x399100, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3990e0 | 62 |
| expr_125 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (const, 0x40180, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3990e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x39910c, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3990f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3990f0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3990f0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000002c, 8) (const, 0x816d0e, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3990fc | 67 |
| expr_135 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_136 | StmtNode | return | 0x3990fc | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3990fc | 69 |
| expr_139 | ExprNode | (unique, 0x10000024, 8) (const, 0x816aa9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x399108 | 70 |
| expr_141 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000001a, 4), (const, 0x40080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x399108 | 71 |
| expr_143 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x48f00, 4), (const, 0xff7bfe7f, 4) | — | — |
| stmt_144 | StmtNode | store | 0x39910c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x39910c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x24900, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39910c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_150 | StmtNode | return | 0x399110 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39907c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39907c | if ((unique, 0x31600, 1)) goto (ram, 0x399110, 1) |  | (ram, 0x399110, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x399080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x399080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x399084 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x399084 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x399084 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x399084 | if ((unique, 0x30c00, 1)) goto (ram, 0x3990e8, 1) |  | (ram, 0x3990e8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x399088 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 9 | 0x39908c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 10 | 0x39908c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 11 | 0x399090 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x399090 | if ((unique, 0x31600, 1)) goto (ram, 0x399110, 1) |  | (ram, 0x399110, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x399094 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 14 | 0x399094 | if ((unique, 0x31500, 1)) goto (ram, 0x3990f4, 1) |  | (ram, 0x3990f4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x399098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x399098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 17 | 0x3990a8 | (unique, 0x24300, 4) = int_or((unique, 0x10000012, 4), (const, 0x4000, 4)) | (unique, 0x24300, 4) | (unique, 0x10000012, 4), (const, 0x4000, 4) | inferred |
| 18 | 0x3990a8 | (unique, 0x10000012, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x10000012, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 19 | 0x3990b0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 20 | 0x3990b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 21 | 0x3990b4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7bff7f, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xff7bff7f, 4) | inferred |
| 22 | 0x3990b8 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (const, 0x40080, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (const, 0x40080, 4) | inferred |
| 23 | 0x3990bc | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 24 | 0x3990bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 25 | 0x3990c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x3990c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3990c4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 28 | 0x3990c4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 29 | 0x3990c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3990c8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3990c8 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3990c8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 33 | 0x3990c8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 34 | 0x3990c8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 35 | 0x3990c8 | (unique, 0x100000c4, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000c4, 1) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 36 | 0x3990c8 | (unique, 0x100000c5, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 1) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 37 | 0x3990c8 | (unique, 0x100000c6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 2) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 38 | 0x3990c8 | (unique, 0x100000c8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000c8, 2) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 39 | 0x3990c8 | (unique, 0x100000ca, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000ca, 2) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 40 | 0x3990cc | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 41 | 0x3990cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2ac, 8) | inferred |
| 42 | 0x3990d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x3990d0 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3990d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2aa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2aa, 8) | inferred |
| 45 | 0x3990d4 | *((unique, 0x100000d4, 8)) = (unique, 0x100000c4, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000c4, 1) | exact |
| 46 | 0x3990d4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 47 | 0x3990d4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3990d4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 49 | 0x3990d4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3990d4 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 51 | 0x3990d4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x2, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8) | inferred |
| 52 | 0x3990d4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 53 | 0x3990d4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | inferred |
| 54 | 0x3990d4 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 55 | 0x3990d4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x6, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x6, 8) | inferred |
| 56 | 0x3990d4 | *((unique, 0x100000e4, 8)) = (unique, 0x100000c5, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000c5, 1) | exact |
| 57 | 0x3990d4 | *((unique, 0x100000f4, 8)) = (unique, 0x100000c6, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000c6, 2) | exact |
| 58 | 0x3990d4 | *((unique, 0x10000104, 8)) = (unique, 0x100000c8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000c8, 2) | exact |
| 59 | 0x3990d4 | *((unique, 0x10000114, 8)) = (unique, 0x100000ca, 2) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x100000ca, 2) | exact |
| 60 | 0x3990d8 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3990d8 | if ((unique, 0x31500, 1)) goto (ram, 0x399100, 1) |  | (ram, 0x399100, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3990e0 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (const, 0x40180, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (const, 0x40180, 4) | inferred |
| 63 | 0x3990e4 | branch((ram, 0x39910c, 1)) |  | (ram, 0x39910c, 1) | inferred |
| 64 | 0x3990f0 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | inferred |
| 65 | 0x3990f0 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x3990f0 | (unique, 0x1000002c, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000002c, 8) | (const, 0x816d0e, 8) | inferred |
| 67 | 0x3990fc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 68 | 0x3990fc | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x3990fc | (unique, 0x10000024, 8) = copy((const, 0x816aa9, 8)) | (unique, 0x10000024, 8) | (const, 0x816aa9, 8) | inferred |
| 70 | 0x399108 | (unique, 0x24900, 4) = int_or((unique, 0x1000001a, 4), (const, 0x40080, 4)) | (unique, 0x24900, 4) | (unique, 0x1000001a, 4), (const, 0x40080, 4) | inferred |
| 71 | 0x399108 | (unique, 0x1000001a, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7bfe7f, 4)) | (unique, 0x1000001a, 4) | (unique, 0x48f00, 4), (const, 0xff7bfe7f, 4) | inferred |
| 72 | 0x39910c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 73 | 0x39910c | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x24900, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x24900, 4) | inferred |
| 74 | 0x39910c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 75 | 0x399110 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x39907c\n0x39907c"]
    BB1["Block 1\n0x399080\n0x399084"]
    BB2["Block 2\n0x3990e8\n0x3990f0"]
    BB3["Block 3\n0x399088\n0x399090"]
    BB4["Block 4\n0x399094\n0x399094"]
    BB5["Block 5\n0x3990f4\n0x3990fc"]
    BB6["Block 6\n0x399098\n0x3990d8"]
    BB7["Block 7\n0x399100\n0x399108"]
    BB8["Block 8\n0x3990dc\n0x3990e4"]
    BB9["Block 9\n0x39910c\n0x39910c"]
    BB10["Block 10\n0x399110\n0x399110"]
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
| 0 | 0x39907c | 0x39907c | 0 | 2 |
| 1 | 0x399080 | 0x399084 | 1 | 2 |
| 2 | 0x3990e8 | 0x3990f0 | 1 | 0 |
| 3 | 0x399088 | 0x399090 | 1 | 2 |
| 4 | 0x399094 | 0x399094 | 1 | 2 |
| 5 | 0x3990f4 | 0x3990fc | 1 | 0 |
| 6 | 0x399098 | 0x3990d8 | 1 | 2 |
| 7 | 0x399100 | 0x399108 | 1 | 1 |
| 8 | 0x3990dc | 0x3990e4 | 1 | 1 |
| 9 | 0x39910c | 0x39910c | 2 | 1 |
| 10 | 0x399110 | 0x399110 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x39907c\n0x39907f"]
    BB1["Block 1\n0x399080\n0x399087"]
    BB2["Block 2\n0x399088\n0x399093"]
    BB3["Block 3\n0x399094\n0x399097"]
    BB4["Block 4\n0x399098\n0x3990db"]
    BB5["Block 5\n0x3990dc\n0x3990e7"]
    BB6["Block 6\n0x3990e8\n0x3990f3"]
    BB7["Block 7\n0x3990f4\n0x3990ff"]
    BB8["Block 8\n0x399100\n0x39910b"]
    BB9["Block 9\n0x39910c\n0x39910f"]
    BB10["Block 10\n0x399110\n0x399113"]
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
| 0 | 0x39907c | 0x39907f | 1 |
| 1 | 0x399080 | 0x399087 | 2 |
| 2 | 0x399088 | 0x399093 | 3 |
| 3 | 0x399094 | 0x399097 | 1 |
| 4 | 0x399098 | 0x3990db | 17 |
| 5 | 0x3990dc | 0x3990e7 | 3 |
| 6 | 0x3990e8 | 0x3990f3 | 3 |
| 7 | 0x3990f4 | 0x3990ff | 3 |
| 8 | 0x399100 | 0x39910b | 3 |
| 9 | 0x39910c | 0x39910f | 1 |
| 10 | 0x399110 | 0x399113 | 1 |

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
| parameter | background_gamma | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_background_fixed["png_set_background_fixed"]
    png_set_background_fixed_caller["png_set_background_fixed"]
    png_set_background_fixed_caller --> png_set_background_fixed
    png_app_error_callee["png_app_error"]
    png_set_background_fixed -->|"call"| png_app_error_callee
    png_warning_callee["png_warning"]
    png_set_background_fixed -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_background_fixed` | `—` | `0x31a090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3990f0` | No | Yes | png_app_error |
| `png_warning` | `—` | `0x323ee0` | `0x3990fc` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0f8` | — | — | DATA | No | Yes |
| `0x31a09c` | png_set_background_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a238` | — | — | INDIRECTION | No | Yes |
| `0x8951b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x399110` | png_set_background_fixed | png_set_background_fixed | — | CONDITIONAL_JUMP | No | Yes |

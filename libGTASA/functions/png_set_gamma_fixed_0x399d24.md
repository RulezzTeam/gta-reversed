# Function: `png_set_gamma_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399d24` |
| **Signature** | `void png_set_gamma_fixed(png_structrp png_ptr, png_fixed_point scrn_gamma, png_fixed_point file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x399d24` .. `0x399e4b` |

## Function Metadata

**Comment:**

pngrtran.c:807
DWARF DIE: 17b5bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399d24
 * Signature: void png_set_gamma_fixed(png_structrp png_ptr, png_fixed_point scrn_gamma, png_fixed_point file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrtran.c:807
   DWARF DIE: 17b5bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_gamma_fixed(png_structrp png_ptr,png_fixed_point scrn_gamma,png_fixed_point file_gamma)

{
  uint uVar1;
  ushort uVar2;
  png_fixed_point pVar3;
  uint uVar4;
  
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  uVar1 = png_ptr->flags;
  if ((uVar1 >> 6 & 1) != 0) {
    png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
    return;
  }
  uVar4 = uVar1 | 0x4000;
                    /* Begin: inline png_fixed_point translate_gamma_flags(png_structrp png_ptr,
                       png_fixed_point output_gamma, int is_screen) */
  pVar3 = 0x10175;
  png_ptr->flags = uVar4;
  if (scrn_gamma < -2) {
    if (scrn_gamma == -100000) {
LAB_00399d90:
      uVar4 = uVar1 | 0x5000;
      scrn_gamma = 220000;
      png_ptr->flags = uVar4;
    }
    else if (scrn_gamma == -50000) goto LAB_00399dcc;
LAB_00399da4:
                    /* Begin: inline png_fixed_point translate_gamma_flags(png_structrp png_ptr,
                       png_fixed_point output_gamma, int is_screen) */
    if (file_gamma < -2) goto LAB_00399dac;
LAB_00399ddc:
    if (file_gamma == -2) goto joined_r0x00399dfc;
    if (file_gamma == -1) goto LAB_00399dec;
  }
  else {
    if (scrn_gamma != -2) {
      if (scrn_gamma != -1) goto LAB_00399da4;
      goto LAB_00399d90;
    }
LAB_00399dcc:
    scrn_gamma = 0x250ac;
    if (-3 < file_gamma) goto LAB_00399ddc;
LAB_00399dac:
    if (file_gamma == -100000) {
LAB_00399dec:
      png_ptr->flags = uVar4 | 0x1000;
      pVar3 = 0xb18f;
      goto joined_r0x00399dfc;
    }
    if (file_gamma == -50000) goto joined_r0x00399dfc;
  }
  pVar3 = file_gamma;
  if (file_gamma < 1) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"invalid file gamma in png_set_gamma");
  }
joined_r0x00399dfc:
  if (0 < scrn_gamma) {
    uVar2 = (png_ptr->colorspace).flags;
    (png_ptr->colorspace).gamma = pVar3;
    png_ptr->screen_gamma = scrn_gamma;
    (png_ptr->colorspace).flags = uVar2 | 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"invalid screen gamma in png_set_gamma");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x399d2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x399d2c` | **CBRANCH** | `` | `(ram, 0x399e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x399d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x399d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x399d34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x399d34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x399d34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x399d34` | **CBRANCH** | `` | `(ram, 0x399d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x399d3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 9 | `0x399d44` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x10175, 4)` | Direct copy/assignment of a value |
| 10 | `0x399d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 11 | `0x399d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x399d4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Signed integer less-than (<) |
| 13 | `0x399d4c` | **CBRANCH** | `` | `(ram, 0x399d80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x399d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffe7960, 4)` | Integer equality comparison (==) |
| 15 | `0x399d5c` | **CBRANCH** | `` | `(ram, 0x399d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x399d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffff3cb0, 4)` | Integer equality comparison (==) |
| 17 | `0x399d68` | **CBRANCH** | `` | `(ram, 0x399dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x399d7c` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 19 | `0x399d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x399d7c` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 21 | `0x399d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 22 | `0x399d84` | **CBRANCH** | `` | `(ram, 0x399dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x399d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 24 | `0x399d8c` | **CBRANCH** | `` | `(ram, 0x399da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x399d98` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x5000, 4)` | Bitwise OR |
| 26 | `0x399d9c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x35b60, 4)` | Direct copy/assignment of a value |
| 27 | `0x399da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 28 | `0x399da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x399da4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x53700, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x399da4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x399da8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0xfffffffe, 4)` | Signed integer less-than (<) |
| 32 | `0x399da8` | **CBRANCH** | `` | `(ram, 0x399ddc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x399dac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x399dac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x399db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfffe7960, 4)` | Integer equality comparison (==) |
| 36 | `0x399db8` | **CBRANCH** | `` | `(ram, 0x399dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x399dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffff3cb0, 4)` | Integer equality comparison (==) |
| 38 | `0x399dc4` | **CBRANCH** | `` | `(ram, 0x399e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x399dc4` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 40 | `0x399dd0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x250ac, 4)` | Direct copy/assignment of a value |
| 41 | `0x399dd8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xfffffffd, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 42 | `0x399dd8` | **CBRANCH** | `` | `(ram, 0x399dac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x399ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 44 | `0x399ddc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x399ddc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x399de0` | **CBRANCH** | `` | `(ram, 0x399e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x399de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 48 | `0x399de8` | **CBRANCH** | `` | `(ram, 0x399e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x399dec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x1000, 4)` | Bitwise OR |
| 50 | `0x399dec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x399dec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x399df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x399df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x399df4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb18f, 4)` | Direct copy/assignment of a value |
| 55 | `0x399dfc` | **INT_SLESS** | `(unique, 0x100000ae, 1)` | `(const, 0x0, 4), (unique, 0x100000af, 4)` | Signed integer less-than (<) |
| 56 | `0x399dfc` | **CBRANCH** | `` | `(ram, 0x399e18, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 57 | `0x399dfc` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x399dfc` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (unique, 0x100000e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x399dfc` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 60 | `0x399e04` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x399e0c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 62 | `0x399e0c` | **CBRANCH** | `` | `(ram, 0x399e40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x399e0c` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 64 | `0x399e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x399e18` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x399e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000076, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x399e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000b3, 4)` | Store value to memory address |
| 68 | `0x399e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x399e1c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x399e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000af, 4)` | Store value to memory address |
| 71 | `0x399e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x399e24` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 73 | `0x399e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 74 | `0x399e28` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x399e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009e, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x399e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x399e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x399e3c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8)` | Direct function call |
| 79 | `0x399e3c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 80 | `0x399e3c` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x816b7a, 8)` | Direct copy/assignment of a value |
| 81 | `0x399e48` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 82 | `0x399e48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 83 | `0x399e48` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x816b56, 8)` | Direct copy/assignment of a value |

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
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| scrn_gamma | (unique, 0x53700, 4) | ? | — | 242 | 680 | 438 |
| scrn_gamma | (unique, 0x53700, 4) | ? | — | 222 | 682 | 460 |
| scrn_gamma | (unique, 0x100000af, 4) | ? | — | 138 | 747 | 609 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 685 | 747 | 62 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 684 | 747 | 63 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 682 | 747 | 65 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 681 | 747 | 66 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 680 | 682 | 2 |
| scrn_gamma | (register, 0x4008, 4) | ? | — | 37 | 680 | 643 |
| file_gamma | (register, 0x4010, 4) | ? | — | 77 | 771 | 694 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 10 | 239 | 229 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 133 | 714 | 581 |
| pVar3 | (unique, 0x53700, 4) | ? | — | 31 | 770 | 739 |
| pVar3 | (unique, 0x100000b3, 4) | ? | — | 136 | 748 | 612 |
| pVar3 | (unique, 0x100000d8, 4) | ? | — | 748 | 769 | 21 |
| pVar3 | (unique, 0x100000dc, 4) | ? | — | 748 | 770 | 22 |
| pVar3 | (unique, 0x100000e0, 4) | ? | — | 748 | 771 | 23 |
| uVar4 | (unique, 0x59b00, 4) | ? | — | 18 | 694 | 676 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 239 | 692 | 453 |
| uVar4 | (register, 0x4048, 4) | ? | — | 177 | 695 | 518 |
| uVar4 | (register, 0x4048, 4) | ? | — | 694 | 695 | 1 |
| uVar4 | (register, 0x4048, 4) | ? | — | 693 | 695 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 692 | 694 | 2 |
| png_ptr | (register, 0x4000, 8) | ? | — | 7 | 744 | 737 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scrn_gamma | typedef png_fixed_point png_int_32 | 9 |
| file_gamma | typedef png_fixed_point png_int_32 | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| scrn_gamma | (unique, 0x100000af, 4) | 0x399dfc | INT_SLESS@0x399dfc, STORE@0x399e20 |
| scrn_gamma | (register, 0x4008, 4) | 0x399e04 | MULTIEQUAL@0x399dfc |
| scrn_gamma | (register, 0x4008, 4) | 0x399dec | MULTIEQUAL@0x399dfc |
| scrn_gamma | (register, 0x4008, 4) | 0x399ddc | MULTIEQUAL@0x399dec, MULTIEQUAL@0x399e04, MULTIEQUAL@0x399dfc |
| scrn_gamma | (register, 0x4008, 4) | 0x399dac | MULTIEQUAL@0x399dec, MULTIEQUAL@0x399e04, MULTIEQUAL@0x399dfc |
| scrn_gamma | (register, 0x4008, 4) | 0x399da4 | MULTIEQUAL@0x399ddc, MULTIEQUAL@0x399dac |
| pVar3 | (unique, 0x100000b3, 4) | 0x399dfc | STORE@0x399e1c |
| uVar4 | (register, 0x4048, 4) | 0x399dec | INT_OR@0x399dec |
| uVar4 | (register, 0x4048, 4) | 0x399dac | MULTIEQUAL@0x399dec |
| uVar4 | (register, 0x4048, 4) | 0x399ddc | MULTIEQUAL@0x399dec |
| uVar4 | (register, 0x4048, 4) | 0x399da4 | MULTIEQUAL@0x399ddc, MULTIEQUAL@0x399dac |

### SSA Def-Use Graph

Nodes: 24 | Edges: 85

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399d24 | — |
| block_1 | BlockNode | B1 | 0x399e2c | — |
| block_2 | BlockNode | B2 | 0x399d30 | — |
| block_3 | BlockNode | B3 | 0x399d70 | — |
| block_4 | BlockNode | B4 | 0x399d38 | — |
| block_5 | BlockNode | B5 | 0x399d80 | — |
| block_6 | BlockNode | B6 | 0x399d88 | — |
| block_7 | BlockNode | B7 | 0x399d50 | — |
| block_8 | BlockNode | B8 | 0x399d90 | — |
| block_9 | BlockNode | B9 | 0x399d60 | — |
| block_10 | BlockNode | B10 | 0x399dcc | — |
| block_11 | BlockNode | B11 | 0x399da4 | — |
| block_12 | BlockNode | B12 | 0x399ddc | — |
| block_13 | BlockNode | B13 | 0x399de4 | — |
| block_14 | BlockNode | B14 | 0x399dac | — |
| block_15 | BlockNode | B15 | 0x399dec | — |
| block_16 | BlockNode | B16 | 0x399dbc | — |
| block_17 | BlockNode | B17 | 0x399e04 | — |
| block_18 | BlockNode | B18 | 0x399e40 | — |
| block_19 | BlockNode | B19 | 0x399dfc | — |
| block_20 | BlockNode | B20 | 0x399e34 | — |
| block_21 | BlockNode | B21 | 0x399e18 | — |
| stmt_0 | StmtNode | assignment | 0x399d2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x399d2c | 1 |
| expr_3 | ExprNode | None (ram, 0x399e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x399d30 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x399d30 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x399d34 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x399d34 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x399d34 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x399d34 | 7 |
| expr_15 | ExprNode | None (ram, 0x399d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x399d3c | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x399d44 | 9 |
| expr_19 | ExprNode | (unique, 0x53700, 4) (const, 0x10175, 4) | — | — |
| stmt_20 | StmtNode | store | 0x399d48 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x399d48 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x399d4c | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x399d4c | 13 |
| expr_27 | ExprNode | None (ram, 0x399d80, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x399d58 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffe7960, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x399d5c | 15 |
| expr_31 | ExprNode | None (ram, 0x399d90, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x399d64 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffff3cb0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x399d68 | 17 |
| expr_35 | ExprNode | None (ram, 0x399dcc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x399d7c | 18 |
| expr_37 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_38 | StmtNode | return | 0x399d7c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x399d7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (const, 0x816d0e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x399d80 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x399d84 | 22 |
| expr_45 | ExprNode | None (ram, 0x399dcc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x399d88 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x399d8c | 24 |
| expr_49 | ExprNode | None (ram, 0x399da4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x399d98 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x399d9c | 26 |
| expr_53 | ExprNode | (unique, 0x53700, 4) (const, 0x35b60, 4) | — | — |
| stmt_54 | StmtNode | store | 0x399da0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x399da0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x399da4 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (unique, 0x53700, 4), (register, 0x4008, 4), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x399da4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x399da8 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x399da8 | 32 |
| expr_65 | ExprNode | None (ram, 0x399ddc, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x399dac | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x53700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x399dac | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x59b00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x399db4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfffe7960, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x399db8 | 36 |
| expr_73 | ExprNode | None (ram, 0x399dec, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x399dc0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffff3cb0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x399dc4 | 38 |
| expr_77 | ExprNode | None (ram, 0x399e10, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x399dc4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x53700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x399dd0 | 40 |
| expr_81 | ExprNode | (unique, 0x53700, 4) (const, 0x250ac, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x399dd8 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0xfffffffd, 4), (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x399dd8 | 42 |
| expr_85 | ExprNode | None (ram, 0x399dac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x399ddc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x399ddc | 44 |
| expr_89 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x53700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x399ddc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x59b00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x399de0 | 46 |
| expr_93 | ExprNode | None (ram, 0x399e10, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x399de4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x399de8 | 48 |
| expr_97 | ExprNode | None (ram, 0x399e04, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x399dec | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x1000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x399dec | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x399dec | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_104 | StmtNode | store | 0x399df0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x399df0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x399df4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0xb18f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x399dfc | 55 |
| expr_111 | ExprNode | (unique, 0x100000ae, 1) (const, 0x0, 4), (unique, 0x100000af, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x399dfc | 56 |
| expr_113 | ExprNode | None (ram, 0x399e18, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x399dfc | 57 |
| expr_115 | ExprNode | (unique, 0x100000af, 4) (register, 0x4008, 4), (register, 0x4008, 4), (regist... | — | — |
| stmt_116 | StmtNode | assignment | 0x399dfc | 58 |
| expr_117 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (un... | — | — |
| stmt_118 | StmtNode | assignment | 0x399dfc | 59 |
| expr_119 | ExprNode | (unique, 0x100000d8, 4) (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x399e04 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x399e0c | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x399e0c | 62 |
| expr_125 | ExprNode | None (ram, 0x399e40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x399e0c | 63 |
| expr_127 | ExprNode | (unique, 0x100000e0, 4) (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | load | 0x399e18 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x399e18 | 65 |
| expr_131 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x399e18 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000076, 8), (const, 0x4a, 8) | — | — |
| stmt_134 | StmtNode | store | 0x399e1c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000b3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x399e1c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x399e1c | 69 |
| expr_139 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x399e20 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000af, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x399e20 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x399e24 | 72 |
| expr_145 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_146 | StmtNode | store | 0x399e28 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x399e28 | 74 |
| expr_149 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x399e28 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009e, 8), (const, 0x4a, 8) | — | — |
| stmt_152 | StmtNode | return | 0x399e30 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x399e30 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x399e3c | 78 |
| expr_157 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8) | — | — |
| stmt_158 | StmtNode | return | 0x399e3c | 79 |
| expr_159 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x399e3c | 80 |
| expr_161 | ExprNode | (unique, 0x10000046, 8) (const, 0x816b7a, 8) | — | — |
| stmt_162 | StmtNode | call | 0x399e48 | 81 |
| expr_163 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_164 | StmtNode | return | 0x399e48 | 82 |
| expr_165 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x399e48 | 83 |
| expr_167 | ExprNode | (unique, 0x1000003e, 8) (const, 0x816b56, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x399d2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x399d2c | if ((unique, 0x31600, 1)) goto (ram, 0x399e2c, 1) |  | (ram, 0x399e2c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x399d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x399d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x399d34 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x399d34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x399d34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x399d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x399d70, 1) |  | (ram, 0x399d70, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x399d3c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 9 | 0x399d44 | (unique, 0x53700, 4) = copy((const, 0x10175, 4)) | (unique, 0x53700, 4) | (const, 0x10175, 4) | inferred |
| 10 | 0x399d48 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 11 | 0x399d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 12 | 0x399d4c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 13 | 0x399d4c | if ((unique, 0x2800, 1)) goto (ram, 0x399d80, 1) |  | (ram, 0x399d80, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x399d58 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xfffe7960, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffe7960, 4) | inferred |
| 15 | 0x399d5c | if ((register, 0x108, 1)) goto (ram, 0x399d90, 1) |  | (ram, 0x399d90, 1), (register, 0x108, 1) | inferred |
| 16 | 0x399d64 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffff3cb0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffff3cb0, 4) | inferred |
| 17 | 0x399d68 | if ((register, 0x108, 1)) goto (ram, 0x399dcc, 1) |  | (ram, 0x399dcc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x399d7c | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000004e, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000004e, 8) | inferred |
| 19 | 0x399d7c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x399d7c | (unique, 0x1000004e, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000004e, 8) | (const, 0x816d0e, 8) | inferred |
| 21 | 0x399d80 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 22 | 0x399d84 | if ((register, 0x108, 1)) goto (ram, 0x399dcc, 1) |  | (ram, 0x399dcc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x399d88 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 24 | 0x399d8c | if ((register, 0x108, 1)) goto (ram, 0x399da4, 1) |  | (ram, 0x399da4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x399d98 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x5000, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x5000, 4) | inferred |
| 26 | 0x399d9c | (unique, 0x53700, 4) = copy((const, 0x35b60, 4)) | (unique, 0x53700, 4) | (const, 0x35b60, 4) | inferred |
| 27 | 0x399da0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 28 | 0x399da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 29 | 0x399da4 | (register, 0x4008, 4) = phi((unique, 0x53700, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x53700, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 30 | 0x399da4 | (register, 0x4048, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4048, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4) | inferred |
| 31 | 0x399da8 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0xfffffffe, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0xfffffffe, 4) | inferred |
| 32 | 0x399da8 | if ((unique, 0x2800, 1)) goto (ram, 0x399ddc, 1) |  | (ram, 0x399ddc, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x399dac | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x53700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x53700, 4) | inferred |
| 34 | 0x399dac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x59b00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x59b00, 4) | inferred |
| 35 | 0x399db4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xfffe7960, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfffe7960, 4) | inferred |
| 36 | 0x399db8 | if ((register, 0x108, 1)) goto (ram, 0x399dec, 1) |  | (ram, 0x399dec, 1), (register, 0x108, 1) | inferred |
| 37 | 0x399dc0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xffff3cb0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffff3cb0, 4) | inferred |
| 38 | 0x399dc4 | if ((register, 0x108, 1)) goto (ram, 0x399e10, 1) |  | (ram, 0x399e10, 1), (register, 0x108, 1) | inferred |
| 39 | 0x399dc4 | (unique, 0x100000dc, 4) = copy((unique, 0x53700, 4)) | (unique, 0x100000dc, 4) | (unique, 0x53700, 4) | inferred |
| 40 | 0x399dd0 | (unique, 0x53700, 4) = copy((const, 0x250ac, 4)) | (unique, 0x53700, 4) | (const, 0x250ac, 4) | inferred |
| 41 | 0x399dd8 | (unique, 0x2b00, 1) = int_sless((const, 0xfffffffd, 4), (register, 0x4010, 4)) | (unique, 0x2b00, 1) | (const, 0xfffffffd, 4), (register, 0x4010, 4) | inferred |
| 42 | 0x399dd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x399dac, 1) |  | (ram, 0x399dac, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x399ddc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfffffffe, 4) | inferred |
| 44 | 0x399ddc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x53700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x53700, 4) | inferred |
| 45 | 0x399ddc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x59b00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x59b00, 4) | inferred |
| 46 | 0x399de0 | if ((register, 0x108, 1)) goto (ram, 0x399e10, 1) |  | (ram, 0x399e10, 1), (register, 0x108, 1) | inferred |
| 47 | 0x399de4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 48 | 0x399de8 | if ((register, 0x108, 1)) goto (ram, 0x399e04, 1) |  | (ram, 0x399e04, 1), (register, 0x108, 1) | inferred |
| 49 | 0x399dec | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x1000, 4) | inferred |
| 50 | 0x399dec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 51 | 0x399dec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 52 | 0x399df0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x399df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 54 | 0x399df4 | (register, 0x4040, 4) = copy((const, 0xb18f, 4)) | (register, 0x4040, 4) | (const, 0xb18f, 4) | inferred |
| 55 | 0x399dfc | (unique, 0x100000ae, 1) = int_sless((const, 0x0, 4), (unique, 0x100000af, 4)) | (unique, 0x100000ae, 1) | (const, 0x0, 4), (unique, 0x100000af, 4) | inferred |
| 56 | 0x399dfc | if ((unique, 0x100000ae, 1)) goto (ram, 0x399e18, 1) |  | (ram, 0x399e18, 1), (unique, 0x100000ae, 1) | inferred |
| 57 | 0x399dfc | (unique, 0x100000af, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (unique, 0x100000af, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 58 | 0x399dfc | (unique, 0x100000b3, 4) = phi((unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (unique, 0x100000e0, 4), (unique, 0x53700, 4)) | (unique, 0x100000b3, 4) | (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (unique, 0x100000... | inferred |
| 59 | 0x399dfc | (unique, 0x100000d8, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000d8, 4) | (register, 0x4040, 4) | inferred |
| 60 | 0x399e04 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 61 | 0x399e0c | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 62 | 0x399e0c | if ((unique, 0x2b00, 1)) goto (ram, 0x399e40, 1) |  | (ram, 0x399e40, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x399e0c | (unique, 0x100000e0, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000e0, 4) | (register, 0x4010, 4) | inferred |
| 64 | 0x399e18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x399e18 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 66 | 0x399e18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000076, 8), (const, 0x4a, 8) | inferred |
| 67 | 0x399e1c | *((unique, 0x1000008e, 8)) = (unique, 0x100000b3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000b3, 4) | exact |
| 68 | 0x399e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 69 | 0x399e1c | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x399e20 | *((unique, 0xc000, 8)) = (unique, 0x100000af, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000af, 4) | exact |
| 71 | 0x399e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 72 | 0x399e24 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 73 | 0x399e28 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 74 | 0x399e28 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 75 | 0x399e28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009e, 8), (const, 0x4a, 8) | inferred |
| 76 | 0x399e30 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x399e30 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x399e3c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000046, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8) | inferred |
| 79 | 0x399e3c | return  |  | (const, 0x1, 4) | inferred |
| 80 | 0x399e3c | (unique, 0x10000046, 8) = copy((const, 0x816b7a, 8)) | (unique, 0x10000046, 8) | (const, 0x816b7a, 8) | inferred |
| 81 | 0x399e48 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000003e, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8) | inferred |
| 82 | 0x399e48 | return  |  | (const, 0x1, 4) | inferred |
| 83 | 0x399e48 | (unique, 0x1000003e, 8) = copy((const, 0x816b56, 8)) | (unique, 0x1000003e, 8) | (const, 0x816b56, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x399d24\n0x399d2c"]
    BB1["Block 1\n0x399e2c\n0x399e30"]
    BB2["Block 2\n0x399d30\n0x399d34"]
    BB3["Block 3\n0x399d70\n0x399d7c"]
    BB4["Block 4\n0x399d38\n0x399d4c"]
    BB5["Block 5\n0x399d80\n0x399d84"]
    BB6["Block 6\n0x399d88\n0x399d8c"]
    BB7["Block 7\n0x399d50\n0x399d5c"]
    BB8["Block 8\n0x399d90\n0x399da0"]
    BB9["Block 9\n0x399d60\n0x399d68"]
    BB10["Block 10\n0x399dcc\n0x399dd8"]
    BB11["Block 11\n0x399da4\n0x399da8"]
    BB12["Block 12\n0x399ddc\n0x399de0"]
    BB13["Block 13\n0x399de4\n0x399de8"]
    BB14["Block 14\n0x399dac\n0x399db8"]
    BB15["Block 15\n0x399dec\n0x399dfc"]
    BB16["Block 16\n0x399dbc\n0x399dc4"]
    BB17["Block 17\n0x399e04\n0x399e0c"]
    BB18["Block 18\n0x399e40\n0x399e48"]
    BB19["Block 19\n0x399dfc\n0x399dfc"]
    BB20["Block 20\n0x399e34\n0x399e3c"]
    BB21["Block 21\n0x399e18\n0x399e30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399d24 | 0x399d2c | 0 | 2 |
| 1 | 0x399e2c | 0x399e30 | 1 | 0 |
| 2 | 0x399d30 | 0x399d34 | 1 | 2 |
| 3 | 0x399d70 | 0x399d7c | 1 | 0 |
| 4 | 0x399d38 | 0x399d4c | 1 | 2 |
| 5 | 0x399d80 | 0x399d84 | 1 | 2 |
| 6 | 0x399d88 | 0x399d8c | 1 | 2 |
| 7 | 0x399d50 | 0x399d5c | 1 | 2 |
| 8 | 0x399d90 | 0x399da0 | 2 | 1 |
| 9 | 0x399d60 | 0x399d68 | 1 | 2 |
| 10 | 0x399dcc | 0x399dd8 | 2 | 2 |
| 11 | 0x399da4 | 0x399da8 | 3 | 2 |
| 12 | 0x399ddc | 0x399de0 | 2 | 2 |
| 13 | 0x399de4 | 0x399de8 | 1 | 2 |
| 14 | 0x399dac | 0x399db8 | 2 | 2 |
| 15 | 0x399dec | 0x399dfc | 2 | 1 |
| 16 | 0x399dbc | 0x399dc4 | 1 | 2 |
| 17 | 0x399e04 | 0x399e0c | 2 | 2 |
| 18 | 0x399e40 | 0x399e48 | 1 | 0 |
| 19 | 0x399dfc | 0x399dfc | 4 | 2 |
| 20 | 0x399e34 | 0x399e3c | 1 | 0 |
| 21 | 0x399e18 | 0x399e30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x399d24\n0x399d2f"]
    BB1["Block 1\n0x399d30\n0x399d37"]
    BB2["Block 2\n0x399d38\n0x399d4f"]
    BB3["Block 3\n0x399d50\n0x399d5f"]
    BB4["Block 4\n0x399d60\n0x399d6b"]
    BB5["Block 5\n0x399d6c\n0x399d6f"]
    BB6["Block 6\n0x399d70\n0x399d7f"]
    BB7["Block 7\n0x399d80\n0x399d87"]
    BB8["Block 8\n0x399d88\n0x399d8f"]
    BB9["Block 9\n0x399d90\n0x399da3"]
    BB10["Block 10\n0x399da4\n0x399dab"]
    BB11["Block 11\n0x399dac\n0x399dbb"]
    BB12["Block 12\n0x399dbc\n0x399dc7"]
    BB13["Block 13\n0x399dc8\n0x399dcb"]
    BB14["Block 14\n0x399dcc\n0x399ddb"]
    BB15["Block 15\n0x399ddc\n0x399de3"]
    BB16["Block 16\n0x399de4\n0x399deb"]
    BB17["Block 17\n0x399dec\n0x399dff"]
    BB18["Block 18\n0x399e00\n0x399e03"]
    BB19["Block 19\n0x399e04\n0x399e0f"]
    BB20["Block 20\n0x399e10\n0x399e17"]
    BB21["Block 21\n0x399e18\n0x399e2b"]
    BB22["Block 22\n0x399e2c\n0x399e33"]
    BB23["Block 23\n0x399e34\n0x399e3f"]
    BB24["Block 24\n0x399e40\n0x399e4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399d24 | 0x399d2f | 3 |
| 1 | 0x399d30 | 0x399d37 | 2 |
| 2 | 0x399d38 | 0x399d4f | 6 |
| 3 | 0x399d50 | 0x399d5f | 4 |
| 4 | 0x399d60 | 0x399d6b | 3 |
| 5 | 0x399d6c | 0x399d6f | 1 |
| 6 | 0x399d70 | 0x399d7f | 4 |
| 7 | 0x399d80 | 0x399d87 | 2 |
| 8 | 0x399d88 | 0x399d8f | 2 |
| 9 | 0x399d90 | 0x399da3 | 5 |
| 10 | 0x399da4 | 0x399dab | 2 |
| 11 | 0x399dac | 0x399dbb | 4 |
| 12 | 0x399dbc | 0x399dc7 | 3 |
| 13 | 0x399dc8 | 0x399dcb | 1 |
| 14 | 0x399dcc | 0x399ddb | 4 |
| 15 | 0x399ddc | 0x399de3 | 2 |
| 16 | 0x399de4 | 0x399deb | 2 |
| 17 | 0x399dec | 0x399dff | 5 |
| 18 | 0x399e00 | 0x399e03 | 1 |
| 19 | 0x399e04 | 0x399e0f | 3 |
| 20 | 0x399e10 | 0x399e17 | 2 |
| 21 | 0x399e18 | 0x399e2b | 5 |
| 22 | 0x399e2c | 0x399e33 | 2 |
| 23 | 0x399e34 | 0x399e3f | 3 |
| 24 | 0x399e40 | 0x399e4b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 7 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 4 | 14 |
| 4 | 15 |
| 14 | 16 |
| 4 | 17 |
| 17 | 18 |
| 4 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | scrn_gamma | typedef png_fixed_point png_int_32 |
| parameter | file_gamma | typedef png_fixed_point png_int_32 |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_gamma_fixed["png_set_gamma_fixed"]
    png_app_error_callee["png_app_error"]
    png_set_gamma_fixed -->|"call"| png_app_error_callee
    png_error_callee["png_error"]
    png_set_gamma_fixed -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_gamma_fixed -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x399d7c` | No | Yes | png_app_error |
| `png_error` | `—` | `0x32b3a0` | `0x399e3c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x399e48` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a278` | — | — | INDIRECTION | No | Yes |
| `0x8952b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_set_gamma_fixed | — | WRITE | Yes | Yes |

# Function: `png_set_cHRM_XYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a31f0` |
| **Signature** | `void png_set_cHRM_XYZ(png_const_structrp png_ptr, png_inforp info_ptr, double red_X, double red_Y, double red_Z, double green_X, double green_Y, double green_Z, double blue_X, double blue_Y, double blue_Z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x3a31f0` .. `0x3a338f` |

## Function Metadata

**Comment:**

pngset.c:118
DWARF DIE: 183067
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a31f0
 * Signature: void png_set_cHRM_XYZ(png_const_structrp png_ptr, png_inforp info_ptr, double red_X, double red_Y, double red_Z, double green_X, double green_Y, double green_Z, double blue_X, double blue_Y, double blue_Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * CALLEE: png_colorspace_set_endpoints @ 0x31ad40 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: double | double
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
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
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngset.c:118
   DWARF DIE: 183067
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_cHRM_XYZ(png_const_structrp png_ptr,png_inforp info_ptr,double red_X,double red_Y,
                     double red_Z,double green_X,double green_Y,double green_Z,double blue_X,
                     double blue_Y,double blue_Z)

{
  png_fixed_point pVar1;
  png_fixed_point pVar2;
  png_fixed_point pVar3;
  png_fixed_point pVar4;
  png_fixed_point pVar5;
  png_fixed_point pVar6;
  png_fixed_point pVar7;
  png_fixed_point pVar8;
  int iVar9;
  png_XYZ local_c8;
  
  pVar1 = png_fixed(png_ptr,red_X,"cHRM Red X");
  pVar2 = png_fixed(png_ptr,red_Y,"cHRM Red Y");
  pVar3 = png_fixed(png_ptr,red_Z,"cHRM Red Z");
  pVar4 = png_fixed(png_ptr,green_X,"cHRM Green X");
  pVar5 = png_fixed(png_ptr,green_Y,"cHRM Green Y");
  pVar6 = png_fixed(png_ptr,green_Z,"cHRM Green Z");
  pVar7 = png_fixed(png_ptr,blue_X,"cHRM Blue X");
  pVar8 = png_fixed(png_ptr,blue_Y,"cHRM Blue Y");
  local_c8.blue_Z = png_fixed(png_ptr,blue_Z,"cHRM Blue Z");
                    /* Begin: inline void png_set_cHRM_XYZ_fixed(png_const_structrp png_ptr,
                       png_inforp info_ptr, png_fixed_point int_red_X, png_fixed_point int_red_Y,
                       png_fixed_point int_red_Z, png_fixed_point int_green_X, png_fixed_point
                       int_green_Y, png_fixed_point int_green_Z, png_fixed_point int_blue_X,
                       png_fixed_point int_blue_Y, png_fixed_point int_blue_Z)
                       Unresolved local var: png_XYZ XYZ@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    local_c8.red_X = pVar1;
    local_c8.red_Y = pVar2;
    local_c8.red_Z = pVar3;
    local_c8.green_X = pVar4;
    local_c8.green_Y = pVar5;
    local_c8.green_Z = pVar6;
    local_c8.blue_X = pVar7;
    local_c8.blue_Y = pVar8;
    iVar9 = png_colorspace_set_endpoints(png_ptr,&info_ptr->colorspace,&local_c8,2);
    if (iVar9 != 0) {
      (info_ptr->colorspace).flags = (info_ptr->colorspace).flags | 0x10;
    }
    png_colorspace_sync_info(png_ptr,info_ptr);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 1 | `0x3a3250` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8173aa, 8)` | Direct copy/assignment of a value |
| 2 | `0x3a3268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (un...` | Direct function call |
| 3 | `0x3a3268` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x8173b5, 8)` | Direct copy/assignment of a value |
| 4 | `0x3a3280` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5040, 8), (un...` | Direct function call |
| 5 | `0x3a3280` | **COPY** | `(unique, 0x1000009e, 8)` | `(const, 0x8173f2, 8)` | Direct copy/assignment of a value |
| 6 | `0x3a3298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5060, 8), (un...` | Direct function call |
| 7 | `0x3a3298` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x8173c0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3a32b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5080, 8), (un...` | Direct function call |
| 9 | `0x3a32b0` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8173cd, 8)` | Direct copy/assignment of a value |
| 10 | `0x3a32c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50a0, 8), (un...` | Direct function call |
| 11 | `0x3a32c8` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x8173fd, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a32e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50c0, 8), (un...` | Direct function call |
| 13 | `0x3a32e0` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x8173da, 8)` | Direct copy/assignment of a value |
| 14 | `0x3a32f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50e0, 8), (un...` | Direct function call |
| 15 | `0x3a32f8` | **COPY** | `(unique, 0x10000096, 8)` | `(const, 0x8173e6, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a3310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (stack, 0x0, 8), (unique, ...` | Direct function call |
| 17 | `0x3a3310` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x81740a, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a3314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3a3314` | **CBRANCH** | `` | `(ram, 0x3a3360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a3318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3a3318` | **CBRANCH** | `` | `(ram, 0x3a3360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a3320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a3324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a3340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 25 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100000f6, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100000fa, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100000fe, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000102, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000106, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000010a, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000010e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000112, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a3340` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x4000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a3340` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 35 | `0x3a3340` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 36 | `0x3a3340` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x3a3340` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 38 | `0x3a3340` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 39 | `0x3a3340` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 40 | `0x3a3340` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 41 | `0x3a3340` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 42 | `0x3a3344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3a3344` | **CBRANCH** | `` | `(ram, 0x3a3354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a3348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x3a3348` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a3348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a334c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 48 | `0x3a3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 49 | `0x3a3350` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a3350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d6, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a335c` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a335c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a338c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 220 | 1526 | 1306 |
| red_X | (register, 0x5000, 8) | ? | — | 97 | 97 | 0 |
| red_Y | (register, 0x5020, 8) | ? | — | 112 | 112 | 0 |
| red_Z | (register, 0x5040, 8) | ? | — | 127 | 127 | 0 |
| green_X | (register, 0x5060, 8) | ? | — | 142 | 142 | 0 |
| pVar2 | (register, 0x4000, 4) | ? | — | 112 | 1531 | 1419 |
| green_Y | (register, 0x5080, 8) | ? | — | 157 | 157 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 97 | 1530 | 1433 |
| green_Z | (register, 0x50a0, 8) | ? | — | 172 | 172 | 0 |
| pVar4 | (register, 0x4000, 4) | ? | — | 142 | 1533 | 1391 |
| blue_X | (register, 0x50c0, 8) | ? | — | 187 | 187 | 0 |
| pVar3 | (register, 0x4000, 4) | ? | — | 127 | 1532 | 1405 |
| blue_Y | (register, 0x50e0, 8) | ? | — | 202 | 202 | 0 |
| blue_Z | (stack, 0x0, 8) | ? | — | 217 | 217 | 0 |
| local_c8 | (unique, 0x100000f6, 4) | ? | — | 1171 | 1530 | 359 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1171 | 1172 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1172 | 1172 | 0 |
| pVar6 | (register, 0x4000, 4) | ? | — | 172 | 1535 | 1363 |
| pVar5 | (register, 0x4000, 4) | ? | — | 157 | 1534 | 1377 |
| pVar8 | (register, 0x4000, 4) | ? | — | 202 | 1537 | 1335 |
| pVar7 | (register, 0x4000, 4) | ? | — | 187 | 1536 | 1349 |
| iVar9 | (register, 0x4000, 4) | ? | — | 265 | 266 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 97 | 279 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_inforp png_info * | 1 |
| red_X | double | 1 |
| red_Y | double | 1 |
| red_Z | double | 1 |
| green_X | double | 1 |
| green_Y | double | 1 |
| green_Z | double | 1 |
| blue_X | double | 1 |
| blue_Y | double | 1 |
| blue_Z | double | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 49

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a31f0 | — |
| block_1 | BlockNode | B1 | 0x3a3318 | — |
| block_2 | BlockNode | B2 | 0x3a331c | — |
| block_3 | BlockNode | B3 | 0x3a3348 | — |
| block_4 | BlockNode | B4 | 0x3a3354 | — |
| block_5 | BlockNode | B5 | 0x3a3360 | — |
| stmt_0 | StmtNode | call | 0x3a3250 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a3250 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8173aa, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3a3268 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3a3268 | 3 |
| expr_7 | ExprNode | (unique, 0x10000076, 8) (const, 0x8173b5, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3a3280 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3280 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 8) (const, 0x8173f2, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3a3298 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3a3298 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (const, 0x8173c0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3a32b0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3a32b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (const, 0x8173cd, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3a32c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3a32c8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a6, 8) (const, 0x8173fd, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3a32e0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a32e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (const, 0x8173da, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3a32f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a32f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 8) (const, 0x8173e6, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3a3310 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (stack, 0x0,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3310 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (const, 0x81740a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a3314 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3a3314 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a3360, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a3318 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3a3318 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a3360, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3320 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a3324 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3a3340 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3340 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x100000f6, 4), (const, 0x109, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a3340 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x100000fa, 4), (const, 0x109, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3340 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x100000fe, 4), (const, 0x109, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3340 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000102, 4), (const, 0x109, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a3340 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000106, 4), (const, 0x109, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a3340 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x1000010a, 4), (const, 0x109, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a3340 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000010e, 4), (const, 0x109, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3340 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000112, 4), (const, 0x109, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a3340 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x4000, 4), (const, 0x109, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a3340 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a3340 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a3340 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fe, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a3340 | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a3340 | 38 |
| expr_77 | ExprNode | (unique, 0x10000106, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a3340 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a3340 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010e, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a3340 | 41 |
| expr_83 | ExprNode | (unique, 0x10000112, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a3344 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a3344 | 43 |
| expr_87 | ExprNode | None (ram, 0x3a3354, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3a3348 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a3348 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a3348 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x4a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a334c | 47 |
| expr_95 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_96 | StmtNode | store | 0x3a3350 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a3350 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a3350 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d6, 8), (const, 0x4a, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3a335c | 51 |
| expr_103 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a335c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a335c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x117, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a335c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x117, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a335c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x117, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a335c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x117, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a335c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x117, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a335c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x117, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a335c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x117, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a335c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x117, 4) | — | — |
| stmt_122 | StmtNode | return | 0x3a338c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3250 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x1000006e, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 1 | 0x3a3250 | (unique, 0x1000006e, 8) = copy((const, 0x8173aa, 8)) | (unique, 0x1000006e, 8) | (const, 0x8173aa, 8) | inferred |
| 2 | 0x3a3268 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5020, 8), (unique, 0x10000076, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (... | inferred |
| 3 | 0x3a3268 | (unique, 0x10000076, 8) = copy((const, 0x8173b5, 8)) | (unique, 0x10000076, 8) | (const, 0x8173b5, 8) | inferred |
| 4 | 0x3a3280 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5040, 8), (unique, 0x1000009e, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5040, 8), (... | inferred |
| 5 | 0x3a3280 | (unique, 0x1000009e, 8) = copy((const, 0x8173f2, 8)) | (unique, 0x1000009e, 8) | (const, 0x8173f2, 8) | inferred |
| 6 | 0x3a3298 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5060, 8), (unique, 0x1000007e, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5060, 8), (... | inferred |
| 7 | 0x3a3298 | (unique, 0x1000007e, 8) = copy((const, 0x8173c0, 8)) | (unique, 0x1000007e, 8) | (const, 0x8173c0, 8) | inferred |
| 8 | 0x3a32b0 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5080, 8), (unique, 0x10000086, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5080, 8), (... | inferred |
| 9 | 0x3a32b0 | (unique, 0x10000086, 8) = copy((const, 0x8173cd, 8)) | (unique, 0x10000086, 8) | (const, 0x8173cd, 8) | inferred |
| 10 | 0x3a32c8 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50a0, 8), (unique, 0x100000a6, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50a0, 8), (... | inferred |
| 11 | 0x3a32c8 | (unique, 0x100000a6, 8) = copy((const, 0x8173fd, 8)) | (unique, 0x100000a6, 8) | (const, 0x8173fd, 8) | inferred |
| 12 | 0x3a32e0 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50c0, 8), (unique, 0x1000008e, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50c0, 8), (... | inferred |
| 13 | 0x3a32e0 | (unique, 0x1000008e, 8) = copy((const, 0x8173da, 8)) | (unique, 0x1000008e, 8) | (const, 0x8173da, 8) | inferred |
| 14 | 0x3a32f8 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50e0, 8), (unique, 0x10000096, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50e0, 8), (... | inferred |
| 15 | 0x3a32f8 | (unique, 0x10000096, 8) = copy((const, 0x8173e6, 8)) | (unique, 0x10000096, 8) | (const, 0x8173e6, 8) | inferred |
| 16 | 0x3a3310 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (stack, 0x0, 8), (unique, 0x100000ae, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (stack, 0x0, 8), (unique... | inferred |
| 17 | 0x3a3310 | (unique, 0x100000ae, 8) = copy((const, 0x81740a, 8)) | (unique, 0x100000ae, 8) | (const, 0x81740a, 8) | inferred |
| 18 | 0x3a3314 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3a3314 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3360, 1) |  | (ram, 0x3a3360, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3a3318 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3a3318 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3360, 1) |  | (ram, 0x3a3360, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3a3320 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 23 | 0x3a3324 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 24 | 0x3a3340 | (register, 0x4000, 4) = (ram, 0x31ad40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 25 | 0x3a3340 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x100000f6, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100000f6, 4), (const, 0x109, 4) | inferred |
| 26 | 0x3a3340 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x100000fa, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x100000fa, 4), (const, 0x109, 4) | inferred |
| 27 | 0x3a3340 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100000fe, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100000fe, 4), (const, 0x109, 4) | inferred |
| 28 | 0x3a3340 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000102, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000102, 4), (const, 0x109, 4) | inferred |
| 29 | 0x3a3340 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000106, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000106, 4), (const, 0x109, 4) | inferred |
| 30 | 0x3a3340 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x1000010a, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x1000010a, 4), (const, 0x109, 4) | inferred |
| 31 | 0x3a3340 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000010e, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000010e, 4), (const, 0x109, 4) | inferred |
| 32 | 0x3a3340 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000112, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000112, 4), (const, 0x109, 4) | inferred |
| 33 | 0x3a3340 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x4000, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x4000, 4), (const, 0x109, 4) | inferred |
| 34 | 0x3a3340 | (unique, 0x100000f6, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000f6, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x3a3340 | (unique, 0x100000fa, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000fa, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x3a3340 | (unique, 0x100000fe, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000fe, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x3a3340 | (unique, 0x10000102, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000102, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x3a3340 | (unique, 0x10000106, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000106, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x3a3340 | (unique, 0x1000010a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000010a, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x3a3340 | (unique, 0x1000010e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000010e, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x3a3340 | (unique, 0x10000112, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000112, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x3a3344 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3a3344 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3354, 1) |  | (ram, 0x3a3354, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3a3348 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x3a3348 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 46 | 0x3a3348 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x4a, 8) | inferred |
| 47 | 0x3a334c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 48 | 0x3a3350 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 49 | 0x3a3350 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 50 | 0x3a3350 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d6, 8), (const, 0x4a, 8) | inferred |
| 51 | 0x3a335c | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x3a335c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | inferred |
| 53 | 0x3a335c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x117, 4) | inferred |
| 54 | 0x3a335c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x117, 4) | inferred |
| 55 | 0x3a335c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x117, 4) | inferred |
| 56 | 0x3a335c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x117, 4) | inferred |
| 57 | 0x3a335c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x117, 4) | inferred |
| 58 | 0x3a335c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x117, 4) | inferred |
| 59 | 0x3a335c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x117, 4) | inferred |
| 60 | 0x3a335c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x117, 4) | inferred |
| 61 | 0x3a338c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | blue_Z | double | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a31f0\n0x3a3314"]
    BB1["Block 1\n0x3a3318\n0x3a3318"]
    BB2["Block 2\n0x3a331c\n0x3a3344"]
    BB3["Block 3\n0x3a3348\n0x3a3350"]
    BB4["Block 4\n0x3a3354\n0x3a335c"]
    BB5["Block 5\n0x3a3360\n0x3a338c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a31f0 | 0x3a3314 | 0 | 2 |
| 1 | 0x3a3318 | 0x3a3318 | 1 | 2 |
| 2 | 0x3a331c | 0x3a3344 | 1 | 2 |
| 3 | 0x3a3348 | 0x3a3350 | 1 | 1 |
| 4 | 0x3a3354 | 0x3a335c | 2 | 1 |
| 5 | 0x3a3360 | 0x3a338c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a31f0\n0x3a3317"]
    BB1["Block 1\n0x3a3318\n0x3a331b"]
    BB2["Block 2\n0x3a331c\n0x3a3347"]
    BB3["Block 3\n0x3a3348\n0x3a3353"]
    BB4["Block 4\n0x3a3354\n0x3a335f"]
    BB5["Block 5\n0x3a3360\n0x3a338f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a31f0 | 0x3a3317 | 74 |
| 1 | 0x3a3318 | 0x3a331b | 1 |
| 2 | 0x3a331c | 0x3a3347 | 11 |
| 3 | 0x3a3348 | 0x3a3353 | 3 |
| 4 | 0x3a3354 | 0x3a335f | 3 |
| 5 | 0x3a3360 | 0x3a338f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | red_X | double |
| parameter | red_Y | double |
| parameter | red_Z | double |
| parameter | green_X | double |
| parameter | green_Y | double |
| parameter | green_Z | double |
| parameter | blue_X | double |
| parameter | blue_Y | double |
| parameter | blue_Z | double |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31ad40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_cHRM_XYZ["png_set_cHRM_XYZ"]
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM_XYZ -->|"call"| png_fixed_callee
    png_colorspace_set_endpoints_callee["png_colorspace_set_endpoints"]
    png_set_cHRM_XYZ -->|"call"| png_colorspace_set_endpoints_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_cHRM_XYZ -->|"call"| png_colorspace_sync_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3250` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3268` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3280` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3298` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a32b0` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a32c8` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a32e0` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a32f8` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3310` | No | Yes | png_fixed |
| `png_colorspace_set_endpoints` | `—` | `0x31ad40` | `0x3a3340` | No | Yes | png_colorspace_set_endpoints |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a335c` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a4a8` | — | — | INDIRECTION | No | Yes |
| `0x895c10` | — | — | DATA | No | Yes |

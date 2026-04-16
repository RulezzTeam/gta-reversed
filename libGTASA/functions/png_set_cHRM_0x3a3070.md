# Function: `png_set_cHRM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3070` |
| **Signature** | `void png_set_cHRM(png_const_structrp png_ptr, png_inforp info_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x3a3070` .. `0x3a31ef` |

## Function Metadata

**Comment:**

pngset.c:102
DWARF DIE: 182ec0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3070
 * Signature: void png_set_cHRM(png_const_structrp png_ptr, png_inforp info_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * CALLEE: png_colorspace_set_chromaticities @ 0x32a820 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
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
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: double | double
 * TYPE: int | int
 */

/* pngset.c:102
   DWARF DIE: 182ec0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_cHRM(png_const_structrp png_ptr,png_inforp info_ptr,double white_x,double white_y,
                 double red_x,double red_y,double green_x,double green_y,double blue_x,double blue_y
                 )

{
  png_fixed_point pVar1;
  png_fixed_point pVar2;
  png_fixed_point pVar3;
  png_fixed_point pVar4;
  png_fixed_point pVar5;
  png_fixed_point pVar6;
  png_fixed_point pVar7;
  int iVar8;
  png_xy local_b0;
  
  pVar1 = png_fixed(png_ptr,white_x,"cHRM White X");
  pVar2 = png_fixed(png_ptr,white_y,"cHRM White Y");
  pVar3 = png_fixed(png_ptr,red_x,"cHRM Red X");
  pVar4 = png_fixed(png_ptr,red_y,"cHRM Red Y");
  pVar5 = png_fixed(png_ptr,green_x,"cHRM Green X");
  pVar6 = png_fixed(png_ptr,green_y,"cHRM Green Y");
  pVar7 = png_fixed(png_ptr,blue_x,"cHRM Blue X");
  local_b0.bluey = png_fixed(png_ptr,blue_y,"cHRM Blue Y");
                    /* Begin: inline void png_set_cHRM_fixed(png_const_structrp png_ptr, png_inforp
                       info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point
                       red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point
                       green_y, png_fixed_point blue_x, png_fixed_point blue_y)
                       Unresolved local var: png_xy xy@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    local_b0.redx = pVar3;
    local_b0.redy = pVar4;
    local_b0.greenx = pVar5;
    local_b0.greeny = pVar6;
    local_b0.bluex = pVar7;
    local_b0.whitex = pVar1;
    local_b0.whitey = pVar2;
    iVar8 = png_colorspace_set_chromaticities(png_ptr,&info_ptr->colorspace,&local_b0,2);
    if (iVar8 != 0) {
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
| 0 | `0x3a3070` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a30cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 2 | `0x3a30cc` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x817390, 8)` | Direct copy/assignment of a value |
| 3 | `0x3a30e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (un...` | Direct function call |
| 4 | `0x3a30e4` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x81739d, 8)` | Direct copy/assignment of a value |
| 5 | `0x3a30fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5040, 8), (un...` | Direct function call |
| 6 | `0x3a30fc` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x8173aa, 8)` | Direct copy/assignment of a value |
| 7 | `0x3a3114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5060, 8), (un...` | Direct function call |
| 8 | `0x3a3114` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x8173b5, 8)` | Direct copy/assignment of a value |
| 9 | `0x3a312c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5080, 8), (un...` | Direct function call |
| 10 | `0x3a312c` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x8173c0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3a3144` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50a0, 8), (un...` | Direct function call |
| 12 | `0x3a3144` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8173cd, 8)` | Direct copy/assignment of a value |
| 13 | `0x3a315c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50c0, 8), (un...` | Direct function call |
| 14 | `0x3a315c` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x8173da, 8)` | Direct copy/assignment of a value |
| 15 | `0x3a3174` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50e0, 8), (un...` | Direct function call |
| 16 | `0x3a3174` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x8173e6, 8)` | Direct copy/assignment of a value |
| 17 | `0x3a3178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3a3178` | **CBRANCH** | `` | `(ram, 0x3a31c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a317c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3a317c` | **CBRANCH** | `` | `(ram, 0x3a31c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a3184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a31a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 23 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000e5, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000e9, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100000ed, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100000f1, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000f5, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x4000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000f9, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a31a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100000fd, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a31a0` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x3a31a0` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x3a31a0` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 34 | `0x3a31a0` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 35 | `0x3a31a0` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 36 | `0x3a31a0` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x3a31a0` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 38 | `0x3a31a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3a31a4` | **CBRANCH** | `` | `(ram, 0x3a31b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a31a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x3a31a8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a31a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a31ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 44 | `0x3a31b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 45 | `0x3a31b0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a31b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c5, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a31bc` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a31bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a31ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (unique, 0x100000e5, 4) | ? | — | 1018 | 1315 | 297 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1018 | 1019 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1019 | 1019 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 86 | 1320 | 1234 |
| png_ptr | (register, 0x4000, 8) | ? | — | 86 | 245 | 159 |
| info_ptr | (register, 0x4008, 8) | ? | — | 194 | 1311 | 1117 |
| pVar2 | (register, 0x4000, 4) | ? | — | 101 | 1321 | 1220 |
| pVar3 | (register, 0x4000, 4) | ? | — | 116 | 1315 | 1199 |
| white_x | (register, 0x5000, 8) | ? | — | 86 | 86 | 0 |
| pVar4 | (register, 0x4000, 4) | ? | — | 131 | 1316 | 1185 |
| white_y | (register, 0x5020, 8) | ? | — | 101 | 101 | 0 |
| pVar5 | (register, 0x4000, 4) | ? | — | 146 | 1317 | 1171 |
| red_x | (register, 0x5040, 8) | ? | — | 116 | 116 | 0 |
| pVar6 | (register, 0x4000, 4) | ? | — | 161 | 1318 | 1157 |
| red_y | (register, 0x5060, 8) | ? | — | 131 | 131 | 0 |
| green_x | (register, 0x5080, 8) | ? | — | 146 | 146 | 0 |
| pVar7 | (register, 0x4000, 4) | ? | — | 176 | 1319 | 1143 |
| green_y | (register, 0x50a0, 8) | ? | — | 161 | 161 | 0 |
| iVar8 | (register, 0x4000, 4) | ? | — | 231 | 232 | 1 |
| blue_x | (register, 0x50c0, 8) | ? | — | 176 | 176 | 0 |
| blue_y | (register, 0x50e0, 8) | ? | — | 191 | 191 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| white_x | double | 1 |
| white_y | double | 1 |
| red_x | double | 1 |
| red_y | double | 1 |
| green_x | double | 1 |
| green_y | double | 1 |
| blue_x | double | 1 |
| blue_y | double | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 45

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3070 | — |
| block_1 | BlockNode | B1 | 0x3a317c | — |
| block_2 | BlockNode | B2 | 0x3a3180 | — |
| block_3 | BlockNode | B3 | 0x3a31a8 | — |
| block_4 | BlockNode | B4 | 0x3a31b4 | — |
| block_5 | BlockNode | B5 | 0x3a31c0 | — |
| stmt_0 | StmtNode | assignment | 0x3a3070 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3a30cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x3a30cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000065, 8) (const, 0x817390, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3a30e4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x3a30e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (const, 0x81739d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3a30fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3a30fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000075, 8) (const, 0x8173aa, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3a3114 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3114 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (const, 0x8173b5, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3a312c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3a312c | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 8) (const, 0x8173c0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3a3144 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3144 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8173cd, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3a315c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x3a315c | 14 |
| expr_29 | ExprNode | (unique, 0x10000095, 8) (const, 0x8173da, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3a3174 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3174 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009d, 8) (const, 0x8173e6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3178 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3a3178 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a31c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a317c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3a317c | 20 |
| expr_41 | ExprNode | None (ram, 0x3a31c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3184 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3a31a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a31a0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100000e5, 4), (const, 0xe7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a31a0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100000e9, 4), (const, 0xe7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a31a0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100000ed, 4), (const, 0xe7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a31a0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100000f1, 4), (const, 0xe7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a31a0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100000f5, 4), (const, 0xe7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a31a0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x4000, 4), (const, 0xe7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a31a0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000f9, 4), (const, 0xe7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a31a0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x100000fd, 4), (const, 0xe7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a31a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e5, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a31a0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a31a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a31a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f1, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a31a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f5, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a31a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f9, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a31a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fd, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a31a4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a31a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a31b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3a31a8 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a31a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a31a8 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (const, 0x4a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a31ac | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_88 | StmtNode | store | 0x3a31b0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a31b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a31b0 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c5, 8), (const, 0x4a, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3a31bc | 47 |
| expr_95 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a31bc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a31bc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a31bc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a31bc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xf5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a31bc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a31bc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xf5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a31bc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a31bc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xf5, 4) | — | — |
| stmt_112 | StmtNode | return | 0x3a31ec | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3070 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x3a30cc | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 2 | 0x3a30cc | (unique, 0x10000065, 8) = copy((const, 0x817390, 8)) | (unique, 0x10000065, 8) | (const, 0x817390, 8) | inferred |
| 3 | 0x3a30e4 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5020, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (... | inferred |
| 4 | 0x3a30e4 | (unique, 0x1000006d, 8) = copy((const, 0x81739d, 8)) | (unique, 0x1000006d, 8) | (const, 0x81739d, 8) | inferred |
| 5 | 0x3a30fc | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5040, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5040, 8), (... | inferred |
| 6 | 0x3a30fc | (unique, 0x10000075, 8) = copy((const, 0x8173aa, 8)) | (unique, 0x10000075, 8) | (const, 0x8173aa, 8) | inferred |
| 7 | 0x3a3114 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5060, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5060, 8), (... | inferred |
| 8 | 0x3a3114 | (unique, 0x1000007d, 8) = copy((const, 0x8173b5, 8)) | (unique, 0x1000007d, 8) | (const, 0x8173b5, 8) | inferred |
| 9 | 0x3a312c | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5080, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5080, 8), (... | inferred |
| 10 | 0x3a312c | (unique, 0x10000085, 8) = copy((const, 0x8173c0, 8)) | (unique, 0x10000085, 8) | (const, 0x8173c0, 8) | inferred |
| 11 | 0x3a3144 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50a0, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50a0, 8), (... | inferred |
| 12 | 0x3a3144 | (unique, 0x1000008d, 8) = copy((const, 0x8173cd, 8)) | (unique, 0x1000008d, 8) | (const, 0x8173cd, 8) | inferred |
| 13 | 0x3a315c | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50c0, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50c0, 8), (... | inferred |
| 14 | 0x3a315c | (unique, 0x10000095, 8) = copy((const, 0x8173da, 8)) | (unique, 0x10000095, 8) | (const, 0x8173da, 8) | inferred |
| 15 | 0x3a3174 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x50e0, 8), (unique, 0x1000009d, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x50e0, 8), (... | inferred |
| 16 | 0x3a3174 | (unique, 0x1000009d, 8) = copy((const, 0x8173e6, 8)) | (unique, 0x1000009d, 8) | (const, 0x8173e6, 8) | inferred |
| 17 | 0x3a3178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3a3178 | if ((unique, 0x31600, 1)) goto (ram, 0x3a31c0, 1) |  | (ram, 0x3a31c0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3a317c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3a317c | if ((unique, 0x31600, 1)) goto (ram, 0x3a31c0, 1) |  | (ram, 0x3a31c0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3a3184 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 22 | 0x3a31a0 | (register, 0x4000, 4) = (ram, 0x32a820, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 23 | 0x3a31a0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100000e5, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100000e5, 4), (const, 0xe7, 4) | inferred |
| 24 | 0x3a31a0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100000e9, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100000e9, 4), (const, 0xe7, 4) | inferred |
| 25 | 0x3a31a0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100000ed, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100000ed, 4), (const, 0xe7, 4) | inferred |
| 26 | 0x3a31a0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100000f1, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100000f1, 4), (const, 0xe7, 4) | inferred |
| 27 | 0x3a31a0 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100000f5, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100000f5, 4), (const, 0xe7, 4) | inferred |
| 28 | 0x3a31a0 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x4000, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x4000, 4), (const, 0xe7, 4) | inferred |
| 29 | 0x3a31a0 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000f9, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000f9, 4), (const, 0xe7, 4) | inferred |
| 30 | 0x3a31a0 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x100000fd, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100000fd, 4), (const, 0xe7, 4) | inferred |
| 31 | 0x3a31a0 | (unique, 0x100000e5, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000e5, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x3a31a0 | (unique, 0x100000e9, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000e9, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x3a31a0 | (unique, 0x100000ed, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000ed, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x3a31a0 | (unique, 0x100000f1, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000f1, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x3a31a0 | (unique, 0x100000f5, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000f5, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x3a31a0 | (unique, 0x100000f9, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000f9, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x3a31a0 | (unique, 0x100000fd, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000fd, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x3a31a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a31a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a31b4, 1) |  | (ram, 0x3a31b4, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x3a31a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x3a31a8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 42 | 0x3a31a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (const, 0x4a, 8) | inferred |
| 43 | 0x3a31ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 44 | 0x3a31b0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 45 | 0x3a31b0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 46 | 0x3a31b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c5, 8), (const, 0x4a, 8) | inferred |
| 47 | 0x3a31bc | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x3a31bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf5, 4) | inferred |
| 49 | 0x3a31bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf5, 4) | inferred |
| 50 | 0x3a31bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf5, 4) | inferred |
| 51 | 0x3a31bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf5, 4) | inferred |
| 52 | 0x3a31bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf5, 4) | inferred |
| 53 | 0x3a31bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf5, 4) | inferred |
| 54 | 0x3a31bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf5, 4) | inferred |
| 55 | 0x3a31bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf5, 4) | inferred |
| 56 | 0x3a31ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3070\n0x3a3178"]
    BB1["Block 1\n0x3a317c\n0x3a317c"]
    BB2["Block 2\n0x3a3180\n0x3a31a4"]
    BB3["Block 3\n0x3a31a8\n0x3a31b0"]
    BB4["Block 4\n0x3a31b4\n0x3a31bc"]
    BB5["Block 5\n0x3a31c0\n0x3a31ec"]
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
| 0 | 0x3a3070 | 0x3a3178 | 0 | 2 |
| 1 | 0x3a317c | 0x3a317c | 1 | 2 |
| 2 | 0x3a3180 | 0x3a31a4 | 1 | 2 |
| 3 | 0x3a31a8 | 0x3a31b0 | 1 | 1 |
| 4 | 0x3a31b4 | 0x3a31bc | 2 | 1 |
| 5 | 0x3a31c0 | 0x3a31ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3070\n0x3a317b"]
    BB1["Block 1\n0x3a317c\n0x3a317f"]
    BB2["Block 2\n0x3a3180\n0x3a31a7"]
    BB3["Block 3\n0x3a31a8\n0x3a31b3"]
    BB4["Block 4\n0x3a31b4\n0x3a31bf"]
    BB5["Block 5\n0x3a31c0\n0x3a31ef"]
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
| 0 | 0x3a3070 | 0x3a317b | 67 |
| 1 | 0x3a317c | 0x3a317f | 1 |
| 2 | 0x3a3180 | 0x3a31a7 | 10 |
| 3 | 0x3a31a8 | 0x3a31b3 | 3 |
| 4 | 0x3a31b4 | 0x3a31bf | 3 |
| 5 | 0x3a31c0 | 0x3a31ef | 12 |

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
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | white_x | double |
| parameter | white_y | double |
| parameter | red_x | double |
| parameter | red_y | double |
| parameter | green_x | double |
| parameter | green_y | double |
| parameter | blue_x | double |
| parameter | blue_y | double |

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
| call_arg | callee: (ram, 0x32a820, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_cHRM["png_set_cHRM"]
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_cHRM -->|"call"| png_fixed_callee
    png_colorspace_set_chromaticities_callee["png_colorspace_set_chromaticities"]
    png_set_cHRM -->|"call"| png_colorspace_set_chromaticities_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_cHRM -->|"call"| png_colorspace_sync_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a30cc` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a30e4` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a30fc` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3114` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a312c` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3144` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a315c` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a3174` | No | Yes | png_fixed |
| `png_colorspace_set_chromaticities` | `—` | `0x32a820` | `0x3a31a0` | No | Yes | png_colorspace_set_chromaticities |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a31bc` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a4a0` | — | — | INDIRECTION | No | Yes |
| `0x895bd0` | — | — | DATA | No | Yes |

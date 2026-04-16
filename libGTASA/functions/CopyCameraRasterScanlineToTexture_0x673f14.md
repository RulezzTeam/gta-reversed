# Function: `CopyCameraRasterScanlineToTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673f14` |
| **Signature** | `bool CopyCameraRasterScanlineToTexture(RwRaster * pRaster, int32 scanline, uint32 start_x, uint32 end_x)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x673f14` .. `0x673fbb` |

## Function Metadata

**Comment:**

jpeg.cpp:734
DWARF DIE: cb1d99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673f14
 * Signature: bool CopyCameraRasterScanlineToTexture(RwRaster * pRaster, int32 scanline, uint32 start_x, uint32 end_x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwRGBAToPixel @ 0x3253b0 | (global)
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xd55ba0 | pDst | write | type:../types_typedefs/uint32.md | doc:../global_variables/pDst.md
 */

/* jpeg.cpp:734
   DWARF DIE: cb1d99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CopyCameraRasterScanlineToTexture(RwRaster *pRaster,int32 scanline,uint32 start_x,uint32 end_x)

{
  RwUInt32 RVar1;
  uint uVar2;
  long lVar3;
  CRGBA aCStack_38 [2];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 i@[???] */
  if (start_x < end_x) {
    uVar2 = start_x << 2 | 2;
    lVar3 = (ulong)end_x - (ulong)start_x;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CRGBA rgb@[???] */
      CRGBA::CRGBA(aCStack_38,gJPegScanline[uVar2 - 2],gJPegScanline[uVar2 - 1],gJPegScanline[uVar2]
                   ,0xff);
      RVar1 = RwRGBAToPixel(&aCStack_38[0].super_RwRGBA,(uint)pRaster->cFormat << 8);
      lVar3 = lVar3 + -1;
      uVar2 = uVar2 + 4;
      *pDst = RVar1;
      pDst = pDst + 1;
    } while (lVar3 != 0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673f28` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 1 | `0x673f30` | **CBRANCH** | `` | `(ram, 0x673fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x673f3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x673f4c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000001a, 4), (const, 0x2, 4)` | Bitwise OR |
| 4 | `0x673f4c` | **INT_LEFT** | `(unique, 0x1000001a, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Left bit shift |
| 5 | `0x673f50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x673f50` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8)` | Integer subtraction |
| 7 | `0x673f54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer subtraction |
| 8 | `0x673f54` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x673f54` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x28400, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x673f54` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x673f58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x673f5c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x673f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x673f5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x673f5c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x673f60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x673f60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x673f60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x673f60` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x673f64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x673f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x673f64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x673f64` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x673f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x673f70` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (uniq...` | Direct function call |
| 26 | `0x673f70` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x673f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x673f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x673f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x673f7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x673f7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x673f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3253b0, 8), (unique, 0x10000077, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 33 | `0x673f80` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x673f80` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x673f88` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 36 | `0x673f8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x673f90` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 38 | `0x673f90` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x673f98` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x673fa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x673fa0` | **CBRANCH** | `` | `(ram, 0x673f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x673fa4` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x673fb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x673fb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x673fb8` | **COPY** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | ? | — | 123 | 330 | 207 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 72 | 330 | 258 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 123 | 330 | 207 |
| pRaster | (register, 0x4000, 8) | ? | — | 396 | 396 | 0 |
| start_x | (register, 0x4010, 4) | ? | — | 28 | 338 | 310 |
| scanline | (register, 0x4008, 4) | ? | — | — | — | — |
| end_x | (register, 0x4018, 4) | ? | — | 28 | 42 | 14 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 127 | 340 | 213 |
| uVar2 | (unique, 0x28400, 4) | ? | — | 63 | 340 | 277 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 73 | 340 | 267 |
| RVar1 | (register, 0x4000, 4) | ? | — | 120 | 132 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| start_x | typedef uint32 dword | 1 |
| scanline | typedef int32 sdword | 1 |
| end_x | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x673f54 | INT_ADD@0x673f88 |
| uVar2 | (register, 0x40a0, 4) | 0x673f54 | INT_SUB@0x673f54, INT_SUB@0x673f58, INT_ZEXT@0x673f5c, INT_ADD@0x673f8c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673f14 | — |
| block_1 | BlockNode | B1 | 0x673f34 | — |
| block_2 | BlockNode | B2 | 0x673f54 | — |
| block_3 | BlockNode | B3 | 0x673fa4 | — |
| stmt_0 | StmtNode | assignment | 0x673f28 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x673f30 | 1 |
| expr_3 | ExprNode | None (ram, 0x673fa4, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x673f3c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x673f4c | 3 |
| expr_7 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000001a, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x673f4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x673f50 | 5 |
| expr_11 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x673f50 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (unique, 0xab00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673f54 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x673f54 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x673f54 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (unique, 0x28400, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x673f54 | 10 |
| expr_21 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x673f58 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673f5c | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x673f5c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | load | 0x673f5c | 14 |
| expr_29 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673f5c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x673f60 | 16 |
| expr_33 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x673f60 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x673f60 | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x673f60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x673f64 | 20 |
| expr_41 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x673f64 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | load | 0x673f64 | 22 |
| expr_45 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x673f64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x673f68 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x673f70 | 25 |
| expr_51 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (unique,... | — | — |
| stmt_52 | StmtNode | assignment | 0x673f70 | 26 |
| expr_53 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | load | 0x673f74 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x673f74 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x673f78 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x673f7c | 30 |
| expr_61 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x673f7c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | call | 0x673f80 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x3253b0, 8), (unique, 0x10000077, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x673f80 | 33 |
| expr_67 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x673f80 | 34 |
| expr_69 | ExprNode | (unique, 0x10000077, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x673f88 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x673f8c | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | store | 0x673f90 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x673f90 | 38 |
| expr_77 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x673f98 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x673fa0 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x673fa0 | 41 |
| expr_83 | ExprNode | None (ram, 0x673f54, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x673fa4 | 42 |
| expr_85 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | return | 0x673fb8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x673fb8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x673fb8 | 45 |
| expr_91 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673f28 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 1 | 0x673f30 | if ((register, 0x105, 1)) goto (ram, 0x673fa4, 1) |  | (ram, 0x673fa4, 1), (register, 0x105, 1) | inferred |
| 2 | 0x673f3c | (register, 0x4040, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4040, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x673f4c | (unique, 0x28400, 4) = int_or((unique, 0x1000001a, 4), (const, 0x2, 4)) | (unique, 0x28400, 4) | (unique, 0x1000001a, 4), (const, 0x2, 4) | inferred |
| 4 | 0x673f4c | (unique, 0x1000001a, 4) = int_left((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x1000001a, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x673f50 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x673f50 | (register, 0x40b0, 8) = (register, 0x4040, 8) - (unique, 0xab00, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (unique, 0xab00, 8) | exact |
| 7 | 0x673f54 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x2, 4) | exact |
| 8 | 0x673f54 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 9 | 0x673f54 | (register, 0x40a0, 4) = phi((unique, 0x28400, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x28400, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x673f54 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (unique, 0x23700, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x673f58 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 12 | 0x673f5c | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 13 | 0x673f5c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 14 | 0x673f5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x673f5c | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 16 | 0x673f60 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x673f60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 18 | 0x673f60 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x673f60 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 20 | 0x673f64 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x673f64 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 22 | 0x673f64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x673f64 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 24 | 0x673f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 25 | 0x673f70 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (un... | inferred |
| 26 | 0x673f70 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x6a, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x6a, 4) | inferred |
| 27 | 0x673f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x673f74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 29 | 0x673f78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x673f7c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 31 | 0x673f7c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x673f80 | (register, 0x4000, 4) = (ram, 0x3253b0, 8)((unique, 0x10000077, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3253b0, 8), (unique, 0x10000077, 8), (unique, 0x4fd00, 4) | inferred |
| 33 | 0x673f80 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x78, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x78, 4) | inferred |
| 34 | 0x673f80 | (unique, 0x10000077, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000077, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 35 | 0x673f88 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 36 | 0x673f8c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x4, 4) | exact |
| 37 | 0x673f90 | *((ram, 0xd55ba0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4) | exact |
| 38 | 0x673f90 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x84, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x84, 4) | inferred |
| 39 | 0x673f98 | (unique, 0x23700, 8) = ptradd((ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x673fa0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x673fa0 | if ((unique, 0x31400, 1)) goto (ram, 0x673f54, 1) |  | (ram, 0x673f54, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x673fa4 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (unique, 0x23700, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x673fb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x673fb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x673fb8 | (ram, 0xd55ba0, 8) = copy((ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x673f14\n0x673f30"]
    BB1["Block 1\n0x673f34\n0x673f50"]
    BB2["Block 2\n0x673f54\n0x673fa0"]
    BB3["Block 3\n0x673fa4\n0x673fb8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673f14 | 0x673f30 | 0 | 2 |
| 1 | 0x673f34 | 0x673f50 | 1 | 1 |
| 2 | 0x673f54 | 0x673fa0 | 2 | 2 |
| 3 | 0x673fa4 | 0x673fb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x673f14\n0x673f33"]
    BB1["Block 1\n0x673f34\n0x673f53"]
    BB2["Block 2\n0x673f54\n0x673fa3"]
    BB3["Block 3\n0x673fa4\n0x673fbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673f14 | 0x673f33 | 8 |
| 1 | 0x673f34 | 0x673f53 | 8 |
| 2 | 0x673f54 | 0x673fa3 | 20 |
| 3 | 0x673fa4 | 0x673fbb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | start_x | typedef uint32 dword |
| parameter | scanline | typedef int32 sdword |
| parameter | end_x | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3253b0, 8) |
| global_write | addr: (ram, 0xd55ba0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyCameraRasterScanlineToTexture["CopyCameraRasterScanlineToTexture"]
    CRGBA_callee["CRGBA"]
    CopyCameraRasterScanlineToTexture -->|"call"| CRGBA_callee
    RwRGBAToPixel_callee["RwRGBAToPixel"]
    CopyCameraRasterScanlineToTexture -->|"call"| RwRGBAToPixel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x673f70` | No | Yes | CRGBA |
| `RwRGBAToPixel` | `—` | `0x3253b0` | `0x673f80` | No | Yes | RwRGBAToPixel |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `pDst` | `0xd55ba0` | .bss | 37 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bdd8` | — | — | INDIRECTION | No | Yes |
| `0x8de978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CopyCameraRasterScanlineToTexture | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |

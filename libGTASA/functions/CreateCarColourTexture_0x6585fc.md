# Function: `CreateCarColourTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6585fc` |
| **Signature** | `RwTexture * CreateCarColourTexture(uint8 r, uint8 g, uint8 b)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6585fc` .. `0x6586f3` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:5177
DWARF DIE: c0a9bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6585fc
 * Signature: RwTexture * CreateCarColourTexture(uint8 r, uint8 g, uint8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: uint8 * | uint8
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwTexture * | RwTexture
 */

/* FileLoader_overlay.cpp:5177
   DWARF DIE: c0a9bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CreateCarColourTexture(uint8 r,uint8 g,uint8 b)

{
  RwImage *ipImage;
  uint8 *pMem;
  RwRaster *raster;
  RwTexture *pRVar1;
  RwInt32 local_48;
  RwInt32 RStack_44;
  RwInt32 local_38;
  RwInt32 RStack_34;
  
                    /* Unresolved local var: RwImage * pImage@[???]
                       Unresolved local var: uint8 * pPixels@[???]
                       Unresolved local var: int32 f@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 h@[???]
                       Unresolved local var: int32 w@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: int32 i@[???] */
  ipImage = RwImageCreate(2,2,0x20);
  pMem = CMemoryMgr::Malloc(0x10);
  *pMem = r;
  pMem[1] = g;
  pMem[2] = b;
  pMem[4] = r;
  pMem[5] = g;
  pMem[6] = b;
  pMem[8] = r;
  pMem[9] = g;
  pMem[10] = b;
  pMem[0xc] = r;
  pMem[0xd] = g;
  pMem[0xe] = b;
  pMem[3] = 0xff;
  pMem[7] = 0xff;
  pMem[0xb] = 0xff;
  pMem[0xf] = 0xff;
  ipImage->cpPixels = pMem;
  ipImage->stride = 8;
  RwImageFindRasterFormat(ipImage,4,&RStack_34,&local_38,&RStack_44,&local_48);
  raster = RwRasterCreate(RStack_34,local_38,RStack_44,local_48);
  RwRasterSetFromImage(raster,ipImage);
  RwImageDestroy(ipImage);
  CMemoryMgr::Free(pMem);
  pRVar1 = RwTextureCreate(raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65862c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x20, 4)` | Direct function call |
| 1 | `0x65862c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65862c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65862c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65862c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x658638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x10, 8)` | Direct function call |
| 6 | `0x658638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x658638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x658638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x658638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65864c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x658650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x658654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x658658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x658660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 1)` | Store value to memory address |
| 15 | `0x658664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x658664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 17 | `0x658668` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x658668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 19 | `0x65866c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x65866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 21 | `0x658670` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x658670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 23 | `0x658674` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x658674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 25 | `0x658678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x658678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 27 | `0x65867c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x65867c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 29 | `0x658680` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x658680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 31 | `0x658684` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x658684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 33 | `0x658688` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x658688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 35 | `0x65868c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x65868c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 37 | `0x658690` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x658690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 39 | `0x658694` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x658694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 41 | `0x658698` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x658698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 43 | `0x65869c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x65869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 45 | `0x6586a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x6586a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6586a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 48 | `0x6586a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6586a8` | **CALL** | `` | `(ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 50 | `0x6586a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6586a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6586a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6586a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6586b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffff...` | Direct function call |
| 55 | `0x6586c0` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x6586c8` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x6586d0` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x6586d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x6586f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4010, 1) | ? | — | 83 | 110 | 27 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 408 | 408 | 0 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 408 | 409 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 409 | 410 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 146 | 410 | 264 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 424 | 424 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 424 | 425 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 425 | 426 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 146 | 426 | 280 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 432 | 432 | 0 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 432 | 433 | 1 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 433 | 434 | 1 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 146 | 434 | 288 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 400 | 400 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 400 | 401 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 401 | 402 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 146 | 402 | 256 |
| ipImage | (register, 0x4000, 8) | ? | — | 35 | 493 | 458 |
| pMem | (register, 0x4000, 8) | ? | — | 39 | 156 | 117 |
| raster | (register, 0x4000, 8) | ? | — | 146 | 159 | 13 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 159 | 188 | 29 |
| g | (register, 0x4008, 1) | ? | — | 80 | 107 | 27 |
| r | (register, 0x4000, 1) | ? | — | 77 | 104 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | typedef uint8 uchar | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ipImage | RwImage * | (register, 0x4000, 8) |
| pMem | uint8 * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6585fc | — |
| stmt_0 | StmtNode | call | 0x65862c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x65862c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65862c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65862c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65862c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | call | 0x658638 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x658638 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x658638 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x658638 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x658638 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65864c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x658650 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x658654 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x658658 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x658660 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x658664 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x658664 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x658668 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x658668 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x65866c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x65866c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x658670 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x658670 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x658674 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x658674 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x658678 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x658678 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x65867c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x65867c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x658680 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x658680 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x658684 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x658684 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x658688 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x658688 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x65868c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x65868c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x658690 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x658690 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x658694 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x658694 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x658698 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x658698 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x65869c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x65869c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_90 | StmtNode | store | 0x6586a0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6586a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6586a4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6586a4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6586a8 | 49 |
| expr_99 | ExprNode | None (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x6586a8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6586a8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6586a8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6586a8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6586b4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (stack, 0xffffffffffffffcc, 4), (st... | — | — |
| stmt_110 | StmtNode | call | 0x6586c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6586c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6586d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6586d8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6586f0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65862c | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((const, 0x2, 4), (const, 0x2, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x20, 4) | inferred |
| 1 | 0x65862c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x23, 4) | inferred |
| 2 | 0x65862c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x65862c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | inferred |
| 4 | 0x65862c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | inferred |
| 5 | 0x658638 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x10, 8) | inferred |
| 6 | 0x658638 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | inferred |
| 7 | 0x658638 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | inferred |
| 8 | 0x658638 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | inferred |
| 9 | 0x658638 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | inferred |
| 10 | 0x65864c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x658650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 12 | 0x658654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 13 | 0x658658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 14 | 0x658660 | *((register, 0x4000, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 1) | exact |
| 15 | 0x658664 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x658664 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 17 | 0x658668 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 18 | 0x658668 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 19 | 0x65866c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 20 | 0x65866c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 21 | 0x658670 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 22 | 0x658670 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 23 | 0x658674 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 24 | 0x658674 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 25 | 0x658678 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x658678 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 27 | 0x65867c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 28 | 0x65867c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 29 | 0x658680 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 30 | 0x658680 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 31 | 0x658684 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 32 | 0x658684 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 33 | 0x658688 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 34 | 0x658688 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 35 | 0x65868c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 36 | 0x65868c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 37 | 0x658690 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 38 | 0x658690 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 39 | 0x658694 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 40 | 0x658694 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 41 | 0x658698 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 42 | 0x658698 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 43 | 0x65869c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 44 | 0x65869c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 45 | 0x6586a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x6586a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6586a4 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 48 | 0x6586a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6586a8 | (ram, 0x330fb0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 50 | 0x6586a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | inferred |
| 51 | 0x6586a8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | inferred |
| 52 | 0x6586a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | inferred |
| 53 | 0x6586a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 54 | 0x6586b4 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xfffff... | inferred |
| 55 | 0x6586c0 | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6586c8 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6586d0 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x6586d8 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6586f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6585fc\n0x6586f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6585fc | 0x6586f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6585fc\n0x6586f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6585fc | 0x6586f3 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | typedef uint8 uchar |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCarColourTexture["CreateCarColourTexture"]
    RwImageCreate_callee["RwImageCreate"]
    CreateCarColourTexture -->|"call"| RwImageCreate_callee
    Malloc_callee["Malloc"]
    CreateCarColourTexture -->|"call"| Malloc_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    CreateCarColourTexture -->|"call"| RwImageFindRasterFormat_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateCarColourTexture -->|"call"| RwRasterCreate_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    CreateCarColourTexture -->|"call"| RwRasterSetFromImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    CreateCarColourTexture -->|"call"| RwImageDestroy_callee
    Free_callee["Free"]
    CreateCarColourTexture -->|"call"| Free_callee
    RwTextureCreate_callee["RwTextureCreate"]
    CreateCarColourTexture -->|"call"| RwTextureCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x65862c` | No | Yes | RwImageCreate |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x658638` | No | Yes | Malloc |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x6586a8` | No | Yes | RwImageFindRasterFormat |
| `RwRasterCreate` | `—` | `0x31a980` | `0x6586b4` | No | Yes | RwRasterCreate |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x6586c0` | No | Yes | RwRasterSetFromImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x6586c8` | No | Yes | RwImageDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6586d0` | No | Yes | Free |
| `RwTextureCreate` | `—` | `0x31f950` | `0x6586d8` | No | Yes | RwTextureCreate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b520` | — | — | INDIRECTION | No | Yes |
| `0x8dc2d8` | — | — | DATA | No | Yes |

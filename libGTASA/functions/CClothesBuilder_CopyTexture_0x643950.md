# Function: `CopyTexture`

> **Qualified Name:** `CClothesBuilder::CopyTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643950` |
| **Signature** | `RwTexture * CopyTexture(RwTexture * pSrc)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x643950` .. `0x6439fb` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1928
DWARF DIE: bcedd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643950
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RwTexture * CopyTexture(RwTexture * pSrc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterSetKeepCPU @ 0x31fe10 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 * TYPE: byte | byte
 */

/* ClothesBuilder.cpp:1928
   DWARF DIE: bcedd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CClothesBuilder::CopyTexture(RwTexture *pSrc)

{
  byte bVar1;
  RwRaster *raster;
  RwUInt8 *__src;
  RwUInt8 *__dest;
  RwTexture *pRVar2;
  RwRaster *raster_00;
  
                    /* Unresolved local var: RwRaster * pSrcRaster@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: RwRaster * pDestRaster@[???]
                       Unresolved local var: uint8 * pSrcPixels@[???]
                       Unresolved local var: uint8 * pDestPixels@[???]
                       Unresolved local var: RwTexture * pDestTexture@[???] */
  raster_00 = pSrc->raster;
  bVar1 = raster_00->cFormat;
  RwRasterSetKeepCPU(true);
  raster = RwRasterCreate(raster_00->width,raster_00->height,raster_00->depth,
                          (bVar1 & 0x6f) << 8 | 4);
  RwRasterSetKeepCPU(false);
  __src = RwRasterLock(raster_00,'\0',2);
  __dest = RwRasterLock(raster,'\0',1);
  memcpy(__dest,__src,(long)raster_00->height * (long)raster_00->stride);
  RwRasterUnlock(raster_00);
  RwRasterUnlock(raster);
  pRVar2 = RwTextureCreate(raster);
  *(undefined1 *)&pRVar2->filterAddressing = 2;
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643960` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 1 | `0x643960` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64396c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x64396c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643970` | **INT_LEFT** | `(unique, 0x24900, 4)` | `(unique, 0x10000055, 4), (const, 0x8, 4)` | Left bit shift |
| 5 | `0x643970` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x643970` | **INT_AND** | `(unique, 0x10000055, 4)` | `(register, 0x4040, 4), (const, 0x6f, 4)` | Bitwise AND |
| 7 | `0x643974` | **CALL** | `` | `(ram, 0x31fe10, 8), (const, 0x1, 1)` | Direct function call |
| 8 | `0x643978` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x643978` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x643978` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x643978` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x64397c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x64397c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x643980` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x4, 4)` | Bitwise OR |
| 15 | `0x643984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (uniq...` | Direct function call |
| 16 | `0x643990` | **CALL** | `` | `(ram, 0x31fe10, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x6439a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 18 | `0x6439b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 19 | `0x6439bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6439bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6439bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6439c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6439c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6439c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6439c8` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 26 | `0x6439cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 27 | `0x6439d4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 28 | `0x6439dc` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x6439e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x6439e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x2, 1)` | Store value to memory address |
| 31 | `0x6439e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6439e8` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 33 | `0x6439f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (register, 0x4000, 8) | ? | — | 63 | 80 | 17 |
| __dest | (register, 0x4000, 8) | ? | — | 70 | 80 | 10 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 89 | 315 | 226 |
| raster_00 | (register, 0x4098, 8) | ? | — | 26 | 314 | 288 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 217 | 187 |
| pSrc | (register, 0x4000, 8) | ? | — | 308 | 308 | 0 |
| raster | (register, 0x4000, 8) | ? | — | 51 | 89 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSrc | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __src | RwUInt8 * | (register, 0x4000, 8) |
| __dest | RwUInt8 * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pSrc | RwTexture * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643950 | — |
| stmt_0 | StmtNode | load | 0x643960 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643960 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x64396c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64396c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x643970 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000055, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x643970 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x643970 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 4) (register, 0x4040, 4), (const, 0x6f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x643974 | 7 |
| expr_15 | ExprNode | None (ram, 0x31fe10, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x643978 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x643978 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x643978 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x643978 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x64397c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64397c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x643980 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | call | 0x643984 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_32 | StmtNode | call | 0x643990 | 16 |
| expr_33 | ExprNode | None (ram, 0x31fe10, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6439a4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | call | 0x6439b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_38 | StmtNode | load | 0x6439bc | 19 |
| expr_39 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6439bc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6439bc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6439c0 | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6439c0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6439c0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6439c8 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6439cc | 26 |
| expr_53 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_54 | StmtNode | call | 0x6439d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6439dc | 28 |
| expr_57 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6439e4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6439e8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6439e8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6439e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000099, 8) (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6439f8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643960 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 1 | 0x643960 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64396c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x64396c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2e, 8) | inferred |
| 4 | 0x643970 | (unique, 0x24900, 4) = int_left((unique, 0x10000055, 4), (const, 0x8, 4)) | (unique, 0x24900, 4) | (unique, 0x10000055, 4), (const, 0x8, 4) | inferred |
| 5 | 0x643970 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x643970 | (unique, 0x10000055, 4) = int_and((register, 0x4040, 4), (const, 0x6f, 4)) | (unique, 0x10000055, 4) | (register, 0x4040, 4), (const, 0x6f, 4) | inferred |
| 7 | 0x643974 | (ram, 0x31fe10, 8)((const, 0x1, 1)) |  | (ram, 0x31fe10, 8), (const, 0x1, 1) | inferred |
| 8 | 0x643978 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x643978 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x643978 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 11 | 0x643978 | (unique, 0x47f00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x64397c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x64397c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 14 | 0x643980 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x4, 4) | inferred |
| 15 | 0x643984 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (un... | inferred |
| 16 | 0x643990 | (ram, 0x31fe10, 8)((const, 0x0, 1)) |  | (ram, 0x31fe10, 8), (const, 0x0, 1) | inferred |
| 17 | 0x6439a4 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 18 | 0x6439b8 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 19 | 0x6439bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6439bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x6439bc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x6439c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6439c0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 24 | 0x6439c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6439c8 | (register, 0x4010, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 26 | 0x6439cc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 27 | 0x6439d4 | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 28 | 0x6439dc | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6439e4 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6439e8 | *((unique, 0x10000099, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x2, 1) | exact |
| 31 | 0x6439e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x6439e8 | (unique, 0x10000099, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000099, 8) | (unique, 0xbc00, 8) | inferred |
| 33 | 0x6439f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x643950\n0x6439f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643950 | 0x6439f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x643950\n0x6439fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643950 | 0x6439fb | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSrc | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe10, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31fe10, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyTexture["CopyTexture"]
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> CopyTexture
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> CopyTexture
    PutOnClothes_caller["PutOnClothes"]
    PutOnClothes_caller --> CopyTexture
    RwRasterSetKeepCPU_callee["RwRasterSetKeepCPU"]
    CopyTexture -->|"call"| RwRasterSetKeepCPU_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CopyTexture -->|"call"| RwRasterCreate_callee
    RwRasterSetKeepCPU_callee["RwRasterSetKeepCPU"]
    CopyTexture -->|"call"| RwRasterSetKeepCPU_callee
    RwRasterLock_callee["RwRasterLock"]
    CopyTexture -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    CopyTexture -->|"call"| RwRasterLock_callee
    memcpy_callee["memcpy"]
    CopyTexture -->|"call"| memcpy_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    CopyTexture -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    CopyTexture -->|"call"| RwRasterUnlock_callee
    RwTextureCreate_callee["RwTextureCreate"]
    CopyTexture -->|"call"| RwTextureCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyTexture` | `CClothesBuilder` | `0x325130` |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |
| `PutOnClothes` | `CClothesBuilder` | `0x643774` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterSetKeepCPU` | `—` | `0x31fe10` | `0x643974` | No | Yes | RwRasterSetKeepCPU |
| `RwRasterCreate` | `—` | `0x31a980` | `0x643984` | No | Yes | RwRasterCreate |
| `RwRasterSetKeepCPU` | `—` | `0x31fe10` | `0x643990` | No | Yes | RwRasterSetKeepCPU |
| `RwRasterLock` | `—` | `0x3318d0` | `0x6439a4` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x6439b8` | No | Yes | RwRasterLock |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6439cc` | No | Yes | memcpy |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x6439d4` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x6439dc` | No | Yes | RwRasterUnlock |
| `RwTextureCreate` | `—` | `0x31f950` | `0x6439e4` | No | Yes | RwTextureCreate |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943948` | — | — | DATA | No | Yes |
| `0x32513c` | CClothesBuilder::CopyTexture | CClothesBuilder | COMPUTED_CALL | Yes | Yes |
| `0x87b090` | — | — | INDIRECTION | No | Yes |
| `0x8dae78` | — | — | DATA | No | Yes |
| `0x642d00` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d90` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642df8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e84` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ed4` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f44` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f84` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fc8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643000` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643034` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643068` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64309c` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430d0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6437b4` | CClothesBuilder::PutOnClothes | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClothesBuilder::CopyTexture | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```


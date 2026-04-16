# Function: `BlendTextures`

> **Qualified Name:** `CClothesBuilder::BlendTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643d70` |
| **Signature** | `void BlendTextures(RwTexture * pDest, RwTexture * pSrc, float r1, float r2, int32 numColours)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x643d70` .. `0x643e7b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2152
DWARF DIE: bcf169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643d70
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void BlendTextures(RwTexture * pDest, RwTexture * pSrc, float r1, float r2, int32 numColours)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte * | byte
 * TYPE: int | int
 */

/* ClothesBuilder.cpp:2152
   DWARF DIE: bcf169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::BlendTextures
               (RwTexture *pDest,RwTexture *pSrc,float r1,float r2,int32 numColours)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  RwRaster *raster;
  RwRaster *raster_00;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwRaster * pSrcRaster@[???]
                       Unresolved local var: RwRaster * pDestRaster@[???]
                       Unresolved local var: uint8 * pSrcPixels@[???]
                       Unresolved local var: uint8 * pSrcPixels2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint8 * pDestPixels2@[???]
                       Unresolved local var: uint8 * pDestPixels@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: RwRGBA destColour@[???]
                       Unresolved local var: RwRGBA srcColour@[???] */
  raster_00 = pSrc->raster;
  raster = pDest->raster;
  CTimer::Suspend();
  pbVar1 = RwRasterLock(raster_00,'\0',2);
  pbVar2 = RwRasterLock(raster,'\0',3);
  if (0 < raster_00->height * raster_00->width) {
    iVar3 = 0;
    pbVar4 = pbVar2;
    do {
      fVar6 = (float)NEON_ucvtf((uint)*pbVar1);
      fVar5 = (float)NEON_ucvtf((uint)*pbVar4);
      fVar9 = (float)NEON_ucvtf((uint)pbVar1[1]);
      fVar8 = (float)NEON_ucvtf((uint)pbVar4[1]);
      fVar7 = (float)NEON_ucvtf((uint)pbVar1[2]);
      fVar10 = (float)NEON_ucvtf((uint)pbVar4[2]);
      pbVar4[3] = pbVar2[3];
      *pbVar4 = (byte)(int)(fVar6 * r2 + r1 * fVar5);
      pbVar4[1] = (byte)(int)(fVar9 * r2 + r1 * fVar8);
      pbVar4[2] = (byte)(int)(fVar7 * r2 + r1 * fVar10);
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + 4;
      pbVar1 = pbVar1 + 4;
    } while (iVar3 < raster_00->height * raster_00->width);
  }
  RwRasterUnlock(raster_00);
  RwRasterUnlock(raster);
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643d84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 1 | `0x643d84` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x643d88` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 3 | `0x643d88` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643d94` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 5 | `0x643da4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 6 | `0x643db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 7 | `0x643dbc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x643dbc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x643dbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x643dbc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x643dc0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 12 | `0x643dc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 13 | `0x643dc8` | **CBRANCH** | `` | `(ram, 0x643e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x643dcc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x643dd0` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x643dd4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 17 | `0x643dd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x643dd4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x643dd4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x643dd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x643dd8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 22 | `0x643dd8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x643ddc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x643ddc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x643ddc` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x643de0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x643de0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x643de0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x643de4` | **CALLOTHER** | `(unique, 0x100000b1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x643de4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| 31 | `0x643de8` | **CALLOTHER** | `(unique, 0x100000b5, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x643de8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 33 | `0x643dec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x643df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x643df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x643df4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x643df4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x643df4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x643df8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x643df8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x643df8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x643dfc` | **CALLOTHER** | `(unique, 0x100000b9, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x643dfc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| 44 | `0x643e00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x643e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x643e04` | **CALLOTHER** | `(unique, 0x100000bd, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x643e04` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| 48 | `0x643e08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x643e0c` | **CALLOTHER** | `(unique, 0x100000c1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x643e0c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| 51 | `0x643e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x643e10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x643e14` | **CALLOTHER** | `(unique, 0x100000c5, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x643e14` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| 55 | `0x643e18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x643e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 57 | `0x643e1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x643e20` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 59 | `0x643e24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x643e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 61 | `0x643e28` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 62 | `0x643e2c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 63 | `0x643e30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x643e30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x643e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x643e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 67 | `0x643e34` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x643e38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x643e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 70 | `0x643e38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x643e3c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x643e3c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 73 | `0x643e3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x643e3c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x643e40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x643e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x643e48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x643e4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 79 | `0x643e54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 80 | `0x643e54` | **CBRANCH** | `` | `(ram, 0x643dd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x643e5c` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a0, 8)` | Direct function call |
| 82 | `0x643e64` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 83 | `0x643e78` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 84 | `0x643e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5040, 4) | ? | — | 133 | 818 | 685 |
| fVar9 | (register, 0x5060, 4) | ? | — | 127 | 817 | 690 |
| fVar10 | (register, 0x5060, 4) | ? | — | 141 | 820 | 679 |
| pDest | (register, 0x4000, 8) | ? | — | 809 | 809 | 0 |
| raster_00 | (register, 0x40a0, 8) | ? | — | 26 | 813 | 787 |
| fVar5 | (register, 0x5000, 4) | ? | — | 108 | 816 | 708 |
| fVar6 | (register, 0x5020, 4) | ? | — | 103 | 815 | 712 |
| r1 | (register, 0x5000, 4) | ? | — | 108 | 141 | 33 |
| fVar7 | (register, 0x5020, 4) | ? | — | 136 | 819 | 683 |
| pSrc | (register, 0x4008, 8) | ? | — | 808 | 808 | 0 |
| numColours | (register, 0x4010, 4) | ? | — | — | — | — |
| pbVar2 | (register, 0x4000, 8) | ? | — | 51 | 814 | 763 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 172 | 744 | 572 |
| iVar3 | (register, 0x4040, 4) | ? | — | 172 | 744 | 572 |
| iVar3 | (register, 0x4040, 4) | ? | — | 743 | 744 | 1 |
| r2 | (register, 0x5020, 4) | ? | — | 103 | 136 | 33 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 179 | 403 | 224 |
| pbVar4 | (unique, 0x100000a9, 8) | ? | — | 403 | 814 | 411 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 84 | 403 | 319 |
| raster | (register, 0x4098, 8) | ? | — | 28 | 208 | 180 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 186 | 453 | 267 |
| pbVar1 | (register, 0x4000, 8) | ? | — | 42 | 453 | 411 |
| pbVar1 | (register, 0x40a8, 8) | ? | — | 78 | 453 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDest | RwTexture * | 1 |
| r1 | float | 1 |
| pSrc | RwTexture * | 1 |
| numColours | typedef int32 sdword | 1 |
| r2 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4040, 4) | 0x643dd4 | INT_ADD@0x643e40 |
| pbVar4 | (register, 0x4048, 8) | 0x643dd4 | LOAD@0x643dd8, PTRADD@0x643de0, PTRADD@0x643df8, PTRADD@0x643e24, STORE@0x643e30, PTRAD... |
| pbVar1 | (register, 0x40a8, 8) | 0x643dd4 | LOAD@0x643dd4, PTRADD@0x643ddc, PTRADD@0x643df4, PTRADD@0x643e48 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643d70 | — |
| block_1 | BlockNode | B1 | 0x643dcc | — |
| block_2 | BlockNode | B2 | 0x643dd4 | — |
| block_3 | BlockNode | B3 | 0x643e58 | — |
| stmt_0 | StmtNode | load | 0x643d84 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643d84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x643d88 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643d88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x643d94 | 4 |
| expr_9 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_10 | StmtNode | call | 0x643da4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | call | 0x643db8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_14 | StmtNode | load | 0x643dbc | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x643dbc | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x643dbc | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x643dbc | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x643dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x643dc8 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x643dc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x643e58, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x643dcc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x643dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x643dd4 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x643dd4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x643dd4 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x643dd4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x643dd4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x643dd8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x643dd8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x643ddc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x643ddc | 24 |
| expr_49 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x643ddc | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x643de0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x643de0 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x643de0 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_58 | StmtNode | call | 0x643de4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x643de4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x100000b1, 4) | — | — |
| stmt_62 | StmtNode | call | 0x643de8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b5, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x643de8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x643dec | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x643df0 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x643df0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x643df4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x643df4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x643df4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x643df8 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x643df8 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x643df8 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_84 | StmtNode | call | 0x643dfc | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x643dfc | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (unique, 0x100000b9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x643e00 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x643e00 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | call | 0x643e04 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bd, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x643e04 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x643e08 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | call | 0x643e0c | 49 |
| expr_99 | ExprNode | (unique, 0x100000c1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x643e0c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (unique, 0x100000c1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x643e10 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x643e10 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | call | 0x643e14 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x643e14 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x643e18 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x643e1c | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x643e1c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x643e20 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x643e24 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x643e24 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x643e28 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x643e2c | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | store | 0x643e30 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x643e30 | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x643e34 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x643e34 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x643e34 | 67 |
| expr_135 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x643e38 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | store | 0x643e38 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x643e38 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x643e3c | 71 |
| expr_143 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x643e3c | 72 |
| expr_145 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x643e3c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x643e3c | 74 |
| expr_149 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x643e40 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x643e44 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x643e48 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x643e4c | 78 |
| expr_157 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x643e54 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x643e54 | 80 |
| expr_161 | ExprNode | None (ram, 0x643dd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | call | 0x643e5c | 81 |
| expr_163 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x643e64 | 82 |
| expr_165 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | call | 0x643e78 | 83 |
| expr_167 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_168 | StmtNode | return | 0x643e78 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643d84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 1 | 0x643d84 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x643d88 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 3 | 0x643d88 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x643d94 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 5 | 0x643da4 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a0, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const,... | inferred |
| 6 | 0x643db8 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 7 | 0x643dbc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x643dbc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x643dbc | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 10 | 0x643dbc | (unique, 0x47f00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x643dc0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 12 | 0x643dc8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 13 | 0x643dc8 | if ((unique, 0x2400, 1)) goto (ram, 0x643e58, 1) |  | (ram, 0x643e58, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x643dcc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x643dd0 | (unique, 0x100000a9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x643dd4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 17 | 0x643dd4 | (register, 0x4048, 8) = phi((unique, 0x100000a9, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x643dd4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x643dd4 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 20 | 0x643dd4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x643dd8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 22 | 0x643dd8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 23 | 0x643ddc | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x643ddc | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x643ddc | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 26 | 0x643de0 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x643de0 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x643de0 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 29 | 0x643de4 | (unique, 0x100000b1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000b1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x643de4 | (register, 0x5020, 4) = cast((unique, 0x100000b1, 4)) | (register, 0x5020, 4) | (unique, 0x100000b1, 4) | inferred |
| 31 | 0x643de8 | (unique, 0x100000b5, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000b5, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x643de8 | (register, 0x5000, 4) = cast((unique, 0x100000b5, 4)) | (register, 0x5000, 4) | (unique, 0x100000b5, 4) | inferred |
| 33 | 0x643dec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x643df0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x643df0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x643df4 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 37 | 0x643df4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x643df4 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 39 | 0x643df8 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 40 | 0x643df8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x643df8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 42 | 0x643dfc | (unique, 0x100000b9, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100000b9, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x643dfc | (register, 0x5060, 4) = cast((unique, 0x100000b9, 4)) | (register, 0x5060, 4) | (unique, 0x100000b9, 4) | inferred |
| 44 | 0x643e00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 45 | 0x643e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x643e04 | (unique, 0x100000bd, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100000bd, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x643e04 | (register, 0x5040, 4) = cast((unique, 0x100000bd, 4)) | (register, 0x5040, 4) | (unique, 0x100000bd, 4) | inferred |
| 48 | 0x643e08 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x643e0c | (unique, 0x100000c1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000c1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x643e0c | (register, 0x5020, 4) = cast((unique, 0x100000c1, 4)) | (register, 0x5020, 4) | (unique, 0x100000c1, 4) | inferred |
| 51 | 0x643e10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x643e10 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x643e14 | (unique, 0x100000c5, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100000c5, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x643e14 | (register, 0x5060, 4) = cast((unique, 0x100000c5, 4)) | (register, 0x5060, 4) | (unique, 0x100000c5, 4) | inferred |
| 55 | 0x643e18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x643e1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x643e1c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x643e20 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x643e24 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 60 | 0x643e24 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 61 | 0x643e28 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x643e2c | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x643e30 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x643e30 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 65 | 0x643e34 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x643e34 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 67 | 0x643e34 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 68 | 0x643e38 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 69 | 0x643e38 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 70 | 0x643e38 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 71 | 0x643e3c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x643e3c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 73 | 0x643e3c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 74 | 0x643e3c | (unique, 0x47f00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x643e40 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 76 | 0x643e44 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 77 | 0x643e48 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 78 | 0x643e4c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 79 | 0x643e54 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x55e00, 4) | inferred |
| 80 | 0x643e54 | if ((unique, 0x2400, 1)) goto (ram, 0x643dd4, 1) |  | (ram, 0x643dd4, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x643e5c | (ram, 0x329db0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a0, 8) | inferred |
| 82 | 0x643e64 | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 83 | 0x643e78 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 84 | 0x643e78 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x643d70\n0x643dc8"]
    BB1["Block 1\n0x643dcc\n0x643dd0"]
    BB2["Block 2\n0x643dd4\n0x643e54"]
    BB3["Block 3\n0x643e58\n0x643e78"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643d70 | 0x643dc8 | 0 | 2 |
| 1 | 0x643dcc | 0x643dd0 | 1 | 1 |
| 2 | 0x643dd4 | 0x643e54 | 2 | 2 |
| 3 | 0x643e58 | 0x643e78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x643d70\n0x643dcb"]
    BB1["Block 1\n0x643dcc\n0x643dd3"]
    BB2["Block 2\n0x643dd4\n0x643e57"]
    BB3["Block 3\n0x643e58\n0x643e7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643d70 | 0x643dcb | 23 |
| 1 | 0x643dcc | 0x643dd3 | 2 |
| 2 | 0x643dd4 | 0x643e57 | 33 |
| 3 | 0x643e58 | 0x643e7b | 9 |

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
| parameter | pDest | RwTexture * |
| parameter | r1 | float |
| parameter | pSrc | RwTexture * |
| parameter | numColours | typedef int32 sdword |
| parameter | r2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlendTextures["BlendTextures"]
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> BlendTextures
    Suspend_callee["Suspend"]
    BlendTextures -->|"call"| Suspend_callee
    RwRasterLock_callee["RwRasterLock"]
    BlendTextures -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    BlendTextures -->|"call"| RwRasterLock_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    BlendTextures -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    BlendTextures -->|"call"| RwRasterUnlock_callee
    Resume_callee["Resume"]
    BlendTextures -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x643d94` | No | Yes | Suspend |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643da4` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643db8` | No | Yes | RwRasterLock |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643de4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643de8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643dfc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643e04` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643e0c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643e14` | No | No |  |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643e5c` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643e64` | No | Yes | RwRasterUnlock |
| `Resume` | `CTimer` | `0x32f900` | `0x643e78` | No | Yes | Resume |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0a8` | — | — | INDIRECTION | No | Yes |
| `0x8daf00` | — | — | DATA | No | Yes |
| `0x642f70` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClothesBuilder::BlendTextures | CClothesBuilder | WRITE | Yes | Yes |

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


# Function: `HeatHazeFXInit`

> **Qualified Name:** `CPostEffects::HeatHazeFXInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6bc8` |
| **Signature** | `void HeatHazeFXInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x7d6bc8` .. `0x7d6e2f` |

## Function Metadata

**Comment:**

PostEffects.cpp:4154
DWARF DIE: 125b1e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6bc8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void HeatHazeFXInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* PostEffects.cpp:4154
   DWARF DIE: 125b1e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::HeatHazeFXInit(void)

{
  int iVar1;
  Int32 IVar2;
  Int32 IVar3;
  RwRaster *pRVar4;
  uint uVar5;
  long lVar6;
  
  if (m_HeatHazeFXType != m_HeatHazeFXTypeLast) {
    if ((uint)m_HeatHazeFXType < 5) {
      lVar6 = (long)m_HeatHazeFXType * 4;
      m_HeatHazeFXIntensity = *(Int32 *)(&DAT_00864870 + lVar6);
      m_HeatHazeFXRandomShift = *(Int32 *)(&DAT_00864890 + lVar6);
      m_HeatHazeFXSpeedMin = *(Int32 *)(&DAT_008648b0 + lVar6);
      m_HeatHazeFXSpeedMax = *(Int32 *)(&DAT_008648d0 + lVar6);
      m_HeatHazeFXScanSizeX =
           (Int32)(*(float *)(&DAT_008648f0 + lVar6) * ((float)RsGlobal.screenWidth / 640.0));
      m_HeatHazeFXScanSizeY =
           (Int32)(*(float *)(&DAT_00864910 + lVar6) * ((float)RsGlobal.screenHeight / 448.0));
      m_HeatHazeFXRenderSizeX =
           (Int32)(*(float *)(&DAT_00864930 + lVar6) * ((float)RsGlobal.screenWidth / 640.0));
      m_HeatHazeFXRenderSizeY =
           (Int32)(*(float *)(&DAT_00864950 + lVar6) * ((float)RsGlobal.screenHeight / 448.0));
    }
    m_HeatHazeFXTypeLast = m_HeatHazeFXType;
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
      iVar1 = pRasterFrontBuffer->width - m_HeatHazeFXScanSizeX;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      pRVar4 = pRasterFrontBuffer;
      *(int *)((long)hpX + lVar6) = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * (float)iVar1);
      iVar1 = pRVar4->height - m_HeatHazeFXScanSizeY;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      IVar3 = m_HeatHazeFXSpeedMax;
      IVar2 = m_HeatHazeFXSpeedMin;
      *(int *)((long)hpY + lVar6) = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * (float)iVar1);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      *(Int32 *)((long)hpS + lVar6) =
           IVar2 + (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * (float)(IVar3 - IVar2));
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0x2d0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdea6c0, 4), (ram, 0x98ebc4, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7d6c04` | **CBRANCH** | `` | `(ram, 0x7d6e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d6c0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000b1, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7d6c0c` | **CBRANCH** | `` | `(ram, 0x7d6d24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7d6c0c` | **CAST** | `(unique, 0x100000b1, 4)` | `(ram, 0xdea6c0, 4)` | Type cast without changing bit representation |
| 5 | `0x7d6c10` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xdea6c0, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7d6c1c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x7d6c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7d6c24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 9 | `0x7d6c24` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x864870, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d6c24` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x7d6c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7d6c34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 13 | `0x7d6c34` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x864890, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d6c34` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 15 | `0x7d6c6c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7d6c6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 17 | `0x7d6c6c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x864910, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d6c6c` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 19 | `0x7d6c88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 20 | `0x7d6c90` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7d6c90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 22 | `0x7d6c90` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x8648f0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d6c90` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 24 | `0x7d6c98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 25 | `0x7d6c9c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d6c9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 27 | `0x7d6c9c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x864930, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7d6c9c` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 29 | `0x7d6cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7d6cac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 31 | `0x7d6cac` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x8648b0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d6cac` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x7d6cb8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 34 | `0x7d6cc0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 35 | `0x7d6cc4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7d6cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 37 | `0x7d6cc4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x864950, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d6cc4` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 39 | `0x7d6cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000051, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7d6cd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 41 | `0x7d6cd0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x8648d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d6cd0` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 43 | `0x7d6cf0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x7d6cf8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x7d6cfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x7d6d00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x7d6d04` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 48 | `0x7d6d08` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 49 | `0x7d6d10` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x7d6d14` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 51 | `0x7d6d24` | **COPY** | `(ram, 0x98ebc4, 4)` | `(ram, 0xdea6c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7d6d24` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7d6d5c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x7d6d6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7d6d6c` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7d6d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x7d6d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d6d80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (ram, 0xdea6c8, 4)` | Integer subtraction |
| 78 | `0x7d6d84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 79 | `0x7d6d84` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d6d84` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d6d84` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d6d84` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d6d84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d6d84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d6d84` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d6d84` | **COPY** | `(unique, 0x100000a9, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 93 | `0x7d6d88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 94 | `0x7d6d8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 95 | `0x7d6d90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 96 | `0x7d6d98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 97 | `0x7d6d9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x7d6da0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x7d6da4` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (register, 0x4098, 8)` | Integer addition |
| 100 | `0x7d6da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 101 | `0x7d6da4` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d6da4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d6da4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d6da4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d6da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d6da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d6da4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d6da4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xdea7c0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7d6da4` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 116 | `0x7d6da4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 117 | `0x7d6da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7d6da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7d6db0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (ram, 0xdea6cc, 4)` | Integer subtraction |
| 120 | `0x7d6db4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 121 | `0x7d6db4` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d6db4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d6db4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d6db4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d6db4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d6db4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d6db4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d6db4` | **COPY** | `(unique, 0x100000a1, 4)` | `(ram, 0x98ebcc, 4)` | Direct copy/assignment of a value |
| 135 | `0x7d6db4` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0x98ebd0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7d6db8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 137 | `0x7d6dbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 138 | `0x7d6dc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 139 | `0x7d6dc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 140 | `0x7d6dd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x7d6dd4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 142 | `0x7d6dd8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (register, 0x4098, 8)` | Integer addition |
| 143 | `0x7d6dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 144 | `0x7d6dd8` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d6dd8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d6dd8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d6dd8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d6dd8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d6dd8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xdeaa90, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d6dd8` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 159 | `0x7d6dd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 160 | `0x7d6ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 161 | `0x7d6ddc` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d6ddc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d6ddc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d6ddc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d6ddc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d6de0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 175 | `0x7d6de4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a1, 4)` | Integer subtraction |
| 176 | `0x7d6de8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 177 | `0x7d6dec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 178 | `0x7d6df0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 179 | `0x7d6df4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x7d6df8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 181 | `0x7d6dfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000a1, 4), (register, 0x4040, 4)` | Integer addition |
| 182 | `0x7d6e00` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (register, 0x4098, 8)` | Integer addition |
| 183 | `0x7d6e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 184 | `0x7d6e00` | **INDIRECT** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d6e00` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d6e00` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d6e00` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d6e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d6e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d6e00` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d6e00` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdead60, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7d6e00` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 199 | `0x7d6e00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 200 | `0x7d6e04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 201 | `0x7d6e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2d0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x7d6e0c` | **CBRANCH** | `` | `(ram, 0x7d6d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7d6e10` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7d6e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x7d6e2c` | **COPY** | `(ram, 0x98ebc4, 4)` | `(ram, 0x98ebc4, 4)` | Direct copy/assignment of a value |
| 218 | `0x7d6e2c` | **COPY** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4)` | Direct copy/assignment of a value |
| 219 | `0x7d6e2c` | **COPY** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4)` | Direct copy/assignment of a value |
| 220 | `0x7d6e2c` | **COPY** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4)` | Direct copy/assignment of a value |
| 221 | `0x7d6e2c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 222 | `0x7d6e2c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 223 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6c0, 4)` | `(ram, 0xdea6c0, 4)` | Direct copy/assignment of a value |
| 224 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4)` | Direct copy/assignment of a value |
| 225 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4)` | Direct copy/assignment of a value |
| 226 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4)` | Direct copy/assignment of a value |
| 227 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4)` | Direct copy/assignment of a value |
| 228 | `0x7d6e2c` | **COPY** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4)` | Direct copy/assignment of a value |
| 229 | `0x7d6e2c` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (unique, 0x100000a9, 8) | ? | — | 1272 | 1275 | 3 |
| uVar5 | (register, 0x4000, 4) | ? | — | 375 | 376 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 417 | 418 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 455 | 456 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 498 | 797 | 299 |
| lVar6 | (register, 0x4050, 8) | ? | — | 89 | 263 | 174 |
| lVar6 | (register, 0x4098, 8) | ? | — | 406 | 797 | 391 |
| lVar6 | (register, 0x4098, 8) | ? | — | 339 | 797 | 458 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 372 | 383 | 11 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 414 | 425 | 11 |
| IVar2 | (unique, 0x100000a1, 4) | ? | — | 458 | 1273 | 815 |
| IVar3 | (unique, 0x100000a5, 4) | ? | — | 458 | 1274 | 816 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4098, 8) | 0x7d6d6c | INT_ADD@0x7d6da4, INT_ADD@0x7d6dd8, INT_ADD@0x7d6e00, INT_ADD@0x7d6e04 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 467 | Edges: 466

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6bc8 | — |
| block_1 | BlockNode | B1 | 0x7d6c08 | — |
| block_2 | BlockNode | B2 | 0x7d6c10 | — |
| block_3 | BlockNode | B3 | 0x7d6d24 | — |
| block_4 | BlockNode | B4 | 0x7d6d6c | — |
| block_5 | BlockNode | B5 | 0x7d6e10 | — |
| stmt_0 | StmtNode | assignment | 0x7d6c00 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdea6c0, 4), (ram, 0x98ebc4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d6c04 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d6e10, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6c0c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000b1, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7d6c0c | 3 |
| expr_7 | ExprNode | None (ram, 0x7d6d24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6c0c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b1, 4) (ram, 0xdea6c0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6c10 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (ram, 0xdea6c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6c1c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6c24 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x7d6c24 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d6c24 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x864870, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6c24 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6c34 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x7d6c34 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6c34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x864890, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6c34 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d6c6c | 15 |
| expr_31 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000061, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x7d6c6c | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d6c6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x864910, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d6c6c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d6c88 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d6c90 | 20 |
| expr_41 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000059, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_42 | StmtNode | load | 0x7d6c90 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d6c90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x8648f0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d6c90 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d6c98 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d6c9c | 25 |
| expr_51 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000069, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_52 | StmtNode | load | 0x7d6c9c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d6c9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x864930, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d6c9c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6cac | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x7d6cac | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d6cac | 31 |
| expr_63 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x8648b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d6cac | 32 |
| expr_65 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d6cb8 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d6cc0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d6cc4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000071, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_72 | StmtNode | load | 0x7d6cc4 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d6cc4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x864950, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d6cc4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d6cd0 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000051, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x7d6cd0 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d6cd0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x8648d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d6cd0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d6cf0 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d6cf8 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d6cfc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d6d00 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d6d04 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d6d08 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 4) (register, 0x50a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d6d10 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d6d14 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d6d24 | 51 |
| expr_103 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0xdea6c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d6d24 | 52 |
| expr_105 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (unique, 0x49a00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d6d24 | 53 |
| expr_107 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d6d24 | 54 |
| expr_109 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d6d24 | 55 |
| expr_111 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (unique, 0x49a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d6d24 | 56 |
| expr_113 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d6d24 | 57 |
| expr_115 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (register, 0x4078, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d6d24 | 58 |
| expr_117 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d6d24 | 59 |
| expr_119 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d6d5c | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d6d6c | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d6d6c | 62 |
| expr_125 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d6d6c | 63 |
| expr_127 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d6d6c | 64 |
| expr_129 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d6d6c | 65 |
| expr_131 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d6d6c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d6d6c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d6d6c | 68 |
| expr_137 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d6d6c | 69 |
| expr_139 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d6d6c | 70 |
| expr_141 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d6d6c | 71 |
| expr_143 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d6d6c | 72 |
| expr_145 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d6d6c | 73 |
| expr_147 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d6d6c | 74 |
| expr_149 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (ram, 0xdea718, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7d6d74 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d6d74 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (ram, 0xdea718, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d6d80 | 77 |
| expr_155 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (ram, 0xdea6c8, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7d6d84 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d6d84 | 79 |
| expr_159 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x177, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d6d84 | 80 |
| expr_161 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x177, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d6d84 | 81 |
| expr_163 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x177, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d6d84 | 82 |
| expr_165 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x177, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d6d84 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x177, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d6d84 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x177, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d6d84 | 85 |
| expr_171 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x177, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d6d84 | 86 |
| expr_173 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x177, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d6d84 | 87 |
| expr_175 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x177, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d6d84 | 88 |
| expr_177 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x177, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d6d84 | 89 |
| expr_179 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x177, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d6d84 | 90 |
| expr_181 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x177, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d6d84 | 91 |
| expr_183 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x177, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d6d84 | 92 |
| expr_185 | ExprNode | (unique, 0x100000a9, 8) (ram, 0xdea718, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d6d88 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d6d8c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d6d90 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d6d98 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d6d9c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d6da0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d6da4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (register, 0x4098, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7d6da4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d6da4 | 101 |
| expr_203 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x197, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d6da4 | 102 |
| expr_205 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x197, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d6da4 | 103 |
| expr_207 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x197, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d6da4 | 104 |
| expr_209 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x197, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d6da4 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x197, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d6da4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x197, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d6da4 | 107 |
| expr_215 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x197, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d6da4 | 108 |
| expr_217 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x197, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d6da4 | 109 |
| expr_219 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x197, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d6da4 | 110 |
| expr_221 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x197, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d6da4 | 111 |
| expr_223 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x197, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d6da4 | 112 |
| expr_225 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x197, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d6da4 | 113 |
| expr_227 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x197, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d6da4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xdea7c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d6da4 | 115 |
| expr_231 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000079, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d6da4 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7d6da8 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d6da8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x1c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d6db0 | 119 |
| expr_239 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (ram, 0xdea6cc, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7d6db4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d6db4 | 121 |
| expr_243 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x1a1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d6db4 | 122 |
| expr_245 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x1a1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d6db4 | 123 |
| expr_247 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x1a1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d6db4 | 124 |
| expr_249 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x1a1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d6db4 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d6db4 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d6db4 | 127 |
| expr_255 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x1a1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d6db4 | 128 |
| expr_257 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x1a1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d6db4 | 129 |
| expr_259 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x1a1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d6db4 | 130 |
| expr_261 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x1a1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d6db4 | 131 |
| expr_263 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x1a1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d6db4 | 132 |
| expr_265 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x1a1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d6db4 | 133 |
| expr_267 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x1a1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d6db4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a1, 4) (ram, 0x98ebcc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d6db4 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a5, 4) (ram, 0x98ebd0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d6db8 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d6dbc | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d6dc0 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d6dc8 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d6dd0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d6dd4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d6dd8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (register, 0x4098, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7d6dd8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d6dd8 | 144 |
| expr_289 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x1c5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d6dd8 | 145 |
| expr_291 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x1c5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d6dd8 | 146 |
| expr_293 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x1c5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d6dd8 | 147 |
| expr_295 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x1c5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d6dd8 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d6dd8 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d6dd8 | 150 |
| expr_301 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x1c5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d6dd8 | 151 |
| expr_303 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x1c5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d6dd8 | 152 |
| expr_305 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x1c5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d6dd8 | 153 |
| expr_307 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x1c5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d6dd8 | 154 |
| expr_309 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x1c5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d6dd8 | 155 |
| expr_311 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x1c5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d6dd8 | 156 |
| expr_313 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x1c5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d6dd8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xdeaa90, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d6dd8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000081, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d6dd8 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_320 | StmtNode | call | 0x7d6ddc | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d6ddc | 161 |
| expr_323 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x1c7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d6ddc | 162 |
| expr_325 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x1c7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d6ddc | 163 |
| expr_327 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x1c7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d6ddc | 164 |
| expr_329 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x1c7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d6ddc | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d6ddc | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d6ddc | 167 |
| expr_335 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x1c7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d6ddc | 168 |
| expr_337 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x1c7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d6ddc | 169 |
| expr_339 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x1c7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d6ddc | 170 |
| expr_341 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x1c7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d6ddc | 171 |
| expr_343 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x1c7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d6ddc | 172 |
| expr_345 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x1c7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d6ddc | 173 |
| expr_347 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x1c7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d6de0 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d6de4 | 175 |
| expr_351 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100000a5, 4), (unique, 0x100000a1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d6de8 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d6dec | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d6df0 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d6df4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d6df8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d6dfc | 181 |
| expr_363 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000a1, 4), (register, 0x4040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d6e00 | 182 |
| expr_365 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (register, 0x4098, 8) | — | — |
| stmt_366 | StmtNode | store | 0x7d6e00 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d6e00 | 184 |
| expr_369 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (const, 0x1ee, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d6e00 | 185 |
| expr_371 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (const, 0x1ee, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d6e00 | 186 |
| expr_373 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (const, 0x1ee, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d6e00 | 187 |
| expr_375 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (const, 0x1ee, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d6e00 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ee, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d6e00 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d6e00 | 190 |
| expr_381 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (const, 0x1ee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d6e00 | 191 |
| expr_383 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (const, 0x1ee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d6e00 | 192 |
| expr_385 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x1ee, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d6e00 | 193 |
| expr_387 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x1ee, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d6e00 | 194 |
| expr_389 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x1ee, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d6e00 | 195 |
| expr_391 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x1ee, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d6e00 | 196 |
| expr_393 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x1ee, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d6e00 | 197 |
| expr_395 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xdead60, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d6e00 | 198 |
| expr_397 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000089, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d6e00 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d6e04 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d6e08 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2d0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x7d6e0c | 202 |
| expr_405 | ExprNode | None (ram, 0x7d6d6c, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d6e10 | 203 |
| expr_407 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d6e10 | 204 |
| expr_409 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d6e10 | 205 |
| expr_411 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d6e10 | 206 |
| expr_413 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d6e10 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d6e10 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d6e10 | 209 |
| expr_419 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d6e10 | 210 |
| expr_421 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d6e10 | 211 |
| expr_423 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d6e10 | 212 |
| expr_425 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d6e10 | 213 |
| expr_427 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d6e10 | 214 |
| expr_429 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d6e10 | 215 |
| expr_431 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (ram, 0xdea718, 8) | — | — |
| stmt_432 | StmtNode | return | 0x7d6e2c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d6e2c | 217 |
| expr_435 | ExprNode | (ram, 0x98ebc4, 4) (ram, 0x98ebc4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d6e2c | 218 |
| expr_437 | ExprNode | (ram, 0x98ebc8, 4) (ram, 0x98ebc8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d6e2c | 219 |
| expr_439 | ExprNode | (ram, 0x98ebcc, 4) (ram, 0x98ebcc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d6e2c | 220 |
| expr_441 | ExprNode | (ram, 0x98ebd0, 4) (ram, 0x98ebd0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d6e2c | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d6e2c | 222 |
| expr_445 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d6e2c | 223 |
| expr_447 | ExprNode | (ram, 0xdea6c0, 4) (ram, 0xdea6c0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d6e2c | 224 |
| expr_449 | ExprNode | (ram, 0xdea6c4, 4) (ram, 0xdea6c4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d6e2c | 225 |
| expr_451 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d6e2c | 226 |
| expr_453 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d6e2c | 227 |
| expr_455 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d6e2c | 228 |
| expr_457 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d6e2c | 229 |
| expr_459 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6c00 | (register, 0x108, 1) = int_notequal((ram, 0xdea6c0, 4), (ram, 0x98ebc4, 4)) | (register, 0x108, 1) | (ram, 0xdea6c0, 4), (ram, 0x98ebc4, 4) | inferred |
| 1 | 0x7d6c04 | if ((register, 0x108, 1)) goto (ram, 0x7d6e10, 1) |  | (ram, 0x7d6e10, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7d6c0c | (unique, 0x1d00, 1) = int_less((unique, 0x100000b1, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000b1, 4), (const, 0x5, 4) | inferred |
| 3 | 0x7d6c0c | if ((unique, 0x1d00, 1)) goto (ram, 0x7d6d24, 1) |  | (ram, 0x7d6d24, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7d6c0c | (unique, 0x100000b1, 4) = cast((ram, 0xdea6c0, 4)) | (unique, 0x100000b1, 4) | (ram, 0xdea6c0, 4) | inferred |
| 5 | 0x7d6c10 | (register, 0x4050, 8) = int_sext((ram, 0xdea6c0, 4)) | (register, 0x4050, 8) | (ram, 0xdea6c0, 4) | inferred |
| 6 | 0x7d6c1c | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7d6c24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7d6c24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 9 | 0x7d6c24 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x864870, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x864870, 8) | inferred |
| 10 | 0x7d6c24 | (unique, 0x100000b5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000b5, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x7d6c34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7d6c34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 13 | 0x7d6c34 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x864890, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x864890, 8) | inferred |
| 14 | 0x7d6c34 | (unique, 0x100000bd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000bd, 8) | (unique, 0xe300, 8) | inferred |
| 15 | 0x7d6c6c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7d6c6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 17 | 0x7d6c6c | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x864910, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x864910, 8) | inferred |
| 18 | 0x7d6c6c | (unique, 0x100000c5, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1a5b00, 8) | inferred |
| 19 | 0x7d6c88 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 20 | 0x7d6c90 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7d6c90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 22 | 0x7d6c90 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x8648f0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x8648f0, 8) | inferred |
| 23 | 0x7d6c90 | (unique, 0x100000cd, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1a5b00, 8) | inferred |
| 24 | 0x7d6c98 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 25 | 0x7d6c9c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7d6c9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 27 | 0x7d6c9c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x864930, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x864930, 8) | inferred |
| 28 | 0x7d6c9c | (unique, 0x100000d5, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1a5b00, 8) | inferred |
| 29 | 0x7d6cac | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7d6cac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 31 | 0x7d6cac | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x8648b0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x8648b0, 8) | inferred |
| 32 | 0x7d6cac | (unique, 0x100000dd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000dd, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x7d6cb8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 34 | 0x7d6cc0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 35 | 0x7d6cc4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 36 | 0x7d6cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 37 | 0x7d6cc4 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x864950, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x864950, 8) | inferred |
| 38 | 0x7d6cc4 | (unique, 0x100000e5, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1a5b00, 8) | inferred |
| 39 | 0x7d6cd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000051, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 40 | 0x7d6cd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 41 | 0x7d6cd0 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x8648d0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x8648d0, 8) | inferred |
| 42 | 0x7d6cd0 | (unique, 0x100000ed, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ed, 8) | (unique, 0xe300, 8) | inferred |
| 43 | 0x7d6cf0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7d6cf8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x7d6cfc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7d6d00 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x7d6d04 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x7d6d08 | (register, 0x4078, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4078, 4) | (register, 0x50a0, 4) | inferred |
| 49 | 0x7d6d10 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x7d6d14 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x7d6d24 | (ram, 0x98ebc4, 4) = copy((ram, 0xdea6c0, 4)) | (ram, 0x98ebc4, 4) | (ram, 0xdea6c0, 4) | inferred |
| 52 | 0x7d6d24 | (ram, 0x98ebc8, 4) = phi((ram, 0x98ebc8, 4), (unique, 0x49a00, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (unique, 0x49a00, 4) | inferred |
| 53 | 0x7d6d24 | (ram, 0x98ebcc, 4) = phi((ram, 0x98ebcc, 4), (unique, 0x49a00, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (unique, 0x49a00, 4) | inferred |
| 54 | 0x7d6d24 | (ram, 0x98ebd0, 4) = phi((ram, 0x98ebd0, 4), (unique, 0x49a00, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (unique, 0x49a00, 4) | inferred |
| 55 | 0x7d6d24 | (ram, 0xdea6c4, 4) = phi((ram, 0xdea6c4, 4), (unique, 0x49a00, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (unique, 0x49a00, 4) | inferred |
| 56 | 0x7d6d24 | (ram, 0xdea6c8, 4) = phi((ram, 0xdea6c8, 4), (register, 0x4050, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (register, 0x4050, 4) | inferred |
| 57 | 0x7d6d24 | (ram, 0xdea6cc, 4) = phi((ram, 0xdea6cc, 4), (register, 0x4078, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (register, 0x4078, 4) | inferred |
| 58 | 0x7d6d24 | (ram, 0xdea6d0, 4) = phi((ram, 0xdea6d0, 4), (register, 0x4050, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (register, 0x4050, 4) | inferred |
| 59 | 0x7d6d24 | (ram, 0xdea6d4, 4) = phi((ram, 0xdea6d4, 4), (register, 0x4058, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (register, 0x4058, 4) | inferred |
| 60 | 0x7d6d5c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x7d6d6c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x7d6d6c | (ram, 0x98ebc4, 4) = phi((ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4) | inferred |
| 63 | 0x7d6d6c | (ram, 0x98ebc8, 4) = phi((ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4) | inferred |
| 64 | 0x7d6d6c | (ram, 0x98ebcc, 4) = phi((ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4) | inferred |
| 65 | 0x7d6d6c | (ram, 0x98ebd0, 4) = phi((ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4) | inferred |
| 66 | 0x7d6d6c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 67 | 0x7d6d6c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 68 | 0x7d6d6c | (ram, 0xdea6c0, 4) = phi((ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4) | inferred |
| 69 | 0x7d6d6c | (ram, 0xdea6c4, 4) = phi((ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4) | inferred |
| 70 | 0x7d6d6c | (ram, 0xdea6c8, 4) = phi((ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4) | inferred |
| 71 | 0x7d6d6c | (ram, 0xdea6cc, 4) = phi((ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4) | inferred |
| 72 | 0x7d6d6c | (ram, 0xdea6d0, 4) = phi((ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4) | inferred |
| 73 | 0x7d6d6c | (ram, 0xdea6d4, 4) = phi((ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4) | inferred |
| 74 | 0x7d6d6c | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 75 | 0x7d6d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x7d6d74 | (unique, 0xc000, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xdea718, 8), (const, 0x18, 8) | inferred |
| 77 | 0x7d6d80 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (ram, 0xdea6c8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (ram, 0xdea6c8, 4) | exact |
| 78 | 0x7d6d84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 79 | 0x7d6d84 | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x177, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x177, 4) | inferred |
| 80 | 0x7d6d84 | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x177, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x177, 4) | inferred |
| 81 | 0x7d6d84 | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x177, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x177, 4) | inferred |
| 82 | 0x7d6d84 | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x177, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x177, 4) | inferred |
| 83 | 0x7d6d84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x177, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x177, 4) | inferred |
| 84 | 0x7d6d84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x177, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x177, 4) | inferred |
| 85 | 0x7d6d84 | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x177, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x177, 4) | inferred |
| 86 | 0x7d6d84 | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x177, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x177, 4) | inferred |
| 87 | 0x7d6d84 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x177, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x177, 4) | inferred |
| 88 | 0x7d6d84 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x177, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x177, 4) | inferred |
| 89 | 0x7d6d84 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x177, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x177, 4) | inferred |
| 90 | 0x7d6d84 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x177, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x177, 4) | inferred |
| 91 | 0x7d6d84 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x177, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x177, 4) | inferred |
| 92 | 0x7d6d84 | (unique, 0x100000a9, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x100000a9, 8) | (ram, 0xdea718, 8) | inferred |
| 93 | 0x7d6d88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 94 | 0x7d6d8c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 95 | 0x7d6d90 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 96 | 0x7d6d98 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 97 | 0x7d6d9c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x7d6da0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7d6da4 | (unique, 0x100000fd, 8) = (unique, 0x100000f5, 8) + (register, 0x4098, 8) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (register, 0x4098, 8) | exact |
| 100 | 0x7d6da4 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 101 | 0x7d6da4 | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x197, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x197, 4) | inferred |
| 102 | 0x7d6da4 | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x197, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x197, 4) | inferred |
| 103 | 0x7d6da4 | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x197, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x197, 4) | inferred |
| 104 | 0x7d6da4 | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x197, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x197, 4) | inferred |
| 105 | 0x7d6da4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x197, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x197, 4) | inferred |
| 106 | 0x7d6da4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x197, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x197, 4) | inferred |
| 107 | 0x7d6da4 | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x197, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x197, 4) | inferred |
| 108 | 0x7d6da4 | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x197, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x197, 4) | inferred |
| 109 | 0x7d6da4 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x197, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x197, 4) | inferred |
| 110 | 0x7d6da4 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x197, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x197, 4) | inferred |
| 111 | 0x7d6da4 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x197, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x197, 4) | inferred |
| 112 | 0x7d6da4 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x197, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x197, 4) | inferred |
| 113 | 0x7d6da4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x197, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x197, 4) | inferred |
| 114 | 0x7d6da4 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xdea7c0, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xdea7c0, 8) | inferred |
| 115 | 0x7d6da4 | (unique, 0x100000f5, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000079, 8) | inferred |
| 116 | 0x7d6da4 | (unique, 0xe300, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8) | inferred |
| 117 | 0x7d6da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7d6da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x1c, 8) | inferred |
| 119 | 0x7d6db0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (ram, 0xdea6cc, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (ram, 0xdea6cc, 4) | exact |
| 120 | 0x7d6db4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 121 | 0x7d6db4 | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x1a1, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x1a1, 4) | inferred |
| 122 | 0x7d6db4 | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x1a1, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x1a1, 4) | inferred |
| 123 | 0x7d6db4 | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x1a1, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x1a1, 4) | inferred |
| 124 | 0x7d6db4 | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x1a1, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x1a1, 4) | inferred |
| 125 | 0x7d6db4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a1, 4) | inferred |
| 126 | 0x7d6db4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a1, 4) | inferred |
| 127 | 0x7d6db4 | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x1a1, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x1a1, 4) | inferred |
| 128 | 0x7d6db4 | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x1a1, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x1a1, 4) | inferred |
| 129 | 0x7d6db4 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x1a1, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x1a1, 4) | inferred |
| 130 | 0x7d6db4 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x1a1, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x1a1, 4) | inferred |
| 131 | 0x7d6db4 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x1a1, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x1a1, 4) | inferred |
| 132 | 0x7d6db4 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x1a1, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x1a1, 4) | inferred |
| 133 | 0x7d6db4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1a1, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1a1, 4) | inferred |
| 134 | 0x7d6db4 | (unique, 0x100000a1, 4) = copy((ram, 0x98ebcc, 4)) | (unique, 0x100000a1, 4) | (ram, 0x98ebcc, 4) | inferred |
| 135 | 0x7d6db4 | (unique, 0x100000a5, 4) = copy((ram, 0x98ebd0, 4)) | (unique, 0x100000a5, 4) | (ram, 0x98ebd0, 4) | inferred |
| 136 | 0x7d6db8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 137 | 0x7d6dbc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 138 | 0x7d6dc0 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 139 | 0x7d6dc8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 140 | 0x7d6dd0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7d6dd4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x7d6dd8 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (register, 0x4098, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (register, 0x4098, 8) | exact |
| 143 | 0x7d6dd8 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 144 | 0x7d6dd8 | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x1c5, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x1c5, 4) | inferred |
| 145 | 0x7d6dd8 | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x1c5, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x1c5, 4) | inferred |
| 146 | 0x7d6dd8 | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x1c5, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x1c5, 4) | inferred |
| 147 | 0x7d6dd8 | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x1c5, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x1c5, 4) | inferred |
| 148 | 0x7d6dd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c5, 4) | inferred |
| 149 | 0x7d6dd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c5, 4) | inferred |
| 150 | 0x7d6dd8 | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x1c5, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x1c5, 4) | inferred |
| 151 | 0x7d6dd8 | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x1c5, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x1c5, 4) | inferred |
| 152 | 0x7d6dd8 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x1c5, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x1c5, 4) | inferred |
| 153 | 0x7d6dd8 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x1c5, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x1c5, 4) | inferred |
| 154 | 0x7d6dd8 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x1c5, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x1c5, 4) | inferred |
| 155 | 0x7d6dd8 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x1c5, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x1c5, 4) | inferred |
| 156 | 0x7d6dd8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1c5, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1c5, 4) | inferred |
| 157 | 0x7d6dd8 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xdeaa90, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xdeaa90, 8) | inferred |
| 158 | 0x7d6dd8 | (unique, 0x10000105, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000081, 8) | inferred |
| 159 | 0x7d6dd8 | (unique, 0xe300, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010d, 8) | inferred |
| 160 | 0x7d6ddc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 161 | 0x7d6ddc | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x1c7, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x1c7, 4) | inferred |
| 162 | 0x7d6ddc | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x1c7, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x1c7, 4) | inferred |
| 163 | 0x7d6ddc | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x1c7, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x1c7, 4) | inferred |
| 164 | 0x7d6ddc | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x1c7, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x1c7, 4) | inferred |
| 165 | 0x7d6ddc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c7, 4) | inferred |
| 166 | 0x7d6ddc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | inferred |
| 167 | 0x7d6ddc | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x1c7, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x1c7, 4) | inferred |
| 168 | 0x7d6ddc | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x1c7, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x1c7, 4) | inferred |
| 169 | 0x7d6ddc | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x1c7, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x1c7, 4) | inferred |
| 170 | 0x7d6ddc | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x1c7, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x1c7, 4) | inferred |
| 171 | 0x7d6ddc | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x1c7, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x1c7, 4) | inferred |
| 172 | 0x7d6ddc | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x1c7, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x1c7, 4) | inferred |
| 173 | 0x7d6ddc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1c7, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1c7, 4) | inferred |
| 174 | 0x7d6de0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 175 | 0x7d6de4 | (unique, 0x79a00, 4) = (unique, 0x100000a5, 4) - (unique, 0x100000a1, 4) | (unique, 0x79a00, 4) | (unique, 0x100000a5, 4), (unique, 0x100000a1, 4) | exact |
| 176 | 0x7d6de8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 177 | 0x7d6dec | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 178 | 0x7d6df0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 179 | 0x7d6df4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x7d6df8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x7d6dfc | (unique, 0x23d00, 4) = (unique, 0x100000a1, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x100000a1, 4), (register, 0x4040, 4) | exact |
| 182 | 0x7d6e00 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (register, 0x4098, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (register, 0x4098, 8) | exact |
| 183 | 0x7d6e00 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 184 | 0x7d6e00 | (ram, 0x98ebc4, 4) = indirect((ram, 0x98ebc4, 4), (const, 0x1ee, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (const, 0x1ee, 4) | inferred |
| 185 | 0x7d6e00 | (ram, 0x98ebc8, 4) = indirect((ram, 0x98ebc8, 4), (const, 0x1ee, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (const, 0x1ee, 4) | inferred |
| 186 | 0x7d6e00 | (ram, 0x98ebcc, 4) = indirect((ram, 0x98ebcc, 4), (const, 0x1ee, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (const, 0x1ee, 4) | inferred |
| 187 | 0x7d6e00 | (ram, 0x98ebd0, 4) = indirect((ram, 0x98ebd0, 4), (const, 0x1ee, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (const, 0x1ee, 4) | inferred |
| 188 | 0x7d6e00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ee, 4) | inferred |
| 189 | 0x7d6e00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | inferred |
| 190 | 0x7d6e00 | (ram, 0xdea6c0, 4) = indirect((ram, 0xdea6c0, 4), (const, 0x1ee, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (const, 0x1ee, 4) | inferred |
| 191 | 0x7d6e00 | (ram, 0xdea6c4, 4) = indirect((ram, 0xdea6c4, 4), (const, 0x1ee, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (const, 0x1ee, 4) | inferred |
| 192 | 0x7d6e00 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x1ee, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x1ee, 4) | inferred |
| 193 | 0x7d6e00 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x1ee, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x1ee, 4) | inferred |
| 194 | 0x7d6e00 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x1ee, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x1ee, 4) | inferred |
| 195 | 0x7d6e00 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x1ee, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x1ee, 4) | inferred |
| 196 | 0x7d6e00 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1ee, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1ee, 4) | inferred |
| 197 | 0x7d6e00 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdead60, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdead60, 8) | inferred |
| 198 | 0x7d6e00 | (unique, 0x10000115, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000089, 8) | inferred |
| 199 | 0x7d6e00 | (unique, 0xe300, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8) | inferred |
| 200 | 0x7d6e04 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 201 | 0x7d6e08 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2d0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2d0, 8) | inferred |
| 202 | 0x7d6e0c | if ((register, 0x108, 1)) goto (ram, 0x7d6d6c, 1) |  | (ram, 0x7d6d6c, 1), (register, 0x108, 1) | inferred |
| 203 | 0x7d6e10 | (ram, 0x98ebc4, 4) = phi((ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4), (ram, 0x98ebc4, 4) | inferred |
| 204 | 0x7d6e10 | (ram, 0x98ebc8, 4) = phi((ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4) | inferred |
| 205 | 0x7d6e10 | (ram, 0x98ebcc, 4) = phi((ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4) | inferred |
| 206 | 0x7d6e10 | (ram, 0x98ebd0, 4) = phi((ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4) | inferred |
| 207 | 0x7d6e10 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 208 | 0x7d6e10 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 209 | 0x7d6e10 | (ram, 0xdea6c0, 4) = phi((ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4), (ram, 0xdea6c0, 4) | inferred |
| 210 | 0x7d6e10 | (ram, 0xdea6c4, 4) = phi((ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4) | inferred |
| 211 | 0x7d6e10 | (ram, 0xdea6c8, 4) = phi((ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4) | inferred |
| 212 | 0x7d6e10 | (ram, 0xdea6cc, 4) = phi((ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4) | inferred |
| 213 | 0x7d6e10 | (ram, 0xdea6d0, 4) = phi((ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4) | inferred |
| 214 | 0x7d6e10 | (ram, 0xdea6d4, 4) = phi((ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4) | inferred |
| 215 | 0x7d6e10 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 216 | 0x7d6e2c | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x7d6e2c | (ram, 0x98ebc4, 4) = copy((ram, 0x98ebc4, 4)) | (ram, 0x98ebc4, 4) | (ram, 0x98ebc4, 4) | inferred |
| 218 | 0x7d6e2c | (ram, 0x98ebc8, 4) = copy((ram, 0x98ebc8, 4)) | (ram, 0x98ebc8, 4) | (ram, 0x98ebc8, 4) | inferred |
| 219 | 0x7d6e2c | (ram, 0x98ebcc, 4) = copy((ram, 0x98ebcc, 4)) | (ram, 0x98ebcc, 4) | (ram, 0x98ebcc, 4) | inferred |
| 220 | 0x7d6e2c | (ram, 0x98ebd0, 4) = copy((ram, 0x98ebd0, 4)) | (ram, 0x98ebd0, 4) | (ram, 0x98ebd0, 4) | inferred |
| 221 | 0x7d6e2c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 222 | 0x7d6e2c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 223 | 0x7d6e2c | (ram, 0xdea6c0, 4) = copy((ram, 0xdea6c0, 4)) | (ram, 0xdea6c0, 4) | (ram, 0xdea6c0, 4) | inferred |
| 224 | 0x7d6e2c | (ram, 0xdea6c4, 4) = copy((ram, 0xdea6c4, 4)) | (ram, 0xdea6c4, 4) | (ram, 0xdea6c4, 4) | inferred |
| 225 | 0x7d6e2c | (ram, 0xdea6c8, 4) = copy((ram, 0xdea6c8, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4) | inferred |
| 226 | 0x7d6e2c | (ram, 0xdea6cc, 4) = copy((ram, 0xdea6cc, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4) | inferred |
| 227 | 0x7d6e2c | (ram, 0xdea6d0, 4) = copy((ram, 0xdea6d0, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4) | inferred |
| 228 | 0x7d6e2c | (ram, 0xdea6d4, 4) = copy((ram, 0xdea6d4, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4) | inferred |
| 229 | 0x7d6e2c | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6bc8\n0x7d6c04"]
    BB1["Block 1\n0x7d6c08\n0x7d6c0c"]
    BB2["Block 2\n0x7d6c10\n0x7d6d20"]
    BB3["Block 3\n0x7d6d24\n0x7d6d68"]
    BB4["Block 4\n0x7d6d6c\n0x7d6e0c"]
    BB5["Block 5\n0x7d6e10\n0x7d6e2c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6bc8 | 0x7d6c04 | 0 | 2 |
| 1 | 0x7d6c08 | 0x7d6c0c | 1 | 2 |
| 2 | 0x7d6c10 | 0x7d6d20 | 1 | 1 |
| 3 | 0x7d6d24 | 0x7d6d68 | 2 | 1 |
| 4 | 0x7d6d6c | 0x7d6e0c | 2 | 2 |
| 5 | 0x7d6e10 | 0x7d6e2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6bc8\n0x7d6c07"]
    BB1["Block 1\n0x7d6c08\n0x7d6c0f"]
    BB2["Block 2\n0x7d6c10\n0x7d6d23"]
    BB3["Block 3\n0x7d6d24\n0x7d6d6b"]
    BB4["Block 4\n0x7d6d6c\n0x7d6e0f"]
    BB5["Block 5\n0x7d6e10\n0x7d6e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6bc8 | 0x7d6c07 | 16 |
| 1 | 0x7d6c08 | 0x7d6c0f | 2 |
| 2 | 0x7d6c10 | 0x7d6d23 | 69 |
| 3 | 0x7d6d24 | 0x7d6d6b | 18 |
| 4 | 0x7d6d6c | 0x7d6e0f | 41 |
| 5 | 0x7d6e10 | 0x7d6e2f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HeatHazeFXInit["HeatHazeFXInit"]
    DoScreenModeDependentInitializations_caller["DoScreenModeDependentInitializations"]
    DoScreenModeDependentInitializations_caller --> HeatHazeFXInit
    SetupBackBufferVertex_caller["SetupBackBufferVertex"]
    SetupBackBufferVertex_caller --> HeatHazeFXInit
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> HeatHazeFXInit
    rand_callee["rand"]
    HeatHazeFXInit -->|"call"| rand_callee
    rand_callee["rand"]
    HeatHazeFXInit -->|"call"| rand_callee
    rand_callee["rand"]
    HeatHazeFXInit -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoScreenModeDependentInitializations` | `CPostEffects` | `0x7d6e6c` |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d6d84` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d6db4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d6ddc` | No | Yes | rand |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886708` | — | — | INDIRECTION | No | Yes |
| `0x90ac68` | — | — | DATA | No | Yes |
| `0x7d94a8` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6a24` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6e7c` | CPostEffects::DoScreenModeDependentInitializations | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```


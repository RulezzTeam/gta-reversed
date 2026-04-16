# Function: `RenderSeaBedSegment`

> **Qualified Name:** `CWaterLevel::RenderSeaBedSegment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb994` |
| **Signature** | `void RenderSeaBedSegment(Int32 BlockX, Int32 BlockY, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7bb994` .. `0x7bbabb` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1847
DWARF DIE: 11e5fed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb994
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderSeaBedSegment(Int32 BlockX, Int32 BlockY, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 */

/* WaterLevel.cpp:1847
   DWARF DIE: 11e5fed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::RenderSeaBedSegment
               (Int32 BlockX,Int32 BlockY,float MinX,float MaxX,float MinY,float MaxY)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar4 = (long)TempBufferVerticesStored;
  iVar1 = TempBufferVerticesStored + 1;
  iVar2 = TempBufferVerticesStored + 2;
  iVar3 = TempBufferVerticesStored + 3;
  TempBufferRenderIndexList[TempBufferIndicesStored] = (RwImVertexIndex)TempBufferVerticesStored;
  TempBufferRenderIndexList[TempBufferIndicesStored + 1] = (RwImVertexIndex)iVar1;
  TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)iVar2;
  TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar3;
  TempBufferRenderIndexList[TempBufferIndicesStored + 4] = (RwImVertexIndex)iVar1;
  TempBufferRenderIndexList[TempBufferIndicesStored + 5] =
       (RwImVertexIndex)TempBufferVerticesStored + 2;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  fVar5 = ((float)BlockX + MinX) * 500.0 + -3000.0;
  fVar7 = ((float)BlockY + MinY) * 500.0 + -3000.0;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[lVar4].texCoords.u = MinX * 8.0;
  TempVertexBuffer.m_3d[lVar4].texCoords.v = MinY * 8.0;
  TempVertexBuffer.m_3d[lVar4].position.x = fVar5;
  TempVertexBuffer.m_3d[lVar4].position.y = fVar7;
  TempVertexBuffer.m_3d[lVar4].position.z = -70.0;
                    /* Begin: lexical_block_4
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[lVar4].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xff505050;
  fVar8 = ((float)BlockY + MaxY) * 500.0 + -3000.0;
  fVar6 = ((float)BlockX + MaxX) * 500.0 + -3000.0;
  TempBufferVerticesStored = TempBufferVerticesStored + 4;
  TempVertexBuffer.m_3d[iVar1].texCoords.u = MinX * 8.0;
  TempVertexBuffer.m_3d[iVar1].texCoords.v = MaxY * 8.0;
  TempVertexBuffer.m_3d[iVar1].position.x = fVar5;
  TempVertexBuffer.m_3d[iVar1].position.y = fVar8;
  TempVertexBuffer.m_3d[iVar1].position.z = -70.0;
                    /* Begin: lexical_block_5
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xff505050;
  TempVertexBuffer.m_3d[iVar2].texCoords.u = MaxX * 8.0;
  TempVertexBuffer.m_3d[iVar2].texCoords.v = MinY * 8.0;
  TempVertexBuffer.m_3d[iVar2].position.x = fVar6;
  TempVertexBuffer.m_3d[iVar2].position.y = fVar7;
  TempVertexBuffer.m_3d[iVar2].position.z = -70.0;
                    /* Begin: lexical_block_6
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[iVar2].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xff505050;
  TempVertexBuffer.m_3d[iVar3].texCoords.u = MaxX * 8.0;
  TempVertexBuffer.m_3d[iVar3].texCoords.v = MaxY * 8.0;
                    /* Begin: lexical_block_7
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[iVar3].position.x = fVar6;
  TempVertexBuffer.m_3d[iVar3].position.y = fVar8;
  TempVertexBuffer.m_3d[iVar3].position.z = -70.0;
  TempVertexBuffer.m_3d[iVar3].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xff505050;
  TempBufferIndicesStored = TempBufferIndicesStored + 6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb9ac` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7bb9b4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7bb9bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x7bb9c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x7bb9c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x7bb9c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 6 | `0x7bb9cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 7 | `0x7bb9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 8 | `0x7bb9d0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7bb9d0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7bb9d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000164, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7bb9d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7bb9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 13 | `0x7bb9d4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7bb9d4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7bb9d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7bb9d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x7bb9dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7bb9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 19 | `0x7bb9dc` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7bb9dc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7bb9dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000174, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7bb9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x7bb9e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7bb9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 25 | `0x7bb9e4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7bb9e4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7bb9e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7bb9e8` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x74c00, 2), (const, 0x2, 2)` | Integer addition |
| 29 | `0x7bb9ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7bb9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 31 | `0x7bb9ec` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7bb9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000184, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7bb9f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 34 | `0x7bb9f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7bb9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 36 | `0x7bb9f4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7bb9f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018c, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7bba04` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 39 | `0x7bba08` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 40 | `0x7bba0c` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7bba0c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7bba0c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001c4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7bba10` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7bba10` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7bba10` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100001d4, 8), (unique, 0x100006a4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006a4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006ac, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006b4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006bc, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006c4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7bba10` | **INT_SEXT** | `(unique, 0x100006cc, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7bba14` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7bba14` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7bba14` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100006d4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006d4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006dc, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006e4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006ec, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006f4, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x7bba14` | **INT_SEXT** | `(unique, 0x100006fc, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7bba18` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7bba18` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7bba18` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100001f4, 8), (unique, 0x10000704, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7bba18` | **INT_SEXT** | `(unique, 0x10000704, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7bba18` | **INT_SEXT** | `(unique, 0x1000070c, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7bba18` | **INT_SEXT** | `(unique, 0x10000714, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x7bba18` | **INT_SEXT** | `(unique, 0x1000071c, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7bba18` | **INT_SEXT** | `(unique, 0x10000724, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x7bba18` | **INT_SEXT** | `(unique, 0x1000072c, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7bba30` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 71 | `0x7bba34` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 72 | `0x7bba38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 73 | `0x7bba3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 74 | `0x7bba48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 75 | `0x7bba48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 76 | `0x7bba4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 77 | `0x7bba4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 78 | `0x7bba50` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 79 | `0x7bba54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 80 | `0x7bba58` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 81 | `0x7bba5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 82 | `0x7bba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (register, 0x5220, 4)` | Store value to memory address |
| 83 | `0x7bba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 84 | `0x7bba60` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7bba60` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7bba60` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7bba60` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7bba60` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x100002a4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7bba60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000404, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7bba60` | **PTRADD** | `(unique, 0x10000414, 8)` | `(unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7bba60` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7bba60` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7bba60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000041c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7bba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 95 | `0x7bba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 96 | `0x7bba64` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7bba64` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7bba64` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7bba64` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x100002c4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7bba64` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7bba64` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7bba64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000043c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7bba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 104 | `0x7bba68` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7bba68` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7bba68` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x100002d4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7bba68` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7bba68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7bba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 110 | `0x7bba6c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7bba6c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7bba6c` | **PTRADD** | `(unique, 0x10000464, 8)` | `(unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7bba6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000464, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7bba6c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7bba6c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7bba70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 117 | `0x7bba70` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 118 | `0x7bba74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 119 | `0x7bba74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 120 | `0x7bba78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x7bba7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 122 | `0x7bba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x5220, 4)` | Store value to memory address |
| 123 | `0x7bba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 124 | `0x7bba84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7bba84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7bba84` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7bba84` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7bba84` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7bba84` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7bba84` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x100002f4, 8), (unique, 0x100006ac, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7bba84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000474, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7bba84` | **PTRADD** | `(unique, 0x10000484, 8)` | `(unique, 0x10000304, 8), (unique, 0x100006b4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7bba84` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7bba84` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7bba84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000048c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7bba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000604, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x7bba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 138 | `0x7bba88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7bba88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7bba88` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7bba88` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7bba88` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7bba88` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x10000314, 8), (unique, 0x100006bc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7bba88` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bba88` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bba88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7bba8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 148 | `0x7bba8c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7bba8c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7bba8c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7bba8c` | **PTRADD** | `(unique, 0x100004bc, 8)` | `(unique, 0x10000324, 8), (unique, 0x100006c4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7bba8c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7bba8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7bba90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 155 | `0x7bba90` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7bba90` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7bba90` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7bba90` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000334, 8), (unique, 0x100006cc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7bba90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7bba90` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7bba90` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7bba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000624, 8), (register, 0x5080, 4)` | Store value to memory address |
| 163 | `0x7bba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 164 | `0x7bba94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7bba94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7bba94` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7bba94` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7bba94` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7bba94` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7bba94` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000344, 8), (unique, 0x100006dc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7bba94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7bba94` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000354, 8), (unique, 0x100006e4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7bba94` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7bba94` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7bba94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7bba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000634, 8), (register, 0x5020, 4)` | Store value to memory address |
| 177 | `0x7bba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 178 | `0x7bba98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7bba98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7bba98` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7bba98` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7bba98` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7bba98` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x10000364, 8), (unique, 0x100006ec, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7bba98` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7bba98` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7bba98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000051c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7bba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 188 | `0x7bba9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7bba9c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7bba9c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7bba9c` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000374, 8), (unique, 0x100006f4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7bba9c` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7bba9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7bbaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 195 | `0x7bbaa0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7bbaa0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7bbaa0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7bbaa0` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x10000384, 8), (unique, 0x100006fc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7bbaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7bbaa0` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7bbaa0` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7bbaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000654, 8), (register, 0x5080, 4)` | Store value to memory address |
| 203 | `0x7bbaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 204 | `0x7bbaa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7bbaa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7bbaa4` | **PTRADD** | `(unique, 0x10000554, 8)` | `(unique, 0x10000394, 8), (unique, 0x1000070c, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7bbaa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000554, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7bbaa4` | **PTRADD** | `(unique, 0x10000564, 8)` | `(unique, 0x100003a4, 8), (unique, 0x10000714, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7bbaa4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000056c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7bbaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (register, 0x5020, 4)` | Store value to memory address |
| 217 | `0x7bbaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 218 | `0x7bbaa8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7bbaa8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7bbaa8` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x100003b4, 8), (unique, 0x1000071c, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7bbaa8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000058c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7bbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 228 | `0x7bbaac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7bbaac` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7bbaac` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7bbaac` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(unique, 0x100003c4, 8), (unique, 0x10000724, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7bbaac` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7bbaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7bbab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 235 | `0x7bbab0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7bbab0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7bbab0` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7bbab0` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x100003d4, 8), (unique, 0x1000072c, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7bbab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7bbab0` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7bbab0` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7bbab4` | **COPY** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 243 | `0x7bbab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x7bbab8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 245 | `0x7bbab8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlockX | (register, 0x4000, 4) | ? | — | 126 | 126 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 165 | 175 | 10 |
| BlockY | (register, 0x4008, 4) | ? | — | 131 | 131 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 170 | 180 | 10 |
| MaxX | (register, 0x5020, 4) | ? | — | 203 | 208 | 5 |
| MaxY | (register, 0x5060, 4) | ? | — | 193 | 198 | 5 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 226 | 276 | 50 |
| fVar7 | (register, 0x5040, 4) | ? | — | 192 | 264 | 72 |
| fVar6 | (register, 0x5020, 4) | ? | — | 228 | 274 | 46 |
| fVar5 | (register, 0x5000, 4) | ? | — | 190 | 250 | 60 |
| lVar4 | (register, 0x4050, 8) | ? | — | 14 | 577 | 563 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 54 | 666 | 612 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 33 | 660 | 627 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 26 | 654 | 628 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| MinX | float | 1 |
| BlockY | typedef Int32 sdword | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb994 | — |
| stmt_0 | StmtNode | assignment | 0x7bb9ac | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb9b4 | 1 |
| expr_3 | ExprNode | (register, 0x4060, 8) (ram, 0xe206f8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb9bc | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bb9c0 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bb9c4 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bb9c8 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb9cc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | store | 0x7bb9d0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bb9d0 | 8 |
| expr_17 | ExprNode | (unique, 0x74c00, 2) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bb9d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bb9d0 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000164, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb9d4 | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7bb9d4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb9d4 | 13 |
| expr_27 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb9d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb9d4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x7bb9d8 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb9dc | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7bb9dc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bb9dc | 19 |
| expr_39 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bb9dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bb9dc | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000174, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb9e0 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bb9e4 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7bb9e4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bb9e4 | 25 |
| expr_51 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb9e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bb9e4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x7bb9e8 | 28 |
| expr_57 | ExprNode | (unique, 0x74c00, 2) (unique, 0x74c00, 2), (const, 0x2, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bb9ec | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7bb9ec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bb9ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bb9ec | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000184, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_66 | StmtNode | assignment | 0x7bb9f0 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bb9f4 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | store | 0x7bb9f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bb9f4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bb9f4 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018c, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x7bba04 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bba08 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bba0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bba0c | 41 |
| expr_83 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bba0c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x100001c4, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x7bba10 | 43 |
| expr_87 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bba10 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bba10 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (unique, 0x100001d4, 8), (unique, 0x100006a4, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x7bba10 | 46 |
| expr_93 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bba10 | 47 |
| expr_95 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bba10 | 48 |
| expr_97 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bba10 | 49 |
| expr_99 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bba10 | 50 |
| expr_101 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bba10 | 51 |
| expr_103 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bba14 | 52 |
| expr_105 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bba14 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bba14 | 54 |
| expr_109 | ExprNode | (register, 0x4078, 8) (unique, 0x100001e4, 8), (unique, 0x100006d4, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x7bba14 | 55 |
| expr_111 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bba14 | 56 |
| expr_113 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bba14 | 57 |
| expr_115 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bba14 | 58 |
| expr_117 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bba14 | 59 |
| expr_119 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bba14 | 60 |
| expr_121 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bba18 | 61 |
| expr_123 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bba18 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bba18 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (unique, 0x100001f4, 8), (unique, 0x10000704, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x7bba18 | 64 |
| expr_129 | ExprNode | (unique, 0x10000704, 8) (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bba18 | 65 |
| expr_131 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bba18 | 66 |
| expr_133 | ExprNode | (unique, 0x10000714, 8) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bba18 | 67 |
| expr_135 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bba18 | 68 |
| expr_137 | ExprNode | (unique, 0x10000724, 8) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bba18 | 69 |
| expr_139 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bba30 | 70 |
| expr_141 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bba34 | 71 |
| expr_143 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bba38 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bba3c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bba48 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bba48 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bba4c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bba4c | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bba50 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bba54 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x41000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bba58 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bba5c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | store | 0x7bba60 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c4, 8), (register, 0x5220, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7bba60 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bba60 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bba60 | 85 |
| expr_171 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bba60 | 86 |
| expr_173 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bba60 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bba60 | 88 |
| expr_177 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100002a4, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x7bba60 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000404, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bba60 | 90 |
| expr_181 | ExprNode | (unique, 0x10000414, 8) (unique, 0x100002b4, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7bba60 | 91 |
| expr_183 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bba60 | 92 |
| expr_185 | ExprNode | (unique, 0x100005c4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bba60 | 93 |
| expr_187 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000041c, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7bba64 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | store | 0x7bba64 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bba64 | 96 |
| expr_193 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bba64 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bba64 | 98 |
| expr_197 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bba64 | 99 |
| expr_199 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100002c4, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x7bba64 | 100 |
| expr_201 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bba64 | 101 |
| expr_203 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bba64 | 102 |
| expr_205 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000043c, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7bba68 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bba68 | 104 |
| expr_209 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bba68 | 105 |
| expr_211 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bba68 | 106 |
| expr_213 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100002d4, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x7bba68 | 107 |
| expr_215 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bba68 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7bba6c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0xff505050, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bba6c | 110 |
| expr_221 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bba6c | 111 |
| expr_223 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bba6c | 112 |
| expr_225 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100002e4, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x7bba6c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000464, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bba6c | 114 |
| expr_229 | ExprNode | (unique, 0x100005ec, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bba6c | 115 |
| expr_231 | ExprNode | (unique, 0x10000684, 8) (unique, 0x100005ec, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bba70 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bba70 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bba74 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bba74 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bba78 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bba7c | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x6, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7bba84 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x5220, 4) | — | — |
| stmt_246 | StmtNode | store | 0x7bba84 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bba84 | 124 |
| expr_249 | ExprNode | (ram, 0xe206fc, 4) (unique, 0x22f00, 4), (const, 0xf6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bba84 | 125 |
| expr_251 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xf8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bba84 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bba84 | 127 |
| expr_255 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bba84 | 128 |
| expr_257 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bba84 | 129 |
| expr_259 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bba84 | 130 |
| expr_261 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100002f4, 8), (unique, 0x100006ac, 8), (co... | — | — |
| stmt_262 | StmtNode | assignment | 0x7bba84 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000474, 8), (const, 0x1c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bba84 | 132 |
| expr_265 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000304, 8), (unique, 0x100006b4, 8), (co... | — | — |
| stmt_266 | StmtNode | assignment | 0x7bba84 | 133 |
| expr_267 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bba84 | 134 |
| expr_269 | ExprNode | (unique, 0x100005f4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bba84 | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000048c, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7bba88 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000604, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x7bba88 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bba88 | 138 |
| expr_277 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bba88 | 139 |
| expr_279 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bba88 | 140 |
| expr_281 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bba88 | 141 |
| expr_283 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bba88 | 142 |
| expr_285 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bba88 | 143 |
| expr_287 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x10000314, 8), (unique, 0x100006bc, 8), (co... | — | — |
| stmt_288 | StmtNode | assignment | 0x7bba88 | 144 |
| expr_289 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bba88 | 145 |
| expr_291 | ExprNode | (unique, 0x10000604, 8) (unique, 0x1000049c, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bba88 | 146 |
| expr_293 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ac, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x7bba8c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bba8c | 148 |
| expr_297 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bba8c | 149 |
| expr_299 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bba8c | 150 |
| expr_301 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bba8c | 151 |
| expr_303 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x10000324, 8), (unique, 0x100006c4, 8), (co... | — | — |
| stmt_304 | StmtNode | assignment | 0x7bba8c | 152 |
| expr_305 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bba8c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c4, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x7bba90 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068c, 8), (const, 0xff505050, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bba90 | 155 |
| expr_311 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bba90 | 156 |
| expr_313 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bba90 | 157 |
| expr_315 | ExprNode | (unique, 0x10000334, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bba90 | 158 |
| expr_317 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000334, 8), (unique, 0x100006cc, 8), (co... | — | — |
| stmt_318 | StmtNode | assignment | 0x7bba90 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d4, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bba90 | 160 |
| expr_321 | ExprNode | (unique, 0x1000061c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bba90 | 161 |
| expr_323 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x1000061c, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x7bba94 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000624, 8), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | store | 0x7bba94 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bba94 | 164 |
| expr_329 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x102, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bba94 | 165 |
| expr_331 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x104, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bba94 | 166 |
| expr_333 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bba94 | 167 |
| expr_335 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bba94 | 168 |
| expr_337 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bba94 | 169 |
| expr_339 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bba94 | 170 |
| expr_341 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000344, 8), (unique, 0x100006dc, 8), (co... | — | — |
| stmt_342 | StmtNode | assignment | 0x7bba94 | 171 |
| expr_343 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004e4, 8), (const, 0x1c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bba94 | 172 |
| expr_345 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000354, 8), (unique, 0x100006e4, 8), (co... | — | — |
| stmt_346 | StmtNode | assignment | 0x7bba94 | 173 |
| expr_347 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004f4, 8), (const, 0x1c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bba94 | 174 |
| expr_349 | ExprNode | (unique, 0x10000624, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bba94 | 175 |
| expr_351 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004fc, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | store | 0x7bba98 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000634, 8), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | store | 0x7bba98 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bba98 | 178 |
| expr_357 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x106, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bba98 | 179 |
| expr_359 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bba98 | 180 |
| expr_361 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bba98 | 181 |
| expr_363 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bba98 | 182 |
| expr_365 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bba98 | 183 |
| expr_367 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000364, 8), (unique, 0x100006ec, 8), (co... | — | — |
| stmt_368 | StmtNode | assignment | 0x7bba98 | 184 |
| expr_369 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000514, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bba98 | 185 |
| expr_371 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bba98 | 186 |
| expr_373 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000051c, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x7bba9c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bba9c | 188 |
| expr_377 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bba9c | 189 |
| expr_379 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bba9c | 190 |
| expr_381 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bba9c | 191 |
| expr_383 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000374, 8), (unique, 0x100006f4, 8), (co... | — | — |
| stmt_384 | StmtNode | assignment | 0x7bba9c | 192 |
| expr_385 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bba9c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000534, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x7bbaa0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xff505050, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bbaa0 | 195 |
| expr_391 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bbaa0 | 196 |
| expr_393 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bbaa0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bbaa0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000544, 8) (unique, 0x10000384, 8), (unique, 0x100006fc, 8), (co... | — | — |
| stmt_398 | StmtNode | assignment | 0x7bbaa0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000544, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bbaa0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000064c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bbaa0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x7bbaa4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000654, 8), (register, 0x5080, 4) | — | — |
| stmt_406 | StmtNode | store | 0x7bbaa4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bbaa4 | 204 |
| expr_409 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bbaa4 | 205 |
| expr_411 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x110, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bbaa4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bbaa4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bbaa4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bbaa4 | 209 |
| expr_419 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bbaa4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000394, 8), (unique, 0x1000070c, 8), (co... | — | — |
| stmt_422 | StmtNode | assignment | 0x7bbaa4 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000554, 8), (const, 0x1c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bbaa4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100003a4, 8), (unique, 0x10000714, 8), (co... | — | — |
| stmt_426 | StmtNode | assignment | 0x7bbaa4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (const, 0x1c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bbaa4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000654, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bbaa4 | 215 |
| expr_431 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000056c, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | store | 0x7bbaa8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000664, 8), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | store | 0x7bbaa8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bbaa8 | 218 |
| expr_437 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x112, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bbaa8 | 219 |
| expr_439 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x114, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bbaa8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bbaa8 | 221 |
| expr_443 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bbaa8 | 222 |
| expr_445 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bbaa8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000584, 8) (unique, 0x100003b4, 8), (unique, 0x1000071c, 8), (co... | — | — |
| stmt_448 | StmtNode | assignment | 0x7bbaa8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bbaa8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bbaa8 | 226 |
| expr_453 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000058c, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | store | 0x7bbaac | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bbaac | 228 |
| expr_457 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x116, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bbaac | 229 |
| expr_459 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bbaac | 230 |
| expr_461 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bbaac | 231 |
| expr_463 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x100003c4, 8), (unique, 0x10000724, 8), (co... | — | — |
| stmt_464 | StmtNode | assignment | 0x7bbaac | 232 |
| expr_465 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bbaac | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a4, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | store | 0x7bbab0 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0xff505050, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bbab0 | 235 |
| expr_471 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x118, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bbab0 | 236 |
| expr_473 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bbab0 | 237 |
| expr_475 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bbab0 | 238 |
| expr_477 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100003d4, 8), (unique, 0x1000072c, 8), (co... | — | — |
| stmt_478 | StmtNode | assignment | 0x7bbab0 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b4, 8), (const, 0x18, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bbab0 | 240 |
| expr_481 | ExprNode | (unique, 0x1000067c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7bbab0 | 241 |
| expr_483 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x1000067c, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7bbab4 | 242 |
| expr_485 | ExprNode | (ram, 0xe206f8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_486 | StmtNode | return | 0x7bbab8 | 243 |
| expr_487 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7bbab8 | 244 |
| expr_489 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7bbab8 | 245 |
| expr_491 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb9ac | (register, 0x4050, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4050, 8) | (ram, 0xe206fc, 4) | inferred |
| 1 | 0x7bb9b4 | (register, 0x4060, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4060, 8) | (ram, 0xe206f8, 4) | inferred |
| 2 | 0x7bb9bc | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x1, 4) | exact |
| 3 | 0x7bb9c0 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x2, 4) | exact |
| 4 | 0x7bb9c4 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1, 4) | exact |
| 5 | 0x7bb9c8 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x2, 4) | exact |
| 6 | 0x7bb9cc | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 7 | 0x7bb9d0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 8 | 0x7bb9d0 | (unique, 0x74c00, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7bb9d0 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 10 | 0x7bb9d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000164, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000164, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 11 | 0x7bb9d4 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x7bb9d4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 13 | 0x7bb9d4 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7bb9d4 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 15 | 0x7bb9d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7bb9d8 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x3, 4) | exact |
| 17 | 0x7bb9dc | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 18 | 0x7bb9dc | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 19 | 0x7bb9dc | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7bb9dc | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 21 | 0x7bb9dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000174, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000174, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7bb9e0 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x4, 4) | exact |
| 23 | 0x7bb9e4 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 24 | 0x7bb9e4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 25 | 0x7bb9e4 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7bb9e4 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 27 | 0x7bb9e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017c, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 28 | 0x7bb9e8 | (unique, 0x74c00, 2) = (unique, 0x74c00, 2) + (const, 0x2, 2) | (unique, 0x74c00, 2) | (unique, 0x74c00, 2), (const, 0x2, 2) | exact |
| 29 | 0x7bb9ec | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x7bb9ec | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 31 | 0x7bb9ec | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 32 | 0x7bb9ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000184, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000184, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7bb9f0 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x5, 4) | exact |
| 34 | 0x7bb9f4 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x7bb9f4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 36 | 0x7bb9f4 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 37 | 0x7bb9f4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018c, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018c, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7bba04 | (register, 0x50a0, 4) = int2float((register, 0x4000, 4)) | (register, 0x50a0, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x7bba08 | (register, 0x50c0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50c0, 4) | (register, 0x4008, 4) | inferred |
| 40 | 0x7bba0c | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 41 | 0x7bba0c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7bba0c | (register, 0x4050, 8) = ptradd((unique, 0x100001c4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100001c4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 43 | 0x7bba10 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 44 | 0x7bba10 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7bba10 | (register, 0x4070, 8) = ptradd((unique, 0x100001d4, 8), (unique, 0x100006a4, 8), (const, 0x24, 8)) | (register, 0x4070, 8) | (unique, 0x100001d4, 8), (unique, 0x100006a4, 8), (const, 0x24, 8) | inferred |
| 46 | 0x7bba10 | (unique, 0x100006a4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006a4, 8) | (unique, 0x22f00, 4) | inferred |
| 47 | 0x7bba10 | (unique, 0x100006ac, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006ac, 8) | (unique, 0x22f00, 4) | inferred |
| 48 | 0x7bba10 | (unique, 0x100006b4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006b4, 8) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x7bba10 | (unique, 0x100006bc, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006bc, 8) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x7bba10 | (unique, 0x100006c4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006c4, 8) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x7bba10 | (unique, 0x100006cc, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006cc, 8) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x7bba14 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 53 | 0x7bba14 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7bba14 | (register, 0x4078, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0x100006d4, 8), (const, 0x24, 8)) | (register, 0x4078, 8) | (unique, 0x100001e4, 8), (unique, 0x100006d4, 8), (const, 0x24, 8) | inferred |
| 55 | 0x7bba14 | (unique, 0x100006d4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006d4, 8) | (unique, 0x22f00, 4) | inferred |
| 56 | 0x7bba14 | (unique, 0x100006dc, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006dc, 8) | (unique, 0x22f00, 4) | inferred |
| 57 | 0x7bba14 | (unique, 0x100006e4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006e4, 8) | (unique, 0x22f00, 4) | inferred |
| 58 | 0x7bba14 | (unique, 0x100006ec, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006ec, 8) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x7bba14 | (unique, 0x100006f4, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006f4, 8) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x7bba14 | (unique, 0x100006fc, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100006fc, 8) | (unique, 0x22f00, 4) | inferred |
| 61 | 0x7bba18 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 62 | 0x7bba18 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7bba18 | (register, 0x4058, 8) = ptradd((unique, 0x100001f4, 8), (unique, 0x10000704, 8), (const, 0x24, 8)) | (register, 0x4058, 8) | (unique, 0x100001f4, 8), (unique, 0x10000704, 8), (const, 0x24, 8) | inferred |
| 64 | 0x7bba18 | (unique, 0x10000704, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000704, 8) | (unique, 0x22f00, 4) | inferred |
| 65 | 0x7bba18 | (unique, 0x1000070c, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000070c, 8) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x7bba18 | (unique, 0x10000714, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000714, 8) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x7bba18 | (unique, 0x1000071c, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000071c, 8) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x7bba18 | (unique, 0x10000724, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000724, 8) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x7bba18 | (unique, 0x1000072c, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000072c, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x7bba30 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 71 | 0x7bba34 | (register, 0x5240, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 72 | 0x7bba38 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7bba3c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x7bba48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 75 | 0x7bba48 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 76 | 0x7bba4c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x43fa0000, 4) | inferred |
| 77 | 0x7bba4c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 78 | 0x7bba50 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x7bba54 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x41000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41000000, 4) | inferred |
| 80 | 0x7bba58 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 81 | 0x7bba5c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x7bba60 | *((unique, 0x100005c4, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (register, 0x5220, 4) | exact |
| 83 | 0x7bba60 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 84 | 0x7bba60 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 85 | 0x7bba60 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 86 | 0x7bba60 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7bba60 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7bba60 | (unique, 0x10000404, 8) = ptradd((unique, 0x100002a4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002a4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 89 | 0x7bba60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000404, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x7bba60 | (unique, 0x10000414, 8) = ptradd((unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x10000414, 8) | (unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 91 | 0x7bba60 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x1c, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x7bba60 | (unique, 0x100005c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7bba60 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000041c, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7bba64 | *((unique, 0x100005d4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5000, 4) | exact |
| 95 | 0x7bba64 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 96 | 0x7bba64 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 97 | 0x7bba64 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7bba64 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7bba64 | (unique, 0x10000434, 8) = ptradd((unique, 0x100002c4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x10000434, 8) | (unique, 0x100002c4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 100 | 0x7bba64 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7bba64 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7bba64 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000043c, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7bba68 | *((unique, 0xc000, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | exact |
| 104 | 0x7bba68 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 105 | 0x7bba68 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7bba68 | (unique, 0x1000044c, 8) = ptradd((unique, 0x100002d4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100002d4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 107 | 0x7bba68 | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7bba68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7bba6c | *((unique, 0x10000684, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0xff505050, 4) | exact |
| 110 | 0x7bba6c | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 111 | 0x7bba6c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7bba6c | (unique, 0x10000464, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x10000464, 8) | (unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 113 | 0x7bba6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000464, 8), (const, 0x18, 8) | inferred |
| 114 | 0x7bba6c | (unique, 0x100005ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7bba6c | (unique, 0x10000684, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7bba70 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x43fa0000, 4) | inferred |
| 117 | 0x7bba70 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 118 | 0x7bba74 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 119 | 0x7bba74 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 120 | 0x7bba78 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x4, 4) | exact |
| 121 | 0x7bba7c | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x6, 4) | exact |
| 122 | 0x7bba84 | *((unique, 0x100005f4, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x5220, 4) | exact |
| 123 | 0x7bba84 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 124 | 0x7bba84 | (ram, 0xe206fc, 4) = indirect((unique, 0x22f00, 4), (const, 0xf6, 4)) | (ram, 0xe206fc, 4) | (unique, 0x22f00, 4), (const, 0xf6, 4) | inferred |
| 125 | 0x7bba84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf8, 4) | inferred |
| 126 | 0x7bba84 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 127 | 0x7bba84 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 128 | 0x7bba84 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7bba84 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7bba84 | (unique, 0x10000474, 8) = ptradd((unique, 0x100002f4, 8), (unique, 0x100006ac, 8), (const, 0x24, 8)) | (unique, 0x10000474, 8) | (unique, 0x100002f4, 8), (unique, 0x100006ac, 8), (const, 0x24, 8) | inferred |
| 131 | 0x7bba84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000474, 8), (const, 0x1c, 8) | inferred |
| 132 | 0x7bba84 | (unique, 0x10000484, 8) = ptradd((unique, 0x10000304, 8), (unique, 0x100006b4, 8), (const, 0x24, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000304, 8), (unique, 0x100006b4, 8), (const, 0x24, 8) | inferred |
| 133 | 0x7bba84 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x1c, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x7bba84 | (unique, 0x100005f4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7bba84 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000048c, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7bba88 | *((unique, 0x10000604, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000604, 8), (register, 0x5000, 4) | exact |
| 137 | 0x7bba88 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 138 | 0x7bba88 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfa, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfa, 4) | inferred |
| 139 | 0x7bba88 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfc, 4) | inferred |
| 140 | 0x7bba88 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 141 | 0x7bba88 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7bba88 | (unique, 0x1000049c, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7bba88 | (unique, 0x100004a4, 8) = ptradd((unique, 0x10000314, 8), (unique, 0x100006bc, 8), (const, 0x24, 8)) | (unique, 0x100004a4, 8) | (unique, 0x10000314, 8), (unique, 0x100006bc, 8), (const, 0x24, 8) | inferred |
| 144 | 0x7bba88 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7bba88 | (unique, 0x10000604, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7bba88 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ac, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7bba8c | *((unique, 0xc000, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | exact |
| 148 | 0x7bba8c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfe, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfe, 4) | inferred |
| 149 | 0x7bba8c | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 150 | 0x7bba8c | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7bba8c | (unique, 0x100004bc, 8) = ptradd((unique, 0x10000324, 8), (unique, 0x100006c4, 8), (const, 0x24, 8)) | (unique, 0x100004bc, 8) | (unique, 0x10000324, 8), (unique, 0x100006c4, 8), (const, 0x24, 8) | inferred |
| 152 | 0x7bba8c | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7bba8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c4, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7bba90 | *((unique, 0x1000068c, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068c, 8), (const, 0xff505050, 4) | exact |
| 155 | 0x7bba90 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x100, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x100, 4) | inferred |
| 156 | 0x7bba90 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 157 | 0x7bba90 | (unique, 0x10000334, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7bba90 | (unique, 0x100004d4, 8) = ptradd((unique, 0x10000334, 8), (unique, 0x100006cc, 8), (const, 0x24, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000334, 8), (unique, 0x100006cc, 8), (const, 0x24, 8) | inferred |
| 159 | 0x7bba90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d4, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7bba90 | (unique, 0x1000061c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7bba90 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x1000061c, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7bba94 | *((unique, 0x10000624, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000624, 8), (register, 0x5080, 4) | exact |
| 163 | 0x7bba94 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 164 | 0x7bba94 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x102, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x102, 4) | inferred |
| 165 | 0x7bba94 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x104, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x104, 4) | inferred |
| 166 | 0x7bba94 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 167 | 0x7bba94 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 168 | 0x7bba94 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7bba94 | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7bba94 | (unique, 0x100004e4, 8) = ptradd((unique, 0x10000344, 8), (unique, 0x100006dc, 8), (const, 0x24, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000344, 8), (unique, 0x100006dc, 8), (const, 0x24, 8) | inferred |
| 171 | 0x7bba94 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e4, 8), (const, 0x1c, 8) | inferred |
| 172 | 0x7bba94 | (unique, 0x100004f4, 8) = ptradd((unique, 0x10000354, 8), (unique, 0x100006e4, 8), (const, 0x24, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000354, 8), (unique, 0x100006e4, 8), (const, 0x24, 8) | inferred |
| 173 | 0x7bba94 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x1c, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x1c, 8) | inferred |
| 174 | 0x7bba94 | (unique, 0x10000624, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7bba94 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004fc, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7bba98 | *((unique, 0x10000634, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000634, 8), (register, 0x5020, 4) | exact |
| 177 | 0x7bba98 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 178 | 0x7bba98 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x106, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x106, 4) | inferred |
| 179 | 0x7bba98 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x108, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x108, 4) | inferred |
| 180 | 0x7bba98 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 181 | 0x7bba98 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7bba98 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7bba98 | (unique, 0x10000514, 8) = ptradd((unique, 0x10000364, 8), (unique, 0x100006ec, 8), (const, 0x24, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000364, 8), (unique, 0x100006ec, 8), (const, 0x24, 8) | inferred |
| 184 | 0x7bba98 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7bba98 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7bba98 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000051c, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7bba9c | *((unique, 0xc000, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | exact |
| 188 | 0x7bba9c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10a, 4) | inferred |
| 189 | 0x7bba9c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 190 | 0x7bba9c | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7bba9c | (unique, 0x1000052c, 8) = ptradd((unique, 0x10000374, 8), (unique, 0x100006f4, 8), (const, 0x24, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000374, 8), (unique, 0x100006f4, 8), (const, 0x24, 8) | inferred |
| 192 | 0x7bba9c | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7bba9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000534, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7bbaa0 | *((unique, 0x10000694, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xff505050, 4) | exact |
| 195 | 0x7bbaa0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10c, 4) | inferred |
| 196 | 0x7bbaa0 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 197 | 0x7bbaa0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7bbaa0 | (unique, 0x10000544, 8) = ptradd((unique, 0x10000384, 8), (unique, 0x100006fc, 8), (const, 0x24, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000384, 8), (unique, 0x100006fc, 8), (const, 0x24, 8) | inferred |
| 199 | 0x7bbaa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7bbaa0 | (unique, 0x1000064c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7bbaa0 | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7bbaa4 | *((unique, 0x10000654, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000654, 8), (register, 0x5080, 4) | exact |
| 203 | 0x7bbaa4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 204 | 0x7bbaa4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10e, 4) | inferred |
| 205 | 0x7bbaa4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x110, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x110, 4) | inferred |
| 206 | 0x7bbaa4 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 207 | 0x7bbaa4 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 208 | 0x7bbaa4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7bbaa4 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7bbaa4 | (unique, 0x10000554, 8) = ptradd((unique, 0x10000394, 8), (unique, 0x1000070c, 8), (const, 0x24, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000394, 8), (unique, 0x1000070c, 8), (const, 0x24, 8) | inferred |
| 211 | 0x7bbaa4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000554, 8), (const, 0x1c, 8) | inferred |
| 212 | 0x7bbaa4 | (unique, 0x10000564, 8) = ptradd((unique, 0x100003a4, 8), (unique, 0x10000714, 8), (const, 0x24, 8)) | (unique, 0x10000564, 8) | (unique, 0x100003a4, 8), (unique, 0x10000714, 8), (const, 0x24, 8) | inferred |
| 213 | 0x7bbaa4 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x1c, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x1c, 8) | inferred |
| 214 | 0x7bbaa4 | (unique, 0x10000654, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7bbaa4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000056c, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7bbaa8 | *((unique, 0x10000664, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (register, 0x5020, 4) | exact |
| 217 | 0x7bbaa8 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 218 | 0x7bbaa8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x112, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x112, 4) | inferred |
| 219 | 0x7bbaa8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x114, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x114, 4) | inferred |
| 220 | 0x7bbaa8 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 221 | 0x7bbaa8 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7bbaa8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7bbaa8 | (unique, 0x10000584, 8) = ptradd((unique, 0x100003b4, 8), (unique, 0x1000071c, 8), (const, 0x24, 8)) | (unique, 0x10000584, 8) | (unique, 0x100003b4, 8), (unique, 0x1000071c, 8), (const, 0x24, 8) | inferred |
| 224 | 0x7bbaa8 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7bbaa8 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7bbaa8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000058c, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7bbaac | *((unique, 0xc000, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28c0000, 4) | exact |
| 228 | 0x7bbaac | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x116, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x116, 4) | inferred |
| 229 | 0x7bbaac | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 230 | 0x7bbaac | (unique, 0x100003c4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7bbaac | (unique, 0x1000059c, 8) = ptradd((unique, 0x100003c4, 8), (unique, 0x10000724, 8), (const, 0x24, 8)) | (unique, 0x1000059c, 8) | (unique, 0x100003c4, 8), (unique, 0x10000724, 8), (const, 0x24, 8) | inferred |
| 232 | 0x7bbaac | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7bbaac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a4, 8), (const, 0x8, 8) | inferred |
| 234 | 0x7bbab0 | *((unique, 0x1000069c, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0xff505050, 4) | exact |
| 235 | 0x7bbab0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x118, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x118, 4) | inferred |
| 236 | 0x7bbab0 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 237 | 0x7bbab0 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7bbab0 | (unique, 0x100005b4, 8) = ptradd((unique, 0x100003d4, 8), (unique, 0x1000072c, 8), (const, 0x24, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100003d4, 8), (unique, 0x1000072c, 8), (const, 0x24, 8) | inferred |
| 239 | 0x7bbab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b4, 8), (const, 0x18, 8) | inferred |
| 240 | 0x7bbab0 | (unique, 0x1000067c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7bbab0 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7bbab4 | (ram, 0xe206f8, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xe206f8, 4) | (unique, 0x22f00, 4) | inferred |
| 243 | 0x7bbab8 | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x7bbab8 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 245 | 0x7bbab8 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb994\n0x7bbab8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb994 | 0x7bbab8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb994\n0x7bbabb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb994 | 0x7bbabb | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | MinX | float |
| parameter | BlockY | typedef Int32 sdword |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100005c4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100005d4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000684, 8) |
| global_write | addr: (unique, 0x100005f4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000604, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000068c, 8) |
| global_write | addr: (unique, 0x10000624, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000634, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000694, 8) |
| global_write | addr: (unique, 0x10000654, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000664, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000069c, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderSeaBedSegment["RenderSeaBedSegment"]
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderSeaBedSegment
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e18` | — | — | INDIRECTION | No | Yes |
| `0x908360` | — | — | DATA | No | Yes |
| `0x7bbf88` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbff0` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```


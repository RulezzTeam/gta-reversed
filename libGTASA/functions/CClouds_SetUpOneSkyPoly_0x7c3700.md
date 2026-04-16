# Function: `SetUpOneSkyPoly`

> **Qualified Name:** `CClouds::SetUpOneSkyPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3700` |
| **Signature** | `void SetUpOneSkyPoly(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, UInt8 R_1and2, UInt8 G_1and2, UInt8 B_1and2, UInt8 R_3and4, UInt8 G_3and4, UInt8 B_3and4)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x7c3700` .. `0x7c37fb` |

## Function Metadata

**Comment:**

clouds.cpp:858
DWARF DIE: 11ff780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c3700
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void SetUpOneSkyPoly(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, UInt8 R_1and2, UInt8 G_1and2, UInt8 B_1and2, UInt8 R_3and4, UInt8 G_3and4, UInt8 B_3and4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: long | long
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* clouds.cpp:858
   DWARF DIE: 11ff780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClouds::SetUpOneSkyPoly
               (CVector Coors1,CVector Coors2,CVector Coors3,CVector Coors4,UInt8 R_1and2,
               UInt8 G_1and2,UInt8 B_1and2,UInt8 R_3and4,UInt8 G_3and4,UInt8 B_3and4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar5;
  long lVar6;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  lVar6 = (long)TempBufferVerticesStored;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  iVar1 = TempBufferVerticesStored + 2;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  iVar2 = TempBufferVerticesStored + 1;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  iVar3 = TempBufferVerticesStored + 3;
  TempBufferRenderIndexList[TempBufferIndicesStored] = (RwImVertexIndex)TempBufferVerticesStored;
  TempBufferRenderIndexList[TempBufferIndicesStored + 1] = (RwImVertexIndex)iVar1;
  TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)iVar2;
  TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar2;
  TempBufferRenderIndexList[TempBufferIndicesStored + 4] = (RwImVertexIndex)iVar1;
  TempBufferRenderIndexList[TempBufferIndicesStored + 5] = (RwImVertexIndex)iVar3;
  aVar4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
          (CONCAT12(B_1and2,CONCAT11(G_1and2,R_1and2)) | 0xff000000);
  TempVertexBuffer.m_3d[lVar6].color.super_RwRGBA_Base.field_0 = aVar4;
                    /* Begin: lexical_block_4
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[lVar6].position.x = Coors1.super_RwV3d.x;
  TempVertexBuffer.m_3d[lVar6].position.y = Coors1.super_RwV3d.y;
  TempVertexBuffer.m_3d[lVar6].position.z = Coors1.super_RwV3d.z;
  TempVertexBuffer.m_3d[lVar6].texCoords.u = 0.0;
  TempVertexBuffer.m_3d[lVar6].texCoords.v = 0.0;
  aVar5 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
          (CONCAT12(B_3and4,CONCAT11(G_3and4,R_3and4)) | 0xff000000);
  TempBufferIndicesStored = TempBufferIndicesStored + 6;
  TempVertexBuffer.m_3d[iVar2].color.super_RwRGBA_Base.field_0 = aVar4;
                    /* Begin: lexical_block_5
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[iVar2].position.x = Coors2.super_RwV3d.x;
  TempVertexBuffer.m_3d[iVar2].position.y = Coors2.super_RwV3d.y;
  TempVertexBuffer.m_3d[iVar2].position.z = Coors2.super_RwV3d.z;
  TempVertexBuffer.m_3d[iVar2].texCoords.u = 0.0;
  TempVertexBuffer.m_3d[iVar2].texCoords.v = 0.0;
  TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 = aVar5;
                    /* Begin: lexical_block_6
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[iVar1].position.x = Coors3.super_RwV3d.x;
  TempVertexBuffer.m_3d[iVar1].position.y = Coors3.super_RwV3d.y;
  TempVertexBuffer.m_3d[iVar1].position.z = Coors3.super_RwV3d.z;
  TempVertexBuffer.m_3d[iVar1].texCoords.u = 0.0;
  TempVertexBuffer.m_3d[iVar1].texCoords.v = 0.0;
  TempVertexBuffer.m_3d[iVar3].color.super_RwRGBA_Base.field_0 = aVar5;
                    /* Begin: lexical_block_7
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[iVar3].position.x = Coors4.super_RwV3d.x;
  TempVertexBuffer.m_3d[iVar3].position.y = Coors4.super_RwV3d.y;
  TempVertexBuffer.m_3d[iVar3].position.z = Coors4.super_RwV3d.z;
  TempVertexBuffer.m_3d[iVar3].texCoords.u = 0.0;
  TempVertexBuffer.m_3d[iVar3].texCoords.v = 0.0;
  TempBufferVerticesStored = TempBufferVerticesStored + 4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c3700` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7c3700` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7c3700` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7c3700` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7c3700` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7c3700` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7c3700` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7c3700` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7c3700` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7c3700` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7c3700` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7c3700` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7c3714` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7c3724` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 14 | `0x7c3728` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7c372c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x7c3730` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x7c3738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x7c373c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 19 | `0x7c373c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7c373c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c373c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c373c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016a, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7c3740` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7c3740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 25 | `0x7c3740` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7c3740` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c3740` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c3740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7c3744` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x7c3748` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7c3748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 32 | `0x7c3748` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7c3748` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c3748` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c3748` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7c374c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 37 | `0x7c3750` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7c3750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 39 | `0x7c3750` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c3750` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c3750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000182, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7c3754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x7c3758` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x7c3758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 45 | `0x7c3758` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c3758` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c3758` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7c375c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 49 | `0x7c3760` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x7c3760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 51 | `0x7c3760` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x7c3760` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c3760` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c3760` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000192, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7c3770` | **PIECE** | `(unique, 0x10000040, 2)` | `(register, 0x4008, 1), (register, 0x4000, 1)` | Concatenate two values into a larger one |
| 56 | `0x7c3778` | **PIECE** | `(unique, 0x10000042, 2)` | `(register, 0x4020, 1), (register, 0x4018, 1)` | Concatenate two values into a larger one |
| 57 | `0x7c377c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000044, 3)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7c377c` | **PIECE** | `(unique, 0x10000044, 3)` | `(register, 0x4010, 1), (unique, 0x10000040, 2)` | Concatenate two values into a larger one |
| 59 | `0x7c3784` | **INT_OR** | `(unique, 0x100006a2, 4)` | `(unique, 0x28400, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 60 | `0x7c3784` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| 61 | `0x7c3788` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7c3788` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c3788` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7c378c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 65 | `0x7c378c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c378c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7c378c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c378c` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7c378c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7c378c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c378c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c3790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x7c3790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x7c3790` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c3790` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c3790` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7c3790` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7c3790` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7c3790` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7c3790` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7c3790` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7c3790` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c3794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x7c3794` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c3794` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7c3794` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c3794` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100002aa, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7c3794` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c3794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7c3798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x7c3798` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c3798` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7c3798` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7c3798` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7c3798` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100003da, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c3798` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c3798` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100003da, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c3798` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x100005ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7c3798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x7c37a4` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000047, 3)` | Zero-extend integer to a larger bit-width |
| 101 | `0x7c37a4` | **PIECE** | `(unique, 0x10000047, 3)` | `(register, 0x4028, 1), (unique, 0x10000042, 2)` | Concatenate two values into a larger one |
| 102 | `0x7c37a8` | **INT_OR** | `(unique, 0x100006a6, 4)` | `(unique, 0x28400, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 103 | `0x7c37a8` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| 104 | `0x7c37ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 105 | `0x7c37b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x7c37b4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7c37b4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7c37b4` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x100001fa, 8), (unique, 0x100005ca, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c37b4` | **INT_SEXT** | `(unique, 0x100005ca, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x7c37b4` | **INT_SEXT** | `(unique, 0x100005d2, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x7c37b4` | **INT_SEXT** | `(unique, 0x100005da, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x7c37b4` | **INT_SEXT** | `(unique, 0x100005e2, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x7c37b4` | **INT_SEXT** | `(unique, 0x100005ea, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x7c37b8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7c37b8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7c37b8` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000020a, 8), (unique, 0x100005f2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7c37b8` | **INT_SEXT** | `(unique, 0x100005f2, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x7c37b8` | **INT_SEXT** | `(unique, 0x100005fa, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x7c37b8` | **INT_SEXT** | `(unique, 0x10000602, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x7c37b8` | **INT_SEXT** | `(unique, 0x1000060a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x7c37b8` | **INT_SEXT** | `(unique, 0x10000612, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x7c37bc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7c37bc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c37bc` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x1000021a, 8), (unique, 0x1000061a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7c37bc` | **INT_SEXT** | `(unique, 0x1000061a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x7c37bc` | **INT_SEXT** | `(unique, 0x10000622, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x7c37bc` | **INT_SEXT** | `(unique, 0x1000062a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7c37bc` | **INT_SEXT** | `(unique, 0x10000632, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x7c37bc` | **INT_SEXT** | `(unique, 0x1000063a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x7c37c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 131 | `0x7c37c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c37c4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7c37c4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c37c4` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100005d2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7c37c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c37c4` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c37c4` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c37c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (register, 0x5060, 4)` | Store value to memory address |
| 139 | `0x7c37c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 140 | `0x7c37c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c37c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c37c8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7c37c8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7c37c8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7c37c8` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002da, 8), (unique, 0x100005da, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7c37c8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7c37c8` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7c37c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000422, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7c37cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 150 | `0x7c37cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c37cc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7c37cc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7c37cc` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x100002ea, 8), (unique, 0x100005e2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7c37cc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7c37cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c37d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x7c37d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c37d0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7c37d0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7c37d0` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x100002fa, 8), (unique, 0x100005ea, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7c37d0` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000044a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7c37d0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7c37d0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000044a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7c37d0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c37d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x7c37d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 167 | `0x7c37d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c37d4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7c37d4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7c37d4` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000030a, 8), (unique, 0x100005fa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7c37d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7c37d4` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7c37d4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7c37d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (stack, 0x0, 4)` | Store value to memory address |
| 175 | `0x7c37d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4)` | Store value to memory address |
| 176 | `0x7c37d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c37d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c37d8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7c37d8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c37d8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7c37d8` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x1000031a, 8), (unique, 0x10000602, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7c37d8` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7c37d8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c37d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000047a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7c37dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x8, 4)` | Store value to memory address |
| 186 | `0x7c37dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c37dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c37dc` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7c37dc` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000032a, 8), (unique, 0x1000060a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7c37dc` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7c37dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7c37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x7c37e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c37e0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7c37e0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7c37e0` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000612, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7c37e0` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x100004a2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7c37e0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7c37e0` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x100004a2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c37e0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7c37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x7c37e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 203 | `0x7c37e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c37e4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7c37e4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7c37e4` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000034a, 8), (unique, 0x10000622, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7c37e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7c37e4` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7c37e4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7c37e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (stack, 0x10, 4)` | Store value to memory address |
| 211 | `0x7c37e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x14, 4)` | Store value to memory address |
| 212 | `0x7c37e8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c37e8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c37e8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7c37e8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7c37e8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7c37e8` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000035a, 8), (unique, 0x1000062a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7c37e8` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7c37e8` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7c37e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7c37ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x18, 4)` | Store value to memory address |
| 222 | `0x7c37ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c37ec` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7c37ec` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7c37ec` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x1000036a, 8), (unique, 0x10000632, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7c37ec` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7c37ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7c37f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x7c37f0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c37f0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7c37f0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7c37f0` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000037a, 8), (unique, 0x1000063a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7c37f0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x100004fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7c37f0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7c37f0` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x100004fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7c37f0` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7c37f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x7c37f4` | **COPY** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 239 | `0x7c37f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 240 | `0x7c37f8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 241 | `0x7c37f8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 33 | 678 | 645 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 43 | 673 | 630 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 50 | 683 | 633 |
| aVar4 | (unique, 0x59b00, 4) | ? | — | 201 | 699 | 498 |
| aVar5 | (unique, 0x59b00, 4) | ? | — | 281 | 700 | 419 |
| lVar6 | (register, 0x4048, 8) | ? | — | 19 | 606 | 587 |
| Coors1 | (VARIABLE, 0x0, 12) | ? | — | 314 | 317 | 3 |
| Coors3 | (stack, 0x0, 12) | ? | — | 432 | 434 | 2 |
| Coors2 | (VARIABLE, 0x10, 12) | ? | — | 318 | 321 | 3 |
| R_1and2 | (register, 0x4000, 1) | ? | — | 428 | 428 | 0 |
| Coors4 | (stack, 0x10, 12) | ? | — | 435 | 437 | 2 |
| B_1and2 | (register, 0x4010, 1) | ? | — | 430 | 430 | 0 |
| G_1and2 | (register, 0x4008, 1) | ? | — | 428 | 428 | 0 |
| G_3and4 | (register, 0x4020, 1) | ? | — | 429 | 429 | 0 |
| R_3and4 | (register, 0x4018, 1) | ? | — | 429 | 429 | 0 |
| B_3and4 | (register, 0x4028, 1) | ? | — | 431 | 431 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| R_1and2 | typedef UInt8 uchar | 1 |
| Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| B_1and2 | typedef UInt8 uchar | 1 |
| G_1and2 | typedef UInt8 uchar | 1 |
| G_3and4 | typedef UInt8 uchar | 1 |
| R_3and4 | typedef UInt8 uchar | 1 |
| B_3and4 | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 51

## Decompiler AST

Nodes: 486 | Edges: 485

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c3700 | — |
| stmt_0 | StmtNode | assignment | 0x7c3700 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c3700 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c3700 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c3700 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c3700 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c3700 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c3700 | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c3700 | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c3700 | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c3700 | 9 |
| expr_19 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c3700 | 10 |
| expr_21 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c3700 | 11 |
| expr_23 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c3714 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c3724 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c3728 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (ram, 0xe206f8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c372c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c3730 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c3738 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7c373c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c373c | 19 |
| expr_39 | ExprNode | (unique, 0x74c00, 2) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c373c | 20 |
| expr_41 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c373c | 21 |
| expr_43 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c373c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016a, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7c3740 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7c3740 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c3740 | 25 |
| expr_51 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c3740 | 26 |
| expr_53 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c3740 | 27 |
| expr_55 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c3740 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000172, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x7c3744 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c3748 | 30 |
| expr_61 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | store | 0x7c3748 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c3748 | 32 |
| expr_65 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c3748 | 33 |
| expr_67 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c3748 | 34 |
| expr_69 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c3748 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017a, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x7c374c | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c3750 | 37 |
| expr_75 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x7c3750 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c3750 | 39 |
| expr_79 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c3750 | 40 |
| expr_81 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c3750 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000182, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_84 | StmtNode | assignment | 0x7c3754 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c3758 | 43 |
| expr_87 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7c3758 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c3758 | 45 |
| expr_91 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c3758 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c3758 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018a, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x7c375c | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c3760 | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7c3760 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c3760 | 51 |
| expr_103 | ExprNode | (unique, 0x74c00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c3760 | 52 |
| expr_105 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c3760 | 53 |
| expr_107 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c3760 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000192, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x7c3770 | 55 |
| expr_111 | ExprNode | (unique, 0x10000040, 2) (register, 0x4008, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c3778 | 56 |
| expr_113 | ExprNode | (unique, 0x10000042, 2) (register, 0x4020, 1), (register, 0x4018, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c377c | 57 |
| expr_115 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000044, 3) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c377c | 58 |
| expr_117 | ExprNode | (unique, 0x10000044, 3) (register, 0x4010, 1), (unique, 0x10000040, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c3784 | 59 |
| expr_119 | ExprNode | (unique, 0x100006a2, 4) (unique, 0x28400, 4), (const, 0xff000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c3784 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100006a2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c3788 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c3788 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c3788 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ca, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_128 | StmtNode | store | 0x7c378c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x59b00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c378c | 65 |
| expr_131 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xc9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c378c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c378c | 67 |
| expr_135 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c378c | 68 |
| expr_137 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000028a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x7c378c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c378c | 70 |
| expr_141 | ExprNode | (unique, 0x1000050a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c378c | 71 |
| expr_143 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x1000050a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7c3790 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x7c3790 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c3790 | 74 |
| expr_149 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c3790 | 75 |
| expr_151 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xcd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c3790 | 76 |
| expr_153 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c3790 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c3790 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c3790 | 79 |
| expr_159 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000029a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c3790 | 80 |
| expr_161 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c3790 | 81 |
| expr_163 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c3790 | 82 |
| expr_165 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7c3794 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c3794 | 84 |
| expr_169 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xcf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c3794 | 85 |
| expr_171 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c3794 | 86 |
| expr_173 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c3794 | 87 |
| expr_175 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100002aa, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x7c3794 | 88 |
| expr_177 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c3794 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ca, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7c3798 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c3798 | 91 |
| expr_183 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c3798 | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c3798 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c3798 | 94 |
| expr_189 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x7c3798 | 95 |
| expr_191 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100003da, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c3798 | 96 |
| expr_193 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005aa, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c3798 | 97 |
| expr_195 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100003da, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c3798 | 98 |
| expr_197 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100005ba, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7c3798 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c37a4 | 100 |
| expr_201 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000047, 3) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c37a4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000047, 3) (register, 0x4028, 1), (unique, 0x10000042, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c37a8 | 102 |
| expr_205 | ExprNode | (unique, 0x100006a6, 4) (unique, 0x28400, 4), (const, 0xff000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c37a8 | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100006a6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c37ac | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206f8, 4), (const, 0x6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c37b0 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c37b4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c37b4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c37b4 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (unique, 0x100001fa, 8), (unique, 0x100005ca, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c37b4 | 109 |
| expr_219 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c37b4 | 110 |
| expr_221 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c37b4 | 111 |
| expr_223 | ExprNode | (unique, 0x100005da, 8) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c37b4 | 112 |
| expr_225 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c37b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x22f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c37b8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c37b8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c37b8 | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (unique, 0x1000020a, 8), (unique, 0x100005f2, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x7c37b8 | 117 |
| expr_235 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c37b8 | 118 |
| expr_237 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c37b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000602, 8) (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c37b8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c37b8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000612, 8) (unique, 0x22f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c37bc | 122 |
| expr_245 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c37bc | 123 |
| expr_247 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c37bc | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (unique, 0x1000021a, 8), (unique, 0x1000061a, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x7c37bc | 125 |
| expr_251 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c37bc | 126 |
| expr_253 | ExprNode | (unique, 0x10000622, 8) (unique, 0x22f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c37bc | 127 |
| expr_255 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c37bc | 128 |
| expr_257 | ExprNode | (unique, 0x10000632, 8) (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c37bc | 129 |
| expr_259 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | store | 0x7c37c4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000592, 8), (unique, 0x59b00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c37c4 | 131 |
| expr_263 | ExprNode | (ram, 0xe206f8, 4) (unique, 0x22f00, 4), (const, 0x10d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c37c4 | 132 |
| expr_265 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c37c4 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c37c4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100002ca, 8), (unique, 0x100005d2, 8), (co... | — | — |
| stmt_270 | StmtNode | assignment | 0x7c37c4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000402, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c37c4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000052a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c37c4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7c37c8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7c37c8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c37c8 | 140 |
| expr_281 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x10f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c37c8 | 141 |
| expr_283 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x111, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c37c8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c37c8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c37c8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000412, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c37c8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002da, 8), (unique, 0x100005da, 8), (co... | — | — |
| stmt_292 | StmtNode | assignment | 0x7c37c8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c37c8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c37c8 | 148 |
| expr_297 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000422, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7c37cc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c37cc | 150 |
| expr_301 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x113, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c37cc | 151 |
| expr_303 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c37cc | 152 |
| expr_305 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c37cc | 153 |
| expr_307 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100002ea, 8), (unique, 0x100005e2, 8), (co... | — | — |
| stmt_308 | StmtNode | assignment | 0x7c37cc | 154 |
| expr_309 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c37cc | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043a, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x7c37d0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c37d0 | 157 |
| expr_315 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x117, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c37d0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c37d0 | 159 |
| expr_319 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c37d0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100002fa, 8), (unique, 0x100005ea, 8), (co... | — | — |
| stmt_322 | StmtNode | assignment | 0x7c37d0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000044a, 8), (const, 0x1c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c37d0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c37d0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000044a, 8), (const, 0x1c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c37d0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7c37d0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x7c37d4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x59b00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c37d4 | 167 |
| expr_335 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x119, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c37d4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c37d4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c37d4 | 170 |
| expr_341 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x1000030a, 8), (unique, 0x100005fa, 8), (co... | — | — |
| stmt_342 | StmtNode | assignment | 0x7c37d4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045a, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c37d4 | 172 |
| expr_345 | ExprNode | (unique, 0x1000054a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c37d4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7c37d8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (stack, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7c37d8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c37d8 | 176 |
| expr_353 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x11b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c37d8 | 177 |
| expr_355 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x11d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c37d8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c37d8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c37d8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c37d8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000031a, 8), (unique, 0x10000602, 8), (co... | — | — |
| stmt_364 | StmtNode | assignment | 0x7c37d8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c37d8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c37d8 | 184 |
| expr_369 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000047a, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7c37dc | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c37dc | 186 |
| expr_373 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x11f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c37dc | 187 |
| expr_375 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c37dc | 188 |
| expr_377 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c37dc | 189 |
| expr_379 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000032a, 8), (unique, 0x1000060a, 8), (co... | — | — |
| stmt_380 | StmtNode | assignment | 0x7c37dc | 190 |
| expr_381 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c37dc | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000492, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7c37e0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c37e0 | 193 |
| expr_387 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c37e0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c37e0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c37e0 | 196 |
| expr_393 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000033a, 8), (unique, 0x10000612, 8), (co... | — | — |
| stmt_394 | StmtNode | assignment | 0x7c37e0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000662, 8) (unique, 0x100004a2, 8), (const, 0x1c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c37e0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c37e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000672, 8) (unique, 0x100004a2, 8), (const, 0x1c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c37e0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000672, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | store | 0x7c37e0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | store | 0x7c37e4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a2, 8), (unique, 0x59b00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c37e4 | 203 |
| expr_407 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x125, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c37e4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c37e4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c37e4 | 206 |
| expr_413 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000034a, 8), (unique, 0x10000622, 8), (co... | — | — |
| stmt_414 | StmtNode | assignment | 0x7c37e4 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c37e4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000056a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c37e4 | 209 |
| expr_419 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000056a, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | store | 0x7c37e8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000572, 8), (stack, 0x10, 4) | — | — |
| stmt_422 | StmtNode | store | 0x7c37e8 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x14, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c37e8 | 212 |
| expr_425 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x127, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c37e8 | 213 |
| expr_427 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x129, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c37e8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c37e8 | 215 |
| expr_431 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c37e8 | 216 |
| expr_433 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c37e8 | 217 |
| expr_435 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000035a, 8), (unique, 0x1000062a, 8), (co... | — | — |
| stmt_436 | StmtNode | assignment | 0x7c37e8 | 218 |
| expr_437 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c37e8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000572, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c37e8 | 220 |
| expr_441 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004d2, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7c37ec | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x18, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c37ec | 222 |
| expr_445 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x12b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c37ec | 223 |
| expr_447 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c37ec | 224 |
| expr_449 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c37ec | 225 |
| expr_451 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x1000036a, 8), (unique, 0x10000632, 8), (co... | — | — |
| stmt_452 | StmtNode | assignment | 0x7c37ec | 226 |
| expr_453 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c37ec | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ea, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | store | 0x7c37f0 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c37f0 | 229 |
| expr_459 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x12f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c37f0 | 230 |
| expr_461 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c37f0 | 231 |
| expr_463 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c37f0 | 232 |
| expr_465 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000037a, 8), (unique, 0x1000063a, 8), (co... | — | — |
| stmt_466 | StmtNode | assignment | 0x7c37f0 | 233 |
| expr_467 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100004fa, 8), (const, 0x1c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c37f0 | 234 |
| expr_469 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c37f0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000692, 8) (unique, 0x100004fa, 8), (const, 0x1c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c37f0 | 236 |
| expr_473 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | store | 0x7c37f0 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c37f4 | 238 |
| expr_477 | ExprNode | (ram, 0xe206fc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_478 | StmtNode | return | 0x7c37f8 | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c37f8 | 240 |
| expr_481 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7c37f8 | 241 |
| expr_483 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c3700 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7c3700 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7c3700 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7c3700 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7c3700 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7c3700 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7c3700 | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7c3700 | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x7c3700 | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 9 | 0x7c3700 | (stack, 0x10, 4) = subpiece((stack, 0x10, 12), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 12), (const, 0x0, 4) | inferred |
| 10 | 0x7c3700 | (stack, 0x14, 4) = subpiece((stack, 0x10, 12), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 12), (const, 0x4, 4) | inferred |
| 11 | 0x7c3700 | (stack, 0x18, 4) = subpiece((stack, 0x10, 12), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 12), (const, 0x8, 4) | inferred |
| 12 | 0x7c3714 | (register, 0x4048, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4048, 8) | (ram, 0xe206fc, 4) | inferred |
| 13 | 0x7c3724 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x2, 4) | exact |
| 14 | 0x7c3728 | (register, 0x4060, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4060, 8) | (ram, 0xe206f8, 4) | inferred |
| 15 | 0x7c372c | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x1, 4) | exact |
| 16 | 0x7c3730 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 17 | 0x7c3738 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1, 4) | exact |
| 18 | 0x7c373c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 19 | 0x7c373c | (unique, 0x74c00, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7c373c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x7c373c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 22 | 0x7c373c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016a, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 23 | 0x7c3740 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 24 | 0x7c3740 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 25 | 0x7c3740 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7c3740 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x54, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x54, 4) | inferred |
| 27 | 0x7c3740 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 28 | 0x7c3740 | (unique, 0xe300, 8) = ptradd((unique, 0x10000172, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7c3744 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x2, 4) | exact |
| 30 | 0x7c3748 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x7c3748 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 32 | 0x7c3748 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7c3748 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x61, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x61, 4) | inferred |
| 34 | 0x7c3748 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 35 | 0x7c3748 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017a, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017a, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7c374c | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x3, 4) | exact |
| 37 | 0x7c3750 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x7c3750 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 39 | 0x7c3750 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x6e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x6e, 4) | inferred |
| 40 | 0x7c3750 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 41 | 0x7c3750 | (unique, 0xe300, 8) = ptradd((unique, 0x10000182, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000182, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 42 | 0x7c3754 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x4, 4) | exact |
| 43 | 0x7c3758 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x7c3758 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 45 | 0x7c3758 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x7b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x7c3758 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 47 | 0x7c3758 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018a, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018a, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 48 | 0x7c375c | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x5, 4) | exact |
| 49 | 0x7c3760 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x7c3760 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 51 | 0x7c3760 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x7c3760 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x88, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x88, 4) | inferred |
| 53 | 0x7c3760 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 54 | 0x7c3760 | (unique, 0xe300, 8) = ptradd((unique, 0x10000192, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000192, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 55 | 0x7c3770 | (unique, 0x10000040, 2) = piece((register, 0x4008, 1), (register, 0x4000, 1)) | (unique, 0x10000040, 2) | (register, 0x4008, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x7c3778 | (unique, 0x10000042, 2) = piece((register, 0x4020, 1), (register, 0x4018, 1)) | (unique, 0x10000042, 2) | (register, 0x4020, 1), (register, 0x4018, 1) | inferred |
| 57 | 0x7c377c | (unique, 0x28400, 4) = int_zext((unique, 0x10000044, 3)) | (unique, 0x28400, 4) | (unique, 0x10000044, 3) | inferred |
| 58 | 0x7c377c | (unique, 0x10000044, 3) = piece((register, 0x4010, 1), (unique, 0x10000040, 2)) | (unique, 0x10000044, 3) | (register, 0x4010, 1), (unique, 0x10000040, 2) | inferred |
| 59 | 0x7c3784 | (unique, 0x100006a2, 4) = int_or((unique, 0x28400, 4), (const, 0xff000000, 4)) | (unique, 0x100006a2, 4) | (unique, 0x28400, 4), (const, 0xff000000, 4) | inferred |
| 60 | 0x7c3784 | (unique, 0x59b00, 4) = cast((unique, 0x100006a2, 4)) | (unique, 0x59b00, 4) | (unique, 0x100006a2, 4) | inferred |
| 61 | 0x7c3788 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 62 | 0x7c3788 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7c3788 | (register, 0x4048, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (register, 0x4048, 8) | (unique, 0x100001ca, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 64 | 0x7c378c | *((unique, 0x1000058a, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x59b00, 4) | exact |
| 65 | 0x7c378c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xc9, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xc9, 4) | inferred |
| 66 | 0x7c378c | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 67 | 0x7c378c | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7c378c | (unique, 0x10000392, 8) = ptradd((unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 69 | 0x7c378c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0x18, 8) | inferred |
| 70 | 0x7c378c | (unique, 0x1000050a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7c378c | (unique, 0x1000058a, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7c3790 | *((unique, 0x10000512, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (register, 0x5000, 4) | exact |
| 73 | 0x7c3790 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 74 | 0x7c3790 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xcb, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xcb, 4) | inferred |
| 75 | 0x7c3790 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xcd, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xcd, 4) | inferred |
| 76 | 0x7c3790 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 77 | 0x7c3790 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7c3790 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7c3790 | (unique, 0x100003aa, 8) = ptradd((unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 80 | 0x7c3790 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7c3790 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7c3790 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7c3794 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 84 | 0x7c3794 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xcf, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xcf, 4) | inferred |
| 85 | 0x7c3794 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 86 | 0x7c3794 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7c3794 | (unique, 0x100003c2, 8) = ptradd((unique, 0x100002aa, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100002aa, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 88 | 0x7c3794 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7c3794 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ca, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7c3798 | *((unique, 0x100005b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 4) | exact |
| 91 | 0x7c3798 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xd3, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xd3, 4) | inferred |
| 92 | 0x7c3798 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 93 | 0x7c3798 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7c3798 | (unique, 0x100003da, 8) = ptradd((unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 95 | 0x7c3798 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x1c, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100003da, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x7c3798 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005aa, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c3798 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x1c, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100003da, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x7c3798 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x4, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100005ba, 8), (const, 0x4, 8) | inferred |
| 99 | 0x7c3798 | *((unique, 0x100005c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4) | exact |
| 100 | 0x7c37a4 | (unique, 0x28400, 4) = int_zext((unique, 0x10000047, 3)) | (unique, 0x28400, 4) | (unique, 0x10000047, 3) | inferred |
| 101 | 0x7c37a4 | (unique, 0x10000047, 3) = piece((register, 0x4028, 1), (unique, 0x10000042, 2)) | (unique, 0x10000047, 3) | (register, 0x4028, 1), (unique, 0x10000042, 2) | inferred |
| 102 | 0x7c37a8 | (unique, 0x100006a6, 4) = int_or((unique, 0x28400, 4), (const, 0xff000000, 4)) | (unique, 0x100006a6, 4) | (unique, 0x28400, 4), (const, 0xff000000, 4) | inferred |
| 103 | 0x7c37a8 | (unique, 0x59b00, 4) = cast((unique, 0x100006a6, 4)) | (unique, 0x59b00, 4) | (unique, 0x100006a6, 4) | inferred |
| 104 | 0x7c37ac | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x6, 4) | exact |
| 105 | 0x7c37b0 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x4, 4) | exact |
| 106 | 0x7c37b4 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 107 | 0x7c37b4 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7c37b4 | (register, 0x4068, 8) = ptradd((unique, 0x100001fa, 8), (unique, 0x100005ca, 8), (const, 0x24, 8)) | (register, 0x4068, 8) | (unique, 0x100001fa, 8), (unique, 0x100005ca, 8), (const, 0x24, 8) | inferred |
| 109 | 0x7c37b4 | (unique, 0x100005ca, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005ca, 8) | (unique, 0x22f00, 4) | inferred |
| 110 | 0x7c37b4 | (unique, 0x100005d2, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005d2, 8) | (unique, 0x22f00, 4) | inferred |
| 111 | 0x7c37b4 | (unique, 0x100005da, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005da, 8) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x7c37b4 | (unique, 0x100005e2, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005e2, 8) | (unique, 0x22f00, 4) | inferred |
| 113 | 0x7c37b4 | (unique, 0x100005ea, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005ea, 8) | (unique, 0x22f00, 4) | inferred |
| 114 | 0x7c37b8 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 115 | 0x7c37b8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7c37b8 | (register, 0x4070, 8) = ptradd((unique, 0x1000020a, 8), (unique, 0x100005f2, 8), (const, 0x24, 8)) | (register, 0x4070, 8) | (unique, 0x1000020a, 8), (unique, 0x100005f2, 8), (const, 0x24, 8) | inferred |
| 117 | 0x7c37b8 | (unique, 0x100005f2, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005f2, 8) | (unique, 0x22f00, 4) | inferred |
| 118 | 0x7c37b8 | (unique, 0x100005fa, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x100005fa, 8) | (unique, 0x22f00, 4) | inferred |
| 119 | 0x7c37b8 | (unique, 0x10000602, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000602, 8) | (unique, 0x22f00, 4) | inferred |
| 120 | 0x7c37b8 | (unique, 0x1000060a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000060a, 8) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x7c37b8 | (unique, 0x10000612, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000612, 8) | (unique, 0x22f00, 4) | inferred |
| 122 | 0x7c37bc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 123 | 0x7c37bc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7c37bc | (register, 0x4058, 8) = ptradd((unique, 0x1000021a, 8), (unique, 0x1000061a, 8), (const, 0x24, 8)) | (register, 0x4058, 8) | (unique, 0x1000021a, 8), (unique, 0x1000061a, 8), (const, 0x24, 8) | inferred |
| 125 | 0x7c37bc | (unique, 0x1000061a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000061a, 8) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x7c37bc | (unique, 0x10000622, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000622, 8) | (unique, 0x22f00, 4) | inferred |
| 127 | 0x7c37bc | (unique, 0x1000062a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000062a, 8) | (unique, 0x22f00, 4) | inferred |
| 128 | 0x7c37bc | (unique, 0x10000632, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000632, 8) | (unique, 0x22f00, 4) | inferred |
| 129 | 0x7c37bc | (unique, 0x1000063a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000063a, 8) | (unique, 0x22f00, 4) | inferred |
| 130 | 0x7c37c4 | *((unique, 0x10000592, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000592, 8), (unique, 0x59b00, 4) | exact |
| 131 | 0x7c37c4 | (ram, 0xe206f8, 4) = indirect((unique, 0x22f00, 4), (const, 0x10d, 4)) | (ram, 0xe206f8, 4) | (unique, 0x22f00, 4), (const, 0x10d, 4) | inferred |
| 132 | 0x7c37c4 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 133 | 0x7c37c4 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7c37c4 | (unique, 0x10000402, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x100005d2, 8), (const, 0x24, 8)) | (unique, 0x10000402, 8) | (unique, 0x100002ca, 8), (unique, 0x100005d2, 8), (const, 0x24, 8) | inferred |
| 135 | 0x7c37c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x18, 8) | inferred |
| 136 | 0x7c37c4 | (unique, 0x1000052a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7c37c4 | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7c37c8 | *((unique, 0x10000532, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (register, 0x5060, 4) | exact |
| 139 | 0x7c37c8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 140 | 0x7c37c8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x10f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x10f, 4) | inferred |
| 141 | 0x7c37c8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x111, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x111, 4) | inferred |
| 142 | 0x7c37c8 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 143 | 0x7c37c8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7c37c8 | (unique, 0x10000412, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7c37c8 | (unique, 0x1000041a, 8) = ptradd((unique, 0x100002da, 8), (unique, 0x100005da, 8), (const, 0x24, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002da, 8), (unique, 0x100005da, 8), (const, 0x24, 8) | inferred |
| 146 | 0x7c37c8 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7c37c8 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7c37c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000422, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7c37cc | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 150 | 0x7c37cc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x113, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x113, 4) | inferred |
| 151 | 0x7c37cc | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 152 | 0x7c37cc | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7c37cc | (unique, 0x10000432, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0x100005e2, 8), (const, 0x24, 8)) | (unique, 0x10000432, 8) | (unique, 0x100002ea, 8), (unique, 0x100005e2, 8), (const, 0x24, 8) | inferred |
| 154 | 0x7c37cc | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7c37cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0x8, 8) | inferred |
| 156 | 0x7c37d0 | *((unique, 0x1000064a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4) | exact |
| 157 | 0x7c37d0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x117, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x117, 4) | inferred |
| 158 | 0x7c37d0 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 159 | 0x7c37d0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7c37d0 | (unique, 0x1000044a, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0x100005ea, 8), (const, 0x24, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100002fa, 8), (unique, 0x100005ea, 8), (const, 0x24, 8) | inferred |
| 161 | 0x7c37d0 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x1c, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000044a, 8), (const, 0x1c, 8) | inferred |
| 162 | 0x7c37d0 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7c37d0 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x1c, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000044a, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x7c37d0 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x4, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x4, 8) | inferred |
| 165 | 0x7c37d0 | *((unique, 0x1000065a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4) | exact |
| 166 | 0x7c37d4 | *((unique, 0x1000059a, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x59b00, 4) | exact |
| 167 | 0x7c37d4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x119, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x119, 4) | inferred |
| 168 | 0x7c37d4 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 169 | 0x7c37d4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7c37d4 | (unique, 0x1000045a, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0x100005fa, 8), (const, 0x24, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000030a, 8), (unique, 0x100005fa, 8), (const, 0x24, 8) | inferred |
| 171 | 0x7c37d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x18, 8) | inferred |
| 172 | 0x7c37d4 | (unique, 0x1000054a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7c37d4 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7c37d8 | *((unique, 0x10000552, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (stack, 0x0, 4) | exact |
| 175 | 0x7c37d8 | *((unique, 0x282500, 8)) = (stack, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | exact |
| 176 | 0x7c37d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x11b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x11b, 4) | inferred |
| 177 | 0x7c37d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x11d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x11d, 4) | inferred |
| 178 | 0x7c37d8 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 179 | 0x7c37d8 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7c37d8 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7c37d8 | (unique, 0x10000472, 8) = ptradd((unique, 0x1000031a, 8), (unique, 0x10000602, 8), (const, 0x24, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000031a, 8), (unique, 0x10000602, 8), (const, 0x24, 8) | inferred |
| 182 | 0x7c37d8 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7c37d8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7c37d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000047a, 8), (const, 0x4, 8) | inferred |
| 185 | 0x7c37dc | *((unique, 0xc000, 8)) = (stack, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x8, 4) | exact |
| 186 | 0x7c37dc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x11f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x11f, 4) | inferred |
| 187 | 0x7c37dc | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 188 | 0x7c37dc | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7c37dc | (unique, 0x1000048a, 8) = ptradd((unique, 0x1000032a, 8), (unique, 0x1000060a, 8), (const, 0x24, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000032a, 8), (unique, 0x1000060a, 8), (const, 0x24, 8) | inferred |
| 190 | 0x7c37dc | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7c37dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7c37e0 | *((unique, 0x1000066a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4) | exact |
| 193 | 0x7c37e0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x123, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x123, 4) | inferred |
| 194 | 0x7c37e0 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 195 | 0x7c37e0 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7c37e0 | (unique, 0x100004a2, 8) = ptradd((unique, 0x1000033a, 8), (unique, 0x10000612, 8), (const, 0x24, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000033a, 8), (unique, 0x10000612, 8), (const, 0x24, 8) | inferred |
| 197 | 0x7c37e0 | (unique, 0x10000662, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x1c, 8)) | (unique, 0x10000662, 8) | (unique, 0x100004a2, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x7c37e0 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7c37e0 | (unique, 0x10000672, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x1c, 8)) | (unique, 0x10000672, 8) | (unique, 0x100004a2, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x7c37e0 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x4, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x4, 8) | inferred |
| 201 | 0x7c37e0 | *((unique, 0x1000067a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4) | exact |
| 202 | 0x7c37e4 | *((unique, 0x100005a2, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a2, 8), (unique, 0x59b00, 4) | exact |
| 203 | 0x7c37e4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x125, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x125, 4) | inferred |
| 204 | 0x7c37e4 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 205 | 0x7c37e4 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7c37e4 | (unique, 0x100004b2, 8) = ptradd((unique, 0x1000034a, 8), (unique, 0x10000622, 8), (const, 0x24, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000034a, 8), (unique, 0x10000622, 8), (const, 0x24, 8) | inferred |
| 207 | 0x7c37e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8) | inferred |
| 208 | 0x7c37e4 | (unique, 0x1000056a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7c37e4 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7c37e8 | *((unique, 0x10000572, 8)) = (stack, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (stack, 0x10, 4) | exact |
| 211 | 0x7c37e8 | *((unique, 0x282500, 8)) = (stack, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x14, 4) | exact |
| 212 | 0x7c37e8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x127, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x127, 4) | inferred |
| 213 | 0x7c37e8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x129, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x129, 4) | inferred |
| 214 | 0x7c37e8 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 215 | 0x7c37e8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7c37e8 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7c37e8 | (unique, 0x100004ca, 8) = ptradd((unique, 0x1000035a, 8), (unique, 0x1000062a, 8), (const, 0x24, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000035a, 8), (unique, 0x1000062a, 8), (const, 0x24, 8) | inferred |
| 218 | 0x7c37e8 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7c37e8 | (unique, 0x10000572, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7c37e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004d2, 8), (const, 0x4, 8) | inferred |
| 221 | 0x7c37ec | *((unique, 0xc000, 8)) = (stack, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x18, 4) | exact |
| 222 | 0x7c37ec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x12b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x12b, 4) | inferred |
| 223 | 0x7c37ec | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 224 | 0x7c37ec | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7c37ec | (unique, 0x100004e2, 8) = ptradd((unique, 0x1000036a, 8), (unique, 0x10000632, 8), (const, 0x24, 8)) | (unique, 0x100004e2, 8) | (unique, 0x1000036a, 8), (unique, 0x10000632, 8), (const, 0x24, 8) | inferred |
| 226 | 0x7c37ec | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7c37ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 228 | 0x7c37f0 | *((unique, 0x1000068a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4) | exact |
| 229 | 0x7c37f0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x12f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x12f, 4) | inferred |
| 230 | 0x7c37f0 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 231 | 0x7c37f0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7c37f0 | (unique, 0x100004fa, 8) = ptradd((unique, 0x1000037a, 8), (unique, 0x1000063a, 8), (const, 0x24, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000037a, 8), (unique, 0x1000063a, 8), (const, 0x24, 8) | inferred |
| 233 | 0x7c37f0 | (unique, 0x10000682, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x1c, 8)) | (unique, 0x10000682, 8) | (unique, 0x100004fa, 8), (const, 0x1c, 8) | inferred |
| 234 | 0x7c37f0 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7c37f0 | (unique, 0x10000692, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x1c, 8)) | (unique, 0x10000692, 8) | (unique, 0x100004fa, 8), (const, 0x1c, 8) | inferred |
| 236 | 0x7c37f0 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x4, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7c37f0 | *((unique, 0x1000069a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | exact |
| 238 | 0x7c37f4 | (ram, 0xe206fc, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xe206fc, 4) | (unique, 0x22f00, 4) | inferred |
| 239 | 0x7c37f8 | return  |  | (const, 0x0, 8) | inferred |
| 240 | 0x7c37f8 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 241 | 0x7c37f8 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c3700\n0x7c37f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3700 | 0x7c37f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c3700\n0x7c37fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c3700 | 0x7c37fb | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors3 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | R_1and2 | typedef UInt8 uchar |
| parameter | Coors4 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | B_1and2 | typedef UInt8 uchar |
| parameter | G_1and2 | typedef UInt8 uchar |
| parameter | G_3and4 | typedef UInt8 uchar |
| parameter | R_3and4 | typedef UInt8 uchar |
| parameter | B_3and4 | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005b2, 8) |
| global_write | addr: (unique, 0x100005c2, 8) |
| global_write | addr: (unique, 0x10000592, 8) |
| global_write | addr: (unique, 0x10000532, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000064a, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000066a, 8) |
| global_write | addr: (unique, 0x1000067a, 8) |
| global_write | addr: (unique, 0x100005a2, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000068a, 8) |
| global_write | addr: (unique, 0x1000069a, 8) |

## Call Graph

```mermaid
flowchart LR
    SetUpOneSkyPoly["SetUpOneSkyPoly"]
    RenderSkyPolys_caller["RenderSkyPolys"]
    RenderSkyPolys_caller --> SetUpOneSkyPoly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886080` | — | — | INDIRECTION | No | Yes |
| `0x908f10` | — | — | DATA | No | Yes |
| `0x7c3aa4` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3b1c` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3bc8` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3c94` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3e34` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CClouds::SetUpOneSkyPoly | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```


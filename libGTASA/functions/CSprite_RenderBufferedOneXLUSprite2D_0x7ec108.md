# Function: `RenderBufferedOneXLUSprite2D`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec108` |
| **Signature** | `void RenderBufferedOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 195 |
| **Body Range** | `0x7ec108` .. `0x7ec413` |

## Function Metadata

**Comment:**

Sprite.cpp:1727
DWARF DIE: 129b439
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ec108
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uchar | uchar
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* Sprite.cpp:1727
   DWARF DIE: 129b439
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderBufferedOneXLUSprite2D
               (float ScreenX,float ScreenY,float SizeX,float SizeY,RwRGBA *rgbaColor,
               int16 Intensity16,uint8 Alpha)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uchar uVar5;
  uchar uVar6;
  uchar uVar7;
  RwImVertexIndex RVar8;
  ushort uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int32 iVar13;
  long lVar14;
  
                    /* Unresolved local var: CRGBA color@[???] */
  iVar13 = nSpriteBufferIndex;
                    /* Begin: inline void Set4Vertices2D(RwIm2DVertex * maVertices, CRect *
                       Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba,
                       CRGBA * BottomRightrgba)
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???]
                       Unresolved local var: RwIm2DVertex * pv@[???] */
  lVar14 = (long)nSpriteBufferIndex;
  m_bFlushSpriteBufferSwitchZTest = 1;
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
  bVar2 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.red;
  bVar3 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.green;
  bVar4 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.blue;
  TempBufferRenderIndexList[lVar14 * 6 + 1] = (ushort)(nSpriteBufferIndex << 2) | 1;
  TempBufferRenderIndexList[lVar14 * 6 + 3] = (ushort)(iVar13 << 2) | 3;
  iVar10 = (int)Intensity16;
  RVar8 = (RwImVertexIndex)(iVar13 << 2);
  TempBufferRenderIndexList[lVar14 * 6] = RVar8;
  TempBufferRenderIndexList[lVar14 * 6 + 4] = RVar8;
  fVar12 = m_fRecipNearClipPlane;
  fVar11 = m_f2DNearScreenZ;
  uVar9 = (ushort)(iVar13 << 2) | 2;
  TempBufferRenderIndexList[lVar14 * 6 + 2] = uVar9;
  TempBufferRenderIndexList[lVar14 * 6 + 5] = uVar9;
  TempVertexBuffer.m_2d[lVar14 * 4].x = ScreenX - SizeX;
  TempVertexBuffer.m_2d[lVar14 * 4].y = ScreenY - SizeY;
  TempVertexBuffer.m_2d[lVar14 * 4].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4].s = 0.0;
  TempVertexBuffer.m_2d[lVar14 * 4].t = 0.0;
  uVar5 = (uchar)((uint)bVar2 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].r = uVar5;
  uVar6 = (uchar)((uint)bVar3 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].g = uVar6;
  uVar7 = (uchar)((uint)bVar4 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].x = ScreenX + SizeX;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].y = ScreenY - SizeY;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].s = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].t = 0.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].r = uVar5;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].g = uVar6;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].x = ScreenX + SizeX;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].y = ScreenY + SizeY;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].s = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].t = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].r = uVar5;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].g = uVar6;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].x = ScreenX - SizeX;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].y = ScreenY + SizeY;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].rhw = fVar12;
                    /* Begin: inline void CheckSpriteBufferLoad(void) */
  iVar10 = nSpriteBufferIndex + 1;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].s = 0.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].t = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].r = uVar5;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].g = uVar6;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].a = Alpha;
  bVar1 = 0x1fe < nSpriteBufferIndex;
  nSpriteBufferIndex = iVar10;
  if (bVar1) {
                    /* Begin: inline void FlushSpriteBuffer(void) */
    if (m_bFlushSpriteBufferSwitchZTest == 0) {
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,iVar10 * 4,TempBufferRenderIndexList,
                 iVar10 * 6);
    }
    else {
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nSpriteBufferIndex << 2,
                 TempBufferRenderIndexList,nSpriteBufferIndex * 6);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    }
    nSpriteBufferIndex = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ec108` | **COPY** | `(unique, 0x10000d85, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ec13c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7ec14c` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ec154` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ec154` | **INT_MULT** | `(unique, 0x10000351, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 5 | `0x7ec154` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x100002e9, 8), (unique, 0x10000351, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7ec158` | **INT_OR** | `(unique, 0x10000056, 2)` | `(unique, 0x1000005a, 2), (const, 0x1, 2)` | Bitwise OR |
| 7 | `0x7ec158` | **INT_LEFT** | `(unique, 0x1000002c, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 8 | `0x7ec15c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8)` | Load value from memory address |
| 9 | `0x7ec15c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ec15c` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ec15c` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ec15c` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ec160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7ec160` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ec160` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ec160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d9d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ec160` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ec164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7ec164` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ec164` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ec164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ec164` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ec168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000056, 2)` | Store value to memory address |
| 24 | `0x7ec168` | **SUBPIECE** | `(unique, 0x1000005a, 2)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7ec168` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ec168` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ec168` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ec168` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ec168` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ec168` | **INT_MULT** | `(unique, 0x100004e1, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 31 | `0x7ec168` | **INT_ADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x7ec168` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000301, 8), (unique, 0x100004e9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7ec170` | **INT_OR** | `(unique, 0x1000006a, 2)` | `(unique, 0x1000006e, 2), (const, 0x3, 2)` | Bitwise OR |
| 34 | `0x7ec170` | **INT_LEFT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000d85, 4), (const, 0x2, 4)` | Left bit shift |
| 35 | `0x7ec178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000006a, 2)` | Store value to memory address |
| 36 | `0x7ec178` | **SUBPIECE** | `(unique, 0x1000006e, 2)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7ec178` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ec178` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ec178` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ec178` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ec178` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ec178` | **INT_MULT** | `(unique, 0x100004f9, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 43 | `0x7ec178` | **INT_ADD** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x3, 8)` | Integer addition |
| 44 | `0x7ec178` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000321, 8), (unique, 0x10000501, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7ec17c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000d85, 4), (const, 0x2, 4)` | Left bit shift |
| 46 | `0x7ec180` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7ec188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x7ec188` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7ec188` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ec188` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ec188` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ec188` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ec18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 54 | `0x7ec18c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ec18c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ec18c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ec18c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ec18c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ec18c` | **INT_MULT** | `(unique, 0x10000511, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 60 | `0x7ec18c` | **INT_ADD** | `(unique, 0x10000519, 8)` | `(unique, 0x10000511, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x7ec18c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000331, 8), (unique, 0x10000519, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7ec18c` | **COPY** | `(unique, 0x10000d7d, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ec18c` | **COPY** | `(unique, 0x10000d81, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ec1a0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x7ec1a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x7ec1ac` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000007c, 2), (const, 0x2, 2)` | Bitwise OR |
| 67 | `0x7ec1ac` | **INT_LEFT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000d85, 4), (const, 0x2, 4)` | Left bit shift |
| 68 | `0x7ec1b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4090, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 69 | `0x7ec1b0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x7ec1b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4088, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 71 | `0x7ec1b4` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x7ec1b8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 73 | `0x7ec1b8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x7ec1bc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ec1bc` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000089, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ec1bc` | **INT_MULT** | `(unique, 0x100008e1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 77 | `0x7ec1bc` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x10000531, 8), (unique, 0x100008e1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7ec1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 79 | `0x7ec1c0` | **SUBPIECE** | `(unique, 0x1000007c, 2)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x7ec1c0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ec1c0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ec1c0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ec1c0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ec1c0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ec1c0` | **INT_MULT** | `(unique, 0x10000541, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 86 | `0x7ec1c0` | **INT_ADD** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x2, 8)` | Integer addition |
| 87 | `0x7ec1c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000311, 8), (unique, 0x10000549, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7ec1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 89 | `0x7ec1c4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ec1c4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ec1c4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ec1c4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ec1c4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ec1c4` | **INT_MULT** | `(unique, 0x10000559, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer multiplication |
| 95 | `0x7ec1c4` | **INT_ADD** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x5, 8)` | Integer addition |
| 96 | `0x7ec1c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000341, 8), (unique, 0x10000561, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7ec1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d11, 8), (register, 0x5080, 4)` | Store value to memory address |
| 98 | `0x7ec1d4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ec1d4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ec1d4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ec1d4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ec1d4` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ec1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 104 | `0x7ec1dc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ec1dc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ec1dc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ec1dc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ec1dc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ec1dc` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100000b9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ec1dc` | **INT_MULT** | `(unique, 0x100008f1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 111 | `0x7ec1dc` | **PTRADD** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000579, 8), (unique, 0x100008f1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7ec1dc` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100008f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ec200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4)` | Store value to memory address |
| 114 | `0x7ec200` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ec200` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ec200` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ec200` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ec200` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ec200` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100000c9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ec200` | **INT_MULT** | `(unique, 0x10000909, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 121 | `0x7ec200` | **PTRADD** | `(unique, 0x10000911, 8)` | `(unique, 0x10000591, 8), (unique, 0x10000909, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7ec200` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ec208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4)` | Store value to memory address |
| 124 | `0x7ec208` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ec208` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ec208` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ec208` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ec208` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ec208` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100000d9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ec208` | **INT_MULT** | `(unique, 0x10000921, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 131 | `0x7ec208` | **PTRADD** | `(unique, 0x10000929, 8)` | `(unique, 0x100005a9, 8), (unique, 0x10000921, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7ec208` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000929, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ec210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x7ec210` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ec210` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ec210` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ec210` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ec210` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ec210` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000129, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ec210` | **INT_MULT** | `(unique, 0x10000939, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 141 | `0x7ec210` | **PTRADD** | `(unique, 0x10000941, 8)` | `(unique, 0x100005c1, 8), (unique, 0x10000939, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7ec210` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000941, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ec210` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000941, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ec210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d39, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7ec218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 146 | `0x7ec218` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d41, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7ec218` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ec218` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ec218` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ec218` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ec218` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ec218` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100000e9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ec218` | **INT_MULT** | `(unique, 0x10000951, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 154 | `0x7ec218` | **PTRADD** | `(unique, 0x10000959, 8)` | `(unique, 0x100005d9, 8), (unique, 0x10000951, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7ec218` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000959, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ec218` | **INT_RIGHT** | `(unique, 0x10000d41, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x7ec220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 158 | `0x7ec220` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d45, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x7ec220` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ec220` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ec220` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ec220` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ec220` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7ec220` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100000f9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ec220` | **INT_MULT** | `(unique, 0x10000969, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 166 | `0x7ec220` | **PTRADD** | `(unique, 0x10000971, 8)` | `(unique, 0x100005f1, 8), (unique, 0x10000969, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7ec220` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000971, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7ec220` | **INT_RIGHT** | `(unique, 0x10000d45, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x7ec228` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 170 | `0x7ec244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 171 | `0x7ec244` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d49, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x7ec244` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ec244` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ec244` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ec244` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ec244` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ec244` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000109, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7ec244` | **INT_MULT** | `(unique, 0x10000981, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 179 | `0x7ec244` | **PTRADD** | `(unique, 0x10000989, 8)` | `(unique, 0x10000609, 8), (unique, 0x10000981, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7ec244` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000989, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7ec244` | **INT_RIGHT** | `(unique, 0x10000d49, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x7ec24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 183 | `0x7ec24c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ec24c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ec24c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ec24c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ec24c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7ec24c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000119, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7ec24c` | **INT_MULT** | `(unique, 0x10000999, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 190 | `0x7ec24c` | **PTRADD** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000621, 8), (unique, 0x10000999, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7ec24c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009a1, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7ec254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d19, 8), (register, 0x5040, 4)` | Store value to memory address |
| 193 | `0x7ec254` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ec254` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ec254` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ec254` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ec254` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ec254` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000139, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7ec254` | **INT_MULT** | `(unique, 0x100009b1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 200 | `0x7ec254` | **INT_ADD** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x1, 8)` | Integer addition |
| 201 | `0x7ec254` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000639, 8), (unique, 0x100009b9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7ec254` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ec258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 204 | `0x7ec258` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ec258` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ec258` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ec258` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ec258` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ec258` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000149, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7ec258` | **INT_MULT** | `(unique, 0x100009c9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 211 | `0x7ec258` | **INT_ADD** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x1, 8)` | Integer addition |
| 212 | `0x7ec258` | **PTRADD** | `(unique, 0x100009d9, 8)` | `(unique, 0x10000651, 8), (unique, 0x100009d1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7ec258` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7ec260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4)` | Store value to memory address |
| 215 | `0x7ec260` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ec260` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ec260` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ec260` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ec260` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ec260` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000159, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ec260` | **INT_MULT** | `(unique, 0x100009e9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 222 | `0x7ec260` | **INT_ADD** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x1, 8)` | Integer addition |
| 223 | `0x7ec260` | **PTRADD** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000669, 8), (unique, 0x100009f1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7ec260` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ec27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4)` | Store value to memory address |
| 226 | `0x7ec27c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ec27c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ec27c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ec27c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ec27c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ec27c` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000169, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ec27c` | **INT_MULT** | `(unique, 0x10000a09, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 233 | `0x7ec27c` | **INT_ADD** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a09, 8), (const, 0x1, 8)` | Integer addition |
| 234 | `0x7ec27c` | **PTRADD** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000681, 8), (unique, 0x10000a11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x7ec27c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a19, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7ec284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 237 | `0x7ec284` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ec284` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ec284` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ec284` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ec284` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7ec284` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x100001b9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7ec284` | **INT_MULT** | `(unique, 0x10000a29, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 244 | `0x7ec284` | **INT_ADD** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a29, 8), (const, 0x1, 8)` | Integer addition |
| 245 | `0x7ec284` | **PTRADD** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000699, 8), (unique, 0x10000a31, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7ec284` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000a39, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7ec284` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000a39, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7ec284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d55, 8), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x7ec290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 250 | `0x7ec290` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ec290` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ec290` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ec290` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ec290` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7ec290` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000179, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7ec290` | **INT_MULT** | `(unique, 0x10000a49, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 257 | `0x7ec290` | **INT_ADD** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000a49, 8), (const, 0x1, 8)` | Integer addition |
| 258 | `0x7ec290` | **PTRADD** | `(unique, 0x10000a59, 8)` | `(unique, 0x100006b1, 8), (unique, 0x10000a51, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x7ec290` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a59, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7ec298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 261 | `0x7ec298` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ec298` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ec298` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ec298` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ec298` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ec298` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000189, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ec298` | **INT_MULT** | `(unique, 0x10000a69, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 268 | `0x7ec298` | **INT_ADD** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000a69, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x7ec298` | **PTRADD** | `(unique, 0x10000a79, 8)` | `(unique, 0x100006c9, 8), (unique, 0x10000a71, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7ec298` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a79, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7ec2a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 272 | `0x7ec2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 273 | `0x7ec2b8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ec2b8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ec2b8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ec2b8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ec2b8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ec2b8` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000199, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ec2b8` | **INT_MULT** | `(unique, 0x10000a89, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 280 | `0x7ec2b8` | **INT_ADD** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a89, 8), (const, 0x1, 8)` | Integer addition |
| 281 | `0x7ec2b8` | **PTRADD** | `(unique, 0x10000a99, 8)` | `(unique, 0x100006e1, 8), (unique, 0x10000a91, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7ec2b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a99, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7ec2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 284 | `0x7ec2c0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ec2c0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ec2c0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ec2c0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ec2c0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ec2c0` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100001a9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7ec2c0` | **INT_MULT** | `(unique, 0x10000aa9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 291 | `0x7ec2c0` | **INT_ADD** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa9, 8), (const, 0x1, 8)` | Integer addition |
| 292 | `0x7ec2c0` | **PTRADD** | `(unique, 0x10000ab9, 8)` | `(unique, 0x100006f9, 8), (unique, 0x10000ab1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7ec2c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ab9, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7ec2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d21, 8), (register, 0x5040, 4)` | Store value to memory address |
| 295 | `0x7ec2c8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7ec2c8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ec2c8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7ec2c8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7ec2c8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7ec2c8` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x100001c9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7ec2c8` | **INT_MULT** | `(unique, 0x10000ac9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 302 | `0x7ec2c8` | **INT_ADD** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac9, 8), (const, 0x2, 8)` | Integer addition |
| 303 | `0x7ec2c8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000711, 8), (unique, 0x10000ad1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7ec2c8` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7ec2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 306 | `0x7ec2cc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ec2cc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ec2cc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ec2cc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ec2cc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7ec2cc` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100001d9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7ec2cc` | **INT_MULT** | `(unique, 0x10000ae1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 313 | `0x7ec2cc` | **INT_ADD** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x2, 8)` | Integer addition |
| 314 | `0x7ec2cc` | **PTRADD** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000729, 8), (unique, 0x10000ae9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7ec2cc` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000af1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7ec2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4)` | Store value to memory address |
| 317 | `0x7ec2d4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7ec2d4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ec2d4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7ec2d4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ec2d4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7ec2d4` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x100001e9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7ec2d4` | **INT_MULT** | `(unique, 0x10000b01, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 324 | `0x7ec2d4` | **INT_ADD** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000b01, 8), (const, 0x2, 8)` | Integer addition |
| 325 | `0x7ec2d4` | **PTRADD** | `(unique, 0x10000b11, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000b09, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7ec2d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7ec2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4)` | Store value to memory address |
| 328 | `0x7ec2f0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ec2f0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ec2f0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ec2f0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7ec2f0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7ec2f0` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100001f9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7ec2f0` | **INT_MULT** | `(unique, 0x10000b21, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 335 | `0x7ec2f0` | **INT_ADD** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000b21, 8), (const, 0x2, 8)` | Integer addition |
| 336 | `0x7ec2f0` | **PTRADD** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000759, 8), (unique, 0x10000b29, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7ec2f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b31, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7ec2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 339 | `0x7ec2f8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ec2f8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ec2f8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7ec2f8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ec2f8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7ec2f8` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000249, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7ec2f8` | **INT_MULT** | `(unique, 0x10000b41, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 346 | `0x7ec2f8` | **INT_ADD** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b41, 8), (const, 0x2, 8)` | Integer addition |
| 347 | `0x7ec2f8` | **PTRADD** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000771, 8), (unique, 0x10000b49, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x7ec2f8` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000b51, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7ec2f8` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000b51, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7ec2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d65, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 351 | `0x7ec304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 352 | `0x7ec304` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ec304` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7ec304` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ec304` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7ec304` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7ec304` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000209, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7ec304` | **INT_MULT** | `(unique, 0x10000b61, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 359 | `0x7ec304` | **INT_ADD** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000b61, 8), (const, 0x2, 8)` | Integer addition |
| 360 | `0x7ec304` | **PTRADD** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000789, 8), (unique, 0x10000b69, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7ec304` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b71, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7ec30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 363 | `0x7ec30c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7ec30c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ec30c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7ec30c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ec30c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7ec30c` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000219, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7ec30c` | **INT_MULT** | `(unique, 0x10000b81, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 370 | `0x7ec30c` | **INT_ADD** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000b81, 8), (const, 0x2, 8)` | Integer addition |
| 371 | `0x7ec30c` | **PTRADD** | `(unique, 0x10000b91, 8)` | `(unique, 0x100007a1, 8), (unique, 0x10000b89, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x7ec30c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b91, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7ec328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 374 | `0x7ec328` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ec328` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ec328` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ec328` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7ec328` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7ec328` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x10000229, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7ec328` | **INT_MULT** | `(unique, 0x10000ba1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 381 | `0x7ec328` | **INT_ADD** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000ba1, 8), (const, 0x2, 8)` | Integer addition |
| 382 | `0x7ec328` | **PTRADD** | `(unique, 0x10000bb1, 8)` | `(unique, 0x100007b9, 8), (unique, 0x10000ba9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x7ec328` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bb1, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7ec32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 385 | `0x7ec32c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ec32c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ec32c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ec32c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ec32c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7ec32c` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000239, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7ec32c` | **INT_MULT** | `(unique, 0x10000bc1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 392 | `0x7ec32c` | **INT_ADD** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000bc1, 8), (const, 0x2, 8)` | Integer addition |
| 393 | `0x7ec32c` | **PTRADD** | `(unique, 0x10000bd1, 8)` | `(unique, 0x100007d1, 8), (unique, 0x10000bc9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7ec32c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd1, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7ec330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d29, 8), (register, 0x5080, 4)` | Store value to memory address |
| 396 | `0x7ec330` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ec330` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7ec330` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ec330` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7ec330` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7ec330` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000259, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7ec330` | **INT_MULT** | `(unique, 0x10000be1, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 403 | `0x7ec330` | **INT_ADD** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000be1, 8), (const, 0x3, 8)` | Integer addition |
| 404 | `0x7ec330` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100007e9, 8), (unique, 0x10000be9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7ec330` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7ec334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 407 | `0x7ec334` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ec334` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ec334` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ec334` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ec334` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7ec334` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000269, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7ec334` | **INT_MULT** | `(unique, 0x10000bf9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 414 | `0x7ec334` | **INT_ADD** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000bf9, 8), (const, 0x3, 8)` | Integer addition |
| 415 | `0x7ec334` | **PTRADD** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000801, 8), (unique, 0x10000c01, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7ec334` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7ec338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4)` | Store value to memory address |
| 418 | `0x7ec338` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7ec338` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7ec338` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7ec338` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7ec338` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7ec338` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000279, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7ec338` | **INT_MULT** | `(unique, 0x10000c19, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 425 | `0x7ec338` | **INT_ADD** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c19, 8), (const, 0x3, 8)` | Integer addition |
| 426 | `0x7ec338` | **PTRADD** | `(unique, 0x10000c29, 8)` | `(unique, 0x10000819, 8), (unique, 0x10000c21, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7ec338` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ec354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4)` | Store value to memory address |
| 429 | `0x7ec354` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7ec354` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7ec354` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7ec354` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7ec354` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000289, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7ec354` | **INT_MULT** | `(unique, 0x10000c39, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 435 | `0x7ec354` | **INT_ADD** | `(unique, 0x10000c41, 8)` | `(unique, 0x10000c39, 8), (const, 0x3, 8)` | Integer addition |
| 436 | `0x7ec354` | **PTRADD** | `(unique, 0x10000c49, 8)` | `(unique, 0x10000831, 8), (unique, 0x10000c41, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7ec354` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c49, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7ec37c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe20710, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x7ec380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6d, 8), (const, 0x0, 4)` | Store value to memory address |
| 440 | `0x7ec380` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ec380` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7ec380` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7ec380` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7ec380` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x100002d9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ec380` | **INT_MULT** | `(unique, 0x10000c59, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 446 | `0x7ec380` | **INT_ADD** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000c59, 8), (const, 0x3, 8)` | Integer addition |
| 447 | `0x7ec380` | **PTRADD** | `(unique, 0x10000c69, 8)` | `(unique, 0x10000849, 8), (unique, 0x10000c61, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7ec380` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000c69, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7ec380` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000c69, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7ec380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d75, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 451 | `0x7ec384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 452 | `0x7ec384` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7ec384` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7ec384` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7ec384` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7ec384` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000299, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7ec384` | **INT_MULT** | `(unique, 0x10000c79, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 458 | `0x7ec384` | **INT_ADD** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c79, 8), (const, 0x3, 8)` | Integer addition |
| 459 | `0x7ec384` | **PTRADD** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000861, 8), (unique, 0x10000c81, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x7ec384` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c89, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7ec388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 462 | `0x7ec388` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7ec388` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7ec388` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7ec388` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7ec388` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x100002a9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7ec388` | **INT_MULT** | `(unique, 0x10000c99, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 468 | `0x7ec388` | **INT_ADD** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c99, 8), (const, 0x3, 8)` | Integer addition |
| 469 | `0x7ec388` | **PTRADD** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000879, 8), (unique, 0x10000ca1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x7ec388` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca9, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7ec38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 472 | `0x7ec38c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7ec38c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7ec38c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7ec38c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7ec38c` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x100002b9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7ec38c` | **INT_MULT** | `(unique, 0x10000cb9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 478 | `0x7ec38c` | **INT_ADD** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb9, 8), (const, 0x3, 8)` | Integer addition |
| 479 | `0x7ec38c` | **PTRADD** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000891, 8), (unique, 0x10000cc1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x7ec38c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc9, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7ec390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 482 | `0x7ec390` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ec390` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ec390` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7ec390` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7ec390` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100002c9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7ec390` | **INT_MULT** | `(unique, 0x10000cd9, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 488 | `0x7ec390` | **INT_ADD** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000cd9, 8), (const, 0x3, 8)` | Integer addition |
| 489 | `0x7ec390` | **PTRADD** | `(unique, 0x10000ce9, 8)` | `(unique, 0x100008a9, 8), (unique, 0x10000ce1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7ec390` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ce9, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7ec398` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1fe, 4), (ram, 0xe20710, 4)` | Signed integer less-than (<) |
| 492 | `0x7ec398` | **CBRANCH** | `` | `(ram, 0x7ec408, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 493 | `0x7ec398` | **COPY** | `(unique, 0x10000d91, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 494 | `0x7ec3a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 495 | `0x7ec3a0` | **CBRANCH** | `` | `(ram, 0x7ec3e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7ec3ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 497 | `0x7ec3ac` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000d91, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7ec3ac` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7ec3ac` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7ec3ac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ec3c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 502 | `0x7ec3c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 503 | `0x7ec3d0` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000a1, 8), (unique...` | Direct function call |
| 504 | `0x7ec3d0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7ec3d0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7ec3d0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7ec3d0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7ec3d0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7ec3d0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7ec3d0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7ec3dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 512 | `0x7ec3dc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7ec3dc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7ec3dc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7ec3dc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7ec3e0` | **BRANCH** | `` | `(ram, 0x7ec404, 1)` | Unconditional jump to target address |
| 517 | `0x7ec3f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 518 | `0x7ec3f4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 519 | `0x7ec400` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000b1, 8), (unique...` | Direct function call |
| 520 | `0x7ec400` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000d91, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ec400` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ec400` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7ec400` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7ec400` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7ec400` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7ec400` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7ec404` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x7ec404` | **MULTIEQUAL** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (ram, 0xe20700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7ec404` | **MULTIEQUAL** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (ram, 0xe20708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7ec404` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7ec408` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(unique, 0x10000d91, 4), (ram, 0xe20710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7ec408` | **MULTIEQUAL** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (ram, 0xe20700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7ec408` | **MULTIEQUAL** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (ram, 0xe20708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7ec408` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7ec410` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 536 | `0x7ec410` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 537 | `0x7ec410` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 538 | `0x7ec410` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 539 | `0x7ec410` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 67 | 957 | 890 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 70 | 760 | 690 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 545 | 546 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 64 | 969 | 905 |
| fVar11 | (unique, 0x10000d7d, 4) | ? | — | 206 | 1829 | 1623 |
| fVar12 | (unique, 0x10000d81, 4) | ? | — | 213 | 1830 | 1617 |
| uVar9 | (unique, 0x74a00, 2) | ? | — | 146 | 171 | 25 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 509 | 1834 | 1325 |
| iVar10 | (unique, 0x7cb00, 4) | ? | — | 104 | 156 | 52 |
| uVar7 | (unique, 0x74900, 1) | ? | — | 264 | 685 | 421 |
| RVar8 | (unique, 0x74a00, 2) | ? | — | 109 | 701 | 592 |
| uVar5 | (unique, 0x74900, 1) | ? | — | 228 | 683 | 455 |
| uVar6 | (unique, 0x74900, 1) | ? | — | 235 | 684 | 449 |
| ScreenX | (register, 0x5000, 4) | ? | — | 122 | 237 | 115 |
| SizeX | (register, 0x5040, 4) | ? | — | 122 | 237 | 115 |
| iVar13 | (unique, 0x10000d85, 4) | ? | — | 101 | 1831 | 1730 |
| ScreenY | (register, 0x5020, 4) | ? | — | 127 | 331 | 204 |
| lVar14 | (register, 0x4080, 8) | ? | — | 35 | 1803 | 1768 |
| rgbaColor | (register, 0x4000, 8) | ? | — | 1500 | 1503 | 3 |
| SizeY | (register, 0x5060, 4) | ? | — | 127 | 331 | 204 |
| Alpha | (register, 0x4010, 1) | ? | — | 271 | 542 | 271 |
| Intensity16 | (register, 0x4008, 2) | ? | — | 104 | 104 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenY | float | 1 |
| rgbaColor | RwRGBA * | 1 |
| SizeY | float | 1 |
| Alpha | typedef uint8 uchar | 1 |
| Intensity16 | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 110

## Decompiler AST

Nodes: 1087 | Edges: 1086

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ec108 | — |
| block_1 | BlockNode | B1 | 0x7ec39c | — |
| block_2 | BlockNode | B2 | 0x7ec3e4 | — |
| block_3 | BlockNode | B3 | 0x7ec3a4 | — |
| block_4 | BlockNode | B4 | 0x7ec404 | — |
| block_5 | BlockNode | B5 | 0x7ec408 | — |
| stmt_0 | StmtNode | assignment | 0x7ec108 | 0 |
| expr_1 | ExprNode | (unique, 0x10000d85, 4) (ram, 0xe20710, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ec13c | 1 |
| expr_3 | ExprNode | (register, 0x4080, 8) (ram, 0xe20710, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ec14c | 2 |
| expr_5 | ExprNode | (ram, 0xe2070c, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ec154 | 3 |
| expr_7 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ec154 | 4 |
| expr_9 | ExprNode | (unique, 0x10000351, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ec154 | 5 |
| expr_11 | ExprNode | (register, 0x4078, 8) (unique, 0x100002e9, 8), (unique, 0x10000351, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x7ec158 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 2) (unique, 0x1000005a, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ec158 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7ec15c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000cf9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ec15c | 9 |
| expr_19 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ec15c | 10 |
| expr_21 | ExprNode | (unique, 0x100008b9, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ec15c | 11 |
| expr_23 | ExprNode | (unique, 0x10000cf9, 8) (unique, 0x10000d95, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ec15c | 12 |
| expr_25 | ExprNode | (unique, 0x10000d95, 8) (unique, 0x100008b9, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7ec160 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ec160 | 14 |
| expr_29 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ec160 | 15 |
| expr_31 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ec160 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d9d, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ec160 | 17 |
| expr_35 | ExprNode | (unique, 0x10000d9d, 8) (unique, 0x100008c1, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7ec164 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ec164 | 19 |
| expr_39 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ec164 | 20 |
| expr_41 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ec164 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000da5, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ec164 | 22 |
| expr_45 | ExprNode | (unique, 0x10000da5, 8) (unique, 0x100008d1, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7ec168 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000056, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ec168 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x1000002c, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ec168 | 25 |
| expr_51 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ec168 | 26 |
| expr_53 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ec168 | 27 |
| expr_55 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ec168 | 28 |
| expr_57 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ec168 | 29 |
| expr_59 | ExprNode | (unique, 0x10000301, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ec168 | 30 |
| expr_61 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ec168 | 31 |
| expr_63 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ec168 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000301, 8), (unique, 0x100004e9, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x7ec170 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 2) (unique, 0x1000006e, 2), (const, 0x3, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ec170 | 34 |
| expr_69 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000d85, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | store | 0x7ec178 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000006a, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ec178 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006e, 2) (unique, 0x10000038, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ec178 | 37 |
| expr_75 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ec178 | 38 |
| expr_77 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ec178 | 39 |
| expr_79 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ec178 | 40 |
| expr_81 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ec178 | 41 |
| expr_83 | ExprNode | (unique, 0x10000321, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ec178 | 42 |
| expr_85 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ec178 | 43 |
| expr_87 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100004f9, 8), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ec178 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000321, 8), (unique, 0x10000501, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ec17c | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000d85, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ec180 | 46 |
| expr_93 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_94 | StmtNode | store | 0x7ec188 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ec188 | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ec188 | 49 |
| expr_99 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ec188 | 50 |
| expr_101 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ec188 | 51 |
| expr_103 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ec188 | 52 |
| expr_105 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | store | 0x7ec18c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ec18c | 54 |
| expr_109 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ec18c | 55 |
| expr_111 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ec18c | 56 |
| expr_113 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ec18c | 57 |
| expr_115 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ec18c | 58 |
| expr_117 | ExprNode | (unique, 0x10000331, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ec18c | 59 |
| expr_119 | ExprNode | (unique, 0x10000511, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ec18c | 60 |
| expr_121 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000511, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ec18c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000331, 8), (unique, 0x10000519, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x7ec18c | 62 |
| expr_125 | ExprNode | (unique, 0x10000d7d, 4) (ram, 0xe20700, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ec18c | 63 |
| expr_127 | ExprNode | (unique, 0x10000d81, 4) (ram, 0xe20708, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ec1a0 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ec1a4 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ec1ac | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000007c, 2), (const, 0x2, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ec1ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000d85, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ec1b0 | 68 |
| expr_137 | ExprNode | (unique, 0x55e00, 4) (register, 0x4090, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ec1b0 | 69 |
| expr_139 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ec1b4 | 70 |
| expr_141 | ExprNode | (unique, 0x55e00, 4) (register, 0x4088, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ec1b4 | 71 |
| expr_143 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ec1b8 | 72 |
| expr_145 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ec1b8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ec1bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ec1bc | 75 |
| expr_151 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000089, 8), (const, 0x12000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ec1bc | 76 |
| expr_153 | ExprNode | (unique, 0x100008e1, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ec1bc | 77 |
| expr_155 | ExprNode | (unique, 0x23a00, 8) (unique, 0x10000531, 8), (unique, 0x100008e1, 8), (const... | — | — |
| stmt_156 | StmtNode | store | 0x7ec1c0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ec1c0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007c, 2) (unique, 0x10000044, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ec1c0 | 80 |
| expr_161 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ec1c0 | 81 |
| expr_163 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xa8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ec1c0 | 82 |
| expr_165 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ec1c0 | 83 |
| expr_167 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ec1c0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000311, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ec1c0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000541, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ec1c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ec1c0 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000311, 8), (unique, 0x10000549, 8), (const,... | — | — |
| stmt_176 | StmtNode | store | 0x7ec1c4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ec1c4 | 89 |
| expr_179 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ec1c4 | 90 |
| expr_181 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ec1c4 | 91 |
| expr_183 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ec1c4 | 92 |
| expr_185 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ec1c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000341, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ec1c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000559, 8) (register, 0x4080, 8), (const, 0x6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ec1c4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (const, 0x5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ec1c4 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000341, 8), (unique, 0x10000561, 8), (const,... | — | — |
| stmt_194 | StmtNode | store | 0x7ec1d4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d11, 8), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ec1d4 | 98 |
| expr_197 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ec1d4 | 99 |
| expr_199 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ec1d4 | 100 |
| expr_201 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xb0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ec1d4 | 101 |
| expr_203 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xb0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ec1d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000d11, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7ec1dc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ec1dc | 104 |
| expr_209 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ec1dc | 105 |
| expr_211 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ec1dc | 106 |
| expr_213 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ec1dc | 107 |
| expr_215 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ec1dc | 108 |
| expr_217 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ec1dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100000b9, 8), (const, 0x12000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ec1dc | 110 |
| expr_221 | ExprNode | (unique, 0x100008f1, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ec1dc | 111 |
| expr_223 | ExprNode | (unique, 0x100008f9, 8) (unique, 0x10000579, 8), (unique, 0x100008f1, 8), (co... | — | — |
| stmt_224 | StmtNode | assignment | 0x7ec1dc | 112 |
| expr_225 | ExprNode | (unique, 0x284300, 8) (unique, 0x100008f9, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7ec200 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ec200 | 114 |
| expr_229 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xce, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ec200 | 115 |
| expr_231 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xce, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ec200 | 116 |
| expr_233 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xce, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ec200 | 117 |
| expr_235 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xce, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ec200 | 118 |
| expr_237 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ec200 | 119 |
| expr_239 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100000c9, 8), (const, 0x12000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ec200 | 120 |
| expr_241 | ExprNode | (unique, 0x10000909, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ec200 | 121 |
| expr_243 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000591, 8), (unique, 0x10000909, 8), (co... | — | — |
| stmt_244 | StmtNode | assignment | 0x7ec200 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000911, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7ec208 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ec208 | 124 |
| expr_249 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xd5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ec208 | 125 |
| expr_251 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ec208 | 126 |
| expr_253 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xd5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ec208 | 127 |
| expr_255 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ec208 | 128 |
| expr_257 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ec208 | 129 |
| expr_259 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100000d9, 8), (const, 0x12000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ec208 | 130 |
| expr_261 | ExprNode | (unique, 0x10000921, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ec208 | 131 |
| expr_263 | ExprNode | (unique, 0x10000929, 8) (unique, 0x100005a9, 8), (unique, 0x10000921, 8), (co... | — | — |
| stmt_264 | StmtNode | assignment | 0x7ec208 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000929, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7ec210 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ec210 | 134 |
| expr_269 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xdd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ec210 | 135 |
| expr_271 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xdd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ec210 | 136 |
| expr_273 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xdd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ec210 | 137 |
| expr_275 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xdd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ec210 | 138 |
| expr_277 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ec210 | 139 |
| expr_279 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000129, 8), (const, 0x12000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ec210 | 140 |
| expr_281 | ExprNode | (unique, 0x10000939, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ec210 | 141 |
| expr_283 | ExprNode | (unique, 0x10000941, 8) (unique, 0x100005c1, 8), (unique, 0x10000939, 8), (co... | — | — |
| stmt_284 | StmtNode | assignment | 0x7ec210 | 142 |
| expr_285 | ExprNode | (unique, 0x10000d31, 8) (unique, 0x10000941, 8), (const, 0x14, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ec210 | 143 |
| expr_287 | ExprNode | (unique, 0x10000d39, 8) (unique, 0x10000941, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7ec210 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d39, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | store | 0x7ec218 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ec218 | 146 |
| expr_293 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d41, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ec218 | 147 |
| expr_295 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xe4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ec218 | 148 |
| expr_297 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xe4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ec218 | 149 |
| expr_299 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xe4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ec218 | 150 |
| expr_301 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xe4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ec218 | 151 |
| expr_303 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ec218 | 152 |
| expr_305 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100000e9, 8), (const, 0x12000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ec218 | 153 |
| expr_307 | ExprNode | (unique, 0x10000951, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ec218 | 154 |
| expr_309 | ExprNode | (unique, 0x10000959, 8) (unique, 0x100005d9, 8), (unique, 0x10000951, 8), (co... | — | — |
| stmt_310 | StmtNode | assignment | 0x7ec218 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000959, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ec218 | 156 |
| expr_313 | ExprNode | (unique, 0x10000d41, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_314 | StmtNode | store | 0x7ec220 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ec220 | 158 |
| expr_317 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d45, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ec220 | 159 |
| expr_319 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xeb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ec220 | 160 |
| expr_321 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xeb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ec220 | 161 |
| expr_323 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xeb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ec220 | 162 |
| expr_325 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xeb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ec220 | 163 |
| expr_327 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ec220 | 164 |
| expr_329 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100000f9, 8), (const, 0x12000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ec220 | 165 |
| expr_331 | ExprNode | (unique, 0x10000969, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ec220 | 166 |
| expr_333 | ExprNode | (unique, 0x10000971, 8) (unique, 0x100005f1, 8), (unique, 0x10000969, 8), (co... | — | — |
| stmt_334 | StmtNode | assignment | 0x7ec220 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000971, 8), (const, 0x11, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ec220 | 168 |
| expr_337 | ExprNode | (unique, 0x10000d45, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ec228 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | store | 0x7ec244 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ec244 | 171 |
| expr_343 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d49, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ec244 | 172 |
| expr_345 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x108, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ec244 | 173 |
| expr_347 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x108, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ec244 | 174 |
| expr_349 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x108, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ec244 | 175 |
| expr_351 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ec244 | 176 |
| expr_353 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ec244 | 177 |
| expr_355 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000109, 8), (const, 0x12000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ec244 | 178 |
| expr_357 | ExprNode | (unique, 0x10000981, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ec244 | 179 |
| expr_359 | ExprNode | (unique, 0x10000989, 8) (unique, 0x10000609, 8), (unique, 0x10000981, 8), (co... | — | — |
| stmt_360 | StmtNode | assignment | 0x7ec244 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000989, 8), (const, 0x12, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ec244 | 181 |
| expr_363 | ExprNode | (unique, 0x10000d49, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_364 | StmtNode | store | 0x7ec24c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ec24c | 183 |
| expr_367 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x10f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ec24c | 184 |
| expr_369 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x10f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ec24c | 185 |
| expr_371 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x10f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ec24c | 186 |
| expr_373 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x10f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ec24c | 187 |
| expr_375 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ec24c | 188 |
| expr_377 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000119, 8), (const, 0x12000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ec24c | 189 |
| expr_379 | ExprNode | (unique, 0x10000999, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ec24c | 190 |
| expr_381 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000621, 8), (unique, 0x10000999, 8), (co... | — | — |
| stmt_382 | StmtNode | assignment | 0x7ec24c | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009a1, 8), (const, 0x13, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7ec254 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d19, 8), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ec254 | 193 |
| expr_387 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ec254 | 194 |
| expr_389 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ec254 | 195 |
| expr_391 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ec254 | 196 |
| expr_393 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ec254 | 197 |
| expr_395 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ec254 | 198 |
| expr_397 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000139, 8), (const, 0x12000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ec254 | 199 |
| expr_399 | ExprNode | (unique, 0x100009b1, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ec254 | 200 |
| expr_401 | ExprNode | (unique, 0x100009b9, 8) (unique, 0x100009b1, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ec254 | 201 |
| expr_403 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000639, 8), (unique, 0x100009b9, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x7ec254 | 202 |
| expr_405 | ExprNode | (unique, 0x10000d19, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | store | 0x7ec258 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ec258 | 204 |
| expr_409 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ec258 | 205 |
| expr_411 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x116, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ec258 | 206 |
| expr_413 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x116, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ec258 | 207 |
| expr_415 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x116, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ec258 | 208 |
| expr_417 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ec258 | 209 |
| expr_419 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000149, 8), (const, 0x12000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ec258 | 210 |
| expr_421 | ExprNode | (unique, 0x100009c9, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ec258 | 211 |
| expr_423 | ExprNode | (unique, 0x100009d1, 8) (unique, 0x100009c9, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ec258 | 212 |
| expr_425 | ExprNode | (unique, 0x100009d9, 8) (unique, 0x10000651, 8), (unique, 0x100009d1, 8), (co... | — | — |
| stmt_426 | StmtNode | assignment | 0x7ec258 | 213 |
| expr_427 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009d9, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7ec260 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ec260 | 215 |
| expr_431 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x11d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ec260 | 216 |
| expr_433 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x11d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ec260 | 217 |
| expr_435 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x11d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ec260 | 218 |
| expr_437 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x11d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ec260 | 219 |
| expr_439 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ec260 | 220 |
| expr_441 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000159, 8), (const, 0x12000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ec260 | 221 |
| expr_443 | ExprNode | (unique, 0x100009e9, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ec260 | 222 |
| expr_445 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x100009e9, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ec260 | 223 |
| expr_447 | ExprNode | (unique, 0x100009f9, 8) (unique, 0x10000669, 8), (unique, 0x100009f1, 8), (co... | — | — |
| stmt_448 | StmtNode | assignment | 0x7ec260 | 224 |
| expr_449 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009f9, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | store | 0x7ec27c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ec27c | 226 |
| expr_453 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x133, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ec27c | 227 |
| expr_455 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x133, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ec27c | 228 |
| expr_457 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x133, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ec27c | 229 |
| expr_459 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x133, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ec27c | 230 |
| expr_461 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ec27c | 231 |
| expr_463 | ExprNode | (unique, 0x10000681, 8) (unique, 0x10000169, 8), (const, 0x12000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ec27c | 232 |
| expr_465 | ExprNode | (unique, 0x10000a09, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ec27c | 233 |
| expr_467 | ExprNode | (unique, 0x10000a11, 8) (unique, 0x10000a09, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ec27c | 234 |
| expr_469 | ExprNode | (unique, 0x10000a19, 8) (unique, 0x10000681, 8), (unique, 0x10000a11, 8), (co... | — | — |
| stmt_470 | StmtNode | assignment | 0x7ec27c | 235 |
| expr_471 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a19, 8), (const, 0xc, 8) | — | — |
| stmt_472 | StmtNode | store | 0x7ec284 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d4d, 8), (const, 0x3f800000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ec284 | 237 |
| expr_475 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x13a, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ec284 | 238 |
| expr_477 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x13a, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ec284 | 239 |
| expr_479 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x13a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ec284 | 240 |
| expr_481 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x13a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ec284 | 241 |
| expr_483 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ec284 | 242 |
| expr_485 | ExprNode | (unique, 0x10000699, 8) (unique, 0x100001b9, 8), (const, 0x12000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ec284 | 243 |
| expr_487 | ExprNode | (unique, 0x10000a29, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ec284 | 244 |
| expr_489 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x10000a29, 8), (const, 0x1, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ec284 | 245 |
| expr_491 | ExprNode | (unique, 0x10000a39, 8) (unique, 0x10000699, 8), (unique, 0x10000a31, 8), (co... | — | — |
| stmt_492 | StmtNode | assignment | 0x7ec284 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ec108 | (unique, 0x10000d85, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000d85, 4) | (ram, 0xe20710, 4) | inferred |
| 1 | 0x7ec13c | (register, 0x4080, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4080, 8) | (ram, 0xe20710, 4) | inferred |
| 2 | 0x7ec14c | (ram, 0xe2070c, 4) = copy((const, 0x1, 4)) | (ram, 0xe2070c, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x7ec154 | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 4 | 0x7ec154 | (unique, 0x10000351, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x10000351, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 5 | 0x7ec154 | (register, 0x4078, 8) = ptradd((unique, 0x100002e9, 8), (unique, 0x10000351, 8), (const, 0x2, 8)) | (register, 0x4078, 8) | (unique, 0x100002e9, 8), (unique, 0x10000351, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7ec158 | (unique, 0x10000056, 2) = int_or((unique, 0x1000005a, 2), (const, 0x1, 2)) | (unique, 0x10000056, 2) | (unique, 0x1000005a, 2), (const, 0x1, 2) | inferred |
| 7 | 0x7ec158 | (unique, 0x1000002c, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x1000002c, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 8 | 0x7ec15c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000cf9, 8) | exact |
| 9 | 0x7ec15c | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ec15c | (unique, 0x100008b9, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100008b9, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ec15c | (unique, 0x10000cf9, 8) = ptrsub((unique, 0x10000d95, 8), (const, 0x0, 8)) | (unique, 0x10000cf9, 8) | (unique, 0x10000d95, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ec15c | (unique, 0x10000d95, 8) = ptrsub((unique, 0x100008b9, 8), (const, 0x0, 4)) | (unique, 0x10000d95, 8) | (unique, 0x100008b9, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7ec160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7ec160 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ec160 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ec160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d9d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d9d, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7ec160 | (unique, 0x10000d9d, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x0, 4)) | (unique, 0x10000d9d, 8) | (unique, 0x100008c1, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7ec164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7ec164 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ec164 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ec164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000da5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000da5, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7ec164 | (unique, 0x10000da5, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 4)) | (unique, 0x10000da5, 8) | (unique, 0x100008d1, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7ec168 | *((unique, 0xbe00, 8)) = (unique, 0x10000056, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000056, 2) | exact |
| 24 | 0x7ec168 | (unique, 0x1000005a, 2) = subpiece((unique, 0x1000002c, 4), (const, 0x0, 4)) | (unique, 0x1000005a, 2) | (unique, 0x1000002c, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7ec168 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x4a, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x7ec168 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x4a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x7ec168 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x4a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x7ec168 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x4a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x7ec168 | (unique, 0x10000301, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000301, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 30 | 0x7ec168 | (unique, 0x100004e1, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x100004e1, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 31 | 0x7ec168 | (unique, 0x100004e9, 8) = (unique, 0x100004e1, 8) + (const, 0x1, 8) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x1, 8) | exact |
| 32 | 0x7ec168 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000301, 8), (unique, 0x100004e9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000301, 8), (unique, 0x100004e9, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7ec170 | (unique, 0x1000006a, 2) = int_or((unique, 0x1000006e, 2), (const, 0x3, 2)) | (unique, 0x1000006a, 2) | (unique, 0x1000006e, 2), (const, 0x3, 2) | inferred |
| 34 | 0x7ec170 | (unique, 0x10000038, 4) = int_left((unique, 0x10000d85, 4), (const, 0x2, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000d85, 4), (const, 0x2, 4) | inferred |
| 35 | 0x7ec178 | *((unique, 0xbe00, 8)) = (unique, 0x1000006a, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000006a, 2) | exact |
| 36 | 0x7ec178 | (unique, 0x1000006e, 2) = subpiece((unique, 0x10000038, 4), (const, 0x0, 4)) | (unique, 0x1000006e, 2) | (unique, 0x10000038, 4), (const, 0x0, 4) | inferred |
| 37 | 0x7ec178 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x64, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x64, 4) | inferred |
| 38 | 0x7ec178 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x64, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x64, 4) | inferred |
| 39 | 0x7ec178 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x64, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x64, 4) | inferred |
| 40 | 0x7ec178 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x64, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x64, 4) | inferred |
| 41 | 0x7ec178 | (unique, 0x10000321, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000321, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 42 | 0x7ec178 | (unique, 0x100004f9, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x100004f9, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 43 | 0x7ec178 | (unique, 0x10000501, 8) = (unique, 0x100004f9, 8) + (const, 0x3, 8) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x3, 8) | exact |
| 44 | 0x7ec178 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000321, 8), (unique, 0x10000501, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000321, 8), (unique, 0x10000501, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7ec17c | (unique, 0x4fd00, 4) = int_left((unique, 0x10000d85, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000d85, 4), (const, 0x2, 4) | inferred |
| 46 | 0x7ec180 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 47 | 0x7ec188 | *((register, 0x4078, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x7ec188 | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7ec188 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x6d, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x7ec188 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x6d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x6d, 4) | inferred |
| 51 | 0x7ec188 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x6d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x7ec188 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x6d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x7ec18c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 54 | 0x7ec18c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x70, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x70, 4) | inferred |
| 55 | 0x7ec18c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x70, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x70, 4) | inferred |
| 56 | 0x7ec18c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x70, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x70, 4) | inferred |
| 57 | 0x7ec18c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x70, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x70, 4) | inferred |
| 58 | 0x7ec18c | (unique, 0x10000331, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000331, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 59 | 0x7ec18c | (unique, 0x10000511, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x10000511, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 60 | 0x7ec18c | (unique, 0x10000519, 8) = (unique, 0x10000511, 8) + (const, 0x4, 8) | (unique, 0x10000519, 8) | (unique, 0x10000511, 8), (const, 0x4, 8) | exact |
| 61 | 0x7ec18c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000331, 8), (unique, 0x10000519, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000331, 8), (unique, 0x10000519, 8), (const, 0x2, 8) | inferred |
| 62 | 0x7ec18c | (unique, 0x10000d7d, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x10000d7d, 4) | (ram, 0xe20700, 4) | inferred |
| 63 | 0x7ec18c | (unique, 0x10000d81, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x10000d81, 4) | (ram, 0xe20708, 4) | inferred |
| 64 | 0x7ec1a0 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x7ec1a4 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x7ec1ac | (unique, 0x74a00, 2) = int_or((unique, 0x1000007c, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000007c, 2), (const, 0x2, 2) | inferred |
| 67 | 0x7ec1ac | (unique, 0x10000044, 4) = int_left((unique, 0x10000d85, 4), (const, 0x2, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000d85, 4), (const, 0x2, 4) | inferred |
| 68 | 0x7ec1b0 | (unique, 0x55e00, 4) = int_mult((register, 0x4090, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4090, 4), (unique, 0x7cb00, 4) | inferred |
| 69 | 0x7ec1b0 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x7ec1b4 | (unique, 0x55e00, 4) = int_mult((register, 0x4088, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4088, 4), (unique, 0x7cb00, 4) | inferred |
| 71 | 0x7ec1b4 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x7ec1b8 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (unique, 0x7cb00, 4) | inferred |
| 73 | 0x7ec1b8 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x7ec1bc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 75 | 0x7ec1bc | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x12000, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000089, 8), (const, 0x12000, 8) | inferred |
| 76 | 0x7ec1bc | (unique, 0x100008e1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100008e1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7ec1bc | (unique, 0x23a00, 8) = ptradd((unique, 0x10000531, 8), (unique, 0x100008e1, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x10000531, 8), (unique, 0x100008e1, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x7ec1c0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 79 | 0x7ec1c0 | (unique, 0x1000007c, 2) = subpiece((unique, 0x10000044, 4), (const, 0x0, 4)) | (unique, 0x1000007c, 2) | (unique, 0x10000044, 4), (const, 0x0, 4) | inferred |
| 80 | 0x7ec1c0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xa8, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xa8, 4) | inferred |
| 81 | 0x7ec1c0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xa8, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xa8, 4) | inferred |
| 82 | 0x7ec1c0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xa8, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xa8, 4) | inferred |
| 83 | 0x7ec1c0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xa8, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xa8, 4) | inferred |
| 84 | 0x7ec1c0 | (unique, 0x10000311, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000311, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 85 | 0x7ec1c0 | (unique, 0x10000541, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x10000541, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 86 | 0x7ec1c0 | (unique, 0x10000549, 8) = (unique, 0x10000541, 8) + (const, 0x2, 8) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x2, 8) | exact |
| 87 | 0x7ec1c0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000311, 8), (unique, 0x10000549, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000311, 8), (unique, 0x10000549, 8), (const, 0x2, 8) | inferred |
| 88 | 0x7ec1c4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 89 | 0x7ec1c4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xab, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xab, 4) | inferred |
| 90 | 0x7ec1c4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xab, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xab, 4) | inferred |
| 91 | 0x7ec1c4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xab, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xab, 4) | inferred |
| 92 | 0x7ec1c4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xab, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xab, 4) | inferred |
| 93 | 0x7ec1c4 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 94 | 0x7ec1c4 | (unique, 0x10000559, 8) = int_mult((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x10000559, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 95 | 0x7ec1c4 | (unique, 0x10000561, 8) = (unique, 0x10000559, 8) + (const, 0x5, 8) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x5, 8) | exact |
| 96 | 0x7ec1c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000341, 8), (unique, 0x10000561, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000341, 8), (unique, 0x10000561, 8), (const, 0x2, 8) | inferred |
| 97 | 0x7ec1d4 | *((unique, 0x10000d11, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d11, 8), (register, 0x5080, 4) | exact |
| 98 | 0x7ec1d4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xb0, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x7ec1d4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xb0, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xb0, 4) | inferred |
| 100 | 0x7ec1d4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xb0, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xb0, 4) | inferred |
| 101 | 0x7ec1d4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xb0, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xb0, 4) | inferred |
| 102 | 0x7ec1d4 | (unique, 0x10000d11, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000d11, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ec1dc | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 104 | 0x7ec1dc | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xb4, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xb4, 4) | inferred |
| 105 | 0x7ec1dc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xb4, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xb4, 4) | inferred |
| 106 | 0x7ec1dc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xb4, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xb4, 4) | inferred |
| 107 | 0x7ec1dc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xb4, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xb4, 4) | inferred |
| 108 | 0x7ec1dc | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 109 | 0x7ec1dc | (unique, 0x10000579, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x12000, 8)) | (unique, 0x10000579, 8) | (unique, 0x100000b9, 8), (const, 0x12000, 8) | inferred |
| 110 | 0x7ec1dc | (unique, 0x100008f1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100008f1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 111 | 0x7ec1dc | (unique, 0x100008f9, 8) = ptradd((unique, 0x10000579, 8), (unique, 0x100008f1, 8), (const, 0x1c, 8)) | (unique, 0x100008f9, 8) | (unique, 0x10000579, 8), (unique, 0x100008f1, 8), (const, 0x1c, 8) | inferred |
| 112 | 0x7ec1dc | (unique, 0x284300, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100008f9, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7ec200 | *((unique, 0xe300, 8)) = (unique, 0x10000d7d, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | exact |
| 114 | 0x7ec200 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xce, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xce, 4) | inferred |
| 115 | 0x7ec200 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xce, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xce, 4) | inferred |
| 116 | 0x7ec200 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xce, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xce, 4) | inferred |
| 117 | 0x7ec200 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xce, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xce, 4) | inferred |
| 118 | 0x7ec200 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 119 | 0x7ec200 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x12000, 8)) | (unique, 0x10000591, 8) | (unique, 0x100000c9, 8), (const, 0x12000, 8) | inferred |
| 120 | 0x7ec200 | (unique, 0x10000909, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000909, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 121 | 0x7ec200 | (unique, 0x10000911, 8) = ptradd((unique, 0x10000591, 8), (unique, 0x10000909, 8), (const, 0x1c, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000591, 8), (unique, 0x10000909, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x7ec200 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000911, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7ec208 | *((unique, 0xe300, 8)) = (unique, 0x10000d81, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | exact |
| 124 | 0x7ec208 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xd5, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xd5, 4) | inferred |
| 125 | 0x7ec208 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xd5, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xd5, 4) | inferred |
| 126 | 0x7ec208 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xd5, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xd5, 4) | inferred |
| 127 | 0x7ec208 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xd5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xd5, 4) | inferred |
| 128 | 0x7ec208 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 129 | 0x7ec208 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x12000, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100000d9, 8), (const, 0x12000, 8) | inferred |
| 130 | 0x7ec208 | (unique, 0x10000921, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000921, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 131 | 0x7ec208 | (unique, 0x10000929, 8) = ptradd((unique, 0x100005a9, 8), (unique, 0x10000921, 8), (const, 0x1c, 8)) | (unique, 0x10000929, 8) | (unique, 0x100005a9, 8), (unique, 0x10000921, 8), (const, 0x1c, 8) | inferred |
| 132 | 0x7ec208 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000929, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000929, 8), (const, 0xc, 8) | inferred |
| 133 | 0x7ec210 | *((unique, 0x10000d31, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x0, 4) | exact |
| 134 | 0x7ec210 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xdd, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xdd, 4) | inferred |
| 135 | 0x7ec210 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xdd, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xdd, 4) | inferred |
| 136 | 0x7ec210 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xdd, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xdd, 4) | inferred |
| 137 | 0x7ec210 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xdd, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xdd, 4) | inferred |
| 138 | 0x7ec210 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 139 | 0x7ec210 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x12000, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000129, 8), (const, 0x12000, 8) | inferred |
| 140 | 0x7ec210 | (unique, 0x10000939, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000939, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7ec210 | (unique, 0x10000941, 8) = ptradd((unique, 0x100005c1, 8), (unique, 0x10000939, 8), (const, 0x1c, 8)) | (unique, 0x10000941, 8) | (unique, 0x100005c1, 8), (unique, 0x10000939, 8), (const, 0x1c, 8) | inferred |
| 142 | 0x7ec210 | (unique, 0x10000d31, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x14, 8)) | (unique, 0x10000d31, 8) | (unique, 0x10000941, 8), (const, 0x14, 8) | inferred |
| 143 | 0x7ec210 | (unique, 0x10000d39, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x18, 8)) | (unique, 0x10000d39, 8) | (unique, 0x10000941, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7ec210 | *((unique, 0x10000d39, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d39, 8), (const, 0x0, 4) | exact |
| 145 | 0x7ec218 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 146 | 0x7ec218 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d41, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d41, 4), (const, 0x0, 4) | inferred |
| 147 | 0x7ec218 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xe4, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xe4, 4) | inferred |
| 148 | 0x7ec218 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xe4, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xe4, 4) | inferred |
| 149 | 0x7ec218 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xe4, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xe4, 4) | inferred |
| 150 | 0x7ec218 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xe4, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xe4, 4) | inferred |
| 151 | 0x7ec218 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 152 | 0x7ec218 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x12000, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100000e9, 8), (const, 0x12000, 8) | inferred |
| 153 | 0x7ec218 | (unique, 0x10000951, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000951, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 154 | 0x7ec218 | (unique, 0x10000959, 8) = ptradd((unique, 0x100005d9, 8), (unique, 0x10000951, 8), (const, 0x1c, 8)) | (unique, 0x10000959, 8) | (unique, 0x100005d9, 8), (unique, 0x10000951, 8), (const, 0x1c, 8) | inferred |
| 155 | 0x7ec218 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000959, 8), (const, 0x10, 8) | inferred |
| 156 | 0x7ec218 | (unique, 0x10000d41, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d41, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 157 | 0x7ec220 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 158 | 0x7ec220 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d45, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d45, 4), (const, 0x0, 4) | inferred |
| 159 | 0x7ec220 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xeb, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xeb, 4) | inferred |
| 160 | 0x7ec220 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xeb, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xeb, 4) | inferred |
| 161 | 0x7ec220 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xeb, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xeb, 4) | inferred |
| 162 | 0x7ec220 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xeb, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xeb, 4) | inferred |
| 163 | 0x7ec220 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 164 | 0x7ec220 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x12000, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100000f9, 8), (const, 0x12000, 8) | inferred |
| 165 | 0x7ec220 | (unique, 0x10000969, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000969, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 166 | 0x7ec220 | (unique, 0x10000971, 8) = ptradd((unique, 0x100005f1, 8), (unique, 0x10000969, 8), (const, 0x1c, 8)) | (unique, 0x10000971, 8) | (unique, 0x100005f1, 8), (unique, 0x10000969, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x7ec220 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000971, 8), (const, 0x11, 8) | inferred |
| 168 | 0x7ec220 | (unique, 0x10000d45, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d45, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 169 | 0x7ec228 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x7ec244 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 171 | 0x7ec244 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d49, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d49, 4), (const, 0x0, 4) | inferred |
| 172 | 0x7ec244 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x108, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x108, 4) | inferred |
| 173 | 0x7ec244 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x108, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x108, 4) | inferred |
| 174 | 0x7ec244 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x108, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x108, 4) | inferred |
| 175 | 0x7ec244 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x108, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x108, 4) | inferred |
| 176 | 0x7ec244 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 177 | 0x7ec244 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x12000, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000109, 8), (const, 0x12000, 8) | inferred |
| 178 | 0x7ec244 | (unique, 0x10000981, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000981, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7ec244 | (unique, 0x10000989, 8) = ptradd((unique, 0x10000609, 8), (unique, 0x10000981, 8), (const, 0x1c, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000609, 8), (unique, 0x10000981, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x7ec244 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000989, 8), (const, 0x12, 8) | inferred |
| 181 | 0x7ec244 | (unique, 0x10000d49, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d49, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 182 | 0x7ec24c | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 183 | 0x7ec24c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x10f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x10f, 4) | inferred |
| 184 | 0x7ec24c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x10f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x10f, 4) | inferred |
| 185 | 0x7ec24c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x10f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x10f, 4) | inferred |
| 186 | 0x7ec24c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x10f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x10f, 4) | inferred |
| 187 | 0x7ec24c | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 188 | 0x7ec24c | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x12000, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000119, 8), (const, 0x12000, 8) | inferred |
| 189 | 0x7ec24c | (unique, 0x10000999, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000999, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7ec24c | (unique, 0x100009a1, 8) = ptradd((unique, 0x10000621, 8), (unique, 0x10000999, 8), (const, 0x1c, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000621, 8), (unique, 0x10000999, 8), (const, 0x1c, 8) | inferred |
| 191 | 0x7ec24c | (unique, 0xe300, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x100009a1, 8), (const, 0x13, 8) | inferred |
| 192 | 0x7ec254 | *((unique, 0x10000d19, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d19, 8), (register, 0x5040, 4) | exact |
| 193 | 0x7ec254 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x113, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x113, 4) | inferred |
| 194 | 0x7ec254 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x113, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x113, 4) | inferred |
| 195 | 0x7ec254 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x113, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x113, 4) | inferred |
| 196 | 0x7ec254 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x113, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x113, 4) | inferred |
| 197 | 0x7ec254 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 198 | 0x7ec254 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x12000, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000139, 8), (const, 0x12000, 8) | inferred |
| 199 | 0x7ec254 | (unique, 0x100009b1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100009b1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 200 | 0x7ec254 | (unique, 0x100009b9, 8) = (unique, 0x100009b1, 8) + (const, 0x1, 8) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x1, 8) | exact |
| 201 | 0x7ec254 | (unique, 0x284300, 8) = ptradd((unique, 0x10000639, 8), (unique, 0x100009b9, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x10000639, 8), (unique, 0x100009b9, 8), (const, 0x1c, 8) | inferred |
| 202 | 0x7ec254 | (unique, 0x10000d19, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d19, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7ec258 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 204 | 0x7ec258 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x116, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x116, 4) | inferred |
| 205 | 0x7ec258 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x116, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x116, 4) | inferred |
| 206 | 0x7ec258 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x116, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x116, 4) | inferred |
| 207 | 0x7ec258 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x116, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x116, 4) | inferred |
| 208 | 0x7ec258 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 209 | 0x7ec258 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x12000, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000149, 8), (const, 0x12000, 8) | inferred |
| 210 | 0x7ec258 | (unique, 0x100009c9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100009c9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7ec258 | (unique, 0x100009d1, 8) = (unique, 0x100009c9, 8) + (const, 0x1, 8) | (unique, 0x100009d1, 8) | (unique, 0x100009c9, 8), (const, 0x1, 8) | exact |
| 212 | 0x7ec258 | (unique, 0x100009d9, 8) = ptradd((unique, 0x10000651, 8), (unique, 0x100009d1, 8), (const, 0x1c, 8)) | (unique, 0x100009d9, 8) | (unique, 0x10000651, 8), (unique, 0x100009d1, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x7ec258 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009d9, 8), (const, 0x4, 8) | inferred |
| 214 | 0x7ec260 | *((unique, 0xe300, 8)) = (unique, 0x10000d7d, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | exact |
| 215 | 0x7ec260 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x11d, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x11d, 4) | inferred |
| 216 | 0x7ec260 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x11d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x11d, 4) | inferred |
| 217 | 0x7ec260 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x11d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x11d, 4) | inferred |
| 218 | 0x7ec260 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x11d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x11d, 4) | inferred |
| 219 | 0x7ec260 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 220 | 0x7ec260 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x12000, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000159, 8), (const, 0x12000, 8) | inferred |
| 221 | 0x7ec260 | (unique, 0x100009e9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100009e9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 222 | 0x7ec260 | (unique, 0x100009f1, 8) = (unique, 0x100009e9, 8) + (const, 0x1, 8) | (unique, 0x100009f1, 8) | (unique, 0x100009e9, 8), (const, 0x1, 8) | exact |
| 223 | 0x7ec260 | (unique, 0x100009f9, 8) = ptradd((unique, 0x10000669, 8), (unique, 0x100009f1, 8), (const, 0x1c, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000669, 8), (unique, 0x100009f1, 8), (const, 0x1c, 8) | inferred |
| 224 | 0x7ec260 | (unique, 0xe300, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009f9, 8), (const, 0x8, 8) | inferred |
| 225 | 0x7ec27c | *((unique, 0xe300, 8)) = (unique, 0x10000d81, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | exact |
| 226 | 0x7ec27c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x133, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x133, 4) | inferred |
| 227 | 0x7ec27c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x133, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x133, 4) | inferred |
| 228 | 0x7ec27c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x133, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x133, 4) | inferred |
| 229 | 0x7ec27c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x133, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x133, 4) | inferred |
| 230 | 0x7ec27c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 231 | 0x7ec27c | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x12000, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000169, 8), (const, 0x12000, 8) | inferred |
| 232 | 0x7ec27c | (unique, 0x10000a09, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000a09, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 233 | 0x7ec27c | (unique, 0x10000a11, 8) = (unique, 0x10000a09, 8) + (const, 0x1, 8) | (unique, 0x10000a11, 8) | (unique, 0x10000a09, 8), (const, 0x1, 8) | exact |
| 234 | 0x7ec27c | (unique, 0x10000a19, 8) = ptradd((unique, 0x10000681, 8), (unique, 0x10000a11, 8), (const, 0x1c, 8)) | (unique, 0x10000a19, 8) | (unique, 0x10000681, 8), (unique, 0x10000a11, 8), (const, 0x1c, 8) | inferred |
| 235 | 0x7ec27c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a19, 8), (const, 0xc, 8) | inferred |
| 236 | 0x7ec284 | *((unique, 0x10000d4d, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d4d, 8), (const, 0x3f800000, 4) | exact |
| 237 | 0x7ec284 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x13a, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x13a, 4) | inferred |
| 238 | 0x7ec284 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x13a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x13a, 4) | inferred |
| 239 | 0x7ec284 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x13a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x13a, 4) | inferred |
| 240 | 0x7ec284 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x13a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x13a, 4) | inferred |
| 241 | 0x7ec284 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 242 | 0x7ec284 | (unique, 0x10000699, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x12000, 8)) | (unique, 0x10000699, 8) | (unique, 0x100001b9, 8), (const, 0x12000, 8) | inferred |
| 243 | 0x7ec284 | (unique, 0x10000a29, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000a29, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 244 | 0x7ec284 | (unique, 0x10000a31, 8) = (unique, 0x10000a29, 8) + (const, 0x1, 8) | (unique, 0x10000a31, 8) | (unique, 0x10000a29, 8), (const, 0x1, 8) | exact |
| 245 | 0x7ec284 | (unique, 0x10000a39, 8) = ptradd((unique, 0x10000699, 8), (unique, 0x10000a31, 8), (const, 0x1c, 8)) | (unique, 0x10000a39, 8) | (unique, 0x10000699, 8), (unique, 0x10000a31, 8), (const, 0x1c, 8) | inferred |
| 246 | 0x7ec284 | (unique, 0x10000d4d, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x14, 8)) | (unique, 0x10000d4d, 8) | (unique, 0x10000a39, 8), (const, 0x14, 8) | inferred |
| 247 | 0x7ec284 | (unique, 0x10000d55, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x18, 8)) | (unique, 0x10000d55, 8) | (unique, 0x10000a39, 8), (const, 0x18, 8) | inferred |
| 248 | 0x7ec284 | *((unique, 0x10000d55, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d55, 8), (const, 0x0, 4) | exact |
| 249 | 0x7ec290 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 250 | 0x7ec290 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x142, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x142, 4) | inferred |
| 251 | 0x7ec290 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x142, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x142, 4) | inferred |
| 252 | 0x7ec290 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x142, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x142, 4) | inferred |
| 253 | 0x7ec290 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x142, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x142, 4) | inferred |
| 254 | 0x7ec290 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 255 | 0x7ec290 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x12000, 8)) | (unique, 0x100006b1, 8) | (unique, 0x10000179, 8), (const, 0x12000, 8) | inferred |
| 256 | 0x7ec290 | (unique, 0x10000a49, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000a49, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7ec290 | (unique, 0x10000a51, 8) = (unique, 0x10000a49, 8) + (const, 0x1, 8) | (unique, 0x10000a51, 8) | (unique, 0x10000a49, 8), (const, 0x1, 8) | exact |
| 258 | 0x7ec290 | (unique, 0x10000a59, 8) = ptradd((unique, 0x100006b1, 8), (unique, 0x10000a51, 8), (const, 0x1c, 8)) | (unique, 0x10000a59, 8) | (unique, 0x100006b1, 8), (unique, 0x10000a51, 8), (const, 0x1c, 8) | inferred |
| 259 | 0x7ec290 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a59, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a59, 8), (const, 0x10, 8) | inferred |
| 260 | 0x7ec298 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 261 | 0x7ec298 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x149, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x149, 4) | inferred |
| 262 | 0x7ec298 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x149, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x149, 4) | inferred |
| 263 | 0x7ec298 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x149, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x149, 4) | inferred |
| 264 | 0x7ec298 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x149, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x149, 4) | inferred |
| 265 | 0x7ec298 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 266 | 0x7ec298 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x12000, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000189, 8), (const, 0x12000, 8) | inferred |
| 267 | 0x7ec298 | (unique, 0x10000a69, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000a69, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 268 | 0x7ec298 | (unique, 0x10000a71, 8) = (unique, 0x10000a69, 8) + (const, 0x1, 8) | (unique, 0x10000a71, 8) | (unique, 0x10000a69, 8), (const, 0x1, 8) | exact |
| 269 | 0x7ec298 | (unique, 0x10000a79, 8) = ptradd((unique, 0x100006c9, 8), (unique, 0x10000a71, 8), (const, 0x1c, 8)) | (unique, 0x10000a79, 8) | (unique, 0x100006c9, 8), (unique, 0x10000a71, 8), (const, 0x1c, 8) | inferred |
| 270 | 0x7ec298 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a79, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a79, 8), (const, 0x11, 8) | inferred |
| 271 | 0x7ec2a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x7ec2b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 273 | 0x7ec2b8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x164, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x164, 4) | inferred |
| 274 | 0x7ec2b8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x164, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x164, 4) | inferred |
| 275 | 0x7ec2b8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x164, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x164, 4) | inferred |
| 276 | 0x7ec2b8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x164, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x164, 4) | inferred |
| 277 | 0x7ec2b8 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 278 | 0x7ec2b8 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x12000, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000199, 8), (const, 0x12000, 8) | inferred |
| 279 | 0x7ec2b8 | (unique, 0x10000a89, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000a89, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 280 | 0x7ec2b8 | (unique, 0x10000a91, 8) = (unique, 0x10000a89, 8) + (const, 0x1, 8) | (unique, 0x10000a91, 8) | (unique, 0x10000a89, 8), (const, 0x1, 8) | exact |
| 281 | 0x7ec2b8 | (unique, 0x10000a99, 8) = ptradd((unique, 0x100006e1, 8), (unique, 0x10000a91, 8), (const, 0x1c, 8)) | (unique, 0x10000a99, 8) | (unique, 0x100006e1, 8), (unique, 0x10000a91, 8), (const, 0x1c, 8) | inferred |
| 282 | 0x7ec2b8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a99, 8), (const, 0x12, 8) | inferred |
| 283 | 0x7ec2c0 | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 284 | 0x7ec2c0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x16b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x16b, 4) | inferred |
| 285 | 0x7ec2c0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x16b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x16b, 4) | inferred |
| 286 | 0x7ec2c0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x16b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x16b, 4) | inferred |
| 287 | 0x7ec2c0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x16b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x16b, 4) | inferred |
| 288 | 0x7ec2c0 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 289 | 0x7ec2c0 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x12000, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100001a9, 8), (const, 0x12000, 8) | inferred |
| 290 | 0x7ec2c0 | (unique, 0x10000aa9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000aa9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 291 | 0x7ec2c0 | (unique, 0x10000ab1, 8) = (unique, 0x10000aa9, 8) + (const, 0x1, 8) | (unique, 0x10000ab1, 8) | (unique, 0x10000aa9, 8), (const, 0x1, 8) | exact |
| 292 | 0x7ec2c0 | (unique, 0x10000ab9, 8) = ptradd((unique, 0x100006f9, 8), (unique, 0x10000ab1, 8), (const, 0x1c, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x100006f9, 8), (unique, 0x10000ab1, 8), (const, 0x1c, 8) | inferred |
| 293 | 0x7ec2c0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ab9, 8), (const, 0x13, 8) | inferred |
| 294 | 0x7ec2c8 | *((unique, 0x10000d21, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d21, 8), (register, 0x5040, 4) | exact |
| 295 | 0x7ec2c8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x16f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x16f, 4) | inferred |
| 296 | 0x7ec2c8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x16f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x16f, 4) | inferred |
| 297 | 0x7ec2c8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x16f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x16f, 4) | inferred |
| 298 | 0x7ec2c8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x16f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x16f, 4) | inferred |
| 299 | 0x7ec2c8 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 300 | 0x7ec2c8 | (unique, 0x10000711, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x12000, 8)) | (unique, 0x10000711, 8) | (unique, 0x100001c9, 8), (const, 0x12000, 8) | inferred |
| 301 | 0x7ec2c8 | (unique, 0x10000ac9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000ac9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 302 | 0x7ec2c8 | (unique, 0x10000ad1, 8) = (unique, 0x10000ac9, 8) + (const, 0x2, 8) | (unique, 0x10000ad1, 8) | (unique, 0x10000ac9, 8), (const, 0x2, 8) | exact |
| 303 | 0x7ec2c8 | (unique, 0x284300, 8) = ptradd((unique, 0x10000711, 8), (unique, 0x10000ad1, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x10000711, 8), (unique, 0x10000ad1, 8), (const, 0x1c, 8) | inferred |
| 304 | 0x7ec2c8 | (unique, 0x10000d21, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d21, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7ec2cc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 306 | 0x7ec2cc | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x172, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x172, 4) | inferred |
| 307 | 0x7ec2cc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x172, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x172, 4) | inferred |
| 308 | 0x7ec2cc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x172, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x172, 4) | inferred |
| 309 | 0x7ec2cc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x172, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x172, 4) | inferred |
| 310 | 0x7ec2cc | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 311 | 0x7ec2cc | (unique, 0x10000729, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x12000, 8)) | (unique, 0x10000729, 8) | (unique, 0x100001d9, 8), (const, 0x12000, 8) | inferred |
| 312 | 0x7ec2cc | (unique, 0x10000ae1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000ae1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 313 | 0x7ec2cc | (unique, 0x10000ae9, 8) = (unique, 0x10000ae1, 8) + (const, 0x2, 8) | (unique, 0x10000ae9, 8) | (unique, 0x10000ae1, 8), (const, 0x2, 8) | exact |
| 314 | 0x7ec2cc | (unique, 0x10000af1, 8) = ptradd((unique, 0x10000729, 8), (unique, 0x10000ae9, 8), (const, 0x1c, 8)) | (unique, 0x10000af1, 8) | (unique, 0x10000729, 8), (unique, 0x10000ae9, 8), (const, 0x1c, 8) | inferred |
| 315 | 0x7ec2cc | (unique, 0x284300, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000af1, 8), (const, 0x4, 8) | inferred |
| 316 | 0x7ec2d4 | *((unique, 0xe300, 8)) = (unique, 0x10000d7d, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | exact |
| 317 | 0x7ec2d4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x179, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x179, 4) | inferred |
| 318 | 0x7ec2d4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x179, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x179, 4) | inferred |
| 319 | 0x7ec2d4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x179, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x179, 4) | inferred |
| 320 | 0x7ec2d4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x179, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x179, 4) | inferred |
| 321 | 0x7ec2d4 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 322 | 0x7ec2d4 | (unique, 0x10000741, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x12000, 8)) | (unique, 0x10000741, 8) | (unique, 0x100001e9, 8), (const, 0x12000, 8) | inferred |
| 323 | 0x7ec2d4 | (unique, 0x10000b01, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000b01, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 324 | 0x7ec2d4 | (unique, 0x10000b09, 8) = (unique, 0x10000b01, 8) + (const, 0x2, 8) | (unique, 0x10000b09, 8) | (unique, 0x10000b01, 8), (const, 0x2, 8) | exact |
| 325 | 0x7ec2d4 | (unique, 0x10000b11, 8) = ptradd((unique, 0x10000741, 8), (unique, 0x10000b09, 8), (const, 0x1c, 8)) | (unique, 0x10000b11, 8) | (unique, 0x10000741, 8), (unique, 0x10000b09, 8), (const, 0x1c, 8) | inferred |
| 326 | 0x7ec2d4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b11, 8), (const, 0x8, 8) | inferred |
| 327 | 0x7ec2f0 | *((unique, 0xe300, 8)) = (unique, 0x10000d81, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | exact |
| 328 | 0x7ec2f0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x18e, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x18e, 4) | inferred |
| 329 | 0x7ec2f0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x18e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x18e, 4) | inferred |
| 330 | 0x7ec2f0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x18e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x18e, 4) | inferred |
| 331 | 0x7ec2f0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x18e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x18e, 4) | inferred |
| 332 | 0x7ec2f0 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 333 | 0x7ec2f0 | (unique, 0x10000759, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x12000, 8)) | (unique, 0x10000759, 8) | (unique, 0x100001f9, 8), (const, 0x12000, 8) | inferred |
| 334 | 0x7ec2f0 | (unique, 0x10000b21, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000b21, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 335 | 0x7ec2f0 | (unique, 0x10000b29, 8) = (unique, 0x10000b21, 8) + (const, 0x2, 8) | (unique, 0x10000b29, 8) | (unique, 0x10000b21, 8), (const, 0x2, 8) | exact |
| 336 | 0x7ec2f0 | (unique, 0x10000b31, 8) = ptradd((unique, 0x10000759, 8), (unique, 0x10000b29, 8), (const, 0x1c, 8)) | (unique, 0x10000b31, 8) | (unique, 0x10000759, 8), (unique, 0x10000b29, 8), (const, 0x1c, 8) | inferred |
| 337 | 0x7ec2f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b31, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b31, 8), (const, 0xc, 8) | inferred |
| 338 | 0x7ec2f8 | *((unique, 0x10000d5d, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d5d, 8), (const, 0x3f800000, 4) | exact |
| 339 | 0x7ec2f8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x195, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x195, 4) | inferred |
| 340 | 0x7ec2f8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x195, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x195, 4) | inferred |
| 341 | 0x7ec2f8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x195, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x195, 4) | inferred |
| 342 | 0x7ec2f8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x195, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x195, 4) | inferred |
| 343 | 0x7ec2f8 | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 344 | 0x7ec2f8 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x12000, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000249, 8), (const, 0x12000, 8) | inferred |
| 345 | 0x7ec2f8 | (unique, 0x10000b41, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000b41, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 346 | 0x7ec2f8 | (unique, 0x10000b49, 8) = (unique, 0x10000b41, 8) + (const, 0x2, 8) | (unique, 0x10000b49, 8) | (unique, 0x10000b41, 8), (const, 0x2, 8) | exact |
| 347 | 0x7ec2f8 | (unique, 0x10000b51, 8) = ptradd((unique, 0x10000771, 8), (unique, 0x10000b49, 8), (const, 0x1c, 8)) | (unique, 0x10000b51, 8) | (unique, 0x10000771, 8), (unique, 0x10000b49, 8), (const, 0x1c, 8) | inferred |
| 348 | 0x7ec2f8 | (unique, 0x10000d5d, 8) = ptrsub((unique, 0x10000b51, 8), (const, 0x14, 8)) | (unique, 0x10000d5d, 8) | (unique, 0x10000b51, 8), (const, 0x14, 8) | inferred |
| 349 | 0x7ec2f8 | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000b51, 8), (const, 0x18, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000b51, 8), (const, 0x18, 8) | inferred |
| 350 | 0x7ec2f8 | *((unique, 0x10000d65, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d65, 8), (const, 0x3f800000, 4) | exact |
| 351 | 0x7ec304 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 352 | 0x7ec304 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x19d, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x19d, 4) | inferred |
| 353 | 0x7ec304 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x19d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x19d, 4) | inferred |
| 354 | 0x7ec304 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x19d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x19d, 4) | inferred |
| 355 | 0x7ec304 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x19d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x19d, 4) | inferred |
| 356 | 0x7ec304 | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 357 | 0x7ec304 | (unique, 0x10000789, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x12000, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000209, 8), (const, 0x12000, 8) | inferred |
| 358 | 0x7ec304 | (unique, 0x10000b61, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000b61, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 359 | 0x7ec304 | (unique, 0x10000b69, 8) = (unique, 0x10000b61, 8) + (const, 0x2, 8) | (unique, 0x10000b69, 8) | (unique, 0x10000b61, 8), (const, 0x2, 8) | exact |
| 360 | 0x7ec304 | (unique, 0x10000b71, 8) = ptradd((unique, 0x10000789, 8), (unique, 0x10000b69, 8), (const, 0x1c, 8)) | (unique, 0x10000b71, 8) | (unique, 0x10000789, 8), (unique, 0x10000b69, 8), (const, 0x1c, 8) | inferred |
| 361 | 0x7ec304 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b71, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b71, 8), (const, 0x10, 8) | inferred |
| 362 | 0x7ec30c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 363 | 0x7ec30c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1a4, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1a4, 4) | inferred |
| 364 | 0x7ec30c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1a4, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1a4, 4) | inferred |
| 365 | 0x7ec30c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1a4, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1a4, 4) | inferred |
| 366 | 0x7ec30c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1a4, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1a4, 4) | inferred |
| 367 | 0x7ec30c | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 368 | 0x7ec30c | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x12000, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000219, 8), (const, 0x12000, 8) | inferred |
| 369 | 0x7ec30c | (unique, 0x10000b81, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000b81, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 370 | 0x7ec30c | (unique, 0x10000b89, 8) = (unique, 0x10000b81, 8) + (const, 0x2, 8) | (unique, 0x10000b89, 8) | (unique, 0x10000b81, 8), (const, 0x2, 8) | exact |
| 371 | 0x7ec30c | (unique, 0x10000b91, 8) = ptradd((unique, 0x100007a1, 8), (unique, 0x10000b89, 8), (const, 0x1c, 8)) | (unique, 0x10000b91, 8) | (unique, 0x100007a1, 8), (unique, 0x10000b89, 8), (const, 0x1c, 8) | inferred |
| 372 | 0x7ec30c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b91, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b91, 8), (const, 0x11, 8) | inferred |
| 373 | 0x7ec328 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 374 | 0x7ec328 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1ba, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1ba, 4) | inferred |
| 375 | 0x7ec328 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1ba, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1ba, 4) | inferred |
| 376 | 0x7ec328 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1ba, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1ba, 4) | inferred |
| 377 | 0x7ec328 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1ba, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1ba, 4) | inferred |
| 378 | 0x7ec328 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 379 | 0x7ec328 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x12000, 8)) | (unique, 0x100007b9, 8) | (unique, 0x10000229, 8), (const, 0x12000, 8) | inferred |
| 380 | 0x7ec328 | (unique, 0x10000ba1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000ba1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 381 | 0x7ec328 | (unique, 0x10000ba9, 8) = (unique, 0x10000ba1, 8) + (const, 0x2, 8) | (unique, 0x10000ba9, 8) | (unique, 0x10000ba1, 8), (const, 0x2, 8) | exact |
| 382 | 0x7ec328 | (unique, 0x10000bb1, 8) = ptradd((unique, 0x100007b9, 8), (unique, 0x10000ba9, 8), (const, 0x1c, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x100007b9, 8), (unique, 0x10000ba9, 8), (const, 0x1c, 8) | inferred |
| 383 | 0x7ec328 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bb1, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bb1, 8), (const, 0x12, 8) | inferred |
| 384 | 0x7ec32c | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 385 | 0x7ec32c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1c0, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1c0, 4) | inferred |
| 386 | 0x7ec32c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1c0, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1c0, 4) | inferred |
| 387 | 0x7ec32c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1c0, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1c0, 4) | inferred |
| 388 | 0x7ec32c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1c0, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1c0, 4) | inferred |
| 389 | 0x7ec32c | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 390 | 0x7ec32c | (unique, 0x100007d1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x12000, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000239, 8), (const, 0x12000, 8) | inferred |
| 391 | 0x7ec32c | (unique, 0x10000bc1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000bc1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 392 | 0x7ec32c | (unique, 0x10000bc9, 8) = (unique, 0x10000bc1, 8) + (const, 0x2, 8) | (unique, 0x10000bc9, 8) | (unique, 0x10000bc1, 8), (const, 0x2, 8) | exact |
| 393 | 0x7ec32c | (unique, 0x10000bd1, 8) = ptradd((unique, 0x100007d1, 8), (unique, 0x10000bc9, 8), (const, 0x1c, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x100007d1, 8), (unique, 0x10000bc9, 8), (const, 0x1c, 8) | inferred |
| 394 | 0x7ec32c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bd1, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bd1, 8), (const, 0x13, 8) | inferred |
| 395 | 0x7ec330 | *((unique, 0x10000d29, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d29, 8), (register, 0x5080, 4) | exact |
| 396 | 0x7ec330 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1c3, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1c3, 4) | inferred |
| 397 | 0x7ec330 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1c3, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1c3, 4) | inferred |
| 398 | 0x7ec330 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1c3, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1c3, 4) | inferred |
| 399 | 0x7ec330 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1c3, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1c3, 4) | inferred |
| 400 | 0x7ec330 | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 401 | 0x7ec330 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x12000, 8)) | (unique, 0x100007e9, 8) | (unique, 0x10000259, 8), (const, 0x12000, 8) | inferred |
| 402 | 0x7ec330 | (unique, 0x10000be1, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000be1, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 403 | 0x7ec330 | (unique, 0x10000be9, 8) = (unique, 0x10000be1, 8) + (const, 0x3, 8) | (unique, 0x10000be9, 8) | (unique, 0x10000be1, 8), (const, 0x3, 8) | exact |
| 404 | 0x7ec330 | (unique, 0x284300, 8) = ptradd((unique, 0x100007e9, 8), (unique, 0x10000be9, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100007e9, 8), (unique, 0x10000be9, 8), (const, 0x1c, 8) | inferred |
| 405 | 0x7ec330 | (unique, 0x10000d29, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d29, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7ec334 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 407 | 0x7ec334 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1c6, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1c6, 4) | inferred |
| 408 | 0x7ec334 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1c6, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1c6, 4) | inferred |
| 409 | 0x7ec334 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1c6, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1c6, 4) | inferred |
| 410 | 0x7ec334 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1c6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1c6, 4) | inferred |
| 411 | 0x7ec334 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 412 | 0x7ec334 | (unique, 0x10000801, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x12000, 8)) | (unique, 0x10000801, 8) | (unique, 0x10000269, 8), (const, 0x12000, 8) | inferred |
| 413 | 0x7ec334 | (unique, 0x10000bf9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000bf9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 414 | 0x7ec334 | (unique, 0x10000c01, 8) = (unique, 0x10000bf9, 8) + (const, 0x3, 8) | (unique, 0x10000c01, 8) | (unique, 0x10000bf9, 8), (const, 0x3, 8) | exact |
| 415 | 0x7ec334 | (unique, 0x10000c09, 8) = ptradd((unique, 0x10000801, 8), (unique, 0x10000c01, 8), (const, 0x1c, 8)) | (unique, 0x10000c09, 8) | (unique, 0x10000801, 8), (unique, 0x10000c01, 8), (const, 0x1c, 8) | inferred |
| 416 | 0x7ec334 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c09, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c09, 8), (const, 0x4, 8) | inferred |
| 417 | 0x7ec338 | *((unique, 0xe300, 8)) = (unique, 0x10000d7d, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d7d, 4) | exact |
| 418 | 0x7ec338 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1cc, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1cc, 4) | inferred |
| 419 | 0x7ec338 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1cc, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1cc, 4) | inferred |
| 420 | 0x7ec338 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1cc, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1cc, 4) | inferred |
| 421 | 0x7ec338 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1cc, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1cc, 4) | inferred |
| 422 | 0x7ec338 | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 423 | 0x7ec338 | (unique, 0x10000819, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x12000, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000279, 8), (const, 0x12000, 8) | inferred |
| 424 | 0x7ec338 | (unique, 0x10000c19, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000c19, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 425 | 0x7ec338 | (unique, 0x10000c21, 8) = (unique, 0x10000c19, 8) + (const, 0x3, 8) | (unique, 0x10000c21, 8) | (unique, 0x10000c19, 8), (const, 0x3, 8) | exact |
| 426 | 0x7ec338 | (unique, 0x10000c29, 8) = ptradd((unique, 0x10000819, 8), (unique, 0x10000c21, 8), (const, 0x1c, 8)) | (unique, 0x10000c29, 8) | (unique, 0x10000819, 8), (unique, 0x10000c21, 8), (const, 0x1c, 8) | inferred |
| 427 | 0x7ec338 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c29, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c29, 8), (const, 0x8, 8) | inferred |
| 428 | 0x7ec354 | *((unique, 0xe300, 8)) = (unique, 0x10000d81, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000d81, 4) | exact |
| 429 | 0x7ec354 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1dc, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1dc, 4) | inferred |
| 430 | 0x7ec354 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1dc, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1dc, 4) | inferred |
| 431 | 0x7ec354 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1dc, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1dc, 4) | inferred |
| 432 | 0x7ec354 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 433 | 0x7ec354 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x12000, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000289, 8), (const, 0x12000, 8) | inferred |
| 434 | 0x7ec354 | (unique, 0x10000c39, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000c39, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 435 | 0x7ec354 | (unique, 0x10000c41, 8) = (unique, 0x10000c39, 8) + (const, 0x3, 8) | (unique, 0x10000c41, 8) | (unique, 0x10000c39, 8), (const, 0x3, 8) | exact |
| 436 | 0x7ec354 | (unique, 0x10000c49, 8) = ptradd((unique, 0x10000831, 8), (unique, 0x10000c41, 8), (const, 0x1c, 8)) | (unique, 0x10000c49, 8) | (unique, 0x10000831, 8), (unique, 0x10000c41, 8), (const, 0x1c, 8) | inferred |
| 437 | 0x7ec354 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c49, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c49, 8), (const, 0xc, 8) | inferred |
| 438 | 0x7ec37c | (unique, 0x22f00, 4) = (ram, 0xe20710, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe20710, 4), (const, 0x1, 4) | exact |
| 439 | 0x7ec380 | *((unique, 0x10000d6d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d6d, 8), (const, 0x0, 4) | exact |
| 440 | 0x7ec380 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x206, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x206, 4) | inferred |
| 441 | 0x7ec380 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x206, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x206, 4) | inferred |
| 442 | 0x7ec380 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x206, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x206, 4) | inferred |
| 443 | 0x7ec380 | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 444 | 0x7ec380 | (unique, 0x10000849, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x12000, 8)) | (unique, 0x10000849, 8) | (unique, 0x100002d9, 8), (const, 0x12000, 8) | inferred |
| 445 | 0x7ec380 | (unique, 0x10000c59, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000c59, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 446 | 0x7ec380 | (unique, 0x10000c61, 8) = (unique, 0x10000c59, 8) + (const, 0x3, 8) | (unique, 0x10000c61, 8) | (unique, 0x10000c59, 8), (const, 0x3, 8) | exact |
| 447 | 0x7ec380 | (unique, 0x10000c69, 8) = ptradd((unique, 0x10000849, 8), (unique, 0x10000c61, 8), (const, 0x1c, 8)) | (unique, 0x10000c69, 8) | (unique, 0x10000849, 8), (unique, 0x10000c61, 8), (const, 0x1c, 8) | inferred |
| 448 | 0x7ec380 | (unique, 0x10000d6d, 8) = ptrsub((unique, 0x10000c69, 8), (const, 0x14, 8)) | (unique, 0x10000d6d, 8) | (unique, 0x10000c69, 8), (const, 0x14, 8) | inferred |
| 449 | 0x7ec380 | (unique, 0x10000d75, 8) = ptrsub((unique, 0x10000c69, 8), (const, 0x18, 8)) | (unique, 0x10000d75, 8) | (unique, 0x10000c69, 8), (const, 0x18, 8) | inferred |
| 450 | 0x7ec380 | *((unique, 0x10000d75, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d75, 8), (const, 0x3f800000, 4) | exact |
| 451 | 0x7ec384 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 452 | 0x7ec384 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x20c, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x20c, 4) | inferred |
| 453 | 0x7ec384 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x20c, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x20c, 4) | inferred |
| 454 | 0x7ec384 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x20c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x20c, 4) | inferred |
| 455 | 0x7ec384 | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 456 | 0x7ec384 | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x12000, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000299, 8), (const, 0x12000, 8) | inferred |
| 457 | 0x7ec384 | (unique, 0x10000c79, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000c79, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 458 | 0x7ec384 | (unique, 0x10000c81, 8) = (unique, 0x10000c79, 8) + (const, 0x3, 8) | (unique, 0x10000c81, 8) | (unique, 0x10000c79, 8), (const, 0x3, 8) | exact |
| 459 | 0x7ec384 | (unique, 0x10000c89, 8) = ptradd((unique, 0x10000861, 8), (unique, 0x10000c81, 8), (const, 0x1c, 8)) | (unique, 0x10000c89, 8) | (unique, 0x10000861, 8), (unique, 0x10000c81, 8), (const, 0x1c, 8) | inferred |
| 460 | 0x7ec384 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c89, 8), (const, 0x10, 8) | inferred |
| 461 | 0x7ec388 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 462 | 0x7ec388 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x212, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x212, 4) | inferred |
| 463 | 0x7ec388 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x212, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x212, 4) | inferred |
| 464 | 0x7ec388 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x212, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x212, 4) | inferred |
| 465 | 0x7ec388 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 466 | 0x7ec388 | (unique, 0x10000879, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x12000, 8)) | (unique, 0x10000879, 8) | (unique, 0x100002a9, 8), (const, 0x12000, 8) | inferred |
| 467 | 0x7ec388 | (unique, 0x10000c99, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000c99, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 468 | 0x7ec388 | (unique, 0x10000ca1, 8) = (unique, 0x10000c99, 8) + (const, 0x3, 8) | (unique, 0x10000ca1, 8) | (unique, 0x10000c99, 8), (const, 0x3, 8) | exact |
| 469 | 0x7ec388 | (unique, 0x10000ca9, 8) = ptradd((unique, 0x10000879, 8), (unique, 0x10000ca1, 8), (const, 0x1c, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x10000879, 8), (unique, 0x10000ca1, 8), (const, 0x1c, 8) | inferred |
| 470 | 0x7ec388 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ca9, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ca9, 8), (const, 0x11, 8) | inferred |
| 471 | 0x7ec38c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 472 | 0x7ec38c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x218, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x218, 4) | inferred |
| 473 | 0x7ec38c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x218, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x218, 4) | inferred |
| 474 | 0x7ec38c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x218, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x218, 4) | inferred |
| 475 | 0x7ec38c | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 476 | 0x7ec38c | (unique, 0x10000891, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x12000, 8)) | (unique, 0x10000891, 8) | (unique, 0x100002b9, 8), (const, 0x12000, 8) | inferred |
| 477 | 0x7ec38c | (unique, 0x10000cb9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000cb9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 478 | 0x7ec38c | (unique, 0x10000cc1, 8) = (unique, 0x10000cb9, 8) + (const, 0x3, 8) | (unique, 0x10000cc1, 8) | (unique, 0x10000cb9, 8), (const, 0x3, 8) | exact |
| 479 | 0x7ec38c | (unique, 0x10000cc9, 8) = ptradd((unique, 0x10000891, 8), (unique, 0x10000cc1, 8), (const, 0x1c, 8)) | (unique, 0x10000cc9, 8) | (unique, 0x10000891, 8), (unique, 0x10000cc1, 8), (const, 0x1c, 8) | inferred |
| 480 | 0x7ec38c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cc9, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cc9, 8), (const, 0x12, 8) | inferred |
| 481 | 0x7ec390 | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 482 | 0x7ec390 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x21e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x21e, 4) | inferred |
| 483 | 0x7ec390 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x21e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x21e, 4) | inferred |
| 484 | 0x7ec390 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x21e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x21e, 4) | inferred |
| 485 | 0x7ec390 | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 486 | 0x7ec390 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x12000, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100002c9, 8), (const, 0x12000, 8) | inferred |
| 487 | 0x7ec390 | (unique, 0x10000cd9, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000cd9, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 488 | 0x7ec390 | (unique, 0x10000ce1, 8) = (unique, 0x10000cd9, 8) + (const, 0x3, 8) | (unique, 0x10000ce1, 8) | (unique, 0x10000cd9, 8), (const, 0x3, 8) | exact |
| 489 | 0x7ec390 | (unique, 0x10000ce9, 8) = ptradd((unique, 0x100008a9, 8), (unique, 0x10000ce1, 8), (const, 0x1c, 8)) | (unique, 0x10000ce9, 8) | (unique, 0x100008a9, 8), (unique, 0x10000ce1, 8), (const, 0x1c, 8) | inferred |
| 490 | 0x7ec390 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ce9, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ce9, 8), (const, 0x13, 8) | inferred |
| 491 | 0x7ec398 | (unique, 0x2400, 1) = int_sless((const, 0x1fe, 4), (ram, 0xe20710, 4)) | (unique, 0x2400, 1) | (const, 0x1fe, 4), (ram, 0xe20710, 4) | inferred |
| 492 | 0x7ec398 | if ((unique, 0x2400, 1)) goto (ram, 0x7ec408, 1) |  | (ram, 0x7ec408, 1), (unique, 0x2400, 1) | inferred |
| 493 | 0x7ec398 | (unique, 0x10000d91, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d91, 4) | (unique, 0x22f00, 4) | inferred |
| 494 | 0x7ec3a0 | (unique, 0x31500, 1) = int_equal((ram, 0xe2070c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe2070c, 4), (const, 0x0, 4) | inferred |
| 495 | 0x7ec3a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ec3e4, 1) |  | (ram, 0x7ec3e4, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x7ec3ac | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 497 | 0x7ec3ac | (ram, 0xe20710, 4) = indirect((unique, 0x10000d91, 4), (const, 0x22d, 4)) | (ram, 0xe20710, 4) | (unique, 0x10000d91, 4), (const, 0x22d, 4) | inferred |
| 498 | 0x7ec3ac | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x22d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x22d, 4) | inferred |
| 499 | 0x7ec3ac | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x22d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x22d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec108\n0x7ec398"]
    BB1["Block 1\n0x7ec39c\n0x7ec3a0"]
    BB2["Block 2\n0x7ec3e4\n0x7ec400"]
    BB3["Block 3\n0x7ec3a4\n0x7ec3e0"]
    BB4["Block 4\n0x7ec404\n0x7ec404"]
    BB5["Block 5\n0x7ec408\n0x7ec410"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec108 | 0x7ec398 | 0 | 2 |
| 1 | 0x7ec39c | 0x7ec3a0 | 1 | 2 |
| 2 | 0x7ec3e4 | 0x7ec400 | 1 | 1 |
| 3 | 0x7ec3a4 | 0x7ec3e0 | 1 | 1 |
| 4 | 0x7ec404 | 0x7ec404 | 2 | 1 |
| 5 | 0x7ec408 | 0x7ec410 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec108\n0x7ec39b"]
    BB1["Block 1\n0x7ec39c\n0x7ec3a3"]
    BB2["Block 2\n0x7ec3a4\n0x7ec3e3"]
    BB3["Block 3\n0x7ec3e4\n0x7ec403"]
    BB4["Block 4\n0x7ec404\n0x7ec407"]
    BB5["Block 5\n0x7ec408\n0x7ec413"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ec108 | 0x7ec39b | 165 |
| 1 | 0x7ec39c | 0x7ec3a3 | 2 |
| 2 | 0x7ec3a4 | 0x7ec3e3 | 16 |
| 3 | 0x7ec3e4 | 0x7ec403 | 8 |
| 4 | 0x7ec404 | 0x7ec407 | 1 |
| 5 | 0x7ec408 | 0x7ec413 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenY | float |
| parameter | rgbaColor | RwRGBA * |
| parameter | SizeY | float |
| parameter | Alpha | typedef uint8 uchar |
| parameter | Intensity16 | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000d11, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d31, 8) |
| global_write | addr: (unique, 0x10000d39, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d19, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d4d, 8) |
| global_write | addr: (unique, 0x10000d55, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d21, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite2D["RenderBufferedOneXLUSprite2D"]
    RenderBufferedOneXLUSprite2D_caller["RenderBufferedOneXLUSprite2D"]
    RenderBufferedOneXLUSprite2D_caller --> RenderBufferedOneXLUSprite2D
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite2D -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite2D -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite2D -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite2D -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x32e5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec3ac` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ec3d0` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec3dc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ec400` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483a0` | — | — | DATA | No | Yes |
| `0x32e5ec` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886de8` | — | — | INDIRECTION | No | Yes |
| `0x90cd38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite::RenderBufferedOneXLUSprite2D | CSprite | WRITE | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```


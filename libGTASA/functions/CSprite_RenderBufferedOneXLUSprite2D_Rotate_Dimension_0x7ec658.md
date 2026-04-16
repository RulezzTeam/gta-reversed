# Function: `RenderBufferedOneXLUSprite2D_Rotate_Dimension`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec658` |
| **Signature** | `void RenderBufferedOneXLUSprite2D_Rotate_Dimension(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, float Rotation, uint8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 229 |
| **Body Range** | `0x7ec658` .. `0x7ec9eb` |

## Function Metadata

**Comment:**

Sprite.cpp:1787
DWARF DIE: 129b714
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ec658
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite2D_Rotate_Dimension(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, float Rotation, uint8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: uchar | uchar
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Sprite.cpp:1787
   DWARF DIE: 129b714
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension
               (float ScreenX,float ScreenY,float SizeX,float SizeY,RwRGBA *rgbaColor,
               int16 Intensity16,float Rotation,uint8 Alpha)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
                    /* Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: float x3@[???]
                       Unresolved local var: float y3@[???]
                       Unresolved local var: float x4@[???]
                       Unresolved local var: float y4@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float x1@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: CRGBA color@[???] */
                    /* Begin: inline float Sin(float f) */
  m_bFlushSpriteBufferSwitchZTest = 1;
  fVar15 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(Rotation);
  iVar13 = nSpriteBufferIndex;
  bVar2 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.red;
  iVar10 = (int)Intensity16;
  bVar3 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.green;
  bVar4 = (rgbaColor->super_RwRGBA_Base).field_0.field_0.blue;
                    /* Begin: inline void Set4Vertices2D(RwIm2DVertex * maVertices, float x1, float
                       y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA *
                       TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA *
                       BottomRightrgba)
                       Unresolved local var: float fNearScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???]
                       Unresolved local var: RwIm2DVertex * pv@[???] */
  lVar14 = (long)nSpriteBufferIndex;
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
  TempBufferRenderIndexList[lVar14 * 6 + 3] = (ushort)(nSpriteBufferIndex << 2) | 3;
  fVar17 = fVar15 * SizeY;
  RVar8 = (RwImVertexIndex)(iVar13 << 2);
  TempBufferRenderIndexList[lVar14 * 6] = RVar8;
  TempBufferRenderIndexList[lVar14 * 6 + 4] = RVar8;
  fVar12 = m_fRecipNearClipPlane;
  fVar11 = m_f2DNearScreenZ;
  fVar19 = ScreenX - fVar16 * SizeX;
  uVar9 = (ushort)(iVar13 << 2) | 2;
  fVar15 = fVar15 * SizeX;
  TempBufferRenderIndexList[lVar14 * 6 + 1] = (ushort)(iVar13 << 2) | 1;
  TempBufferRenderIndexList[lVar14 * 6 + 2] = uVar9;
  TempBufferRenderIndexList[lVar14 * 6 + 5] = uVar9;
  TempVertexBuffer.m_2d[lVar14 * 4].x = fVar19 - fVar17;
  fVar20 = ScreenY - fVar16 * SizeY;
  TempVertexBuffer.m_2d[lVar14 * 4].y = fVar15 + fVar20;
  TempVertexBuffer.m_2d[lVar14 * 4].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4].s = 0.0;
  TempVertexBuffer.m_2d[lVar14 * 4].t = 0.0;
  fVar18 = fVar16 * SizeY + ScreenY;
  uVar5 = (uchar)((uint)bVar2 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].r = uVar5;
  uVar6 = (uchar)((uint)bVar3 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].g = uVar6;
  uVar7 = (uchar)((uint)bVar4 * iVar10 >> 8);
  TempVertexBuffer.m_2d[lVar14 * 4].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].x = fVar17 + fVar19;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].y = fVar15 + fVar18;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].s = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].t = 0.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].r = uVar5;
  fVar16 = fVar16 * SizeX + ScreenX;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].g = uVar6;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4 + 1].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].x = fVar17 + fVar16;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].y = fVar18 - fVar15;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].z = fVar11;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].rhw = fVar12;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].s = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].t = 1.0;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].r = uVar5;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].g = uVar6;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].b = uVar7;
  TempVertexBuffer.m_2d[lVar14 * 4 + 2].a = Alpha;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].x = fVar16 - fVar17;
  TempVertexBuffer.m_2d[lVar14 * 4 + 3].y = fVar20 - fVar15;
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
| 0 | `0x7ec6a8` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ec6ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5080, 4)` | Direct function call |
| 2 | `0x7ec6ac` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ec6ac` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ec6ac` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ec6ac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ec6b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5080, 4)` | Direct function call |
| 7 | `0x7ec6b8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ec6b8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ec6b8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ec6b8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ec6b8` | **COPY** | `(unique, 0x10000db7, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ec6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8)` | Load value from memory address |
| 13 | `0x7ec6bc` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ec6bc` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ec6bc` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000dc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ec6bc` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ec6c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7ec6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7ec6c4` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ec6c4` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ec6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dcf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ec6c4` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ec6c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7ec6c8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ec6c8` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ec6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ec6c8` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ec6e8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x7ec6fc` | **INT_OR** | `(unique, 0x10000088, 2)` | `(unique, 0x1000008c, 2), (const, 0x3, 2)` | Bitwise OR |
| 30 | `0x7ec6fc` | **INT_LEFT** | `(unique, 0x1000005e, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 31 | `0x7ec700` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ec700` | **INT_MULT** | `(unique, 0x100003ab, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 33 | `0x7ec700` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x1000031b, 8), (unique, 0x100003ab, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7ec704` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x7ec70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000088, 2)` | Store value to memory address |
| 36 | `0x7ec70c` | **SUBPIECE** | `(unique, 0x1000008c, 2)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7ec70c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ec70c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ec70c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ec70c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ec70c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ec70c` | **INT_MULT** | `(unique, 0x10000513, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 43 | `0x7ec70c` | **INT_ADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x3, 8)` | Integer addition |
| 44 | `0x7ec70c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000353, 8), (unique, 0x1000051b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7ec710` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000db7, 4), (const, 0x2, 4)` | Left bit shift |
| 46 | `0x7ec714` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 47 | `0x7ec718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x7ec718` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7ec718` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ec718` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ec718` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ec718` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ec71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 54 | `0x7ec71c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ec71c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ec71c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ec71c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ec71c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ec71c` | **INT_MULT** | `(unique, 0x1000052b, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 60 | `0x7ec71c` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x7ec71c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000363, 8), (unique, 0x10000533, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7ec71c` | **COPY** | `(unique, 0x10000daf, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ec71c` | **COPY** | `(unique, 0x10000db3, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ec724` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x7ec734` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 66 | `0x7ec738` | **INT_OR** | `(unique, 0x100000a4, 2)` | `(unique, 0x100000a8, 2), (const, 0x1, 2)` | Bitwise OR |
| 67 | `0x7ec738` | **INT_LEFT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000db7, 4), (const, 0x2, 4)` | Left bit shift |
| 68 | `0x7ec73c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000ae, 2), (const, 0x2, 2)` | Bitwise OR |
| 69 | `0x7ec73c` | **INT_LEFT** | `(unique, 0x10000076, 4)` | `(unique, 0x10000db7, 4), (const, 0x2, 4)` | Left bit shift |
| 70 | `0x7ec740` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x7ec744` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ec744` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x100000bb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ec744` | **INT_MULT** | `(unique, 0x10000913, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 74 | `0x7ec744` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x1000054b, 8), (unique, 0x10000913, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ec748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x7ec750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a4, 2)` | Store value to memory address |
| 77 | `0x7ec750` | **SUBPIECE** | `(unique, 0x100000a8, 2)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x7ec750` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ec750` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ec750` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ec750` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ec750` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ec750` | **INT_MULT** | `(unique, 0x1000055b, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 84 | `0x7ec750` | **INT_ADD** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x7ec750` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000333, 8), (unique, 0x10000563, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7ec754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 87 | `0x7ec754` | **SUBPIECE** | `(unique, 0x100000ae, 2)` | `(unique, 0x10000076, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7ec754` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ec754` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ec754` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ec754` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ec754` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ec754` | **INT_MULT** | `(unique, 0x10000573, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 94 | `0x7ec754` | **INT_ADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x2, 8)` | Integer addition |
| 95 | `0x7ec754` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000343, 8), (unique, 0x1000057b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7ec758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 97 | `0x7ec758` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ec758` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ec758` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ec758` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ec758` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ec758` | **INT_MULT** | `(unique, 0x1000058b, 8)` | `(register, 0x4078, 8), (const, 0x6, 8)` | Integer multiplication |
| 103 | `0x7ec758` | **INT_ADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x5, 8)` | Integer addition |
| 104 | `0x7ec758` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000373, 8), (unique, 0x10000593, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7ec764` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 106 | `0x7ec764` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x7ec768` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 108 | `0x7ec768` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x7ec76c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 110 | `0x7ec76c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x7ec774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 112 | `0x7ec774` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ec774` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ec774` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ec774` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ec774` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ec778` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 118 | `0x7ec78c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 119 | `0x7ec794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 120 | `0x7ec794` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ec794` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ec794` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ec794` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ec794` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ec794` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100000eb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ec794` | **INT_MULT** | `(unique, 0x10000923, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 127 | `0x7ec794` | **PTRADD** | `(unique, 0x1000092b, 8)` | `(unique, 0x100005ab, 8), (unique, 0x10000923, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7ec794` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x1000092b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ec79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4)` | Store value to memory address |
| 130 | `0x7ec79c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ec79c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ec79c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ec79c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ec79c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ec79c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100000fb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ec79c` | **INT_MULT** | `(unique, 0x1000093b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 137 | `0x7ec79c` | **PTRADD** | `(unique, 0x10000943, 8)` | `(unique, 0x100005c3, 8), (unique, 0x1000093b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7ec79c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000943, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ec7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4)` | Store value to memory address |
| 140 | `0x7ec7a4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ec7a4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ec7a4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ec7a4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ec7a4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ec7a4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x1000010b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ec7a4` | **INT_MULT** | `(unique, 0x10000953, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 147 | `0x7ec7a4` | **PTRADD** | `(unique, 0x1000095b, 8)` | `(unique, 0x100005db, 8), (unique, 0x10000953, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7ec7a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000095b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ec7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d63, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x7ec7ac` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ec7ac` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ec7ac` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ec7ac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ec7ac` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ec7ac` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000015b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ec7ac` | **INT_MULT** | `(unique, 0x1000096b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 157 | `0x7ec7ac` | **PTRADD** | `(unique, 0x10000973, 8)` | `(unique, 0x100005f3, 8), (unique, 0x1000096b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7ec7ac` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0x10000973, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ec7ac` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000973, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7ec7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x7ec7d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 162 | `0x7ec7dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 163 | `0x7ec7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 164 | `0x7ec7e0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d73, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x7ec7e0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ec7e0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ec7e0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ec7e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ec7e0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ec7e0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000011b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ec7e0` | **INT_MULT** | `(unique, 0x10000983, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 172 | `0x7ec7e0` | **PTRADD** | `(unique, 0x1000098b, 8)` | `(unique, 0x1000060b, 8), (unique, 0x10000983, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7ec7e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000098b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ec7e0` | **INT_RIGHT** | `(unique, 0x10000d73, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7ec7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 176 | `0x7ec7e8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d77, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x7ec7e8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ec7e8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ec7e8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ec7e8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ec7e8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7ec7e8` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000012b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7ec7e8` | **INT_MULT** | `(unique, 0x1000099b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 184 | `0x7ec7e8` | **PTRADD** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000623, 8), (unique, 0x1000099b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7ec7e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009a3, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ec7e8` | **INT_RIGHT** | `(unique, 0x10000d77, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x7ec7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 188 | `0x7ec7ec` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d7b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x7ec7ec` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ec7ec` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ec7ec` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ec7ec` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ec7ec` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7ec7ec` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000013b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7ec7ec` | **INT_MULT** | `(unique, 0x100009b3, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 196 | `0x7ec7ec` | **PTRADD** | `(unique, 0x100009bb, 8)` | `(unique, 0x1000063b, 8), (unique, 0x100009b3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7ec7ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009bb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ec7ec` | **INT_RIGHT** | `(unique, 0x10000d7b, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x7ec7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 200 | `0x7ec7f0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ec7f0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ec7f0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ec7f0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ec7f0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ec7f0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000014b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ec7f0` | **INT_MULT** | `(unique, 0x100009cb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 207 | `0x7ec7f0` | **PTRADD** | `(unique, 0x100009d3, 8)` | `(unique, 0x10000653, 8), (unique, 0x100009cb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7ec7f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009d3, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ec7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8), (register, 0x5080, 4)` | Store value to memory address |
| 210 | `0x7ec7f4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ec7f4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ec7f4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ec7f4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ec7f4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7ec7f4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000016b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7ec7f4` | **INT_MULT** | `(unique, 0x100009e3, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 217 | `0x7ec7f4` | **INT_ADD** | `(unique, 0x100009eb, 8)` | `(unique, 0x100009e3, 8), (const, 0x1, 8)` | Integer addition |
| 218 | `0x7ec7f4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000066b, 8), (unique, 0x100009eb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7ec7f4` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ec7f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 221 | `0x7ec808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 222 | `0x7ec808` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ec808` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ec808` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ec808` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ec808` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ec808` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000017b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7ec808` | **INT_MULT** | `(unique, 0x100009fb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 229 | `0x7ec808` | **INT_ADD** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x1, 8)` | Integer addition |
| 230 | `0x7ec808` | **PTRADD** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000683, 8), (unique, 0x10000a03, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7ec808` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ec824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4)` | Store value to memory address |
| 233 | `0x7ec824` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ec824` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ec824` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ec824` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ec824` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7ec824` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000018b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7ec824` | **INT_MULT** | `(unique, 0x10000a1b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 240 | `0x7ec824` | **INT_ADD** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000a1b, 8), (const, 0x1, 8)` | Integer addition |
| 241 | `0x7ec824` | **PTRADD** | `(unique, 0x10000a2b, 8)` | `(unique, 0x1000069b, 8), (unique, 0x10000a23, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7ec824` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7ec82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4)` | Store value to memory address |
| 244 | `0x7ec82c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ec82c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ec82c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ec82c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ec82c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ec82c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000019b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7ec82c` | **INT_MULT** | `(unique, 0x10000a3b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 251 | `0x7ec82c` | **INT_ADD** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000a3b, 8), (const, 0x1, 8)` | Integer addition |
| 252 | `0x7ec82c` | **PTRADD** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100006b3, 8), (unique, 0x10000a43, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7ec82c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ec834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 255 | `0x7ec834` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ec834` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ec834` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ec834` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ec834` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7ec834` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100001eb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ec834` | **INT_MULT** | `(unique, 0x10000a5b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 262 | `0x7ec834` | **INT_ADD** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000a5b, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x7ec834` | **PTRADD** | `(unique, 0x10000a6b, 8)` | `(unique, 0x100006cb, 8), (unique, 0x10000a63, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7ec834` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000a6b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ec834` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000a6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ec834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x7ec840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 268 | `0x7ec840` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ec840` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ec840` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ec840` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7ec840` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7ec840` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100001ab, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7ec840` | **INT_MULT** | `(unique, 0x10000a7b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 275 | `0x7ec840` | **INT_ADD** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a7b, 8), (const, 0x1, 8)` | Integer addition |
| 276 | `0x7ec840` | **PTRADD** | `(unique, 0x10000a8b, 8)` | `(unique, 0x100006e3, 8), (unique, 0x10000a83, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7ec840` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a8b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ec848` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 279 | `0x7ec860` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 280 | `0x7ec864` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 281 | `0x7ec868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 282 | `0x7ec868` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ec868` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7ec868` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ec868` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ec868` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7ec868` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100001bb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7ec868` | **INT_MULT** | `(unique, 0x10000a9b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 289 | `0x7ec868` | **INT_ADD** | `(unique, 0x10000aa3, 8)` | `(unique, 0x10000a9b, 8), (const, 0x1, 8)` | Integer addition |
| 290 | `0x7ec868` | **PTRADD** | `(unique, 0x10000aab, 8)` | `(unique, 0x100006fb, 8), (unique, 0x10000aa3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x7ec868` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000aab, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7ec870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 293 | `0x7ec870` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7ec870` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ec870` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7ec870` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ec870` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7ec870` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x100001cb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7ec870` | **INT_MULT** | `(unique, 0x10000abb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 300 | `0x7ec870` | **INT_ADD** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000abb, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x7ec870` | **PTRADD** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000713, 8), (unique, 0x10000ac3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7ec870` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000acb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7ec878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 304 | `0x7ec878` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ec878` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ec878` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ec878` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ec878` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7ec878` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x100001db, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7ec878` | **INT_MULT** | `(unique, 0x10000adb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 311 | `0x7ec878` | **INT_ADD** | `(unique, 0x10000ae3, 8)` | `(unique, 0x10000adb, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x7ec878` | **PTRADD** | `(unique, 0x10000aeb, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000ae3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x7ec878` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000aeb, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7ec880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d53, 8), (register, 0x5080, 4)` | Store value to memory address |
| 315 | `0x7ec880` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7ec880` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ec880` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7ec880` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ec880` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7ec880` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x100001fb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7ec880` | **INT_MULT** | `(unique, 0x10000afb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 322 | `0x7ec880` | **INT_ADD** | `(unique, 0x10000b03, 8)` | `(unique, 0x10000afb, 8), (const, 0x2, 8)` | Integer addition |
| 323 | `0x7ec880` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000743, 8), (unique, 0x10000b03, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7ec880` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7ec884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 326 | `0x7ec884` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ec884` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ec884` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ec884` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ec884` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7ec884` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x1000020b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7ec884` | **INT_MULT** | `(unique, 0x10000b13, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 333 | `0x7ec884` | **INT_ADD** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b13, 8), (const, 0x2, 8)` | Integer addition |
| 334 | `0x7ec884` | **PTRADD** | `(unique, 0x10000b23, 8)` | `(unique, 0x1000075b, 8), (unique, 0x10000b1b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7ec884` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7ec8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4)` | Store value to memory address |
| 337 | `0x7ec8a0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7ec8a0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ec8a0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ec8a0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ec8a0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7ec8a0` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000021b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7ec8a0` | **INT_MULT** | `(unique, 0x10000b33, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 344 | `0x7ec8a0` | **INT_ADD** | `(unique, 0x10000b3b, 8)` | `(unique, 0x10000b33, 8), (const, 0x2, 8)` | Integer addition |
| 345 | `0x7ec8a0` | **PTRADD** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000773, 8), (unique, 0x10000b3b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7ec8a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7ec8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4)` | Store value to memory address |
| 348 | `0x7ec8a8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ec8a8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7ec8a8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ec8a8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7ec8a8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7ec8a8` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000022b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7ec8a8` | **INT_MULT** | `(unique, 0x10000b53, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 355 | `0x7ec8a8` | **INT_ADD** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000b53, 8), (const, 0x2, 8)` | Integer addition |
| 356 | `0x7ec8a8` | **PTRADD** | `(unique, 0x10000b63, 8)` | `(unique, 0x1000078b, 8), (unique, 0x10000b5b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7ec8a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b63, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7ec8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 359 | `0x7ec8b0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7ec8b0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ec8b0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7ec8b0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ec8b0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ec8b0` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000027b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7ec8b0` | **INT_MULT** | `(unique, 0x10000b73, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 366 | `0x7ec8b0` | **INT_ADD** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000b73, 8), (const, 0x2, 8)` | Integer addition |
| 367 | `0x7ec8b0` | **PTRADD** | `(unique, 0x10000b83, 8)` | `(unique, 0x100007a3, 8), (unique, 0x10000b7b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x7ec8b0` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000b83, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7ec8b0` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000b83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7ec8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 371 | `0x7ec8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 372 | `0x7ec8bc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ec8bc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7ec8bc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ec8bc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ec8bc` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7ec8bc` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x1000023b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7ec8bc` | **INT_MULT** | `(unique, 0x10000b93, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 379 | `0x7ec8bc` | **INT_ADD** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000b93, 8), (const, 0x2, 8)` | Integer addition |
| 380 | `0x7ec8bc` | **PTRADD** | `(unique, 0x10000ba3, 8)` | `(unique, 0x100007bb, 8), (unique, 0x10000b9b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7ec8bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ba3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7ec8d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 383 | `0x7ec8dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 384 | `0x7ec8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 385 | `0x7ec8e0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ec8e0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ec8e0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ec8e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ec8e0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7ec8e0` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x1000024b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7ec8e0` | **INT_MULT** | `(unique, 0x10000bb3, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 392 | `0x7ec8e0` | **INT_ADD** | `(unique, 0x10000bbb, 8)` | `(unique, 0x10000bb3, 8), (const, 0x2, 8)` | Integer addition |
| 393 | `0x7ec8e0` | **PTRADD** | `(unique, 0x10000bc3, 8)` | `(unique, 0x100007d3, 8), (unique, 0x10000bbb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7ec8e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc3, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7ec8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 396 | `0x7ec8e4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ec8e4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7ec8e4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ec8e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7ec8e4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7ec8e4` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000025b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7ec8e4` | **INT_MULT** | `(unique, 0x10000bd3, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 403 | `0x7ec8e4` | **INT_ADD** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bd3, 8), (const, 0x2, 8)` | Integer addition |
| 404 | `0x7ec8e4` | **PTRADD** | `(unique, 0x10000be3, 8)` | `(unique, 0x100007eb, 8), (unique, 0x10000bdb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7ec8e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000be3, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7ec8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 407 | `0x7ec8e8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ec8e8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ec8e8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ec8e8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ec8e8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7ec8e8` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x1000026b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7ec8e8` | **INT_MULT** | `(unique, 0x10000bf3, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 414 | `0x7ec8e8` | **INT_ADD** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000bf3, 8), (const, 0x2, 8)` | Integer addition |
| 415 | `0x7ec8e8` | **PTRADD** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000803, 8), (unique, 0x10000bfb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7ec8e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c03, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7ec8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 418 | `0x7ec8ec` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7ec8ec` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7ec8ec` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7ec8ec` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7ec8ec` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7ec8ec` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x1000028b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7ec8ec` | **INT_MULT** | `(unique, 0x10000c13, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 425 | `0x7ec8ec` | **INT_ADD** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c13, 8), (const, 0x3, 8)` | Integer addition |
| 426 | `0x7ec8ec` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000081b, 8), (unique, 0x10000c1b, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7ec8ec` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ec8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x7ec8f0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7ec8f0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7ec8f0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7ec8f0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7ec8f0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7ec8f0` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x1000029b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7ec8f0` | **INT_MULT** | `(unique, 0x10000c2b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 436 | `0x7ec8f0` | **INT_ADD** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000c2b, 8), (const, 0x3, 8)` | Integer addition |
| 437 | `0x7ec8f0` | **PTRADD** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000833, 8), (unique, 0x10000c33, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x7ec8f0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7ec910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4)` | Store value to memory address |
| 440 | `0x7ec910` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ec910` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7ec910` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7ec910` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7ec910` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x100002ab, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ec910` | **INT_MULT** | `(unique, 0x10000c4b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 446 | `0x7ec910` | **INT_ADD** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c4b, 8), (const, 0x3, 8)` | Integer addition |
| 447 | `0x7ec910` | **PTRADD** | `(unique, 0x10000c5b, 8)` | `(unique, 0x1000084b, 8), (unique, 0x10000c53, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7ec910` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7ec918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4)` | Store value to memory address |
| 450 | `0x7ec918` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7ec918` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7ec918` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7ec918` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7ec918` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x100002bb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7ec918` | **INT_MULT** | `(unique, 0x10000c6b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 456 | `0x7ec918` | **INT_ADD** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000c6b, 8), (const, 0x3, 8)` | Integer addition |
| 457 | `0x7ec918` | **PTRADD** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000863, 8), (unique, 0x10000c73, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x7ec918` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c7b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7ec940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe20710, 4), (const, 0x1, 4)` | Integer addition |
| 460 | `0x7ec944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9f, 8), (const, 0x0, 4)` | Store value to memory address |
| 461 | `0x7ec944` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7ec944` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7ec944` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7ec944` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7ec944` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000030b, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7ec944` | **INT_MULT** | `(unique, 0x10000c8b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 467 | `0x7ec944` | **INT_ADD** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000c8b, 8), (const, 0x3, 8)` | Integer addition |
| 468 | `0x7ec944` | **PTRADD** | `(unique, 0x10000c9b, 8)` | `(unique, 0x1000087b, 8), (unique, 0x10000c93, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7ec944` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000c9b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7ec944` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000c9b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7ec944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 472 | `0x7ec948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 473 | `0x7ec948` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7ec948` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7ec948` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7ec948` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7ec948` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x100002cb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7ec948` | **INT_MULT** | `(unique, 0x10000cab, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 479 | `0x7ec948` | **INT_ADD** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x3, 8)` | Integer addition |
| 480 | `0x7ec948` | **PTRADD** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000893, 8), (unique, 0x10000cb3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x7ec948` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cbb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7ec94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 483 | `0x7ec94c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ec94c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7ec94c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7ec94c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7ec94c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100002db, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7ec94c` | **INT_MULT** | `(unique, 0x10000ccb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 489 | `0x7ec94c` | **INT_ADD** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x3, 8)` | Integer addition |
| 490 | `0x7ec94c` | **PTRADD** | `(unique, 0x10000cdb, 8)` | `(unique, 0x100008ab, 8), (unique, 0x10000cd3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7ec94c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cdb, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ec950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 493 | `0x7ec950` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7ec950` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7ec950` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7ec950` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7ec950` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100002eb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7ec950` | **INT_MULT** | `(unique, 0x10000ceb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 499 | `0x7ec950` | **INT_ADD** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000ceb, 8), (const, 0x3, 8)` | Integer addition |
| 500 | `0x7ec950` | **PTRADD** | `(unique, 0x10000cfb, 8)` | `(unique, 0x100008c3, 8), (unique, 0x10000cf3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x7ec950` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cfb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7ec954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 503 | `0x7ec954` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7ec954` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7ec954` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7ec954` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7ec954` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100002fb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7ec954` | **INT_MULT** | `(unique, 0x10000d0b, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 509 | `0x7ec954` | **INT_ADD** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d0b, 8), (const, 0x3, 8)` | Integer addition |
| 510 | `0x7ec954` | **PTRADD** | `(unique, 0x10000d1b, 8)` | `(unique, 0x100008db, 8), (unique, 0x10000d13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x7ec954` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d1b, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7ec95c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1fe, 4), (ram, 0xe20710, 4)` | Signed integer less-than (<) |
| 513 | `0x7ec95c` | **CBRANCH** | `` | `(ram, 0x7ec9cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7ec95c` | **COPY** | `(unique, 0x10000dc3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 515 | `0x7ec964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x7ec964` | **CBRANCH** | `` | `(ram, 0x7ec9a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7ec970` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 518 | `0x7ec970` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000dc3, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7ec970` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7ec970` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ec970` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ec984` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 523 | `0x7ec98c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 524 | `0x7ec994` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000d3, 8), (unique...` | Direct function call |
| 525 | `0x7ec994` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7ec994` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7ec994` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7ec994` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7ec994` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7ec994` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7ec994` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7ec9a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 533 | `0x7ec9a0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7ec9a0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7ec9a0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7ec9a0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7ec9a4` | **BRANCH** | `` | `(ram, 0x7ec9c8, 1)` | Unconditional jump to target address |
| 538 | `0x7ec9b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 539 | `0x7ec9b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 540 | `0x7ec9c4` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000e3, 8), (unique...` | Direct function call |
| 541 | `0x7ec9c4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000dc3, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7ec9c4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7ec9c4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7ec9c4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7ec9c4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7ec9c4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7ec9c4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7ec9c8` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x7ec9c8` | **MULTIEQUAL** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (ram, 0xe20700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7ec9c8` | **MULTIEQUAL** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (ram, 0xe20708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7ec9c8` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7ec9cc` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(unique, 0x10000dc3, 4), (ram, 0xe20710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7ec9cc` | **MULTIEQUAL** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (ram, 0xe20700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7ec9cc` | **MULTIEQUAL** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (ram, 0xe20708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7ec9cc` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7ec9e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 557 | `0x7ec9e8` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 558 | `0x7ec9e8` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 559 | `0x7ec9e8` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 560 | `0x7ec9e8` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x74900, 1) | ? | — | 346 | 854 | 508 |
| uVar6 | (unique, 0x74900, 1) | ? | — | 340 | 853 | 513 |
| uVar5 | (unique, 0x74900, 1) | ? | — | 331 | 852 | 521 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 86 | 1080 | 994 |
| fVar11 | (unique, 0x10000daf, 4) | ? | — | 277 | 2469 | 2192 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 620 | 2474 | 1854 |
| iVar10 | (unique, 0x7cb00, 4) | ? | — | 80 | 240 | 160 |
| uVar9 | (unique, 0x74a00, 2) | ? | — | 200 | 233 | 33 |
| RVar8 | (unique, 0x74a00, 2) | ? | — | 149 | 869 | 720 |
| fVar15 | (register, 0x5000, 4) | ? | — | 219 | 533 | 314 |
| fVar15 | (register, 0x5000, 4) | ? | — | 67 | 219 | 152 |
| lVar14 | (register, 0x4078, 8) | ? | — | 99 | 2443 | 2344 |
| iVar13 | (unique, 0x10000db7, 4) | ? | — | 140 | 2471 | 2331 |
| fVar12 | (unique, 0x10000db3, 4) | ? | — | 284 | 2470 | 2186 |
| fVar19 | (register, 0x5080, 4) | ? | — | 154 | 316 | 162 |
| fVar18 | (register, 0x5060, 4) | ? | — | 321 | 437 | 116 |
| fVar17 | (register, 0x5020, 4) | ? | — | 142 | 528 | 386 |
| fVar16 | (register, 0x5000, 4) | ? | — | 75 | 167 | 92 |
| fVar16 | (register, 0x5040, 4) | ? | — | 412 | 528 | 116 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 83 | 1066 | 983 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 77 | 1015 | 938 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 656 | 657 | 1 |
| ScreenX | (register, 0x5000, 4) | ? | — | 154 | 412 | 258 |
| SizeX | (register, 0x5040, 4) | ? | — | 129 | 219 | 90 |
| ScreenY | (register, 0x5020, 4) | ? | — | 245 | 321 | 76 |
| rgbaColor | (register, 0x4000, 8) | ? | — | 2138 | 2141 | 3 |
| SizeY | (register, 0x5060, 4) | ? | — | 142 | 167 | 25 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 245 | 533 | 288 |
| Rotation | (register, 0x5080, 4) | ? | — | 67 | 75 | 8 |
| Intensity16 | (register, 0x4008, 2) | ? | — | 80 | 80 | 0 |
| Alpha | (register, 0x4010, 1) | ? | — | 352 | 653 | 301 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenY | float | 1 |
| rgbaColor | RwRGBA * | 1 |
| SizeY | float | 1 |
| Rotation | float | 1 |
| Intensity16 | typedef int16 sword | 1 |
| Alpha | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 140

## Decompiler AST

Nodes: 1129 | Edges: 1128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ec658 | — |
| block_1 | BlockNode | B1 | 0x7ec960 | — |
| block_2 | BlockNode | B2 | 0x7ec9a8 | — |
| block_3 | BlockNode | B3 | 0x7ec968 | — |
| block_4 | BlockNode | B4 | 0x7ec9c8 | — |
| block_5 | BlockNode | B5 | 0x7ec9cc | — |
| stmt_0 | StmtNode | assignment | 0x7ec6a8 | 0 |
| expr_1 | ExprNode | (ram, 0xe2070c, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7ec6ac | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5080, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ec6ac | 2 |
| expr_5 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x43, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ec6ac | 3 |
| expr_7 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x43, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ec6ac | 4 |
| expr_9 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ec6ac | 5 |
| expr_11 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7ec6b8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ec6b8 | 7 |
| expr_15 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ec6b8 | 8 |
| expr_17 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ec6b8 | 9 |
| expr_19 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ec6b8 | 10 |
| expr_21 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ec6b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000db7, 4) (ram, 0xe20710, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7ec6bc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d2b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ec6bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ec6bc | 14 |
| expr_29 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ec6bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000dc7, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ec6bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000dc7, 8) (unique, 0x100008eb, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ec6c0 | 17 |
| expr_35 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_36 | StmtNode | load | 0x7ec6c4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ec6c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ec6c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ec6c4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000dcf, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ec6c4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000dcf, 8) (unique, 0x100008f3, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7ec6c8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ec6c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ec6c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000903, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ec6c8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000dd7, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ec6c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000dd7, 8) (unique, 0x10000903, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ec6e8 | 28 |
| expr_57 | ExprNode | (register, 0x4078, 8) (ram, 0xe20710, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ec6fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 2) (unique, 0x1000008c, 2), (const, 0x3, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ec6fc | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ec700 | 31 |
| expr_63 | ExprNode | (unique, 0x1000031b, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ec700 | 32 |
| expr_65 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ec700 | 33 |
| expr_67 | ExprNode | (register, 0x4080, 8) (unique, 0x1000031b, 8), (unique, 0x100003ab, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x7ec704 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | store | 0x7ec70c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000088, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ec70c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 2) (unique, 0x1000005e, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ec70c | 37 |
| expr_75 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ec70c | 38 |
| expr_77 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ec70c | 39 |
| expr_79 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ec70c | 40 |
| expr_81 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ec70c | 41 |
| expr_83 | ExprNode | (unique, 0x10000353, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ec70c | 42 |
| expr_85 | ExprNode | (unique, 0x10000513, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ec70c | 43 |
| expr_87 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ec70c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000353, 8), (unique, 0x1000051b, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ec710 | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000db7, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ec714 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7ec718 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ec718 | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ec718 | 49 |
| expr_99 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ec718 | 50 |
| expr_101 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x95, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ec718 | 51 |
| expr_103 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ec718 | 52 |
| expr_105 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x95, 4) | — | — |
| stmt_106 | StmtNode | store | 0x7ec71c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ec71c | 54 |
| expr_109 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ec71c | 55 |
| expr_111 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ec71c | 56 |
| expr_113 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ec71c | 57 |
| expr_115 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ec71c | 58 |
| expr_117 | ExprNode | (unique, 0x10000363, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ec71c | 59 |
| expr_119 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ec71c | 60 |
| expr_121 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ec71c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000363, 8), (unique, 0x10000533, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x7ec71c | 62 |
| expr_125 | ExprNode | (unique, 0x10000daf, 4) (ram, 0xe20700, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ec71c | 63 |
| expr_127 | ExprNode | (unique, 0x10000db3, 4) (ram, 0xe20708, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ec724 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ec734 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ec738 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a4, 2) (unique, 0x100000a8, 2), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ec738 | 67 |
| expr_135 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000db7, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ec73c | 68 |
| expr_137 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000ae, 2), (const, 0x2, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ec73c | 69 |
| expr_139 | ExprNode | (unique, 0x10000076, 4) (unique, 0x10000db7, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ec740 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ec744 | 71 |
| expr_143 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ec744 | 72 |
| expr_145 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100000bb, 8), (const, 0x12000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ec744 | 73 |
| expr_147 | ExprNode | (unique, 0x10000913, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ec744 | 74 |
| expr_149 | ExprNode | (unique, 0x23a00, 8) (unique, 0x1000054b, 8), (unique, 0x10000913, 8), (const... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ec748 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | store | 0x7ec750 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ec750 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a8, 2) (unique, 0x1000006a, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ec750 | 78 |
| expr_157 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xe3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ec750 | 79 |
| expr_159 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xe3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ec750 | 80 |
| expr_161 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xe3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ec750 | 81 |
| expr_163 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xe3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ec750 | 82 |
| expr_165 | ExprNode | (unique, 0x10000333, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ec750 | 83 |
| expr_167 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ec750 | 84 |
| expr_169 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000055b, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ec750 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000333, 8), (unique, 0x10000563, 8), (const,... | — | — |
| stmt_172 | StmtNode | store | 0x7ec754 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ec754 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ae, 2) (unique, 0x10000076, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ec754 | 88 |
| expr_177 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xe6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ec754 | 89 |
| expr_179 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xe6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ec754 | 90 |
| expr_181 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xe6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ec754 | 91 |
| expr_183 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xe6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ec754 | 92 |
| expr_185 | ExprNode | (unique, 0x10000343, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ec754 | 93 |
| expr_187 | ExprNode | (unique, 0x10000573, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ec754 | 94 |
| expr_189 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ec754 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000343, 8), (unique, 0x1000057b, 8), (const,... | — | — |
| stmt_192 | StmtNode | store | 0x7ec758 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ec758 | 97 |
| expr_195 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xe9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ec758 | 98 |
| expr_197 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xe9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ec758 | 99 |
| expr_199 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xe9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ec758 | 100 |
| expr_201 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xe9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ec758 | 101 |
| expr_203 | ExprNode | (unique, 0x10000373, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ec758 | 102 |
| expr_205 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4078, 8), (const, 0x6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ec758 | 103 |
| expr_207 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000058b, 8), (const, 0x5, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ec758 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000373, 8), (unique, 0x10000593, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x7ec764 | 105 |
| expr_211 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ec764 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ec768 | 107 |
| expr_215 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ec768 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ec76c | 109 |
| expr_219 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ec76c | 110 |
| expr_221 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | store | 0x7ec774 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d43, 8), (register, 0x50a0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ec774 | 112 |
| expr_225 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0xf4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ec774 | 113 |
| expr_227 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xf4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ec774 | 114 |
| expr_229 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xf4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ec774 | 115 |
| expr_231 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0xf4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ec774 | 116 |
| expr_233 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ec778 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ec78c | 118 |
| expr_237 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x7ec794 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ec794 | 120 |
| expr_241 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x10e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ec794 | 121 |
| expr_243 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x10e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ec794 | 122 |
| expr_245 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x10e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ec794 | 123 |
| expr_247 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x10e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ec794 | 124 |
| expr_249 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ec794 | 125 |
| expr_251 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100000eb, 8), (const, 0x12000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ec794 | 126 |
| expr_253 | ExprNode | (unique, 0x10000923, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ec794 | 127 |
| expr_255 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x100005ab, 8), (unique, 0x10000923, 8), (co... | — | — |
| stmt_256 | StmtNode | assignment | 0x7ec794 | 128 |
| expr_257 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000092b, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7ec79c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ec79c | 130 |
| expr_261 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x115, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ec79c | 131 |
| expr_263 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x115, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ec79c | 132 |
| expr_265 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x115, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ec79c | 133 |
| expr_267 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x115, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ec79c | 134 |
| expr_269 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ec79c | 135 |
| expr_271 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100000fb, 8), (const, 0x12000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ec79c | 136 |
| expr_273 | ExprNode | (unique, 0x1000093b, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ec79c | 137 |
| expr_275 | ExprNode | (unique, 0x10000943, 8) (unique, 0x100005c3, 8), (unique, 0x1000093b, 8), (co... | — | — |
| stmt_276 | StmtNode | assignment | 0x7ec79c | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000943, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x7ec7a4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ec7a4 | 140 |
| expr_281 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x11c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ec7a4 | 141 |
| expr_283 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x11c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ec7a4 | 142 |
| expr_285 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x11c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ec7a4 | 143 |
| expr_287 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x11c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ec7a4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ec7a4 | 145 |
| expr_291 | ExprNode | (unique, 0x100005db, 8) (unique, 0x1000010b, 8), (const, 0x12000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ec7a4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000953, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ec7a4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000095b, 8) (unique, 0x100005db, 8), (unique, 0x10000953, 8), (co... | — | — |
| stmt_296 | StmtNode | assignment | 0x7ec7a4 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000095b, 8), (const, 0xc, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7ec7ac | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d63, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ec7ac | 150 |
| expr_301 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x124, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ec7ac | 151 |
| expr_303 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x124, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ec7ac | 152 |
| expr_305 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x124, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ec7ac | 153 |
| expr_307 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x124, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ec7ac | 154 |
| expr_309 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ec7ac | 155 |
| expr_311 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x1000015b, 8), (const, 0x12000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ec7ac | 156 |
| expr_313 | ExprNode | (unique, 0x1000096b, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ec7ac | 157 |
| expr_315 | ExprNode | (unique, 0x10000973, 8) (unique, 0x100005f3, 8), (unique, 0x1000096b, 8), (co... | — | — |
| stmt_316 | StmtNode | assignment | 0x7ec7ac | 158 |
| expr_317 | ExprNode | (unique, 0x10000d63, 8) (unique, 0x10000973, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ec7ac | 159 |
| expr_319 | ExprNode | (unique, 0x10000d6b, 8) (unique, 0x10000973, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | store | 0x7ec7ac | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ec7d8 | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ec7dc | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | store | 0x7ec7e0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ec7e0 | 164 |
| expr_329 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d73, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ec7e0 | 165 |
| expr_331 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x14b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ec7e0 | 166 |
| expr_333 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x14b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ec7e0 | 167 |
| expr_335 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x14b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ec7e0 | 168 |
| expr_337 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x14b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ec7e0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ec7e0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x1000011b, 8), (const, 0x12000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ec7e0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000983, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ec7e0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000098b, 8) (unique, 0x1000060b, 8), (unique, 0x10000983, 8), (co... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ec7e0 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000098b, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ec7e0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000d73, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7ec7e8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ec7e8 | 176 |
| expr_353 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d77, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ec7e8 | 177 |
| expr_355 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x154, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ec7e8 | 178 |
| expr_357 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x154, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ec7e8 | 179 |
| expr_359 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x154, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ec7e8 | 180 |
| expr_361 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x154, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ec7e8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ec7e8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000012b, 8), (const, 0x12000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ec7e8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000099b, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ec7e8 | 184 |
| expr_369 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x10000623, 8), (unique, 0x1000099b, 8), (co... | — | — |
| stmt_370 | StmtNode | assignment | 0x7ec7e8 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009a3, 8), (const, 0x11, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ec7e8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000d77, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_374 | StmtNode | store | 0x7ec7ec | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ec7ec | 188 |
| expr_377 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000d7b, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ec7ec | 189 |
| expr_379 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x15a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ec7ec | 190 |
| expr_381 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x15a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ec7ec | 191 |
| expr_383 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x15a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ec7ec | 192 |
| expr_385 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x15a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ec7ec | 193 |
| expr_387 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ec7ec | 194 |
| expr_389 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x1000013b, 8), (const, 0x12000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ec7ec | 195 |
| expr_391 | ExprNode | (unique, 0x100009b3, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ec7ec | 196 |
| expr_393 | ExprNode | (unique, 0x100009bb, 8) (unique, 0x1000063b, 8), (unique, 0x100009b3, 8), (co... | — | — |
| stmt_394 | StmtNode | assignment | 0x7ec7ec | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009bb, 8), (const, 0x12, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ec7ec | 198 |
| expr_397 | ExprNode | (unique, 0x10000d7b, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_398 | StmtNode | store | 0x7ec7f0 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ec7f0 | 200 |
| expr_401 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x160, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ec7f0 | 201 |
| expr_403 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x160, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ec7f0 | 202 |
| expr_405 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x160, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ec7f0 | 203 |
| expr_407 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x160, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ec7f0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ec7f0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000014b, 8), (const, 0x12000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ec7f0 | 206 |
| expr_413 | ExprNode | (unique, 0x100009cb, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ec7f0 | 207 |
| expr_415 | ExprNode | (unique, 0x100009d3, 8) (unique, 0x10000653, 8), (unique, 0x100009cb, 8), (co... | — | — |
| stmt_416 | StmtNode | assignment | 0x7ec7f0 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009d3, 8), (const, 0x13, 8) | — | — |
| stmt_418 | StmtNode | store | 0x7ec7f4 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d4b, 8), (register, 0x5080, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ec7f4 | 210 |
| expr_421 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x163, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ec7f4 | 211 |
| expr_423 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x163, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ec7f4 | 212 |
| expr_425 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x163, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ec7f4 | 213 |
| expr_427 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x163, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ec7f4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ec7f4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x1000016b, 8), (const, 0x12000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ec7f4 | 216 |
| expr_433 | ExprNode | (unique, 0x100009e3, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ec7f4 | 217 |
| expr_435 | ExprNode | (unique, 0x100009eb, 8) (unique, 0x100009e3, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ec7f4 | 218 |
| expr_437 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000066b, 8), (unique, 0x100009eb, 8), (cons... | — | — |
| stmt_438 | StmtNode | assignment | 0x7ec7f4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000d4b, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ec7f8 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_442 | StmtNode | store | 0x7ec808 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ec808 | 222 |
| expr_445 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x16e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ec808 | 223 |
| expr_447 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x16e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ec808 | 224 |
| expr_449 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x16e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ec808 | 225 |
| expr_451 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x16e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ec808 | 226 |
| expr_453 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ec808 | 227 |
| expr_455 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000017b, 8), (const, 0x12000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ec808 | 228 |
| expr_457 | ExprNode | (unique, 0x100009fb, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ec808 | 229 |
| expr_459 | ExprNode | (unique, 0x10000a03, 8) (unique, 0x100009fb, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ec808 | 230 |
| expr_461 | ExprNode | (unique, 0x10000a0b, 8) (unique, 0x10000683, 8), (unique, 0x10000a03, 8), (co... | — | — |
| stmt_462 | StmtNode | assignment | 0x7ec808 | 231 |
| expr_463 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000a0b, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | store | 0x7ec824 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ec824 | 233 |
| expr_467 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x184, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ec824 | 234 |
| expr_469 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x184, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ec824 | 235 |
| expr_471 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x184, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ec824 | 236 |
| expr_473 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x184, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ec824 | 237 |
| expr_475 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ec824 | 238 |
| expr_477 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000018b, 8), (const, 0x12000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ec824 | 239 |
| expr_479 | ExprNode | (unique, 0x10000a1b, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ec824 | 240 |
| expr_481 | ExprNode | (unique, 0x10000a23, 8) (unique, 0x10000a1b, 8), (const, 0x1, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ec824 | 241 |
| expr_483 | ExprNode | (unique, 0x10000a2b, 8) (unique, 0x1000069b, 8), (unique, 0x10000a23, 8), (co... | — | — |
| stmt_484 | StmtNode | assignment | 0x7ec824 | 242 |
| expr_485 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a2b, 8), (const, 0x8, 8) | — | — |
| stmt_486 | StmtNode | store | 0x7ec82c | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ec82c | 244 |
| expr_489 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x18b, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ec82c | 245 |
| expr_491 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x18b, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ec82c | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ec6a8 | (ram, 0xe2070c, 4) = copy((const, 0x1, 4)) | (ram, 0xe2070c, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x7ec6ac | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5080, 4) | inferred |
| 2 | 0x7ec6ac | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x43, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x43, 4) | inferred |
| 3 | 0x7ec6ac | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x43, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x43, 4) | inferred |
| 4 | 0x7ec6ac | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x43, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x43, 4) | inferred |
| 5 | 0x7ec6ac | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x43, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x43, 4) | inferred |
| 6 | 0x7ec6b8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5080, 4) | inferred |
| 7 | 0x7ec6b8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x4b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x4b, 4) | inferred |
| 8 | 0x7ec6b8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x4b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x4b, 4) | inferred |
| 9 | 0x7ec6b8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x4b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x4b, 4) | inferred |
| 10 | 0x7ec6b8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x4b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x4b, 4) | inferred |
| 11 | 0x7ec6b8 | (unique, 0x10000db7, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000db7, 4) | (ram, 0xe20710, 4) | inferred |
| 12 | 0x7ec6bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d2b, 8) | exact |
| 13 | 0x7ec6bc | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ec6bc | (unique, 0x100008eb, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ec6bc | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000dc7, 8), (const, 0x0, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000dc7, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ec6bc | (unique, 0x10000dc7, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x0, 4)) | (unique, 0x10000dc7, 8) | (unique, 0x100008eb, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7ec6c0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 18 | 0x7ec6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7ec6c4 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ec6c4 | (unique, 0x100008f3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ec6c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dcf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dcf, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7ec6c4 | (unique, 0x10000dcf, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x0, 4)) | (unique, 0x10000dcf, 8) | (unique, 0x100008f3, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7ec6c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7ec6c8 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ec6c8 | (unique, 0x10000903, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ec6c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dd7, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dd7, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7ec6c8 | (unique, 0x10000dd7, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x0, 4)) | (unique, 0x10000dd7, 8) | (unique, 0x10000903, 8), (const, 0x0, 4) | inferred |
| 28 | 0x7ec6e8 | (register, 0x4078, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4078, 8) | (ram, 0xe20710, 4) | inferred |
| 29 | 0x7ec6fc | (unique, 0x10000088, 2) = int_or((unique, 0x1000008c, 2), (const, 0x3, 2)) | (unique, 0x10000088, 2) | (unique, 0x1000008c, 2), (const, 0x3, 2) | inferred |
| 30 | 0x7ec6fc | (unique, 0x1000005e, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x1000005e, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 31 | 0x7ec700 | (unique, 0x1000031b, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000031b, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 32 | 0x7ec700 | (unique, 0x100003ab, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x100003ab, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 33 | 0x7ec700 | (register, 0x4080, 8) = ptradd((unique, 0x1000031b, 8), (unique, 0x100003ab, 8), (const, 0x2, 8)) | (register, 0x4080, 8) | (unique, 0x1000031b, 8), (unique, 0x100003ab, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7ec704 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x7ec70c | *((unique, 0xbe00, 8)) = (unique, 0x10000088, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000088, 2) | exact |
| 36 | 0x7ec70c | (unique, 0x1000008c, 2) = subpiece((unique, 0x1000005e, 4), (const, 0x0, 4)) | (unique, 0x1000008c, 2) | (unique, 0x1000005e, 4), (const, 0x0, 4) | inferred |
| 37 | 0x7ec70c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x8b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x7ec70c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x8b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x7ec70c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x8b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x8b, 4) | inferred |
| 40 | 0x7ec70c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x8b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x8b, 4) | inferred |
| 41 | 0x7ec70c | (unique, 0x10000353, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000353, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 42 | 0x7ec70c | (unique, 0x10000513, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x10000513, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 43 | 0x7ec70c | (unique, 0x1000051b, 8) = (unique, 0x10000513, 8) + (const, 0x3, 8) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x3, 8) | exact |
| 44 | 0x7ec70c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000353, 8), (unique, 0x1000051b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000353, 8), (unique, 0x1000051b, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7ec710 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000db7, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000db7, 4), (const, 0x2, 4) | inferred |
| 46 | 0x7ec714 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x7ec718 | *((register, 0x4080, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x7ec718 | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7ec718 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x95, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x95, 4) | inferred |
| 50 | 0x7ec718 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x95, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x95, 4) | inferred |
| 51 | 0x7ec718 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x95, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x95, 4) | inferred |
| 52 | 0x7ec718 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x95, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x95, 4) | inferred |
| 53 | 0x7ec71c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 54 | 0x7ec71c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x98, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x98, 4) | inferred |
| 55 | 0x7ec71c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x98, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x98, 4) | inferred |
| 56 | 0x7ec71c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x98, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x98, 4) | inferred |
| 57 | 0x7ec71c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x98, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x98, 4) | inferred |
| 58 | 0x7ec71c | (unique, 0x10000363, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000363, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 59 | 0x7ec71c | (unique, 0x1000052b, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x1000052b, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 60 | 0x7ec71c | (unique, 0x10000533, 8) = (unique, 0x1000052b, 8) + (const, 0x4, 8) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x4, 8) | exact |
| 61 | 0x7ec71c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000363, 8), (unique, 0x10000533, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000363, 8), (unique, 0x10000533, 8), (const, 0x2, 8) | inferred |
| 62 | 0x7ec71c | (unique, 0x10000daf, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x10000daf, 4) | (ram, 0xe20700, 4) | inferred |
| 63 | 0x7ec71c | (unique, 0x10000db3, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x10000db3, 4) | (ram, 0xe20708, 4) | inferred |
| 64 | 0x7ec724 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x7ec734 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x7ec738 | (unique, 0x100000a4, 2) = int_or((unique, 0x100000a8, 2), (const, 0x1, 2)) | (unique, 0x100000a4, 2) | (unique, 0x100000a8, 2), (const, 0x1, 2) | inferred |
| 67 | 0x7ec738 | (unique, 0x1000006a, 4) = int_left((unique, 0x10000db7, 4), (const, 0x2, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000db7, 4), (const, 0x2, 4) | inferred |
| 68 | 0x7ec73c | (unique, 0x74a00, 2) = int_or((unique, 0x100000ae, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000ae, 2), (const, 0x2, 2) | inferred |
| 69 | 0x7ec73c | (unique, 0x10000076, 4) = int_left((unique, 0x10000db7, 4), (const, 0x2, 4)) | (unique, 0x10000076, 4) | (unique, 0x10000db7, 4), (const, 0x2, 4) | inferred |
| 70 | 0x7ec740 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7ec744 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 72 | 0x7ec744 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x12000, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100000bb, 8), (const, 0x12000, 8) | inferred |
| 73 | 0x7ec744 | (unique, 0x10000913, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000913, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7ec744 | (unique, 0x23a00, 8) = ptradd((unique, 0x1000054b, 8), (unique, 0x10000913, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x1000054b, 8), (unique, 0x10000913, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x7ec748 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x7ec750 | *((unique, 0xbe00, 8)) = (unique, 0x100000a4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a4, 2) | exact |
| 77 | 0x7ec750 | (unique, 0x100000a8, 2) = subpiece((unique, 0x1000006a, 4), (const, 0x0, 4)) | (unique, 0x100000a8, 2) | (unique, 0x1000006a, 4), (const, 0x0, 4) | inferred |
| 78 | 0x7ec750 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xe3, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xe3, 4) | inferred |
| 79 | 0x7ec750 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xe3, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xe3, 4) | inferred |
| 80 | 0x7ec750 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xe3, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xe3, 4) | inferred |
| 81 | 0x7ec750 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xe3, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xe3, 4) | inferred |
| 82 | 0x7ec750 | (unique, 0x10000333, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000333, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 83 | 0x7ec750 | (unique, 0x1000055b, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x1000055b, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 84 | 0x7ec750 | (unique, 0x10000563, 8) = (unique, 0x1000055b, 8) + (const, 0x1, 8) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (const, 0x1, 8) | exact |
| 85 | 0x7ec750 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000333, 8), (unique, 0x10000563, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000333, 8), (unique, 0x10000563, 8), (const, 0x2, 8) | inferred |
| 86 | 0x7ec754 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 87 | 0x7ec754 | (unique, 0x100000ae, 2) = subpiece((unique, 0x10000076, 4), (const, 0x0, 4)) | (unique, 0x100000ae, 2) | (unique, 0x10000076, 4), (const, 0x0, 4) | inferred |
| 88 | 0x7ec754 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xe6, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xe6, 4) | inferred |
| 89 | 0x7ec754 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xe6, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xe6, 4) | inferred |
| 90 | 0x7ec754 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xe6, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xe6, 4) | inferred |
| 91 | 0x7ec754 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xe6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xe6, 4) | inferred |
| 92 | 0x7ec754 | (unique, 0x10000343, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000343, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 93 | 0x7ec754 | (unique, 0x10000573, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x10000573, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 94 | 0x7ec754 | (unique, 0x1000057b, 8) = (unique, 0x10000573, 8) + (const, 0x2, 8) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x2, 8) | exact |
| 95 | 0x7ec754 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000343, 8), (unique, 0x1000057b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000343, 8), (unique, 0x1000057b, 8), (const, 0x2, 8) | inferred |
| 96 | 0x7ec758 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 97 | 0x7ec758 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xe9, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xe9, 4) | inferred |
| 98 | 0x7ec758 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xe9, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xe9, 4) | inferred |
| 99 | 0x7ec758 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xe9, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xe9, 4) | inferred |
| 100 | 0x7ec758 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xe9, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xe9, 4) | inferred |
| 101 | 0x7ec758 | (unique, 0x10000373, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000373, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 102 | 0x7ec758 | (unique, 0x1000058b, 8) = int_mult((register, 0x4078, 8), (const, 0x6, 8)) | (unique, 0x1000058b, 8) | (register, 0x4078, 8), (const, 0x6, 8) | inferred |
| 103 | 0x7ec758 | (unique, 0x10000593, 8) = (unique, 0x1000058b, 8) + (const, 0x5, 8) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x5, 8) | exact |
| 104 | 0x7ec758 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000373, 8), (unique, 0x10000593, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000373, 8), (unique, 0x10000593, 8), (const, 0x2, 8) | inferred |
| 105 | 0x7ec764 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 106 | 0x7ec764 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x7ec768 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 108 | 0x7ec768 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x7ec76c | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (unique, 0x7cb00, 4) | inferred |
| 110 | 0x7ec76c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x7ec774 | *((unique, 0x10000d43, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d43, 8), (register, 0x50a0, 4) | exact |
| 112 | 0x7ec774 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0xf4, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0xf4, 4) | inferred |
| 113 | 0x7ec774 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xf4, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xf4, 4) | inferred |
| 114 | 0x7ec774 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xf4, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xf4, 4) | inferred |
| 115 | 0x7ec774 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0xf4, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0xf4, 4) | inferred |
| 116 | 0x7ec774 | (unique, 0x10000d43, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000d43, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ec778 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x7ec78c | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x7ec794 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 120 | 0x7ec794 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x10e, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x10e, 4) | inferred |
| 121 | 0x7ec794 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x10e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x10e, 4) | inferred |
| 122 | 0x7ec794 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x10e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x10e, 4) | inferred |
| 123 | 0x7ec794 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x10e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x10e, 4) | inferred |
| 124 | 0x7ec794 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 125 | 0x7ec794 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x12000, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100000eb, 8), (const, 0x12000, 8) | inferred |
| 126 | 0x7ec794 | (unique, 0x10000923, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000923, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7ec794 | (unique, 0x1000092b, 8) = ptradd((unique, 0x100005ab, 8), (unique, 0x10000923, 8), (const, 0x1c, 8)) | (unique, 0x1000092b, 8) | (unique, 0x100005ab, 8), (unique, 0x10000923, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x7ec794 | (unique, 0x284300, 8) = ptrsub((unique, 0x1000092b, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000092b, 8), (const, 0x4, 8) | inferred |
| 129 | 0x7ec79c | *((unique, 0xe300, 8)) = (unique, 0x10000daf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | exact |
| 130 | 0x7ec79c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x115, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x115, 4) | inferred |
| 131 | 0x7ec79c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x115, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x115, 4) | inferred |
| 132 | 0x7ec79c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x115, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x115, 4) | inferred |
| 133 | 0x7ec79c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x115, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x115, 4) | inferred |
| 134 | 0x7ec79c | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 135 | 0x7ec79c | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x12000, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100000fb, 8), (const, 0x12000, 8) | inferred |
| 136 | 0x7ec79c | (unique, 0x1000093b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x1000093b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7ec79c | (unique, 0x10000943, 8) = ptradd((unique, 0x100005c3, 8), (unique, 0x1000093b, 8), (const, 0x1c, 8)) | (unique, 0x10000943, 8) | (unique, 0x100005c3, 8), (unique, 0x1000093b, 8), (const, 0x1c, 8) | inferred |
| 138 | 0x7ec79c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000943, 8), (const, 0x8, 8) | inferred |
| 139 | 0x7ec7a4 | *((unique, 0xe300, 8)) = (unique, 0x10000db3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | exact |
| 140 | 0x7ec7a4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x11c, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x11c, 4) | inferred |
| 141 | 0x7ec7a4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x11c, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x11c, 4) | inferred |
| 142 | 0x7ec7a4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x11c, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x11c, 4) | inferred |
| 143 | 0x7ec7a4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x11c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x11c, 4) | inferred |
| 144 | 0x7ec7a4 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 145 | 0x7ec7a4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x12000, 8)) | (unique, 0x100005db, 8) | (unique, 0x1000010b, 8), (const, 0x12000, 8) | inferred |
| 146 | 0x7ec7a4 | (unique, 0x10000953, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000953, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7ec7a4 | (unique, 0x1000095b, 8) = ptradd((unique, 0x100005db, 8), (unique, 0x10000953, 8), (const, 0x1c, 8)) | (unique, 0x1000095b, 8) | (unique, 0x100005db, 8), (unique, 0x10000953, 8), (const, 0x1c, 8) | inferred |
| 148 | 0x7ec7a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x1000095b, 8), (const, 0xc, 8) | inferred |
| 149 | 0x7ec7ac | *((unique, 0x10000d63, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d63, 8), (const, 0x0, 4) | exact |
| 150 | 0x7ec7ac | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x124, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x124, 4) | inferred |
| 151 | 0x7ec7ac | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x124, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x124, 4) | inferred |
| 152 | 0x7ec7ac | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x124, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x124, 4) | inferred |
| 153 | 0x7ec7ac | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x124, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x124, 4) | inferred |
| 154 | 0x7ec7ac | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 155 | 0x7ec7ac | (unique, 0x100005f3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x12000, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000015b, 8), (const, 0x12000, 8) | inferred |
| 156 | 0x7ec7ac | (unique, 0x1000096b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x1000096b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 157 | 0x7ec7ac | (unique, 0x10000973, 8) = ptradd((unique, 0x100005f3, 8), (unique, 0x1000096b, 8), (const, 0x1c, 8)) | (unique, 0x10000973, 8) | (unique, 0x100005f3, 8), (unique, 0x1000096b, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x7ec7ac | (unique, 0x10000d63, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x14, 8)) | (unique, 0x10000d63, 8) | (unique, 0x10000973, 8), (const, 0x14, 8) | inferred |
| 159 | 0x7ec7ac | (unique, 0x10000d6b, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x18, 8)) | (unique, 0x10000d6b, 8) | (unique, 0x10000973, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7ec7ac | *((unique, 0x10000d6b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4) | exact |
| 161 | 0x7ec7d8 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 162 | 0x7ec7dc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x7ec7e0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 164 | 0x7ec7e0 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d73, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d73, 4), (const, 0x0, 4) | inferred |
| 165 | 0x7ec7e0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x14b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x14b, 4) | inferred |
| 166 | 0x7ec7e0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x14b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x14b, 4) | inferred |
| 167 | 0x7ec7e0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x14b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x14b, 4) | inferred |
| 168 | 0x7ec7e0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x14b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x14b, 4) | inferred |
| 169 | 0x7ec7e0 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 170 | 0x7ec7e0 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x12000, 8)) | (unique, 0x1000060b, 8) | (unique, 0x1000011b, 8), (const, 0x12000, 8) | inferred |
| 171 | 0x7ec7e0 | (unique, 0x10000983, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000983, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 172 | 0x7ec7e0 | (unique, 0x1000098b, 8) = ptradd((unique, 0x1000060b, 8), (unique, 0x10000983, 8), (const, 0x1c, 8)) | (unique, 0x1000098b, 8) | (unique, 0x1000060b, 8), (unique, 0x10000983, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x7ec7e0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000098b, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000098b, 8), (const, 0x10, 8) | inferred |
| 174 | 0x7ec7e0 | (unique, 0x10000d73, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d73, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 175 | 0x7ec7e8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 176 | 0x7ec7e8 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d77, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d77, 4), (const, 0x0, 4) | inferred |
| 177 | 0x7ec7e8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x154, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x154, 4) | inferred |
| 178 | 0x7ec7e8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x154, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x154, 4) | inferred |
| 179 | 0x7ec7e8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x154, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x154, 4) | inferred |
| 180 | 0x7ec7e8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x154, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x154, 4) | inferred |
| 181 | 0x7ec7e8 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 182 | 0x7ec7e8 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x12000, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000012b, 8), (const, 0x12000, 8) | inferred |
| 183 | 0x7ec7e8 | (unique, 0x1000099b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x1000099b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 184 | 0x7ec7e8 | (unique, 0x100009a3, 8) = ptradd((unique, 0x10000623, 8), (unique, 0x1000099b, 8), (const, 0x1c, 8)) | (unique, 0x100009a3, 8) | (unique, 0x10000623, 8), (unique, 0x1000099b, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x7ec7e8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100009a3, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x100009a3, 8), (const, 0x11, 8) | inferred |
| 186 | 0x7ec7e8 | (unique, 0x10000d77, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d77, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 187 | 0x7ec7ec | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 188 | 0x7ec7ec | (unique, 0x74900, 1) = subpiece((unique, 0x10000d7b, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d7b, 4), (const, 0x0, 4) | inferred |
| 189 | 0x7ec7ec | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x15a, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x15a, 4) | inferred |
| 190 | 0x7ec7ec | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x15a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x15a, 4) | inferred |
| 191 | 0x7ec7ec | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x15a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x15a, 4) | inferred |
| 192 | 0x7ec7ec | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x15a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x15a, 4) | inferred |
| 193 | 0x7ec7ec | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 194 | 0x7ec7ec | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x12000, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000013b, 8), (const, 0x12000, 8) | inferred |
| 195 | 0x7ec7ec | (unique, 0x100009b3, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x100009b3, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 196 | 0x7ec7ec | (unique, 0x100009bb, 8) = ptradd((unique, 0x1000063b, 8), (unique, 0x100009b3, 8), (const, 0x1c, 8)) | (unique, 0x100009bb, 8) | (unique, 0x1000063b, 8), (unique, 0x100009b3, 8), (const, 0x1c, 8) | inferred |
| 197 | 0x7ec7ec | (unique, 0xe300, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x100009bb, 8), (const, 0x12, 8) | inferred |
| 198 | 0x7ec7ec | (unique, 0x10000d7b, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d7b, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 199 | 0x7ec7f0 | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 200 | 0x7ec7f0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x160, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x160, 4) | inferred |
| 201 | 0x7ec7f0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x160, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x160, 4) | inferred |
| 202 | 0x7ec7f0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x160, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x160, 4) | inferred |
| 203 | 0x7ec7f0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x160, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x160, 4) | inferred |
| 204 | 0x7ec7f0 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 205 | 0x7ec7f0 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x12000, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000014b, 8), (const, 0x12000, 8) | inferred |
| 206 | 0x7ec7f0 | (unique, 0x100009cb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x100009cb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 207 | 0x7ec7f0 | (unique, 0x100009d3, 8) = ptradd((unique, 0x10000653, 8), (unique, 0x100009cb, 8), (const, 0x1c, 8)) | (unique, 0x100009d3, 8) | (unique, 0x10000653, 8), (unique, 0x100009cb, 8), (const, 0x1c, 8) | inferred |
| 208 | 0x7ec7f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x100009d3, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x100009d3, 8), (const, 0x13, 8) | inferred |
| 209 | 0x7ec7f4 | *((unique, 0x10000d4b, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d4b, 8), (register, 0x5080, 4) | exact |
| 210 | 0x7ec7f4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x163, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x163, 4) | inferred |
| 211 | 0x7ec7f4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x163, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x163, 4) | inferred |
| 212 | 0x7ec7f4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x163, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x163, 4) | inferred |
| 213 | 0x7ec7f4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x163, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x163, 4) | inferred |
| 214 | 0x7ec7f4 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 215 | 0x7ec7f4 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x12000, 8)) | (unique, 0x1000066b, 8) | (unique, 0x1000016b, 8), (const, 0x12000, 8) | inferred |
| 216 | 0x7ec7f4 | (unique, 0x100009e3, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x100009e3, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7ec7f4 | (unique, 0x100009eb, 8) = (unique, 0x100009e3, 8) + (const, 0x1, 8) | (unique, 0x100009eb, 8) | (unique, 0x100009e3, 8), (const, 0x1, 8) | exact |
| 218 | 0x7ec7f4 | (unique, 0x284300, 8) = ptradd((unique, 0x1000066b, 8), (unique, 0x100009eb, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x1000066b, 8), (unique, 0x100009eb, 8), (const, 0x1c, 8) | inferred |
| 219 | 0x7ec7f4 | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7ec7f8 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x7ec808 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 222 | 0x7ec808 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x16e, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x16e, 4) | inferred |
| 223 | 0x7ec808 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x16e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x16e, 4) | inferred |
| 224 | 0x7ec808 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x16e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x16e, 4) | inferred |
| 225 | 0x7ec808 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x16e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x16e, 4) | inferred |
| 226 | 0x7ec808 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 227 | 0x7ec808 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x12000, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000017b, 8), (const, 0x12000, 8) | inferred |
| 228 | 0x7ec808 | (unique, 0x100009fb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x100009fb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7ec808 | (unique, 0x10000a03, 8) = (unique, 0x100009fb, 8) + (const, 0x1, 8) | (unique, 0x10000a03, 8) | (unique, 0x100009fb, 8), (const, 0x1, 8) | exact |
| 230 | 0x7ec808 | (unique, 0x10000a0b, 8) = ptradd((unique, 0x10000683, 8), (unique, 0x10000a03, 8), (const, 0x1c, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x10000683, 8), (unique, 0x10000a03, 8), (const, 0x1c, 8) | inferred |
| 231 | 0x7ec808 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a0b, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a0b, 8), (const, 0x4, 8) | inferred |
| 232 | 0x7ec824 | *((unique, 0xe300, 8)) = (unique, 0x10000daf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | exact |
| 233 | 0x7ec824 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x184, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x184, 4) | inferred |
| 234 | 0x7ec824 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x184, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x184, 4) | inferred |
| 235 | 0x7ec824 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x184, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x184, 4) | inferred |
| 236 | 0x7ec824 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x184, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x184, 4) | inferred |
| 237 | 0x7ec824 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 238 | 0x7ec824 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x12000, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000018b, 8), (const, 0x12000, 8) | inferred |
| 239 | 0x7ec824 | (unique, 0x10000a1b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000a1b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 240 | 0x7ec824 | (unique, 0x10000a23, 8) = (unique, 0x10000a1b, 8) + (const, 0x1, 8) | (unique, 0x10000a23, 8) | (unique, 0x10000a1b, 8), (const, 0x1, 8) | exact |
| 241 | 0x7ec824 | (unique, 0x10000a2b, 8) = ptradd((unique, 0x1000069b, 8), (unique, 0x10000a23, 8), (const, 0x1c, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x1000069b, 8), (unique, 0x10000a23, 8), (const, 0x1c, 8) | inferred |
| 242 | 0x7ec824 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a2b, 8), (const, 0x8, 8) | inferred |
| 243 | 0x7ec82c | *((unique, 0xe300, 8)) = (unique, 0x10000db3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | exact |
| 244 | 0x7ec82c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x18b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x18b, 4) | inferred |
| 245 | 0x7ec82c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x18b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x18b, 4) | inferred |
| 246 | 0x7ec82c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x18b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x18b, 4) | inferred |
| 247 | 0x7ec82c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x18b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x18b, 4) | inferred |
| 248 | 0x7ec82c | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 249 | 0x7ec82c | (unique, 0x100006b3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x12000, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000019b, 8), (const, 0x12000, 8) | inferred |
| 250 | 0x7ec82c | (unique, 0x10000a3b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000a3b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 251 | 0x7ec82c | (unique, 0x10000a43, 8) = (unique, 0x10000a3b, 8) + (const, 0x1, 8) | (unique, 0x10000a43, 8) | (unique, 0x10000a3b, 8), (const, 0x1, 8) | exact |
| 252 | 0x7ec82c | (unique, 0x10000a4b, 8) = ptradd((unique, 0x100006b3, 8), (unique, 0x10000a43, 8), (const, 0x1c, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x100006b3, 8), (unique, 0x10000a43, 8), (const, 0x1c, 8) | inferred |
| 253 | 0x7ec82c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a4b, 8), (const, 0xc, 8) | inferred |
| 254 | 0x7ec834 | *((unique, 0x10000d7f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d7f, 8), (const, 0x3f800000, 4) | exact |
| 255 | 0x7ec834 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x192, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x192, 4) | inferred |
| 256 | 0x7ec834 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x192, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x192, 4) | inferred |
| 257 | 0x7ec834 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x192, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x192, 4) | inferred |
| 258 | 0x7ec834 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x192, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x192, 4) | inferred |
| 259 | 0x7ec834 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 260 | 0x7ec834 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x12000, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100001eb, 8), (const, 0x12000, 8) | inferred |
| 261 | 0x7ec834 | (unique, 0x10000a5b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000a5b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 262 | 0x7ec834 | (unique, 0x10000a63, 8) = (unique, 0x10000a5b, 8) + (const, 0x1, 8) | (unique, 0x10000a63, 8) | (unique, 0x10000a5b, 8), (const, 0x1, 8) | exact |
| 263 | 0x7ec834 | (unique, 0x10000a6b, 8) = ptradd((unique, 0x100006cb, 8), (unique, 0x10000a63, 8), (const, 0x1c, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x100006cb, 8), (unique, 0x10000a63, 8), (const, 0x1c, 8) | inferred |
| 264 | 0x7ec834 | (unique, 0x10000d7f, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x14, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x10000a6b, 8), (const, 0x14, 8) | inferred |
| 265 | 0x7ec834 | (unique, 0x10000d87, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x18, 8)) | (unique, 0x10000d87, 8) | (unique, 0x10000a6b, 8), (const, 0x18, 8) | inferred |
| 266 | 0x7ec834 | *((unique, 0x10000d87, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 4) | exact |
| 267 | 0x7ec840 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 268 | 0x7ec840 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x19a, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x19a, 4) | inferred |
| 269 | 0x7ec840 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x19a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x19a, 4) | inferred |
| 270 | 0x7ec840 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x19a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x19a, 4) | inferred |
| 271 | 0x7ec840 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x19a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x19a, 4) | inferred |
| 272 | 0x7ec840 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 273 | 0x7ec840 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x12000, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100001ab, 8), (const, 0x12000, 8) | inferred |
| 274 | 0x7ec840 | (unique, 0x10000a7b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000a7b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 275 | 0x7ec840 | (unique, 0x10000a83, 8) = (unique, 0x10000a7b, 8) + (const, 0x1, 8) | (unique, 0x10000a83, 8) | (unique, 0x10000a7b, 8), (const, 0x1, 8) | exact |
| 276 | 0x7ec840 | (unique, 0x10000a8b, 8) = ptradd((unique, 0x100006e3, 8), (unique, 0x10000a83, 8), (const, 0x1c, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x100006e3, 8), (unique, 0x10000a83, 8), (const, 0x1c, 8) | inferred |
| 277 | 0x7ec840 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a8b, 8), (const, 0x10, 8) | inferred |
| 278 | 0x7ec848 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x7ec860 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 280 | 0x7ec864 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x7ec868 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 282 | 0x7ec868 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1bf, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1bf, 4) | inferred |
| 283 | 0x7ec868 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1bf, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1bf, 4) | inferred |
| 284 | 0x7ec868 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1bf, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1bf, 4) | inferred |
| 285 | 0x7ec868 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1bf, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1bf, 4) | inferred |
| 286 | 0x7ec868 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 287 | 0x7ec868 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x12000, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100001bb, 8), (const, 0x12000, 8) | inferred |
| 288 | 0x7ec868 | (unique, 0x10000a9b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000a9b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 289 | 0x7ec868 | (unique, 0x10000aa3, 8) = (unique, 0x10000a9b, 8) + (const, 0x1, 8) | (unique, 0x10000aa3, 8) | (unique, 0x10000a9b, 8), (const, 0x1, 8) | exact |
| 290 | 0x7ec868 | (unique, 0x10000aab, 8) = ptradd((unique, 0x100006fb, 8), (unique, 0x10000aa3, 8), (const, 0x1c, 8)) | (unique, 0x10000aab, 8) | (unique, 0x100006fb, 8), (unique, 0x10000aa3, 8), (const, 0x1c, 8) | inferred |
| 291 | 0x7ec868 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aab, 8), (const, 0x11, 8) | inferred |
| 292 | 0x7ec870 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 293 | 0x7ec870 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1c6, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1c6, 4) | inferred |
| 294 | 0x7ec870 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1c6, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1c6, 4) | inferred |
| 295 | 0x7ec870 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1c6, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1c6, 4) | inferred |
| 296 | 0x7ec870 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1c6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1c6, 4) | inferred |
| 297 | 0x7ec870 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 298 | 0x7ec870 | (unique, 0x10000713, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x12000, 8)) | (unique, 0x10000713, 8) | (unique, 0x100001cb, 8), (const, 0x12000, 8) | inferred |
| 299 | 0x7ec870 | (unique, 0x10000abb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000abb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 300 | 0x7ec870 | (unique, 0x10000ac3, 8) = (unique, 0x10000abb, 8) + (const, 0x1, 8) | (unique, 0x10000ac3, 8) | (unique, 0x10000abb, 8), (const, 0x1, 8) | exact |
| 301 | 0x7ec870 | (unique, 0x10000acb, 8) = ptradd((unique, 0x10000713, 8), (unique, 0x10000ac3, 8), (const, 0x1c, 8)) | (unique, 0x10000acb, 8) | (unique, 0x10000713, 8), (unique, 0x10000ac3, 8), (const, 0x1c, 8) | inferred |
| 302 | 0x7ec870 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000acb, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000acb, 8), (const, 0x12, 8) | inferred |
| 303 | 0x7ec878 | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 304 | 0x7ec878 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1cd, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1cd, 4) | inferred |
| 305 | 0x7ec878 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1cd, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1cd, 4) | inferred |
| 306 | 0x7ec878 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1cd, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1cd, 4) | inferred |
| 307 | 0x7ec878 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1cd, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1cd, 4) | inferred |
| 308 | 0x7ec878 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 309 | 0x7ec878 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x12000, 8)) | (unique, 0x1000072b, 8) | (unique, 0x100001db, 8), (const, 0x12000, 8) | inferred |
| 310 | 0x7ec878 | (unique, 0x10000adb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000adb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 311 | 0x7ec878 | (unique, 0x10000ae3, 8) = (unique, 0x10000adb, 8) + (const, 0x1, 8) | (unique, 0x10000ae3, 8) | (unique, 0x10000adb, 8), (const, 0x1, 8) | exact |
| 312 | 0x7ec878 | (unique, 0x10000aeb, 8) = ptradd((unique, 0x1000072b, 8), (unique, 0x10000ae3, 8), (const, 0x1c, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x1000072b, 8), (unique, 0x10000ae3, 8), (const, 0x1c, 8) | inferred |
| 313 | 0x7ec878 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aeb, 8), (const, 0x13, 8) | inferred |
| 314 | 0x7ec880 | *((unique, 0x10000d53, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d53, 8), (register, 0x5080, 4) | exact |
| 315 | 0x7ec880 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1d1, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1d1, 4) | inferred |
| 316 | 0x7ec880 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1d1, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1d1, 4) | inferred |
| 317 | 0x7ec880 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1d1, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1d1, 4) | inferred |
| 318 | 0x7ec880 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1d1, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1d1, 4) | inferred |
| 319 | 0x7ec880 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 320 | 0x7ec880 | (unique, 0x10000743, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x12000, 8)) | (unique, 0x10000743, 8) | (unique, 0x100001fb, 8), (const, 0x12000, 8) | inferred |
| 321 | 0x7ec880 | (unique, 0x10000afb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000afb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 322 | 0x7ec880 | (unique, 0x10000b03, 8) = (unique, 0x10000afb, 8) + (const, 0x2, 8) | (unique, 0x10000b03, 8) | (unique, 0x10000afb, 8), (const, 0x2, 8) | exact |
| 323 | 0x7ec880 | (unique, 0x284300, 8) = ptradd((unique, 0x10000743, 8), (unique, 0x10000b03, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x10000743, 8), (unique, 0x10000b03, 8), (const, 0x1c, 8) | inferred |
| 324 | 0x7ec880 | (unique, 0x10000d53, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d53, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7ec884 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 326 | 0x7ec884 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1d4, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1d4, 4) | inferred |
| 327 | 0x7ec884 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1d4, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1d4, 4) | inferred |
| 328 | 0x7ec884 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1d4, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1d4, 4) | inferred |
| 329 | 0x7ec884 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1d4, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1d4, 4) | inferred |
| 330 | 0x7ec884 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 331 | 0x7ec884 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x12000, 8)) | (unique, 0x1000075b, 8) | (unique, 0x1000020b, 8), (const, 0x12000, 8) | inferred |
| 332 | 0x7ec884 | (unique, 0x10000b13, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000b13, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 333 | 0x7ec884 | (unique, 0x10000b1b, 8) = (unique, 0x10000b13, 8) + (const, 0x2, 8) | (unique, 0x10000b1b, 8) | (unique, 0x10000b13, 8), (const, 0x2, 8) | exact |
| 334 | 0x7ec884 | (unique, 0x10000b23, 8) = ptradd((unique, 0x1000075b, 8), (unique, 0x10000b1b, 8), (const, 0x1c, 8)) | (unique, 0x10000b23, 8) | (unique, 0x1000075b, 8), (unique, 0x10000b1b, 8), (const, 0x1c, 8) | inferred |
| 335 | 0x7ec884 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b23, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b23, 8), (const, 0x4, 8) | inferred |
| 336 | 0x7ec8a0 | *((unique, 0xe300, 8)) = (unique, 0x10000daf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | exact |
| 337 | 0x7ec8a0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1e9, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1e9, 4) | inferred |
| 338 | 0x7ec8a0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1e9, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1e9, 4) | inferred |
| 339 | 0x7ec8a0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1e9, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1e9, 4) | inferred |
| 340 | 0x7ec8a0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1e9, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1e9, 4) | inferred |
| 341 | 0x7ec8a0 | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 342 | 0x7ec8a0 | (unique, 0x10000773, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x12000, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000021b, 8), (const, 0x12000, 8) | inferred |
| 343 | 0x7ec8a0 | (unique, 0x10000b33, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000b33, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 344 | 0x7ec8a0 | (unique, 0x10000b3b, 8) = (unique, 0x10000b33, 8) + (const, 0x2, 8) | (unique, 0x10000b3b, 8) | (unique, 0x10000b33, 8), (const, 0x2, 8) | exact |
| 345 | 0x7ec8a0 | (unique, 0x10000b43, 8) = ptradd((unique, 0x10000773, 8), (unique, 0x10000b3b, 8), (const, 0x1c, 8)) | (unique, 0x10000b43, 8) | (unique, 0x10000773, 8), (unique, 0x10000b3b, 8), (const, 0x1c, 8) | inferred |
| 346 | 0x7ec8a0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b43, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b43, 8), (const, 0x8, 8) | inferred |
| 347 | 0x7ec8a8 | *((unique, 0xe300, 8)) = (unique, 0x10000db3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | exact |
| 348 | 0x7ec8a8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f0, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f0, 4) | inferred |
| 349 | 0x7ec8a8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1f0, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1f0, 4) | inferred |
| 350 | 0x7ec8a8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1f0, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1f0, 4) | inferred |
| 351 | 0x7ec8a8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f0, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f0, 4) | inferred |
| 352 | 0x7ec8a8 | (unique, 0x1000022b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000022b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 353 | 0x7ec8a8 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x12000, 8)) | (unique, 0x1000078b, 8) | (unique, 0x1000022b, 8), (const, 0x12000, 8) | inferred |
| 354 | 0x7ec8a8 | (unique, 0x10000b53, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000b53, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 355 | 0x7ec8a8 | (unique, 0x10000b5b, 8) = (unique, 0x10000b53, 8) + (const, 0x2, 8) | (unique, 0x10000b5b, 8) | (unique, 0x10000b53, 8), (const, 0x2, 8) | exact |
| 356 | 0x7ec8a8 | (unique, 0x10000b63, 8) = ptradd((unique, 0x1000078b, 8), (unique, 0x10000b5b, 8), (const, 0x1c, 8)) | (unique, 0x10000b63, 8) | (unique, 0x1000078b, 8), (unique, 0x10000b5b, 8), (const, 0x1c, 8) | inferred |
| 357 | 0x7ec8a8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b63, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b63, 8), (const, 0xc, 8) | inferred |
| 358 | 0x7ec8b0 | *((unique, 0x10000d8f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d8f, 8), (const, 0x3f800000, 4) | exact |
| 359 | 0x7ec8b0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f7, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f7, 4) | inferred |
| 360 | 0x7ec8b0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1f7, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1f7, 4) | inferred |
| 361 | 0x7ec8b0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1f7, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1f7, 4) | inferred |
| 362 | 0x7ec8b0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f7, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f7, 4) | inferred |
| 363 | 0x7ec8b0 | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 364 | 0x7ec8b0 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x12000, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000027b, 8), (const, 0x12000, 8) | inferred |
| 365 | 0x7ec8b0 | (unique, 0x10000b73, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000b73, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 366 | 0x7ec8b0 | (unique, 0x10000b7b, 8) = (unique, 0x10000b73, 8) + (const, 0x2, 8) | (unique, 0x10000b7b, 8) | (unique, 0x10000b73, 8), (const, 0x2, 8) | exact |
| 367 | 0x7ec8b0 | (unique, 0x10000b83, 8) = ptradd((unique, 0x100007a3, 8), (unique, 0x10000b7b, 8), (const, 0x1c, 8)) | (unique, 0x10000b83, 8) | (unique, 0x100007a3, 8), (unique, 0x10000b7b, 8), (const, 0x1c, 8) | inferred |
| 368 | 0x7ec8b0 | (unique, 0x10000d8f, 8) = ptrsub((unique, 0x10000b83, 8), (const, 0x14, 8)) | (unique, 0x10000d8f, 8) | (unique, 0x10000b83, 8), (const, 0x14, 8) | inferred |
| 369 | 0x7ec8b0 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x10000b83, 8), (const, 0x18, 8)) | (unique, 0x10000d97, 8) | (unique, 0x10000b83, 8), (const, 0x18, 8) | inferred |
| 370 | 0x7ec8b0 | *((unique, 0x10000d97, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d97, 8), (const, 0x3f800000, 4) | exact |
| 371 | 0x7ec8bc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 372 | 0x7ec8bc | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1ff, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1ff, 4) | inferred |
| 373 | 0x7ec8bc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1ff, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1ff, 4) | inferred |
| 374 | 0x7ec8bc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1ff, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1ff, 4) | inferred |
| 375 | 0x7ec8bc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1ff, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1ff, 4) | inferred |
| 376 | 0x7ec8bc | (unique, 0x1000023b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 377 | 0x7ec8bc | (unique, 0x100007bb, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x12000, 8)) | (unique, 0x100007bb, 8) | (unique, 0x1000023b, 8), (const, 0x12000, 8) | inferred |
| 378 | 0x7ec8bc | (unique, 0x10000b93, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000b93, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 379 | 0x7ec8bc | (unique, 0x10000b9b, 8) = (unique, 0x10000b93, 8) + (const, 0x2, 8) | (unique, 0x10000b9b, 8) | (unique, 0x10000b93, 8), (const, 0x2, 8) | exact |
| 380 | 0x7ec8bc | (unique, 0x10000ba3, 8) = ptradd((unique, 0x100007bb, 8), (unique, 0x10000b9b, 8), (const, 0x1c, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x100007bb, 8), (unique, 0x10000b9b, 8), (const, 0x1c, 8) | inferred |
| 381 | 0x7ec8bc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ba3, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ba3, 8), (const, 0x10, 8) | inferred |
| 382 | 0x7ec8d8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x7ec8dc | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x7ec8e0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 385 | 0x7ec8e0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x21f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x21f, 4) | inferred |
| 386 | 0x7ec8e0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x21f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x21f, 4) | inferred |
| 387 | 0x7ec8e0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x21f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x21f, 4) | inferred |
| 388 | 0x7ec8e0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x21f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x21f, 4) | inferred |
| 389 | 0x7ec8e0 | (unique, 0x1000024b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 390 | 0x7ec8e0 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x12000, 8)) | (unique, 0x100007d3, 8) | (unique, 0x1000024b, 8), (const, 0x12000, 8) | inferred |
| 391 | 0x7ec8e0 | (unique, 0x10000bb3, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000bb3, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 392 | 0x7ec8e0 | (unique, 0x10000bbb, 8) = (unique, 0x10000bb3, 8) + (const, 0x2, 8) | (unique, 0x10000bbb, 8) | (unique, 0x10000bb3, 8), (const, 0x2, 8) | exact |
| 393 | 0x7ec8e0 | (unique, 0x10000bc3, 8) = ptradd((unique, 0x100007d3, 8), (unique, 0x10000bbb, 8), (const, 0x1c, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x100007d3, 8), (unique, 0x10000bbb, 8), (const, 0x1c, 8) | inferred |
| 394 | 0x7ec8e0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bc3, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bc3, 8), (const, 0x11, 8) | inferred |
| 395 | 0x7ec8e4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 396 | 0x7ec8e4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x225, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x225, 4) | inferred |
| 397 | 0x7ec8e4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x225, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x225, 4) | inferred |
| 398 | 0x7ec8e4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x225, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x225, 4) | inferred |
| 399 | 0x7ec8e4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x225, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x225, 4) | inferred |
| 400 | 0x7ec8e4 | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 401 | 0x7ec8e4 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x12000, 8)) | (unique, 0x100007eb, 8) | (unique, 0x1000025b, 8), (const, 0x12000, 8) | inferred |
| 402 | 0x7ec8e4 | (unique, 0x10000bd3, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000bd3, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 403 | 0x7ec8e4 | (unique, 0x10000bdb, 8) = (unique, 0x10000bd3, 8) + (const, 0x2, 8) | (unique, 0x10000bdb, 8) | (unique, 0x10000bd3, 8), (const, 0x2, 8) | exact |
| 404 | 0x7ec8e4 | (unique, 0x10000be3, 8) = ptradd((unique, 0x100007eb, 8), (unique, 0x10000bdb, 8), (const, 0x1c, 8)) | (unique, 0x10000be3, 8) | (unique, 0x100007eb, 8), (unique, 0x10000bdb, 8), (const, 0x1c, 8) | inferred |
| 405 | 0x7ec8e4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000be3, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000be3, 8), (const, 0x12, 8) | inferred |
| 406 | 0x7ec8e8 | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 407 | 0x7ec8e8 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x22b, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x22b, 4) | inferred |
| 408 | 0x7ec8e8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x22b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x22b, 4) | inferred |
| 409 | 0x7ec8e8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x22b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x22b, 4) | inferred |
| 410 | 0x7ec8e8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x22b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x22b, 4) | inferred |
| 411 | 0x7ec8e8 | (unique, 0x1000026b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000026b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 412 | 0x7ec8e8 | (unique, 0x10000803, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x12000, 8)) | (unique, 0x10000803, 8) | (unique, 0x1000026b, 8), (const, 0x12000, 8) | inferred |
| 413 | 0x7ec8e8 | (unique, 0x10000bf3, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 414 | 0x7ec8e8 | (unique, 0x10000bfb, 8) = (unique, 0x10000bf3, 8) + (const, 0x2, 8) | (unique, 0x10000bfb, 8) | (unique, 0x10000bf3, 8), (const, 0x2, 8) | exact |
| 415 | 0x7ec8e8 | (unique, 0x10000c03, 8) = ptradd((unique, 0x10000803, 8), (unique, 0x10000bfb, 8), (const, 0x1c, 8)) | (unique, 0x10000c03, 8) | (unique, 0x10000803, 8), (unique, 0x10000bfb, 8), (const, 0x1c, 8) | inferred |
| 416 | 0x7ec8e8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c03, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c03, 8), (const, 0x13, 8) | inferred |
| 417 | 0x7ec8ec | *((unique, 0x10000d5b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d5b, 8), (register, 0x5020, 4) | exact |
| 418 | 0x7ec8ec | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x22e, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x22e, 4) | inferred |
| 419 | 0x7ec8ec | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x22e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x22e, 4) | inferred |
| 420 | 0x7ec8ec | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x22e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x22e, 4) | inferred |
| 421 | 0x7ec8ec | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x22e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x22e, 4) | inferred |
| 422 | 0x7ec8ec | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 423 | 0x7ec8ec | (unique, 0x1000081b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x12000, 8)) | (unique, 0x1000081b, 8) | (unique, 0x1000028b, 8), (const, 0x12000, 8) | inferred |
| 424 | 0x7ec8ec | (unique, 0x10000c13, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000c13, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 425 | 0x7ec8ec | (unique, 0x10000c1b, 8) = (unique, 0x10000c13, 8) + (const, 0x3, 8) | (unique, 0x10000c1b, 8) | (unique, 0x10000c13, 8), (const, 0x3, 8) | exact |
| 426 | 0x7ec8ec | (unique, 0x284300, 8) = ptradd((unique, 0x1000081b, 8), (unique, 0x10000c1b, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x1000081b, 8), (unique, 0x10000c1b, 8), (const, 0x1c, 8) | inferred |
| 427 | 0x7ec8ec | (unique, 0x10000d5b, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7ec8f0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 429 | 0x7ec8f0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x231, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x231, 4) | inferred |
| 430 | 0x7ec8f0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x231, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x231, 4) | inferred |
| 431 | 0x7ec8f0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x231, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x231, 4) | inferred |
| 432 | 0x7ec8f0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x231, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x231, 4) | inferred |
| 433 | 0x7ec8f0 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 434 | 0x7ec8f0 | (unique, 0x10000833, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x12000, 8)) | (unique, 0x10000833, 8) | (unique, 0x1000029b, 8), (const, 0x12000, 8) | inferred |
| 435 | 0x7ec8f0 | (unique, 0x10000c2b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000c2b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 436 | 0x7ec8f0 | (unique, 0x10000c33, 8) = (unique, 0x10000c2b, 8) + (const, 0x3, 8) | (unique, 0x10000c33, 8) | (unique, 0x10000c2b, 8), (const, 0x3, 8) | exact |
| 437 | 0x7ec8f0 | (unique, 0x10000c3b, 8) = ptradd((unique, 0x10000833, 8), (unique, 0x10000c33, 8), (const, 0x1c, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000833, 8), (unique, 0x10000c33, 8), (const, 0x1c, 8) | inferred |
| 438 | 0x7ec8f0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c3b, 8), (const, 0x4, 8) | inferred |
| 439 | 0x7ec910 | *((unique, 0xe300, 8)) = (unique, 0x10000daf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000daf, 4) | exact |
| 440 | 0x7ec910 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x244, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x244, 4) | inferred |
| 441 | 0x7ec910 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x244, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x244, 4) | inferred |
| 442 | 0x7ec910 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x244, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x244, 4) | inferred |
| 443 | 0x7ec910 | (unique, 0x100002ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ab, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 444 | 0x7ec910 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x12000, 8)) | (unique, 0x1000084b, 8) | (unique, 0x100002ab, 8), (const, 0x12000, 8) | inferred |
| 445 | 0x7ec910 | (unique, 0x10000c4b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000c4b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 446 | 0x7ec910 | (unique, 0x10000c53, 8) = (unique, 0x10000c4b, 8) + (const, 0x3, 8) | (unique, 0x10000c53, 8) | (unique, 0x10000c4b, 8), (const, 0x3, 8) | exact |
| 447 | 0x7ec910 | (unique, 0x10000c5b, 8) = ptradd((unique, 0x1000084b, 8), (unique, 0x10000c53, 8), (const, 0x1c, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x1000084b, 8), (unique, 0x10000c53, 8), (const, 0x1c, 8) | inferred |
| 448 | 0x7ec910 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c5b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c5b, 8), (const, 0x8, 8) | inferred |
| 449 | 0x7ec918 | *((unique, 0xe300, 8)) = (unique, 0x10000db3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db3, 4) | exact |
| 450 | 0x7ec918 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x24b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x24b, 4) | inferred |
| 451 | 0x7ec918 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x24b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x24b, 4) | inferred |
| 452 | 0x7ec918 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x24b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x24b, 4) | inferred |
| 453 | 0x7ec918 | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 454 | 0x7ec918 | (unique, 0x10000863, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x12000, 8)) | (unique, 0x10000863, 8) | (unique, 0x100002bb, 8), (const, 0x12000, 8) | inferred |
| 455 | 0x7ec918 | (unique, 0x10000c6b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000c6b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 456 | 0x7ec918 | (unique, 0x10000c73, 8) = (unique, 0x10000c6b, 8) + (const, 0x3, 8) | (unique, 0x10000c73, 8) | (unique, 0x10000c6b, 8), (const, 0x3, 8) | exact |
| 457 | 0x7ec918 | (unique, 0x10000c7b, 8) = ptradd((unique, 0x10000863, 8), (unique, 0x10000c73, 8), (const, 0x1c, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x10000863, 8), (unique, 0x10000c73, 8), (const, 0x1c, 8) | inferred |
| 458 | 0x7ec918 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c7b, 8), (const, 0xc, 8) | inferred |
| 459 | 0x7ec940 | (unique, 0x22f00, 4) = (ram, 0xe20710, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe20710, 4), (const, 0x1, 4) | exact |
| 460 | 0x7ec944 | *((unique, 0x10000d9f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d9f, 8), (const, 0x0, 4) | exact |
| 461 | 0x7ec944 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x275, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x275, 4) | inferred |
| 462 | 0x7ec944 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x275, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x275, 4) | inferred |
| 463 | 0x7ec944 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x275, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x275, 4) | inferred |
| 464 | 0x7ec944 | (unique, 0x1000030b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000030b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 465 | 0x7ec944 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x12000, 8)) | (unique, 0x1000087b, 8) | (unique, 0x1000030b, 8), (const, 0x12000, 8) | inferred |
| 466 | 0x7ec944 | (unique, 0x10000c8b, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000c8b, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 467 | 0x7ec944 | (unique, 0x10000c93, 8) = (unique, 0x10000c8b, 8) + (const, 0x3, 8) | (unique, 0x10000c93, 8) | (unique, 0x10000c8b, 8), (const, 0x3, 8) | exact |
| 468 | 0x7ec944 | (unique, 0x10000c9b, 8) = ptradd((unique, 0x1000087b, 8), (unique, 0x10000c93, 8), (const, 0x1c, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x1000087b, 8), (unique, 0x10000c93, 8), (const, 0x1c, 8) | inferred |
| 469 | 0x7ec944 | (unique, 0x10000d9f, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x14, 8)) | (unique, 0x10000d9f, 8) | (unique, 0x10000c9b, 8), (const, 0x14, 8) | inferred |
| 470 | 0x7ec944 | (unique, 0x10000da7, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x18, 8)) | (unique, 0x10000da7, 8) | (unique, 0x10000c9b, 8), (const, 0x18, 8) | inferred |
| 471 | 0x7ec944 | *((unique, 0x10000da7, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000da7, 8), (const, 0x3f800000, 4) | exact |
| 472 | 0x7ec948 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 473 | 0x7ec948 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x27b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x27b, 4) | inferred |
| 474 | 0x7ec948 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x27b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x27b, 4) | inferred |
| 475 | 0x7ec948 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x27b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x27b, 4) | inferred |
| 476 | 0x7ec948 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 477 | 0x7ec948 | (unique, 0x10000893, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x12000, 8)) | (unique, 0x10000893, 8) | (unique, 0x100002cb, 8), (const, 0x12000, 8) | inferred |
| 478 | 0x7ec948 | (unique, 0x10000cab, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000cab, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 479 | 0x7ec948 | (unique, 0x10000cb3, 8) = (unique, 0x10000cab, 8) + (const, 0x3, 8) | (unique, 0x10000cb3, 8) | (unique, 0x10000cab, 8), (const, 0x3, 8) | exact |
| 480 | 0x7ec948 | (unique, 0x10000cbb, 8) = ptradd((unique, 0x10000893, 8), (unique, 0x10000cb3, 8), (const, 0x1c, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x10000893, 8), (unique, 0x10000cb3, 8), (const, 0x1c, 8) | inferred |
| 481 | 0x7ec948 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cbb, 8), (const, 0x10, 8) | inferred |
| 482 | 0x7ec94c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 483 | 0x7ec94c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x281, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x281, 4) | inferred |
| 484 | 0x7ec94c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x281, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x281, 4) | inferred |
| 485 | 0x7ec94c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x281, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x281, 4) | inferred |
| 486 | 0x7ec94c | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 487 | 0x7ec94c | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x12000, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100002db, 8), (const, 0x12000, 8) | inferred |
| 488 | 0x7ec94c | (unique, 0x10000ccb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000ccb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 489 | 0x7ec94c | (unique, 0x10000cd3, 8) = (unique, 0x10000ccb, 8) + (const, 0x3, 8) | (unique, 0x10000cd3, 8) | (unique, 0x10000ccb, 8), (const, 0x3, 8) | exact |
| 490 | 0x7ec94c | (unique, 0x10000cdb, 8) = ptradd((unique, 0x100008ab, 8), (unique, 0x10000cd3, 8), (const, 0x1c, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x100008ab, 8), (unique, 0x10000cd3, 8), (const, 0x1c, 8) | inferred |
| 491 | 0x7ec94c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cdb, 8), (const, 0x11, 8) | inferred |
| 492 | 0x7ec950 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 493 | 0x7ec950 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x287, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x287, 4) | inferred |
| 494 | 0x7ec950 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x287, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x287, 4) | inferred |
| 495 | 0x7ec950 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x287, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x287, 4) | inferred |
| 496 | 0x7ec950 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 497 | 0x7ec950 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x12000, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100002eb, 8), (const, 0x12000, 8) | inferred |
| 498 | 0x7ec950 | (unique, 0x10000ceb, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000ceb, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 499 | 0x7ec950 | (unique, 0x10000cf3, 8) = (unique, 0x10000ceb, 8) + (const, 0x3, 8) | (unique, 0x10000cf3, 8) | (unique, 0x10000ceb, 8), (const, 0x3, 8) | exact |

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

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec658\n0x7ec95c"]
    BB1["Block 1\n0x7ec960\n0x7ec964"]
    BB2["Block 2\n0x7ec9a8\n0x7ec9c4"]
    BB3["Block 3\n0x7ec968\n0x7ec9a4"]
    BB4["Block 4\n0x7ec9c8\n0x7ec9c8"]
    BB5["Block 5\n0x7ec9cc\n0x7ec9e8"]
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
| 0 | 0x7ec658 | 0x7ec95c | 0 | 2 |
| 1 | 0x7ec960 | 0x7ec964 | 1 | 2 |
| 2 | 0x7ec9a8 | 0x7ec9c4 | 1 | 1 |
| 3 | 0x7ec968 | 0x7ec9a4 | 1 | 1 |
| 4 | 0x7ec9c8 | 0x7ec9c8 | 2 | 1 |
| 5 | 0x7ec9cc | 0x7ec9e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec658\n0x7ec95f"]
    BB1["Block 1\n0x7ec960\n0x7ec967"]
    BB2["Block 2\n0x7ec968\n0x7ec9a7"]
    BB3["Block 3\n0x7ec9a8\n0x7ec9c7"]
    BB4["Block 4\n0x7ec9c8\n0x7ec9cb"]
    BB5["Block 5\n0x7ec9cc\n0x7ec9eb"]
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
| 0 | 0x7ec658 | 0x7ec95f | 194 |
| 1 | 0x7ec960 | 0x7ec967 | 2 |
| 2 | 0x7ec968 | 0x7ec9a7 | 16 |
| 3 | 0x7ec9a8 | 0x7ec9c7 | 8 |
| 4 | 0x7ec9c8 | 0x7ec9cb | 1 |
| 5 | 0x7ec9cc | 0x7ec9eb | 8 |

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
| parameter | Rotation | float |
| parameter | Intensity16 | typedef int16 sword |
| parameter | Alpha | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000d43, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d63, 8) |
| global_write | addr: (unique, 0x10000d6b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d4b, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d7f, 8) |
| global_write | addr: (unique, 0x10000d87, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d53, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite2D_Rotate_Dimension["RenderBufferedOneXLUSprite2D_Rotate_Dimension"]
    sinf_callee["sinf"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| cosf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ec6ac` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ec6b8` | No | Yes | cosf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec970` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ec994` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec9a0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ec9c4` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e00` | — | — | INDIRECTION | No | Yes |
| `0x90cd90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | WRITE | Yes | Yes |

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


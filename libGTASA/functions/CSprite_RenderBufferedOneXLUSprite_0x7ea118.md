# Function: `RenderBufferedOneXLUSprite`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea118` |
| **Signature** | `void RenderBufferedOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 293 |
| **Body Range** | `0x7ea118` .. `0x7ea5ab` |

## Function Metadata

**Comment:**

Sprite.cpp:335
DWARF DIE: 1299d20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ea118
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: undefined8 | undefined8
 * TYPE: float[4] | float[4
 * TYPE: uchar | uchar
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 */

/* Sprite.cpp:335
   DWARF DIE: 1299d20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderBufferedOneXLUSprite
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,UInt8 Alpha)

{
  bool bVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  RwImVertexIndex RVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1[16] local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  float local_40 [4];
  float local_30 [4];
  
                    /* Unresolved local var: RwReal[4] x@[DW_OP_fbreg: -32]
                       Unresolved local var: RwReal[4] y@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwIm2DVertex * verts@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwReal[4] u@[???]
                       Unresolved local var: RwReal[4] v@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 count@[???] */
  local_30[2] = ScreenX + SizeX;
  local_30[3] = ScreenX + SizeX;
  local_40[0] = ScreenY - SizeY;
  local_40[1] = ScreenY + SizeY;
  local_40[3] = ScreenY - SizeY;
  uStack_58 = 0x3f800000;
  local_60 = 0x3f80000000000000;
  local_48 = 0x3f8000003f800000;
  local_50 = 0;
  lVar8 = 0;
  fVar10 = ScreenX - SizeX;
  local_40[2] = ScreenY + SizeY;
  fVar11 = (float)RsGlobal.screenWidth;
  fVar12 = (float)RsGlobal.screenHeight;
  local_30[0] = fVar10;
  local_30[1] = fVar10;
  m_bFlushSpriteBufferSwitchZTest = 0;
  do {
    if (fVar10 < 0.0) {
      *(float *)((long)&local_50 + lVar8) = (fVar10 / SizeX) * -0.5;
      fVar10 = 0.0;
      *(undefined4 *)((long)local_30 + lVar8) = 0;
    }
    if (fVar11 < fVar10) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float offset@[???] */
      *(float *)((long)&local_50 + lVar8) = ((fVar10 - fVar11) * -0.5) / SizeX + 1.0;
      *(float *)((long)local_30 + lVar8) = fVar11;
    }
    fVar10 = *(float *)((long)local_40 + lVar8);
    if (fVar10 < 0.0) {
      *(float *)((long)&local_60 + lVar8) = (fVar10 / SizeY) * -0.5;
      fVar10 = 0.0;
      *(undefined4 *)((long)local_40 + lVar8) = 0;
      if (fVar12 < 0.0) goto LAB_007ea22c;
    }
    else if (fVar12 < fVar10) {
LAB_007ea22c:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float offset@[???] */
      *(float *)((long)&local_60 + lVar8) = ((fVar10 - fVar12) * -0.5) / SizeY + 1.0;
      *(float *)((long)local_40 + lVar8) = fVar12;
    }
    if (lVar8 == 0xc) {
      lVar9 = (long)nSpriteBufferIndex;
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???] */
      TempVertexBuffer.m_2d[lVar9 * 4].x = local_30[0];
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].x = local_30[1];
      iVar7 = (int)Intensity16;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].x = local_30[2];
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].x = local_30[3];
      TempVertexBuffer.m_2d[lVar9 * 4].y = local_40[0];
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].y = local_40[1];
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].y = local_40[2];
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].y = local_40[3];
      lVar8 = (long)(nSpriteBufferIndex * 6);
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
      TempBufferRenderIndexList[lVar8 + 1] = (ushort)(nSpriteBufferIndex << 2) | 1;
      TempBufferRenderIndexList[lVar8 + 3] = (ushort)(nSpriteBufferIndex << 2) | 3;
      RVar5 = (RwImVertexIndex)(nSpriteBufferIndex << 2);
      TempBufferRenderIndexList[lVar8] = RVar5;
      TempBufferRenderIndexList[lVar8 + 4] = RVar5;
      uVar6 = (ushort)(nSpriteBufferIndex << 2) | 2;
      TempBufferRenderIndexList[lVar8 + 2] = uVar6;
      TempBufferRenderIndexList[lVar8 + 5] = uVar6;
                    /* Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline float GetNearClipZ(void) */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwIm2DVertex * pv@[???] */
      fVar10 = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
               ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
               (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
               (-(ScreenZ * 0.95) - -1.0);
      TempVertexBuffer.m_2d[lVar9 * 4].z = fVar10;
      TempVertexBuffer.m_2d[lVar9 * 4].rhw = RecipZ;
      uVar2 = (uchar)(iVar7 * (uint)R >> 8);
      TempVertexBuffer.m_2d[lVar9 * 4].r = uVar2;
      uVar3 = (uchar)(iVar7 * (uint)G >> 8);
      TempVertexBuffer.m_2d[lVar9 * 4].g = uVar3;
      uVar4 = (uchar)(iVar7 * (uint)B >> 8);
      TempVertexBuffer.m_2d[lVar9 * 4].b = uVar4;
      TempVertexBuffer.m_2d[lVar9 * 4].a = Alpha;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].z = fVar10;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].r = uVar2;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].g = uVar3;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].b = uVar4;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].a = Alpha;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].z = fVar10;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].r = uVar2;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].g = uVar3;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].b = uVar4;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].a = Alpha;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].z = fVar10;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].r = uVar2;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].g = uVar3;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].b = uVar4;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].a = Alpha;
      local_50._4_4_ = (float)((ulong)local_50 >> 0x20);
      TempVertexBuffer.m_2d[lVar9 * 4].s = (float)local_50;
      local_60._4_4_ = (float)((ulong)local_60 >> 0x20);
      TempVertexBuffer.m_2d[lVar9 * 4].t = (float)local_60;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].s = local_50._4_4_;
      TempVertexBuffer.m_2d[lVar9 * 4 + 1].t = local_60._4_4_;
      local_48._4_4_ = (float)((ulong)local_48 >> 0x20);
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].s = (float)local_48;
      uStack_58._4_4_ = (float)((ulong)uStack_58 >> 0x20);
                    /* Begin: inline void CheckSpriteBufferLoad(void) */
      iVar7 = nSpriteBufferIndex + 1;
      TempVertexBuffer.m_2d[lVar9 * 4 + 2].t = (float)uStack_58;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].s = local_48._4_4_;
      TempVertexBuffer.m_2d[lVar9 * 4 + 3].t = uStack_58._4_4_;
      bVar1 = 0x1fe < nSpriteBufferIndex;
      nSpriteBufferIndex = iVar7;
      if (bVar1) {
                    /* Begin: inline void FlushSpriteBuffer(void) */
        if (m_bFlushSpriteBufferSwitchZTest == 0) {
          RwIm2DRenderIndexedPrimitive_BUGFIX
                    (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,iVar7 * 4,TempBufferRenderIndexList,
                     iVar7 * 6);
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
    fVar10 = *(float *)((long)local_30 + lVar8 + 4);
    lVar8 = lVar8 + 4;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea12c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1 | `0x7ea144` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ea144` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ea150` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 4 | `0x7ea154` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 5 | `0x7ea158` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ea158` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ea15c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ea160` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7ea160` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x7ea160` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 11 | `0x7ea160` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 12 | `0x7ea168` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7ea16c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 14 | `0x7ea17c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x7ea188` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 16 | `0x7ea18c` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 17 | `0x7ea194` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ea194` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7ea198` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7ea19c` | **FLOAT_LESS** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000ad7, 4), (const, 0x0, 4)` | Floating-point less-than |
| 21 | `0x7ea1a0` | **CBRANCH** | `` | `(ram, 0x7ea1d0, 1), (unique, 0x10000adb, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000acf, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000ad7, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000adc, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000b55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000ae0, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000b59, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000ae4, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000b3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000ae8, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000b41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000aec, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000b49, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000af0, 8)` | `(unique, 0x100010eb, 8), (unique, 0x100011a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000af8, 8)` | `(unique, 0x100010fb, 8), (unique, 0x1000119b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000b00, 8)` | `(unique, 0x1000110b, 8), (unique, 0x10001193, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000b08, 8)` | `(unique, 0x1000111b, 8), (unique, 0x1000118b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000b10, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000b45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000b14, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000b4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ea1a0` | **MULTIEQUAL** | `(unique, 0x10000b18, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000b51, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7ea1a0` | **COPY** | `(unique, 0x100010eb, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 37 | `0x7ea1a0` | **COPY** | `(unique, 0x100010fb, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7ea1a0` | **COPY** | `(unique, 0x1000110b, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 39 | `0x7ea1a0` | **COPY** | `(unique, 0x1000111b, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 40 | `0x7ea1ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7ea1ac` | **INT_ADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000acf, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x7ea1ac` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ea1ac` | **INT_ADD** | `(unique, 0x10001263, 8)` | `(unique, 0x1000125b, 8), (unique, 0x10000b67, 8)` | Integer addition |
| 44 | `0x7ea1ac` | **CAST** | `(unique, 0x1000125b, 8)` | `(unique, 0x10000b6f, 8)` | Type cast without changing bit representation |
| 45 | `0x7ea1ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001263, 8)` | Type cast without changing bit representation |
| 46 | `0x7ea1b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000acf, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x7ea1bc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(unique, 0x10000ad7, 4), (register, 0x5060, 4)` | Floating-point division |
| 48 | `0x7ea1c0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 49 | `0x7ea1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 50 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000af8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000af0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000ae4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000ae8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b10, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000aec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000b14, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000b18, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000adc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ea1c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000ae0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ea1c4` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ea1c4` | **INT_ADD** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011ab, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 62 | `0x7ea1c4` | **CAST** | `(unique, 0x100011ab, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 63 | `0x7ea1c4` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100011b3, 8)` | Type cast without changing bit representation |
| 64 | `0x7ea1c8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7ea1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x7ea1cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ea1cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ea1cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ea1cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ea1cc` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ea1cc` | **INT_ADD** | `(unique, 0x100011c3, 8)` | `(unique, 0x100011bb, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 72 | `0x7ea1cc` | **CAST** | `(unique, 0x100011bb, 8)` | `(unique, 0x10000b8f, 8)` | Type cast without changing bit representation |
| 73 | `0x7ea1cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100011c3, 8)` | Type cast without changing bit representation |
| 74 | `0x7ea1d0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000ad7, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000af8, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000af0, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000ae4, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000ae8, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b10, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000aec, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000b14, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000b18, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000adc, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7ea1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000ae0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ea1d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 86 | `0x7ea1d4` | **CBRANCH** | `` | `(ram, 0x7ea1f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7ea1d8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 88 | `0x7ea1dc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 89 | `0x7ea1e0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point division |
| 90 | `0x7ea1e4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 91 | `0x7ea1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 92 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ea1e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ea1e8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ea1e8` | **INT_ADD** | `(unique, 0x100011d3, 8)` | `(unique, 0x100011cb, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 104 | `0x7ea1e8` | **CAST** | `(unique, 0x100011cb, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 105 | `0x7ea1e8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100011d3, 8)` | Type cast without changing bit representation |
| 106 | `0x7ea1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 107 | `0x7ea1ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ea1ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ea1ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ea1ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ea1ec` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ea1ec` | **INT_ADD** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011db, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 113 | `0x7ea1ec` | **CAST** | `(unique, 0x100011db, 8)` | `(unique, 0x10000baf, 8)` | Type cast without changing bit representation |
| 114 | `0x7ea1ec` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100011e3, 8)` | Type cast without changing bit representation |
| 115 | `0x7ea1f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 116 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7ea1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7ea1f0` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ea1f0` | **INT_ADD** | `(unique, 0x100011f3, 8)` | `(unique, 0x100011eb, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 128 | `0x7ea1f0` | **CAST** | `(unique, 0x100011eb, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 129 | `0x7ea1f0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100011f3, 8)` | Type cast without changing bit representation |
| 130 | `0x7ea1f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 131 | `0x7ea1f8` | **CBRANCH** | `` | `(ram, 0x7ea210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7ea200` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 133 | `0x7ea200` | **CBRANCH** | `` | `(ram, 0x7ea22c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7ea200` | **COPY** | `(unique, 0x10001133, 8)` | `(unique, 0x10000b08, 8)` | Direct copy/assignment of a value |
| 135 | `0x7ea200` | **COPY** | `(unique, 0x1000114b, 8)` | `(unique, 0x10000b00, 8)` | Direct copy/assignment of a value |
| 136 | `0x7ea200` | **COPY** | `(unique, 0x10001163, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 137 | `0x7ea200` | **COPY** | `(unique, 0x1000117b, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 138 | `0x7ea210` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point division |
| 139 | `0x7ea214` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 140 | `0x7ea218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 141 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000b08, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000b00, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ea218` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ea218` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ea218` | **INT_ADD** | `(unique, 0x10001203, 8)` | `(unique, 0x100011fb, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 155 | `0x7ea218` | **CAST** | `(unique, 0x100011fb, 8)` | `(unique, 0x100004cf, 8)` | Type cast without changing bit representation |
| 156 | `0x7ea218` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001203, 8)` | Type cast without changing bit representation |
| 157 | `0x7ea21c` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7ea220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ea220` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ea220` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7ea220` | **INT_ADD** | `(unique, 0x10001213, 8)` | `(unique, 0x1000120b, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 169 | `0x7ea220` | **CAST** | `(unique, 0x1000120b, 8)` | `(unique, 0x100004e7, 8)` | Type cast without changing bit representation |
| 170 | `0x7ea220` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001213, 8)` | Type cast without changing bit representation |
| 171 | `0x7ea228` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 172 | `0x7ea228` | **CBRANCH** | `` | `(ram, 0x7ea204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7ea228` | **COPY** | `(unique, 0x1000113b, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 174 | `0x7ea228` | **COPY** | `(unique, 0x10001153, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 175 | `0x7ea228` | **COPY** | `(unique, 0x1000116b, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 176 | `0x7ea228` | **COPY** | `(unique, 0x10001183, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 177 | `0x7ea22c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 178 | `0x7ea22c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000b08, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000b00, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7ea22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7ea230` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 192 | `0x7ea234` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point division |
| 193 | `0x7ea238` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 194 | `0x7ea23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 195 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ea23c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ea23c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ea23c` | **INT_ADD** | `(unique, 0x10001223, 8)` | `(unique, 0x1000121b, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 209 | `0x7ea23c` | **CAST** | `(unique, 0x1000121b, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 210 | `0x7ea23c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001223, 8)` | Type cast without changing bit representation |
| 211 | `0x7ea240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 212 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ea240` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ea240` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ea240` | **INT_ADD** | `(unique, 0x10001233, 8)` | `(unique, 0x1000122b, 8), (unique, 0x10000acf, 8)` | Integer addition |
| 222 | `0x7ea240` | **CAST** | `(unique, 0x1000122b, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 223 | `0x7ea240` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001233, 8)` | Type cast without changing bit representation |
| 224 | `0x7ea244` | **INT_EQUAL** | `(unique, 0x10000b1c, 1)` | `(unique, 0x10000acf, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 225 | `0x7ea248` | **CBRANCH** | `` | `(ram, 0x7ea1a8, 1), (unique, 0x10000b1c, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b1d, 8)` | `(unique, 0x1000112b, 8), (unique, 0x10001133, 8), (unique, 0x1000113b...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b25, 8)` | `(unique, 0x10001143, 8), (unique, 0x1000114b, 8), (unique, 0x10001153...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b2d, 8)` | `(unique, 0x1000115b, 8), (unique, 0x10001163, 8), (unique, 0x1000116b...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b35, 8)` | `(unique, 0x10001173, 8), (unique, 0x1000117b, 8), (unique, 0x10001183...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b3d, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b41, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b45, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b49, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b4d, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b51, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b55, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7ea248` | **MULTIEQUAL** | `(unique, 0x10000b59, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7ea248` | **COPY** | `(unique, 0x1000112b, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 239 | `0x7ea248` | **COPY** | `(unique, 0x10001143, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 240 | `0x7ea248` | **COPY** | `(unique, 0x1000115b, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 241 | `0x7ea248` | **COPY** | `(unique, 0x10001173, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 242 | `0x7ea248` | **COPY** | `(unique, 0x1000118b, 8)` | `(unique, 0x10000b1d, 8)` | Direct copy/assignment of a value |
| 243 | `0x7ea248` | **COPY** | `(unique, 0x10001193, 8)` | `(unique, 0x10000b25, 8)` | Direct copy/assignment of a value |
| 244 | `0x7ea248` | **COPY** | `(unique, 0x1000119b, 8)` | `(unique, 0x10000b2d, 8)` | Direct copy/assignment of a value |
| 245 | `0x7ea248` | **COPY** | `(unique, 0x100011a3, 8)` | `(unique, 0x10000b35, 8)` | Direct copy/assignment of a value |
| 246 | `0x7ea254` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x7ea26c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7ea26c` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100000f7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ea26c` | **INT_MULT** | `(unique, 0x10000bbf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 250 | `0x7ea26c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100006c7, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7ea270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001052, 8), (unique, 0x10000b4d, 4)` | Store value to memory address |
| 252 | `0x7ea270` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ea270` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ea270` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ea270` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ea270` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ea270` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ea270` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7ea27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105a, 8), (unique, 0x10000b51, 4)` | Store value to memory address |
| 260 | `0x7ea27c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ea27c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ea27c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ea27c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ea27c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ea27c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ea27c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ea27c` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100001b7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7ea27c` | **INT_MULT** | `(unique, 0x10000bcf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 269 | `0x7ea27c` | **INT_ADD** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000bcf, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x7ea27c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006df, 8), (unique, 0x10000bd7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7ea27c` | **PTRSUB** | `(unique, 0x1000105a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ea28c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 273 | `0x7ea290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001062, 8), (unique, 0x10000b55, 4)` | Store value to memory address |
| 274 | `0x7ea290` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ea290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ea290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ea290` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ea290` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ea290` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ea290` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7ea290` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000257, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7ea290` | **INT_MULT** | `(unique, 0x10000be7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 283 | `0x7ea290` | **INT_ADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000be7, 8), (const, 0x2, 8)` | Integer addition |
| 284 | `0x7ea290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f7, 8), (unique, 0x10000bef, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7ea290` | **PTRSUB** | `(unique, 0x10001062, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7ea29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106a, 8), (unique, 0x10000b59, 4)` | Store value to memory address |
| 287 | `0x7ea29c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ea29c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ea29c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7ea29c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ea29c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7ea29c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ea29c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7ea29c` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100002f7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7ea29c` | **INT_MULT** | `(unique, 0x10000bff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 296 | `0x7ea29c` | **INT_ADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000bff, 8), (const, 0x3, 8)` | Integer addition |
| 297 | `0x7ea29c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000070f, 8), (unique, 0x10000c07, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7ea29c` | **PTRSUB** | `(unique, 0x1000106a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7ea2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b3d, 4)` | Store value to memory address |
| 300 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ea2b0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ea2b0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7ea2b0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000127, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7ea2b0` | **INT_MULT** | `(unique, 0x10000c17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 309 | `0x7ea2b0` | **PTRADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000727, 8), (unique, 0x10000c17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7ea2b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7ea2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b41, 4)` | Store value to memory address |
| 312 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ea2bc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7ea2bc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7ea2bc` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x100001c7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7ea2bc` | **INT_MULT** | `(unique, 0x10000c2f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 321 | `0x7ea2bc` | **INT_ADD** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000c2f, 8), (const, 0x1, 8)` | Integer addition |
| 322 | `0x7ea2bc` | **PTRADD** | `(unique, 0x10000c3f, 8)` | `(unique, 0x1000073f, 8), (unique, 0x10000c37, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7ea2bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7ea2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b45, 4)` | Store value to memory address |
| 325 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ea2d0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ea2d0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7ea2d0` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000267, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7ea2d0` | **INT_MULT** | `(unique, 0x10000c4f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 334 | `0x7ea2d0` | **INT_ADD** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000c4f, 8), (const, 0x2, 8)` | Integer addition |
| 335 | `0x7ea2d0` | **PTRADD** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000757, 8), (unique, 0x10000c57, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7ea2d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7ea2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b49, 4)` | Store value to memory address |
| 338 | `0x7ea2e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ea2e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ea2e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ea2e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7ea2e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ea2e0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7ea2e0` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000307, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7ea2e0` | **INT_MULT** | `(unique, 0x10000c6f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 346 | `0x7ea2e0` | **INT_ADD** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000c6f, 8), (const, 0x3, 8)` | Integer addition |
| 347 | `0x7ea2e0` | **PTRADD** | `(unique, 0x10000c7f, 8)` | `(unique, 0x1000076f, 8), (unique, 0x10000c77, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x7ea2e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7ea2f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 350 | `0x7ea2f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4070, 4)` | Integer multiplication |
| 351 | `0x7ea2f4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x7ea2f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x7ea2f8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7ea2f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000397, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7ea300` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d7, 2), (const, 0x1, 2)` | Bitwise OR |
| 356 | `0x7ea300` | **INT_LEFT** | `(unique, 0x10000087, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 357 | `0x7ea304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 358 | `0x7ea304` | **SUBPIECE** | `(unique, 0x100000d7, 2)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7ea304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7ea304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ea304` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7ea304` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ea304` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7ea304` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7ea304` | **INT_ADD** | `(unique, 0x1000077f, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 366 | `0x7ea304` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003af, 8), (unique, 0x1000077f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x7ea30c` | **INT_OR** | `(unique, 0x100000c1, 2)` | `(unique, 0x100000c5, 2), (const, 0x3, 2)` | Bitwise OR |
| 368 | `0x7ea30c` | **INT_LEFT** | `(unique, 0x10000093, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 369 | `0x7ea310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c1, 2)` | Store value to memory address |
| 370 | `0x7ea310` | **SUBPIECE** | `(unique, 0x100000c5, 2)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x7ea310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7ea310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ea310` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7ea310` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ea310` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ea310` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7ea310` | **INT_ADD** | `(unique, 0x1000078f, 8)` | `(unique, 0xb700, 8), (const, 0x3, 8)` | Integer addition |
| 378 | `0x7ea310` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cf, 8), (unique, 0x1000078f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x7ea314` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 380 | `0x7ea318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 381 | `0x7ea318` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x7ea318` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ea318` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ea318` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ea318` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ea318` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ea31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 388 | `0x7ea31c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ea31c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ea31c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ea31c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7ea31c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ea31c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7ea31c` | **INT_ADD** | `(unique, 0x1000079f, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer addition |
| 395 | `0x7ea31c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003df, 8), (unique, 0x1000079f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7ea324` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000db, 2), (const, 0x2, 2)` | Bitwise OR |
| 397 | `0x7ea324` | **INT_LEFT** | `(unique, 0x1000009f, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 398 | `0x7ea328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 399 | `0x7ea328` | **SUBPIECE** | `(unique, 0x100000db, 2)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x7ea328` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7ea328` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7ea328` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ea328` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7ea328` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ea328` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7ea328` | **INT_ADD** | `(unique, 0x100007af, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer addition |
| 407 | `0x7ea328` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bf, 8), (unique, 0x100007af, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7ea32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 409 | `0x7ea32c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ea32c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ea32c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ea32c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ea32c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ea32c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7ea32c` | **INT_ADD** | `(unique, 0x100007bf, 8)` | `(unique, 0xb700, 8), (const, 0x5, 8)` | Integer addition |
| 416 | `0x7ea32c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ef, 8), (unique, 0x100007bf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x7ea33c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 418 | `0x7ea33c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 419 | `0x7ea340` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 420 | `0x7ea340` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 421 | `0x7ea36c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 422 | `0x7ea370` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 423 | `0x7ea374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 424 | `0x7ea378` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 425 | `0x7ea37c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 426 | `0x7ea37c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 427 | `0x7ea380` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 428 | `0x7ea380` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 429 | `0x7ea380` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 430 | `0x7ea384` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point division |
| 431 | `0x7ea388` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 432 | `0x7ea38c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 433 | `0x7ea38c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 434 | `0x7ea394` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 435 | `0x7ea398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 436 | `0x7ea398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7ea398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7ea398` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7ea398` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7ea398` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ea398` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7ea398` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x10000137, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7ea398` | **INT_MULT** | `(unique, 0x10000c8f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 444 | `0x7ea398` | **PTRADD** | `(unique, 0x10000c97, 8)` | `(unique, 0x100007d7, 8), (unique, 0x10000c8f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7ea398` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c97, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7ea3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 447 | `0x7ea3a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7ea3a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7ea3a4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7ea3a4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7ea3a4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7ea3a4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7ea3a4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000147, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7ea3a4` | **INT_MULT** | `(unique, 0x10000ca7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 455 | `0x7ea3a4` | **PTRADD** | `(unique, 0x10000caf, 8)` | `(unique, 0x100007ef, 8), (unique, 0x10000ca7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7ea3a4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000caf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7ea3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 458 | `0x7ea3ac` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10001073, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x7ea3ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7ea3ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7ea3ac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7ea3ac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7ea3ac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7ea3ac` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7ea3ac` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x10000157, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7ea3ac` | **INT_MULT** | `(unique, 0x10000cbf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 467 | `0x7ea3ac` | **PTRADD** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000807, 8), (unique, 0x10000cbf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x7ea3ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7ea3ac` | **INT_RIGHT** | `(unique, 0x10001073, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 470 | `0x7ea3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 471 | `0x7ea3c4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10001077, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x7ea3c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7ea3c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7ea3c4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7ea3c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7ea3c4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7ea3c4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7ea3c4` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000167, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7ea3c4` | **INT_MULT** | `(unique, 0x10000cd7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 480 | `0x7ea3c4` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(unique, 0x1000081f, 8), (unique, 0x10000cd7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x7ea3c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cdf, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7ea3c4` | **INT_RIGHT** | `(unique, 0x10001077, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x7ea3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 484 | `0x7ea3cc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x1000107b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 485 | `0x7ea3cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7ea3cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7ea3cc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7ea3cc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7ea3cc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7ea3cc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7ea3cc` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000177, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ea3cc` | **INT_MULT** | `(unique, 0x10000cef, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 493 | `0x7ea3cc` | **PTRADD** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000837, 8), (unique, 0x10000cef, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7ea3cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cf7, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7ea3cc` | **INT_RIGHT** | `(unique, 0x1000107b, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 496 | `0x7ea3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 497 | `0x7ea3dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7ea3dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7ea3dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7ea3dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ea3dc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7ea3dc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7ea3dc` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000187, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7ea3dc` | **INT_MULT** | `(unique, 0x10000d07, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 505 | `0x7ea3dc` | **PTRADD** | `(unique, 0x10000d0f, 8)` | `(unique, 0x1000084f, 8), (unique, 0x10000d07, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7ea3dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d0f, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7ea3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 508 | `0x7ea3e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7ea3e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7ea3e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7ea3e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7ea3e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7ea3e4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7ea3e4` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x100001d7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7ea3e4` | **INT_MULT** | `(unique, 0x10000d1f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 516 | `0x7ea3e4` | **INT_ADD** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000d1f, 8), (const, 0x1, 8)` | Integer addition |
| 517 | `0x7ea3e4` | **PTRADD** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000867, 8), (unique, 0x10000d27, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x7ea3e4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000d2f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7ea3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 520 | `0x7ea3f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ea3f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ea3f4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7ea3f4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7ea3f4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7ea3f4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7ea3f4` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100001e7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7ea3f4` | **INT_MULT** | `(unique, 0x10000d3f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 528 | `0x7ea3f4` | **INT_ADD** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000d3f, 8), (const, 0x1, 8)` | Integer addition |
| 529 | `0x7ea3f4` | **PTRADD** | `(unique, 0x10000d4f, 8)` | `(unique, 0x1000087f, 8), (unique, 0x10000d47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x7ea3f4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000d4f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7ea3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 532 | `0x7ea3fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7ea3fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7ea3fc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7ea3fc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7ea3fc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7ea3fc` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7ea3fc` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x100001f7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7ea3fc` | **INT_MULT** | `(unique, 0x10000d5f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 540 | `0x7ea3fc` | **INT_ADD** | `(unique, 0x10000d67, 8)` | `(unique, 0x10000d5f, 8), (const, 0x1, 8)` | Integer addition |
| 541 | `0x7ea3fc` | **PTRADD** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000897, 8), (unique, 0x10000d67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x7ea3fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d6f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7ea40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 544 | `0x7ea40c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7ea40c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7ea40c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7ea40c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7ea40c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7ea40c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7ea40c` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x10000207, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7ea40c` | **INT_MULT** | `(unique, 0x10000d7f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 552 | `0x7ea40c` | **INT_ADD** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000d7f, 8), (const, 0x1, 8)` | Integer addition |
| 553 | `0x7ea40c` | **PTRADD** | `(unique, 0x10000d8f, 8)` | `(unique, 0x100008af, 8), (unique, 0x10000d87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7ea40c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d8f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7ea414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 556 | `0x7ea414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7ea414` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7ea414` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7ea414` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7ea414` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7ea414` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7ea414` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x10000217, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7ea414` | **INT_MULT** | `(unique, 0x10000d9f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 564 | `0x7ea414` | **INT_ADD** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000d9f, 8), (const, 0x1, 8)` | Integer addition |
| 565 | `0x7ea414` | **PTRADD** | `(unique, 0x10000daf, 8)` | `(unique, 0x100008c7, 8), (unique, 0x10000da7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x7ea414` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000daf, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7ea424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 568 | `0x7ea424` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7ea424` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7ea424` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7ea424` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7ea424` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7ea424` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7ea424` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x10000227, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7ea424` | **INT_MULT** | `(unique, 0x10000dbf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 576 | `0x7ea424` | **INT_ADD** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000dbf, 8), (const, 0x1, 8)` | Integer addition |
| 577 | `0x7ea424` | **PTRADD** | `(unique, 0x10000dcf, 8)` | `(unique, 0x100008df, 8), (unique, 0x10000dc7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x7ea424` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000dcf, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7ea42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 580 | `0x7ea42c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7ea42c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7ea42c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7ea42c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7ea42c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7ea42c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7ea42c` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000277, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7ea42c` | **INT_MULT** | `(unique, 0x10000ddf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 588 | `0x7ea42c` | **INT_ADD** | `(unique, 0x10000de7, 8)` | `(unique, 0x10000ddf, 8), (const, 0x2, 8)` | Integer addition |
| 589 | `0x7ea42c` | **PTRADD** | `(unique, 0x10000def, 8)` | `(unique, 0x100008f7, 8), (unique, 0x10000de7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7ea42c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000def, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7ea43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 592 | `0x7ea43c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7ea43c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7ea43c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7ea43c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7ea43c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7ea43c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7ea43c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000287, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7ea43c` | **INT_MULT** | `(unique, 0x10000dff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 600 | `0x7ea43c` | **INT_ADD** | `(unique, 0x10000e07, 8)` | `(unique, 0x10000dff, 8), (const, 0x2, 8)` | Integer addition |
| 601 | `0x7ea43c` | **PTRADD** | `(unique, 0x10000e0f, 8)` | `(unique, 0x1000090f, 8), (unique, 0x10000e07, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x7ea43c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000e0f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7ea444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 604 | `0x7ea444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7ea444` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7ea444` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7ea444` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7ea444` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7ea444` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7ea444` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x10000297, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7ea444` | **INT_MULT** | `(unique, 0x10000e1f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 612 | `0x7ea444` | **INT_ADD** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000e1f, 8), (const, 0x2, 8)` | Integer addition |
| 613 | `0x7ea444` | **PTRADD** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000927, 8), (unique, 0x10000e27, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x7ea444` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e2f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7ea454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 616 | `0x7ea454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7ea454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7ea454` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7ea454` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7ea454` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7ea454` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7ea454` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x100002a7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7ea454` | **INT_MULT** | `(unique, 0x10000e3f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 624 | `0x7ea454` | **INT_ADD** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000e3f, 8), (const, 0x2, 8)` | Integer addition |
| 625 | `0x7ea454` | **PTRADD** | `(unique, 0x10000e4f, 8)` | `(unique, 0x1000093f, 8), (unique, 0x10000e47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x7ea454` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e4f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7ea45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 628 | `0x7ea45c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7ea45c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7ea45c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7ea45c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7ea45c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7ea45c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7ea45c` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x100002b7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7ea45c` | **INT_MULT** | `(unique, 0x10000e5f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 636 | `0x7ea45c` | **INT_ADD** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e5f, 8), (const, 0x2, 8)` | Integer addition |
| 637 | `0x7ea45c` | **PTRADD** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000957, 8), (unique, 0x10000e67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x7ea45c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e6f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7ea46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 640 | `0x7ea46c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7ea46c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7ea46c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7ea46c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7ea46c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7ea46c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7ea46c` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x100002c7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7ea46c` | **INT_MULT** | `(unique, 0x10000e7f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 648 | `0x7ea46c` | **INT_ADD** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e7f, 8), (const, 0x2, 8)` | Integer addition |
| 649 | `0x7ea46c` | **PTRADD** | `(unique, 0x10000e8f, 8)` | `(unique, 0x1000096f, 8), (unique, 0x10000e87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x7ea46c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e8f, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7ea474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 652 | `0x7ea474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7ea474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7ea474` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7ea474` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7ea474` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7ea474` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7ea474` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000317, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7ea474` | **INT_MULT** | `(unique, 0x10000e9f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 660 | `0x7ea474` | **INT_ADD** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000e9f, 8), (const, 0x3, 8)` | Integer addition |
| 661 | `0x7ea474` | **PTRADD** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000987, 8), (unique, 0x10000ea7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x7ea474` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000eaf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x7ea484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 664 | `0x7ea484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7ea484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7ea484` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7ea484` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7ea484` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7ea484` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7ea484` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000327, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7ea484` | **INT_MULT** | `(unique, 0x10000ebf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 672 | `0x7ea484` | **INT_ADD** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000ebf, 8), (const, 0x3, 8)` | Integer addition |
| 673 | `0x7ea484` | **PTRADD** | `(unique, 0x10000ecf, 8)` | `(unique, 0x1000099f, 8), (unique, 0x10000ec7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7ea484` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000ecf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7ea48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 676 | `0x7ea48c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7ea48c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7ea48c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7ea48c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7ea48c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7ea48c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7ea48c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x10000337, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7ea48c` | **INT_MULT** | `(unique, 0x10000edf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 684 | `0x7ea48c` | **INT_ADD** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000edf, 8), (const, 0x3, 8)` | Integer addition |
| 685 | `0x7ea48c` | **PTRADD** | `(unique, 0x10000eef, 8)` | `(unique, 0x100009b7, 8), (unique, 0x10000ee7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x7ea48c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000eef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7ea4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 688 | `0x7ea4a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7ea4a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7ea4a4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7ea4a4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7ea4a4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7ea4a4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7ea4a4` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000347, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7ea4a4` | **INT_MULT** | `(unique, 0x10000eff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 696 | `0x7ea4a4` | **INT_ADD** | `(unique, 0x10000f07, 8)` | `(unique, 0x10000eff, 8), (const, 0x3, 8)` | Integer addition |
| 697 | `0x7ea4a4` | **PTRADD** | `(unique, 0x10000f0f, 8)` | `(unique, 0x100009cf, 8), (unique, 0x10000f07, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7ea4a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f0f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7ea4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 700 | `0x7ea4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7ea4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7ea4a8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7ea4a8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7ea4a8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7ea4a8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7ea4a8` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x10000357, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7ea4a8` | **INT_MULT** | `(unique, 0x10000f1f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 708 | `0x7ea4a8` | **INT_ADD** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f1f, 8), (const, 0x3, 8)` | Integer addition |
| 709 | `0x7ea4a8` | **PTRADD** | `(unique, 0x10000f2f, 8)` | `(unique, 0x100009e7, 8), (unique, 0x10000f27, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x7ea4a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f2f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7ea4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 712 | `0x7ea4ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7ea4ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7ea4ac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7ea4ac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7ea4ac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7ea4ac` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7ea4ac` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000367, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7ea4ac` | **INT_MULT** | `(unique, 0x10000f3f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 720 | `0x7ea4ac` | **INT_ADD** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000f3f, 8), (const, 0x3, 8)` | Integer addition |
| 721 | `0x7ea4ac` | **PTRADD** | `(unique, 0x10000f4f, 8)` | `(unique, 0x100009ff, 8), (unique, 0x10000f47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x7ea4ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f4f, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7ea4b0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x7ea4b0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000107f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x7ea4b0` | **INT_RIGHT** | `(unique, 0x1000107f, 8)` | `(unique, 0x1000123b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 726 | `0x7ea4b0` | **CAST** | `(unique, 0x1000123b, 8)` | `(unique, 0x10000b2d, 8)` | Type cast without changing bit representation |
| 727 | `0x7ea4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 728 | `0x7ea4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7ea4c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7ea4c0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7ea4c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7ea4c0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7ea4c0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7ea4c0` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000197, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7ea4c0` | **INT_MULT** | `(unique, 0x10000f5f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 736 | `0x7ea4c0` | **PTRADD** | `(unique, 0x10000f67, 8)` | `(unique, 0x10000a17, 8), (unique, 0x10000f5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x7ea4c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f67, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7ea4c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b1d, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 739 | `0x7ea4c4` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10001087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x7ea4c4` | **INT_RIGHT** | `(unique, 0x10001087, 8)` | `(unique, 0x10001243, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 741 | `0x7ea4c4` | **CAST** | `(unique, 0x10001243, 8)` | `(unique, 0x10000b1d, 8)` | Type cast without changing bit representation |
| 742 | `0x7ea4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 743 | `0x7ea4dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7ea4dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7ea4dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7ea4dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7ea4dc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7ea4dc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7ea4dc` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x100001a7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7ea4dc` | **INT_MULT** | `(unique, 0x10000f77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 751 | `0x7ea4dc` | **PTRADD** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000a2f, 8), (unique, 0x10000f77, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x7ea4dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f7f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7ea4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 754 | `0x7ea4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7ea4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7ea4e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7ea4e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7ea4e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7ea4e0` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7ea4e0` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000237, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7ea4e0` | **INT_MULT** | `(unique, 0x10000f8f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 762 | `0x7ea4e0` | **INT_ADD** | `(unique, 0x10000f97, 8)` | `(unique, 0x10000f8f, 8), (const, 0x1, 8)` | Integer addition |
| 763 | `0x7ea4e0` | **PTRADD** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000a47, 8), (unique, 0x10000f97, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x7ea4e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f9f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7ea4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 766 | `0x7ea4e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7ea4e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7ea4e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7ea4e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7ea4e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7ea4e4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7ea4e4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000247, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7ea4e4` | **INT_MULT** | `(unique, 0x10000faf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 774 | `0x7ea4e4` | **INT_ADD** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000faf, 8), (const, 0x1, 8)` | Integer addition |
| 775 | `0x7ea4e4` | **PTRADD** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000a5f, 8), (unique, 0x10000fb7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x7ea4e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000fbf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7ea4e8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b35, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x7ea4e8` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000108f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x7ea4e8` | **INT_RIGHT** | `(unique, 0x1000108f, 8)` | `(unique, 0x1000124b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 780 | `0x7ea4e8` | **CAST** | `(unique, 0x1000124b, 8)` | `(unique, 0x10000b35, 8)` | Type cast without changing bit representation |
| 781 | `0x7ea4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 782 | `0x7ea4f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7ea4f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7ea4f8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7ea4f8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7ea4f8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7ea4f8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x7ea4f8` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100002d7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x7ea4f8` | **INT_MULT** | `(unique, 0x10000fcf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 790 | `0x7ea4f8` | **INT_ADD** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000fcf, 8), (const, 0x2, 8)` | Integer addition |
| 791 | `0x7ea4f8` | **PTRADD** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000a77, 8), (unique, 0x10000fd7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x7ea4f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000fdf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7ea4fc` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x7ea4fc` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001097, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x7ea4fc` | **INT_RIGHT** | `(unique, 0x10001097, 8)` | `(unique, 0x10001253, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 796 | `0x7ea4fc` | **CAST** | `(unique, 0x10001253, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 797 | `0x7ea518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe20710, 4), (const, 0x1, 4)` | Integer addition |
| 798 | `0x7ea51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 799 | `0x7ea51c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7ea51c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7ea51c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7ea51c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7ea51c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7ea51c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x7ea51c` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100002e7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x7ea51c` | **INT_MULT** | `(unique, 0x10000fef, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 807 | `0x7ea51c` | **INT_ADD** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10000fef, 8), (const, 0x2, 8)` | Integer addition |
| 808 | `0x7ea51c` | **PTRADD** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000a8f, 8), (unique, 0x10000ff7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x7ea51c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000fff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7ea520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 811 | `0x7ea520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7ea520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7ea520` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7ea520` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7ea520` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7ea520` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7ea520` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000377, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7ea520` | **INT_MULT** | `(unique, 0x1000100f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 819 | `0x7ea520` | **INT_ADD** | `(unique, 0x10001017, 8)` | `(unique, 0x1000100f, 8), (const, 0x3, 8)` | Integer addition |
| 820 | `0x7ea520` | **PTRADD** | `(unique, 0x1000101f, 8)` | `(unique, 0x10000aa7, 8), (unique, 0x10001017, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x7ea520` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000101f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7ea524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 823 | `0x7ea524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7ea524` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7ea524` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7ea524` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7ea524` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7ea524` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7ea524` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000387, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7ea524` | **INT_MULT** | `(unique, 0x1000102f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 831 | `0x7ea524` | **INT_ADD** | `(unique, 0x10001037, 8)` | `(unique, 0x1000102f, 8), (const, 0x3, 8)` | Integer addition |
| 832 | `0x7ea524` | **PTRADD** | `(unique, 0x1000103f, 8)` | `(unique, 0x10000abf, 8), (unique, 0x10001037, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x7ea524` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000103f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7ea52c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1fe, 4), (ram, 0xe20710, 4)` | Signed integer less-than (<) |
| 835 | `0x7ea52c` | **CBRANCH** | `` | `(ram, 0x7ea59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7ea52c` | **COPY** | `(unique, 0x100010a7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 837 | `0x7ea534` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 838 | `0x7ea534` | **CBRANCH** | `` | `(ram, 0x7ea578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 839 | `0x7ea540` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 840 | `0x7ea540` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x100010a7, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000118b, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10001193, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000119b, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100011a3, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000b3d, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b41, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b45, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b49, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000b4d, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000b51, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000b55, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7ea540` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000b59, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7ea540` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7ea540` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7ea540` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7ea540` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7ea540` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7ea554` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 859 | `0x7ea55c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 860 | `0x7ea564` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000010f, 8), (unique...` | Direct function call |
| 861 | `0x7ea564` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7ea564` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7ea564` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7ea564` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7ea564` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7ea564` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7ea564` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7ea564` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x7ea564` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x7ea564` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7ea570` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 883 | `0x7ea570` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7ea570` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7ea570` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7ea570` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7ea570` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7ea570` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7ea570` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7ea574` | **BRANCH** | `` | `(ram, 0x7ea598, 1)` | Unconditional jump to target address |
| 902 | `0x7ea584` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 903 | `0x7ea588` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 904 | `0x7ea594` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000011f, 8), (unique...` | Direct function call |
| 905 | `0x7ea594` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x100010a7, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000118b, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10001193, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000119b, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100011a3, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000b3d, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b41, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b45, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b49, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000b4d, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000b51, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000b55, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7ea594` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000b59, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7ea594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7ea594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7ea594` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7ea594` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7ea594` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7ea594` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x7ea594` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x7ea594` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x7ea598` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 927 | `0x7ea598` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7ea598` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7ea598` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7ea598` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7ea598` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(unique, 0x100010a7, 4), (ram, 0xe20710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7ea59c` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7ea5a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 939 | `0x7ea5a8` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 940 | `0x7ea5a8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 941 | `0x7ea5a8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 942 | `0x7ea5a8` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 943 | `0x7ea5a8` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 944 | `0x7ea5a8` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (unique, 0x10000ad7, 4) | ? | — | 144 | 3312 | 3168 |
| fVar10 | (register, 0x5000, 4) | ? | — | 584 | 754 | 170 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 183 | 1888 | 1705 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 158 | 1888 | 1730 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 78 | 3312 | 3234 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1044 | 3312 | 2268 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1071 | 1885 | 814 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 213 | 2081 | 1868 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1123 | 1885 | 762 |
| lVar9 | (register, 0x4050, 8) | ? | — | 266 | 3495 | 3229 |
| lVar8 | (unique, 0xb700, 8) | ? | — | 416 | 3213 | 2797 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 1052 | 3311 | 2259 |
| lVar8 | (unique, 0x10000acf, 8) | ? | — | 1052 | 3352 | 2300 |
| lVar8 | (register, 0x4048, 8) | ? | — | 77 | 3311 | 3234 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 908 | 3516 | 2608 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 320 | 509 | 189 |
| ScreenY | (register, 0x5020, 4) | ? | — | 45 | 50 | 5 |
| ScreenX | (register, 0x5000, 4) | ? | — | 21 | 78 | 57 |
| SizeX | (register, 0x5060, 4) | ? | — | 21 | 195 | 174 |
| fVar12 | (register, 0x5200, 4) | ? | — | 115 | 1148 | 1033 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 560 | 562 | 2 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 110 | 210 | 100 |
| R | (register, 0x4000, 1) | ? | — | 1634 | 1634 | 0 |
| SizeY | (register, 0x5080, 4) | ? | — | 45 | 1109 | 1064 |
| B | (register, 0x4010, 1) | ? | — | 1683 | 1683 | 0 |
| G | (register, 0x4008, 1) | ? | — | 1666 | 1666 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 598 | 764 | 166 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 320 | 320 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 642 | 800 | 158 |
| local_50 | (unique, 0x10000af8, 8) | ? | — | 2318 | 3320 | 1002 |
| local_50 | (unique, 0x10000b2d, 8) | ? | — | 2312 | 3567 | 1255 |
| local_50 | (unique, 0x100010fb, 8) | ? | — | 3320 | 3527 | 207 |
| local_50 | (unique, 0x1000115b, 8) | ? | — | 3329 | 3539 | 210 |
| local_50 | (unique, 0x10001163, 8) | ? | — | 3329 | 3540 | 211 |
| local_50 | (unique, 0x1000116b, 8) | ? | — | 3329 | 3541 | 212 |
| local_50 | (unique, 0x1000119b, 8) | ? | — | 2314 | 3547 | 1233 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1171 | 3527 | 2356 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2318 | 2335 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2320 | 2336 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2320 | 2336 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2324 | 3540 | 1216 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2324 | 3541 | 1217 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2322 | 2330 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2322 | 3539 | 1217 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2315 | 2316 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2316 | 2317 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2317 | 2317 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2314 | 2314 | 0 |
| local_48 | (unique, 0x10000af0, 8) | ? | — | 2343 | 3319 | 976 |
| local_48 | (unique, 0x10000b35, 8) | ? | — | 2337 | 3569 | 1232 |
| local_48 | (unique, 0x100010eb, 8) | ? | — | 3319 | 3525 | 206 |
| local_48 | (unique, 0x10001173, 8) | ? | — | 3330 | 3542 | 212 |
| local_48 | (unique, 0x1000117b, 8) | ? | — | 3330 | 3543 | 213 |
| local_48 | (unique, 0x10001183, 8) | ? | — | 3330 | 3544 | 214 |
| local_48 | (unique, 0x100011a3, 8) | ? | — | 2339 | 3548 | 1209 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1170 | 3525 | 2355 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2343 | 2360 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2345 | 2361 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2345 | 2361 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2349 | 3543 | 1194 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2349 | 3544 | 1195 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2347 | 2355 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2347 | 3542 | 1195 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2340 | 2341 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2341 | 2342 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2342 | 2342 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2339 | 2339 | 0 |
| local_60 | (unique, 0x10000b08, 8) | ? | — | 2274 | 3534 | 1260 |
| local_60 | (unique, 0x10000b1d, 8) | ? | — | 2262 | 3568 | 1306 |
| local_60 | (unique, 0x1000111b, 8) | ? | — | 3322 | 3531 | 209 |
| local_60 | (unique, 0x1000112b, 8) | ? | — | 3327 | 3533 | 206 |
| local_60 | (unique, 0x10001133, 8) | ? | — | 3327 | 3534 | 207 |
| local_60 | (unique, 0x1000113b, 8) | ? | — | 3327 | 3535 | 208 |
| local_60 | (unique, 0x1000118b, 8) | ? | — | 2264 | 3545 | 1281 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1177 | 3531 | 2354 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2274 | 3535 | 1261 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2272 | 2280 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2272 | 3533 | 1261 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2265 | 2266 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2266 | 2267 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2267 | 2267 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2264 | 2264 | 0 |
| local_30 | (unique, 0x10000adc, 4) | ? | — | 2504 | 3314 | 810 |
| local_30 | (unique, 0x10000b55, 4) | ? | — | 327 | 3337 | 3010 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 34 | 3314 | 3280 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2504 | 2505 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2505 | 2521 | 16 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2506 | 2522 | 16 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2506 | 2507 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2507 | 2522 | 15 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2510 | 3337 | 827 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2510 | 2511 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2511 | 3337 | 826 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2508 | 2516 | 8 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2508 | 2509 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2509 | 3337 | 828 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2501 | 2502 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2502 | 2503 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2503 | 2503 | 0 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2500 | 2500 | 0 |
| local_40 | (unique, 0x10000ae4, 4) | ? | — | 2366 | 3316 | 950 |
| local_40 | (unique, 0x10000b3d, 4) | ? | — | 357 | 3331 | 2974 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 56 | 3316 | 3260 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2366 | 2383 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2368 | 2384 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2368 | 2384 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2372 | 3331 | 959 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2372 | 2373 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2373 | 3331 | 958 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2370 | 2378 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2370 | 2371 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2371 | 3331 | 960 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2363 | 2364 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2364 | 2365 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2365 | 2365 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2362 | 2362 | 0 |
| uVar2 | (unique, 0x74900, 1) | ? | — | 605 | 1318 | 713 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 933 | 934 | 1 |
| uVar6 | (unique, 0x74a00, 2) | ? | — | 490 | 501 | 11 |
| RVar5 | (unique, 0x74a00, 2) | ? | — | 474 | 1336 | 862 |
| uVar4 | (unique, 0x74900, 1) | ? | — | 629 | 1320 | 691 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 622 | 1319 | 697 |
| uStack_58 | (unique, 0x10000b00, 8) | ? | — | 2299 | 3537 | 1238 |
| uStack_58 | (unique, 0x10000b25, 8) | ? | — | 2287 | 3570 | 1283 |
| uStack_58 | (unique, 0x1000110b, 8) | ? | — | 3321 | 3529 | 208 |
| uStack_58 | (unique, 0x10001143, 8) | ? | — | 3328 | 3536 | 208 |
| uStack_58 | (unique, 0x1000114b, 8) | ? | — | 3328 | 3537 | 209 |
| uStack_58 | (unique, 0x10001153, 8) | ? | — | 3328 | 3538 | 210 |
| uStack_58 | (unique, 0x10001193, 8) | ? | — | 2289 | 3546 | 1257 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1176 | 3529 | 2353 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2299 | 3538 | 1239 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2297 | 2305 | 8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2297 | 3536 | 1239 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2290 | 2291 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2291 | 2292 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2292 | 2292 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2289 | 2289 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenZ | float | 1 |
| R | typedef UInt8 uchar | 1 |
| SizeY | float | 1 |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| Alpha | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (unique, 0x10000ad7, 4) | 0x7ea1a0 | FLOAT_LESS@0x7ea19c, FLOAT_DIV@0x7ea1bc, MULTIEQUAL@0x7ea1d0 |
| fVar10 | (register, 0x50c0, 4) | 0x7ea1d0 | FLOAT_LESS@0x7ea1d4, FLOAT_SUB@0x7ea1d8 |
| fVar10 | (register, 0x50c0, 4) | 0x7ea22c | FLOAT_SUB@0x7ea22c |
| lVar8 | (unique, 0x10000acf, 8) | 0x7ea1a0 | INT_ADD@0x7ea1c4, INT_ADD@0x7ea1cc, INT_ADD@0x7ea1e8, INT_ADD@0x7ea1ec, INT_ADD@0x7ea1f... |
| local_50 | (unique, 0x10000af8, 8) | 0x7ea1a0 | INDIRECT@0x7ea1c4, MULTIEQUAL@0x7ea1d0 |
| local_50 | (unique, 0x10000b2d, 8) | 0x7ea248 | COPY@0x7ea248, SUBPIECE@0x7ea4b0, CAST@0x7ea4b0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7ea1d0 | INDIRECT@0x7ea1e8, MULTIEQUAL@0x7ea1f0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7ea1f0 | INDIRECT@0x7ea218, COPY@0x7ea200, MULTIEQUAL@0x7ea22c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7ea22c | INDIRECT@0x7ea23c |
| local_48 | (unique, 0x10000af0, 8) | 0x7ea1a0 | INDIRECT@0x7ea1c4, MULTIEQUAL@0x7ea1d0 |
| local_48 | (unique, 0x10000b35, 8) | 0x7ea248 | COPY@0x7ea248, SUBPIECE@0x7ea4e8, CAST@0x7ea4e8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ea1d0 | INDIRECT@0x7ea1e8, MULTIEQUAL@0x7ea1f0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ea1f0 | INDIRECT@0x7ea218, COPY@0x7ea200, MULTIEQUAL@0x7ea22c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ea22c | INDIRECT@0x7ea23c |
| local_60 | (unique, 0x10000b08, 8) | 0x7ea1a0 | INDIRECT@0x7ea218, COPY@0x7ea200, MULTIEQUAL@0x7ea22c |
| local_60 | (unique, 0x10000b1d, 8) | 0x7ea248 | COPY@0x7ea248, SUBPIECE@0x7ea4c4, CAST@0x7ea4c4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7ea22c | INDIRECT@0x7ea23c |
| local_30 | (unique, 0x10000adc, 4) | 0x7ea1a0 | INDIRECT@0x7ea1c4, MULTIEQUAL@0x7ea1d0 |
| local_30 | (unique, 0x10000b55, 4) | 0x7ea248 | MULTIEQUAL@0x7ea1a0, STORE@0x7ea290, INDIRECT@0x7ea594, INDIRECT@0x7ea540 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | 0x7ea1d0 | INDIRECT@0x7ea1e8, MULTIEQUAL@0x7ea1f0 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | 0x7ea1f0 | INDIRECT@0x7ea218, MULTIEQUAL@0x7ea22c, MULTIEQUAL@0x7ea248 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | 0x7ea22c | INDIRECT@0x7ea23c |
| local_40 | (unique, 0x10000ae4, 4) | 0x7ea1a0 | INDIRECT@0x7ea1c4, MULTIEQUAL@0x7ea1d0 |
| local_40 | (unique, 0x10000b3d, 4) | 0x7ea248 | MULTIEQUAL@0x7ea1a0, STORE@0x7ea2b0, INDIRECT@0x7ea594, INDIRECT@0x7ea540 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea1d0 | INDIRECT@0x7ea1e8, MULTIEQUAL@0x7ea1f0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea1f0 | INDIRECT@0x7ea218, MULTIEQUAL@0x7ea22c, MULTIEQUAL@0x7ea248 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea22c | INDIRECT@0x7ea23c |
| uStack_58 | (unique, 0x10000b00, 8) | 0x7ea1a0 | INDIRECT@0x7ea218, COPY@0x7ea200, MULTIEQUAL@0x7ea22c |
| uStack_58 | (unique, 0x10000b25, 8) | 0x7ea248 | COPY@0x7ea248, SUBPIECE@0x7ea4fc, CAST@0x7ea4fc |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x7ea22c | INDIRECT@0x7ea23c |

### SSA Def-Use Graph

Nodes: 137 | Edges: 400

## Decompiler AST

Nodes: 1908 | Edges: 1907

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ea118 | — |
| block_1 | BlockNode | B1 | 0x7ea1a0 | — |
| block_2 | BlockNode | B2 | 0x7ea1bc | — |
| block_3 | BlockNode | B3 | 0x7ea1d0 | — |
| block_4 | BlockNode | B4 | 0x7ea1d8 | — |
| block_5 | BlockNode | B5 | 0x7ea1f0 | — |
| block_6 | BlockNode | B6 | 0x7ea210 | — |
| block_7 | BlockNode | B7 | 0x7ea1fc | — |
| block_8 | BlockNode | B8 | 0x7ea22c | — |
| block_9 | BlockNode | B9 | 0x7ea248 | — |
| block_10 | BlockNode | B10 | 0x7ea24c | — |
| block_11 | BlockNode | B11 | 0x7ea530 | — |
| block_12 | BlockNode | B12 | 0x7ea578 | — |
| block_13 | BlockNode | B13 | 0x7ea538 | — |
| block_14 | BlockNode | B14 | 0x7ea598 | — |
| block_15 | BlockNode | B15 | 0x7ea59c | — |
| block_16 | BlockNode | B16 | 0x7ea1a8 | — |
| stmt_0 | StmtNode | assignment | 0x7ea12c | 0 |
| expr_1 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ea144 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x50e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea144 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x50e0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ea150 | 3 |
| expr_7 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ea154 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea158 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5200, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea158 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ea15c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ea160 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x3f8000003f800000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ea160 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ea160 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x3f800000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ea160 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ea168 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ea16c | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ea17c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ea188 | 15 |
| expr_31 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ea18c | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ea194 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ea194 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x50c0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ea198 | 19 |
| expr_39 | ExprNode | (ram, 0xe2070c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ea19c | 20 |
| expr_41 | ExprNode | (unique, 0x10000adb, 1) (unique, 0x10000ad7, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7ea1a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7ea1d0, 1), (unique, 0x10000adb, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ea1a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000acf, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ea1a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000ad7, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ea1a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000adc, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x10000b55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ea1a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000ae0, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x10000b59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ea1a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000ae4, 4) (stack, 0xffffffffffffffc0, 4), (unique, 0x10000b3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ea1a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000ae8, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x10000b41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ea1a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000aec, 4) (stack, 0xffffffffffffffcc, 4), (unique, 0x10000b49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ea1a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000af0, 8) (unique, 0x100010eb, 8), (unique, 0x100011a3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ea1a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x100010fb, 8), (unique, 0x1000119b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ea1a0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x1000110b, 8), (unique, 0x10001193, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ea1a0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x1000111b, 8), (unique, 0x1000118b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ea1a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b10, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x10000b45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ea1a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b14, 4) (stack, 0xffffffffffffffd0, 4), (unique, 0x10000b4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ea1a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b18, 4) (stack, 0xffffffffffffffd4, 4), (unique, 0x10000b51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ea1a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100010eb, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ea1a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100010fb, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ea1a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000110b, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ea1a0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000111b, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7ea1ac | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ea1ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000b67, 8) (unique, 0x10000acf, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ea1ac | 42 |
| expr_85 | ExprNode | (unique, 0x10000b6f, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ea1ac | 43 |
| expr_87 | ExprNode | (unique, 0x10001263, 8) (unique, 0x1000125b, 8), (unique, 0x10000b67, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ea1ac | 44 |
| expr_89 | ExprNode | (unique, 0x1000125b, 8) (unique, 0x10000b6f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ea1ac | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001263, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ea1b0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000acf, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ea1bc | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000ad7, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ea1c0 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_98 | StmtNode | store | 0x7ea1c4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ea1c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000af8, 8), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ea1c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000af0, 8), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ea1c4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000ae4, 4), (const, 0x9c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ea1c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000ae8, 4), (const, 0x9c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ea1c4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000b10, 4), (const, 0x9c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ea1c4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000aec, 4), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ea1c4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000b14, 4), (const, 0x9c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ea1c4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x10000b18, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ea1c4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000adc, 4), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ea1c4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000ae0, 4), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ea1c4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000457, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ea1c4 | 61 |
| expr_123 | ExprNode | (unique, 0x100011b3, 8) (unique, 0x100011ab, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ea1c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100011ab, 8) (unique, 0x10000457, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ea1c4 | 63 |
| expr_127 | ExprNode | (unique, 0x284300, 8) (unique, 0x100011b3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ea1c8 | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7ea1cc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ea1cc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ea1cc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xa9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ea1cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ea1cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ea1cc | 70 |
| expr_141 | ExprNode | (unique, 0x10000b8f, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ea1cc | 71 |
| expr_143 | ExprNode | (unique, 0x100011c3, 8) (unique, 0x100011bb, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ea1cc | 72 |
| expr_145 | ExprNode | (unique, 0x100011bb, 8) (unique, 0x10000b8f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ea1cc | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100011c3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ea1d0 | 74 |
| expr_149 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000ad7, 4), (register, 0x50c0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ea1d0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000af8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ea1d0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000af0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7ea1d0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000ae4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ea1d0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000ae8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7ea1d0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000b10, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7ea1d0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000aec, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7ea1d0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000b14, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x7ea1d0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x10000b18, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7ea1d0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000adc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ea1d0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000ae0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ea1d4 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7ea1d4 | 86 |
| expr_173 | ExprNode | None (ram, 0x7ea1f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ea1d8 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ea1dc | 88 |
| expr_177 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ea1e0 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ea1e4 | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x7ea1e8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ea1e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ea1e8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ea1e8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ea1e8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ea1e8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ea1e8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ea1e8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ea1e8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ea1e8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ea1e8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ea1e8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000487, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ea1e8 | 103 |
| expr_207 | ExprNode | (unique, 0x100011d3, 8) (unique, 0x100011cb, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ea1e8 | 104 |
| expr_209 | ExprNode | (unique, 0x100011cb, 8) (unique, 0x10000487, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ea1e8 | 105 |
| expr_211 | ExprNode | (unique, 0x284300, 8) (unique, 0x100011d3, 8) | — | — |
| stmt_212 | StmtNode | store | 0x7ea1ec | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ea1ec | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xd2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ea1ec | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xd2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ea1ec | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ea1ec | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ea1ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000baf, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ea1ec | 112 |
| expr_225 | ExprNode | (unique, 0x100011e3, 8) (unique, 0x100011db, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ea1ec | 113 |
| expr_227 | ExprNode | (unique, 0x100011db, 8) (unique, 0x10000baf, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ea1ec | 114 |
| expr_229 | ExprNode | (unique, 0x284300, 8) (unique, 0x100011e3, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7ea1f0 | 115 |
| expr_231 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ea1f0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x7ea1f0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x7ea1f0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x7ea1f0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x7ea1f0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x7ea1f0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x7ea1f0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x7ea1f0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x7ea1f0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x7ea1f0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7ea1f0 | 126 |
| expr_253 | ExprNode | (unique, 0x100004b7, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ea1f0 | 127 |
| expr_255 | ExprNode | (unique, 0x100011f3, 8) (unique, 0x100011eb, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ea1f0 | 128 |
| expr_257 | ExprNode | (unique, 0x100011eb, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ea1f0 | 129 |
| expr_259 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100011f3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ea1f4 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x7ea1f8 | 131 |
| expr_263 | ExprNode | None (ram, 0x7ea210, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ea200 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x7ea200 | 133 |
| expr_267 | ExprNode | None (ram, 0x7ea22c, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ea200 | 134 |
| expr_269 | ExprNode | (unique, 0x10001133, 8) (unique, 0x10000b08, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ea200 | 135 |
| expr_271 | ExprNode | (unique, 0x1000114b, 8) (unique, 0x10000b00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ea200 | 136 |
| expr_273 | ExprNode | (unique, 0x10001163, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ea200 | 137 |
| expr_275 | ExprNode | (unique, 0x1000117b, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ea210 | 138 |
| expr_277 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ea214 | 139 |
| expr_279 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x7ea218 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ea218 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000b08, 8), (const, 0x461, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ea218 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000b00, 8), (const, 0x461, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ea218 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x461, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ea218 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x461, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ea218 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x461, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ea218 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x461, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ea218 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x461, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ea218 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x461, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ea218 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x461, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ea218 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x461, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ea218 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x461, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ea218 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x461, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ea218 | 153 |
| expr_307 | ExprNode | (unique, 0x100004cf, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ea218 | 154 |
| expr_309 | ExprNode | (unique, 0x10001203, 8) (unique, 0x100011fb, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ea218 | 155 |
| expr_311 | ExprNode | (unique, 0x100011fb, 8) (unique, 0x100004cf, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ea218 | 156 |
| expr_313 | ExprNode | (unique, 0x284300, 8) (unique, 0x10001203, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ea21c | 157 |
| expr_315 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7ea220 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ea220 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ea220 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ea220 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ea220 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x46e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ea220 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x46e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ea220 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x46e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ea220 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x46e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ea220 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x46e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ea220 | 167 |
| expr_335 | ExprNode | (unique, 0x100004e7, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ea220 | 168 |
| expr_337 | ExprNode | (unique, 0x10001213, 8) (unique, 0x1000120b, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ea220 | 169 |
| expr_339 | ExprNode | (unique, 0x1000120b, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ea220 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10001213, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ea228 | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x7ea228 | 172 |
| expr_345 | ExprNode | None (ram, 0x7ea204, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ea228 | 173 |
| expr_347 | ExprNode | (unique, 0x1000113b, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ea228 | 174 |
| expr_349 | ExprNode | (unique, 0x10001153, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ea228 | 175 |
| expr_351 | ExprNode | (unique, 0x1000116b, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ea228 | 176 |
| expr_353 | ExprNode | (unique, 0x10001183, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ea22c | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ea22c | 178 |
| expr_357 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ea22c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000b08, 8), (stack, 0xfffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7ea22c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000b00, 8), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7ea22c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7ea22c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7ea22c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7ea22c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7ea22c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x7ea22c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x7ea22c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x7ea22c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x7ea22c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x7ea22c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x7ea230 | 191 |
| expr_383 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ea234 | 192 |
| expr_385 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ea238 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | store | 0x7ea23c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ea23c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x445, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ea23c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x445, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ea23c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x445, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ea23c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x445, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ea23c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x445, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ea23c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x445, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ea23c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x445, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ea23c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x445, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ea23c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x445, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ea23c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x445, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ea23c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x445, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ea23c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x445, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ea23c | 207 |
| expr_415 | ExprNode | (unique, 0x100004ff, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ea23c | 208 |
| expr_417 | ExprNode | (unique, 0x10001223, 8) (unique, 0x1000121b, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ea23c | 209 |
| expr_419 | ExprNode | (unique, 0x1000121b, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ea23c | 210 |
| expr_421 | ExprNode | (unique, 0x284300, 8) (unique, 0x10001223, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7ea240 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ea240 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x448, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ea240 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x448, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ea240 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x448, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ea240 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x448, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ea240 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x448, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ea240 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x448, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ea240 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x448, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ea240 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x448, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ea240 | 220 |
| expr_441 | ExprNode | (unique, 0x10000517, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ea240 | 221 |
| expr_443 | ExprNode | (unique, 0x10001233, 8) (unique, 0x1000122b, 8), (unique, 0x10000acf, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ea240 | 222 |
| expr_445 | ExprNode | (unique, 0x1000122b, 8) (unique, 0x10000517, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ea240 | 223 |
| expr_447 | ExprNode | (unique, 0x284300, 8) (unique, 0x10001233, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ea244 | 224 |
| expr_449 | ExprNode | (unique, 0x10000b1c, 1) (unique, 0x10000acf, 8), (const, 0xc, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x7ea248 | 225 |
| expr_451 | ExprNode | None (ram, 0x7ea1a8, 1), (unique, 0x10000b1c, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ea248 | 226 |
| expr_453 | ExprNode | (unique, 0x10000b1d, 8) (unique, 0x1000112b, 8), (unique, 0x10001133, 8), (un... | — | — |
| stmt_454 | StmtNode | assignment | 0x7ea248 | 227 |
| expr_455 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x10001143, 8), (unique, 0x1000114b, 8), (un... | — | — |
| stmt_456 | StmtNode | assignment | 0x7ea248 | 228 |
| expr_457 | ExprNode | (unique, 0x10000b2d, 8) (unique, 0x1000115b, 8), (unique, 0x10001163, 8), (un... | — | — |
| stmt_458 | StmtNode | assignment | 0x7ea248 | 229 |
| expr_459 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10001173, 8), (unique, 0x1000117b, 8), (un... | — | — |
| stmt_460 | StmtNode | assignment | 0x7ea248 | 230 |
| expr_461 | ExprNode | (unique, 0x10000b3d, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x7ea248 | 231 |
| expr_463 | ExprNode | (unique, 0x10000b41, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7ea248 | 232 |
| expr_465 | ExprNode | (unique, 0x10000b45, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x7ea248 | 233 |
| expr_467 | ExprNode | (unique, 0x10000b49, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x7ea248 | 234 |
| expr_469 | ExprNode | (unique, 0x10000b4d, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x7ea248 | 235 |
| expr_471 | ExprNode | (unique, 0x10000b51, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x7ea248 | 236 |
| expr_473 | ExprNode | (unique, 0x10000b55, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x7ea248 | 237 |
| expr_475 | ExprNode | (unique, 0x10000b59, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x7ea248 | 238 |
| expr_477 | ExprNode | (unique, 0x1000112b, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ea248 | 239 |
| expr_479 | ExprNode | (unique, 0x10001143, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ea248 | 240 |
| expr_481 | ExprNode | (unique, 0x1000115b, 8) (stack, 0xffffffffffffffb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea12c | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x7ea144 | (stack, 0xffffffffffffffd8, 4) = copy((register, 0x50e0, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x50e0, 4) | inferred |
| 2 | 0x7ea144 | (stack, 0xffffffffffffffdc, 4) = copy((register, 0x50e0, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x50e0, 4) | inferred |
| 3 | 0x7ea150 | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 4 | 0x7ea154 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 5 | 0x7ea158 | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5200, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5200, 4) | inferred |
| 6 | 0x7ea158 | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x7ea15c | (stack, 0xffffffffffffffcc, 4) = copy((register, 0x5200, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5200, 4) | inferred |
| 8 | 0x7ea160 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 9 | 0x7ea160 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x7ea160 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x3f800000, 8) | inferred |
| 11 | 0x7ea160 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 12 | 0x7ea168 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7ea16c | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x7ea17c | (stack, 0xffffffffffffffc8, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x7ea188 | (register, 0x50e0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b328, 4) | inferred |
| 16 | 0x7ea18c | (register, 0x5200, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5200, 4) | (ram, 0xd9b32c, 4) | inferred |
| 17 | 0x7ea194 | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x50c0, 4) | inferred |
| 18 | 0x7ea194 | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x50c0, 4) | inferred |
| 19 | 0x7ea198 | (ram, 0xe2070c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2070c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7ea19c | (unique, 0x10000adb, 1) = float_less((unique, 0x10000ad7, 4), (const, 0x0, 4)) | (unique, 0x10000adb, 1) | (unique, 0x10000ad7, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7ea1a0 | if ((unique, 0x10000adb, 1)) goto (ram, 0x7ea1d0, 1) |  | (ram, 0x7ea1d0, 1), (unique, 0x10000adb, 1) | inferred |
| 22 | 0x7ea1a0 | (unique, 0x10000acf, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x10000acf, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7ea1a0 | (unique, 0x10000ad7, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x10000ad7, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x7ea1a0 | (unique, 0x10000adc, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x10000b55, 4)) | (unique, 0x10000adc, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x10000b55, 4) | inferred |
| 25 | 0x7ea1a0 | (unique, 0x10000ae0, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x10000b59, 4)) | (unique, 0x10000ae0, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x10000b59, 4) | inferred |
| 26 | 0x7ea1a0 | (unique, 0x10000ae4, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x10000b3d, 4)) | (unique, 0x10000ae4, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x10000b3d, 4) | inferred |
| 27 | 0x7ea1a0 | (unique, 0x10000ae8, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x10000b41, 4)) | (unique, 0x10000ae8, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x10000b41, 4) | inferred |
| 28 | 0x7ea1a0 | (unique, 0x10000aec, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x10000b49, 4)) | (unique, 0x10000aec, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x10000b49, 4) | inferred |
| 29 | 0x7ea1a0 | (unique, 0x10000af0, 8) = phi((unique, 0x100010eb, 8), (unique, 0x100011a3, 8)) | (unique, 0x10000af0, 8) | (unique, 0x100010eb, 8), (unique, 0x100011a3, 8) | inferred |
| 30 | 0x7ea1a0 | (unique, 0x10000af8, 8) = phi((unique, 0x100010fb, 8), (unique, 0x1000119b, 8)) | (unique, 0x10000af8, 8) | (unique, 0x100010fb, 8), (unique, 0x1000119b, 8) | inferred |
| 31 | 0x7ea1a0 | (unique, 0x10000b00, 8) = phi((unique, 0x1000110b, 8), (unique, 0x10001193, 8)) | (unique, 0x10000b00, 8) | (unique, 0x1000110b, 8), (unique, 0x10001193, 8) | inferred |
| 32 | 0x7ea1a0 | (unique, 0x10000b08, 8) = phi((unique, 0x1000111b, 8), (unique, 0x1000118b, 8)) | (unique, 0x10000b08, 8) | (unique, 0x1000111b, 8), (unique, 0x1000118b, 8) | inferred |
| 33 | 0x7ea1a0 | (unique, 0x10000b10, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x10000b45, 4)) | (unique, 0x10000b10, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x10000b45, 4) | inferred |
| 34 | 0x7ea1a0 | (unique, 0x10000b14, 4) = phi((stack, 0xffffffffffffffd0, 4), (unique, 0x10000b4d, 4)) | (unique, 0x10000b14, 4) | (stack, 0xffffffffffffffd0, 4), (unique, 0x10000b4d, 4) | inferred |
| 35 | 0x7ea1a0 | (unique, 0x10000b18, 4) = phi((stack, 0xffffffffffffffd4, 4), (unique, 0x10000b51, 4)) | (unique, 0x10000b18, 4) | (stack, 0xffffffffffffffd4, 4), (unique, 0x10000b51, 4) | inferred |
| 36 | 0x7ea1a0 | (unique, 0x100010eb, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100010eb, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 37 | 0x7ea1a0 | (unique, 0x100010fb, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x100010fb, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 38 | 0x7ea1a0 | (unique, 0x1000110b, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000110b, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 39 | 0x7ea1a0 | (unique, 0x1000111b, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x1000111b, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 40 | 0x7ea1ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7ea1ac | (unique, 0x10000b67, 8) = (unique, 0x10000acf, 8) + (const, 0x4, 8) | (unique, 0x10000b67, 8) | (unique, 0x10000acf, 8), (const, 0x4, 8) | exact |
| 42 | 0x7ea1ac | (unique, 0x10000b6f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000b6f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 43 | 0x7ea1ac | (unique, 0x10001263, 8) = (unique, 0x1000125b, 8) + (unique, 0x10000b67, 8) | (unique, 0x10001263, 8) | (unique, 0x1000125b, 8), (unique, 0x10000b67, 8) | exact |
| 44 | 0x7ea1ac | (unique, 0x1000125b, 8) = cast((unique, 0x10000b6f, 8)) | (unique, 0x1000125b, 8) | (unique, 0x10000b6f, 8) | inferred |
| 45 | 0x7ea1ac | (unique, 0xc000, 8) = cast((unique, 0x10001263, 8)) | (unique, 0xc000, 8) | (unique, 0x10001263, 8) | inferred |
| 46 | 0x7ea1b0 | (unique, 0x23700, 8) = (unique, 0x10000acf, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x10000acf, 8), (const, 0x4, 8) | exact |
| 47 | 0x7ea1bc | (register, 0x50c0, 4) = float_div((unique, 0x10000ad7, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (unique, 0x10000ad7, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x7ea1c0 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbf000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbf000000, 4) | inferred |
| 49 | 0x7ea1c4 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 50 | 0x7ea1c4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000af8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000af8, 8), (const, 0x9c, 4) | inferred |
| 51 | 0x7ea1c4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000af0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000af0, 8), (const, 0x9c, 4) | inferred |
| 52 | 0x7ea1c4 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000ae4, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000ae4, 4), (const, 0x9c, 4) | inferred |
| 53 | 0x7ea1c4 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000ae8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000ae8, 4), (const, 0x9c, 4) | inferred |
| 54 | 0x7ea1c4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b10, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b10, 4), (const, 0x9c, 4) | inferred |
| 55 | 0x7ea1c4 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000aec, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000aec, 4), (const, 0x9c, 4) | inferred |
| 56 | 0x7ea1c4 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000b14, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000b14, 4), (const, 0x9c, 4) | inferred |
| 57 | 0x7ea1c4 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x10000b18, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x10000b18, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x7ea1c4 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000adc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000adc, 4), (const, 0x9c, 4) | inferred |
| 59 | 0x7ea1c4 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000ae0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000ae0, 4), (const, 0x9c, 4) | inferred |
| 60 | 0x7ea1c4 | (unique, 0x10000457, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000457, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 61 | 0x7ea1c4 | (unique, 0x100011b3, 8) = (unique, 0x100011ab, 8) + (unique, 0x10000acf, 8) | (unique, 0x100011b3, 8) | (unique, 0x100011ab, 8), (unique, 0x10000acf, 8) | exact |
| 62 | 0x7ea1c4 | (unique, 0x100011ab, 8) = cast((unique, 0x10000457, 8)) | (unique, 0x100011ab, 8) | (unique, 0x10000457, 8) | inferred |
| 63 | 0x7ea1c4 | (unique, 0x284300, 8) = cast((unique, 0x100011b3, 8)) | (unique, 0x284300, 8) | (unique, 0x100011b3, 8) | inferred |
| 64 | 0x7ea1c8 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x7ea1cc | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 66 | 0x7ea1cc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa9, 4) | inferred |
| 67 | 0x7ea1cc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xa9, 4) | inferred |
| 68 | 0x7ea1cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4) | inferred |
| 69 | 0x7ea1cc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4) | inferred |
| 70 | 0x7ea1cc | (unique, 0x10000b8f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000b8f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 71 | 0x7ea1cc | (unique, 0x100011c3, 8) = (unique, 0x100011bb, 8) + (unique, 0x10000acf, 8) | (unique, 0x100011c3, 8) | (unique, 0x100011bb, 8), (unique, 0x10000acf, 8) | exact |
| 72 | 0x7ea1cc | (unique, 0x100011bb, 8) = cast((unique, 0x10000b8f, 8)) | (unique, 0x100011bb, 8) | (unique, 0x10000b8f, 8) | inferred |
| 73 | 0x7ea1cc | (unique, 0xe300, 8) = cast((unique, 0x100011c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100011c3, 8) | inferred |
| 74 | 0x7ea1d0 | (register, 0x50c0, 4) = phi((unique, 0x10000ad7, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000ad7, 4), (register, 0x50c0, 4) | inferred |
| 75 | 0x7ea1d0 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x10000af8, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000af8, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 76 | 0x7ea1d0 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x10000af0, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000af0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 77 | 0x7ea1d0 | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000ae4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000ae4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 78 | 0x7ea1d0 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x10000ae8, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000ae8, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 79 | 0x7ea1d0 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x10000b10, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b10, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 80 | 0x7ea1d0 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x10000aec, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000aec, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 81 | 0x7ea1d0 | (stack, 0xffffffffffffffd0, 4) = phi((unique, 0x10000b14, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000b14, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 82 | 0x7ea1d0 | (stack, 0xffffffffffffffd4, 4) = phi((unique, 0x10000b18, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x10000b18, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 83 | 0x7ea1d0 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x10000adc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000adc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 84 | 0x7ea1d0 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x10000ae0, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000ae0, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 85 | 0x7ea1d4 | (unique, 0x2b00, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x7ea1d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea1f0, 1) |  | (ram, 0x7ea1f0, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x7ea1d8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 88 | 0x7ea1dc | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbf000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbf000000, 4) | inferred |
| 89 | 0x7ea1e0 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x7ea1e4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 91 | 0x7ea1e8 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 92 | 0x7ea1e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4) | inferred |
| 93 | 0x7ea1e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | inferred |
| 94 | 0x7ea1e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | inferred |
| 95 | 0x7ea1e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | inferred |
| 96 | 0x7ea1e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4) | inferred |
| 97 | 0x7ea1e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4) | inferred |
| 98 | 0x7ea1e8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4) | inferred |
| 99 | 0x7ea1e8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4) | inferred |
| 100 | 0x7ea1e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 101 | 0x7ea1e8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4) | inferred |
| 102 | 0x7ea1e8 | (unique, 0x10000487, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000487, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 103 | 0x7ea1e8 | (unique, 0x100011d3, 8) = (unique, 0x100011cb, 8) + (unique, 0x10000acf, 8) | (unique, 0x100011d3, 8) | (unique, 0x100011cb, 8), (unique, 0x10000acf, 8) | exact |
| 104 | 0x7ea1e8 | (unique, 0x100011cb, 8) = cast((unique, 0x10000487, 8)) | (unique, 0x100011cb, 8) | (unique, 0x10000487, 8) | inferred |
| 105 | 0x7ea1e8 | (unique, 0x284300, 8) = cast((unique, 0x100011d3, 8)) | (unique, 0x284300, 8) | (unique, 0x100011d3, 8) | inferred |
| 106 | 0x7ea1ec | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 107 | 0x7ea1ec | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xd2, 4) | inferred |
| 108 | 0x7ea1ec | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xd2, 4) | inferred |
| 109 | 0x7ea1ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4) | inferred |
| 110 | 0x7ea1ec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | inferred |
| 111 | 0x7ea1ec | (unique, 0x10000baf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000baf, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 112 | 0x7ea1ec | (unique, 0x100011e3, 8) = (unique, 0x100011db, 8) + (unique, 0x10000acf, 8) | (unique, 0x100011e3, 8) | (unique, 0x100011db, 8), (unique, 0x10000acf, 8) | exact |
| 113 | 0x7ea1ec | (unique, 0x100011db, 8) = cast((unique, 0x10000baf, 8)) | (unique, 0x100011db, 8) | (unique, 0x10000baf, 8) | inferred |
| 114 | 0x7ea1ec | (unique, 0x284300, 8) = cast((unique, 0x100011e3, 8)) | (unique, 0x284300, 8) | (unique, 0x100011e3, 8) | inferred |
| 115 | 0x7ea1f0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 116 | 0x7ea1f0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 117 | 0x7ea1f0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 118 | 0x7ea1f0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 119 | 0x7ea1f0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 120 | 0x7ea1f0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 121 | 0x7ea1f0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 122 | 0x7ea1f0 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 123 | 0x7ea1f0 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 124 | 0x7ea1f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 125 | 0x7ea1f0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 126 | 0x7ea1f0 | (unique, 0x100004b7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100004b7, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 127 | 0x7ea1f0 | (unique, 0x100011f3, 8) = (unique, 0x100011eb, 8) + (unique, 0x10000acf, 8) | (unique, 0x100011f3, 8) | (unique, 0x100011eb, 8), (unique, 0x10000acf, 8) | exact |
| 128 | 0x7ea1f0 | (unique, 0x100011eb, 8) = cast((unique, 0x100004b7, 8)) | (unique, 0x100011eb, 8) | (unique, 0x100004b7, 8) | inferred |
| 129 | 0x7ea1f0 | (unique, 0x1a5b00, 8) = cast((unique, 0x100011f3, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100011f3, 8) | inferred |
| 130 | 0x7ea1f4 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 131 | 0x7ea1f8 | if ((register, 0x100, 1)) goto (ram, 0x7ea210, 1) |  | (ram, 0x7ea210, 1), (register, 0x100, 1) | inferred |
| 132 | 0x7ea200 | (unique, 0x2800, 1) = float_less((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 133 | 0x7ea200 | if ((unique, 0x2800, 1)) goto (ram, 0x7ea22c, 1) |  | (ram, 0x7ea22c, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x7ea200 | (unique, 0x10001133, 8) = copy((unique, 0x10000b08, 8)) | (unique, 0x10001133, 8) | (unique, 0x10000b08, 8) | inferred |
| 135 | 0x7ea200 | (unique, 0x1000114b, 8) = copy((unique, 0x10000b00, 8)) | (unique, 0x1000114b, 8) | (unique, 0x10000b00, 8) | inferred |
| 136 | 0x7ea200 | (unique, 0x10001163, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10001163, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 137 | 0x7ea200 | (unique, 0x1000117b, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000117b, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 138 | 0x7ea210 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 139 | 0x7ea214 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbf000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbf000000, 4) | inferred |
| 140 | 0x7ea218 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 141 | 0x7ea218 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000b08, 8), (const, 0x461, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000b08, 8), (const, 0x461, 4) | inferred |
| 142 | 0x7ea218 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000b00, 8), (const, 0x461, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000b00, 8), (const, 0x461, 4) | inferred |
| 143 | 0x7ea218 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x461, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x461, 4) | inferred |
| 144 | 0x7ea218 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x461, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x461, 4) | inferred |
| 145 | 0x7ea218 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x461, 4) | inferred |
| 146 | 0x7ea218 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x461, 4) | inferred |
| 147 | 0x7ea218 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x461, 4) | inferred |
| 148 | 0x7ea218 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x461, 4) | inferred |
| 149 | 0x7ea218 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x461, 4) | inferred |
| 150 | 0x7ea218 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x461, 4) | inferred |
| 151 | 0x7ea218 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x461, 4) | inferred |
| 152 | 0x7ea218 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x461, 4) | inferred |
| 153 | 0x7ea218 | (unique, 0x100004cf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100004cf, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 154 | 0x7ea218 | (unique, 0x10001203, 8) = (unique, 0x100011fb, 8) + (unique, 0x10000acf, 8) | (unique, 0x10001203, 8) | (unique, 0x100011fb, 8), (unique, 0x10000acf, 8) | exact |
| 155 | 0x7ea218 | (unique, 0x100011fb, 8) = cast((unique, 0x100004cf, 8)) | (unique, 0x100011fb, 8) | (unique, 0x100004cf, 8) | inferred |
| 156 | 0x7ea218 | (unique, 0x284300, 8) = cast((unique, 0x10001203, 8)) | (unique, 0x284300, 8) | (unique, 0x10001203, 8) | inferred |
| 157 | 0x7ea21c | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x7ea220 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 159 | 0x7ea220 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4) | inferred |
| 160 | 0x7ea220 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4) | inferred |
| 161 | 0x7ea220 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4) | inferred |
| 162 | 0x7ea220 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x46e, 4) | inferred |
| 163 | 0x7ea220 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x46e, 4) | inferred |
| 164 | 0x7ea220 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x46e, 4) | inferred |
| 165 | 0x7ea220 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x46e, 4) | inferred |
| 166 | 0x7ea220 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x46e, 4) | inferred |
| 167 | 0x7ea220 | (unique, 0x100004e7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100004e7, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 168 | 0x7ea220 | (unique, 0x10001213, 8) = (unique, 0x1000120b, 8) + (unique, 0x10000acf, 8) | (unique, 0x10001213, 8) | (unique, 0x1000120b, 8), (unique, 0x10000acf, 8) | exact |
| 169 | 0x7ea220 | (unique, 0x1000120b, 8) = cast((unique, 0x100004e7, 8)) | (unique, 0x1000120b, 8) | (unique, 0x100004e7, 8) | inferred |
| 170 | 0x7ea220 | (unique, 0xe300, 8) = cast((unique, 0x10001213, 8)) | (unique, 0xe300, 8) | (unique, 0x10001213, 8) | inferred |
| 171 | 0x7ea228 | (unique, 0x2b00, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 172 | 0x7ea228 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea204, 1) |  | (ram, 0x7ea204, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x7ea228 | (unique, 0x1000113b, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x1000113b, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 174 | 0x7ea228 | (unique, 0x10001153, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10001153, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 175 | 0x7ea228 | (unique, 0x1000116b, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x1000116b, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 176 | 0x7ea228 | (unique, 0x10001183, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10001183, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 177 | 0x7ea22c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 178 | 0x7ea22c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x7ea22c | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x10000b08, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000b08, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 180 | 0x7ea22c | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000b00, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000b00, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 181 | 0x7ea22c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 182 | 0x7ea22c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 183 | 0x7ea22c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 184 | 0x7ea22c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 185 | 0x7ea22c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 186 | 0x7ea22c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 187 | 0x7ea22c | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 188 | 0x7ea22c | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 189 | 0x7ea22c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 190 | 0x7ea22c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 191 | 0x7ea230 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbf000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbf000000, 4) | inferred |
| 192 | 0x7ea234 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x7ea238 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 194 | 0x7ea23c | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 195 | 0x7ea23c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x445, 4) | inferred |
| 196 | 0x7ea23c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x445, 4) | inferred |
| 197 | 0x7ea23c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x445, 4) | inferred |
| 198 | 0x7ea23c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x445, 4) | inferred |
| 199 | 0x7ea23c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x445, 4) | inferred |
| 200 | 0x7ea23c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x445, 4) | inferred |
| 201 | 0x7ea23c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x445, 4) | inferred |
| 202 | 0x7ea23c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x445, 4) | inferred |
| 203 | 0x7ea23c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x445, 4) | inferred |
| 204 | 0x7ea23c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x445, 4) | inferred |
| 205 | 0x7ea23c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x445, 4) | inferred |
| 206 | 0x7ea23c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x445, 4) | inferred |
| 207 | 0x7ea23c | (unique, 0x100004ff, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100004ff, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 208 | 0x7ea23c | (unique, 0x10001223, 8) = (unique, 0x1000121b, 8) + (unique, 0x10000acf, 8) | (unique, 0x10001223, 8) | (unique, 0x1000121b, 8), (unique, 0x10000acf, 8) | exact |
| 209 | 0x7ea23c | (unique, 0x1000121b, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0x1000121b, 8) | (unique, 0x100004ff, 8) | inferred |
| 210 | 0x7ea23c | (unique, 0x284300, 8) = cast((unique, 0x10001223, 8)) | (unique, 0x284300, 8) | (unique, 0x10001223, 8) | inferred |
| 211 | 0x7ea240 | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 212 | 0x7ea240 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x448, 4) | inferred |
| 213 | 0x7ea240 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x448, 4) | inferred |
| 214 | 0x7ea240 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x448, 4) | inferred |
| 215 | 0x7ea240 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x448, 4) | inferred |
| 216 | 0x7ea240 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x448, 4) | inferred |
| 217 | 0x7ea240 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x448, 4) | inferred |
| 218 | 0x7ea240 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x448, 4) | inferred |
| 219 | 0x7ea240 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x448, 4) | inferred |
| 220 | 0x7ea240 | (unique, 0x10000517, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x10000517, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 221 | 0x7ea240 | (unique, 0x10001233, 8) = (unique, 0x1000122b, 8) + (unique, 0x10000acf, 8) | (unique, 0x10001233, 8) | (unique, 0x1000122b, 8), (unique, 0x10000acf, 8) | exact |
| 222 | 0x7ea240 | (unique, 0x1000122b, 8) = cast((unique, 0x10000517, 8)) | (unique, 0x1000122b, 8) | (unique, 0x10000517, 8) | inferred |
| 223 | 0x7ea240 | (unique, 0x284300, 8) = cast((unique, 0x10001233, 8)) | (unique, 0x284300, 8) | (unique, 0x10001233, 8) | inferred |
| 224 | 0x7ea244 | (unique, 0x10000b1c, 1) = int_equal((unique, 0x10000acf, 8), (const, 0xc, 8)) | (unique, 0x10000b1c, 1) | (unique, 0x10000acf, 8), (const, 0xc, 8) | inferred |
| 225 | 0x7ea248 | if ((unique, 0x10000b1c, 1)) goto (ram, 0x7ea1a8, 1) |  | (ram, 0x7ea1a8, 1), (unique, 0x10000b1c, 1) | inferred |
| 226 | 0x7ea248 | (unique, 0x10000b1d, 8) = phi((unique, 0x1000112b, 8), (unique, 0x10001133, 8), (unique, 0x1000113b, 8)) | (unique, 0x10000b1d, 8) | (unique, 0x1000112b, 8), (unique, 0x10001133, 8), (unique, 0x100011... | inferred |
| 227 | 0x7ea248 | (unique, 0x10000b25, 8) = phi((unique, 0x10001143, 8), (unique, 0x1000114b, 8), (unique, 0x10001153, 8)) | (unique, 0x10000b25, 8) | (unique, 0x10001143, 8), (unique, 0x1000114b, 8), (unique, 0x100011... | inferred |
| 228 | 0x7ea248 | (unique, 0x10000b2d, 8) = phi((unique, 0x1000115b, 8), (unique, 0x10001163, 8), (unique, 0x1000116b, 8)) | (unique, 0x10000b2d, 8) | (unique, 0x1000115b, 8), (unique, 0x10001163, 8), (unique, 0x100011... | inferred |
| 229 | 0x7ea248 | (unique, 0x10000b35, 8) = phi((unique, 0x10001173, 8), (unique, 0x1000117b, 8), (unique, 0x10001183, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10001173, 8), (unique, 0x1000117b, 8), (unique, 0x100011... | inferred |
| 230 | 0x7ea248 | (unique, 0x10000b3d, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000b3d, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 231 | 0x7ea248 | (unique, 0x10000b41, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000b41, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 232 | 0x7ea248 | (unique, 0x10000b45, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000b45, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 233 | 0x7ea248 | (unique, 0x10000b49, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000b49, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 234 | 0x7ea248 | (unique, 0x10000b4d, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x10000b4d, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 235 | 0x7ea248 | (unique, 0x10000b51, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x10000b51, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 236 | 0x7ea248 | (unique, 0x10000b55, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000b55, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 237 | 0x7ea248 | (unique, 0x10000b59, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000b59, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 238 | 0x7ea248 | (unique, 0x1000112b, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x1000112b, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 239 | 0x7ea248 | (unique, 0x10001143, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10001143, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 240 | 0x7ea248 | (unique, 0x1000115b, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x1000115b, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 241 | 0x7ea248 | (unique, 0x10001173, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10001173, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 242 | 0x7ea248 | (unique, 0x1000118b, 8) = copy((unique, 0x10000b1d, 8)) | (unique, 0x1000118b, 8) | (unique, 0x10000b1d, 8) | inferred |
| 243 | 0x7ea248 | (unique, 0x10001193, 8) = copy((unique, 0x10000b25, 8)) | (unique, 0x10001193, 8) | (unique, 0x10000b25, 8) | inferred |
| 244 | 0x7ea248 | (unique, 0x1000119b, 8) = copy((unique, 0x10000b2d, 8)) | (unique, 0x1000119b, 8) | (unique, 0x10000b2d, 8) | inferred |
| 245 | 0x7ea248 | (unique, 0x100011a3, 8) = copy((unique, 0x10000b35, 8)) | (unique, 0x100011a3, 8) | (unique, 0x10000b35, 8) | inferred |
| 246 | 0x7ea254 | (register, 0x4050, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4050, 8) | (ram, 0xe20710, 4) | inferred |
| 247 | 0x7ea26c | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 248 | 0x7ea26c | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x12000, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100000f7, 8), (const, 0x12000, 8) | inferred |
| 249 | 0x7ea26c | (unique, 0x10000bbf, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bbf, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7ea26c | (unique, 0x23a00, 8) = ptradd((unique, 0x100006c7, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x100006c7, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8) | inferred |
| 251 | 0x7ea270 | *((unique, 0x10001052, 8)) = (unique, 0x10000b4d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001052, 8), (unique, 0x10000b4d, 4) | exact |
| 252 | 0x7ea270 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x128, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x128, 4) | inferred |
| 253 | 0x7ea270 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x128, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x128, 4) | inferred |
| 254 | 0x7ea270 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x128, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x128, 4) | inferred |
| 255 | 0x7ea270 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x128, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x128, 4) | inferred |
| 256 | 0x7ea270 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x128, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x128, 4) | inferred |
| 257 | 0x7ea270 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x128, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x128, 4) | inferred |
| 258 | 0x7ea270 | (unique, 0x10001052, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10001052, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7ea27c | *((unique, 0x1000105a, 8)) = (unique, 0x10000b51, 4) |  | (const, 0x1b1, 4), (unique, 0x1000105a, 8), (unique, 0x10000b51, 4) | exact |
| 260 | 0x7ea27c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x132, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x132, 4) | inferred |
| 261 | 0x7ea27c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x132, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x132, 4) | inferred |
| 262 | 0x7ea27c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x132, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x132, 4) | inferred |
| 263 | 0x7ea27c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x132, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x132, 4) | inferred |
| 264 | 0x7ea27c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x132, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x132, 4) | inferred |
| 265 | 0x7ea27c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x132, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x132, 4) | inferred |
| 266 | 0x7ea27c | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 267 | 0x7ea27c | (unique, 0x100006df, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x12000, 8)) | (unique, 0x100006df, 8) | (unique, 0x100001b7, 8), (const, 0x12000, 8) | inferred |
| 268 | 0x7ea27c | (unique, 0x10000bcf, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bcf, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7ea27c | (unique, 0x10000bd7, 8) = (unique, 0x10000bcf, 8) + (const, 0x1, 8) | (unique, 0x10000bd7, 8) | (unique, 0x10000bcf, 8), (const, 0x1, 8) | exact |
| 270 | 0x7ea27c | (unique, 0xe300, 8) = ptradd((unique, 0x100006df, 8), (unique, 0x10000bd7, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x100006df, 8), (unique, 0x10000bd7, 8), (const, 0x1c, 8) | inferred |
| 271 | 0x7ea27c | (unique, 0x1000105a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000105a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7ea28c | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 273 | 0x7ea290 | *((unique, 0x10001062, 8)) = (unique, 0x10000b55, 4) |  | (const, 0x1b1, 4), (unique, 0x10001062, 8), (unique, 0x10000b55, 4) | exact |
| 274 | 0x7ea290 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x147, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x147, 4) | inferred |
| 275 | 0x7ea290 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x147, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x147, 4) | inferred |
| 276 | 0x7ea290 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x147, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x147, 4) | inferred |
| 277 | 0x7ea290 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x147, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x147, 4) | inferred |
| 278 | 0x7ea290 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x147, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x147, 4) | inferred |
| 279 | 0x7ea290 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x147, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x147, 4) | inferred |
| 280 | 0x7ea290 | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 281 | 0x7ea290 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x12000, 8)) | (unique, 0x100006f7, 8) | (unique, 0x10000257, 8), (const, 0x12000, 8) | inferred |
| 282 | 0x7ea290 | (unique, 0x10000be7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000be7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 283 | 0x7ea290 | (unique, 0x10000bef, 8) = (unique, 0x10000be7, 8) + (const, 0x2, 8) | (unique, 0x10000bef, 8) | (unique, 0x10000be7, 8), (const, 0x2, 8) | exact |
| 284 | 0x7ea290 | (unique, 0xe300, 8) = ptradd((unique, 0x100006f7, 8), (unique, 0x10000bef, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x100006f7, 8), (unique, 0x10000bef, 8), (const, 0x1c, 8) | inferred |
| 285 | 0x7ea290 | (unique, 0x10001062, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001062, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7ea29c | *((unique, 0x1000106a, 8)) = (unique, 0x10000b59, 4) |  | (const, 0x1b1, 4), (unique, 0x1000106a, 8), (unique, 0x10000b59, 4) | exact |
| 287 | 0x7ea29c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x151, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x151, 4) | inferred |
| 288 | 0x7ea29c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x151, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x151, 4) | inferred |
| 289 | 0x7ea29c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x151, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x151, 4) | inferred |
| 290 | 0x7ea29c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x151, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x151, 4) | inferred |
| 291 | 0x7ea29c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x151, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x151, 4) | inferred |
| 292 | 0x7ea29c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x151, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x151, 4) | inferred |
| 293 | 0x7ea29c | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 294 | 0x7ea29c | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x12000, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100002f7, 8), (const, 0x12000, 8) | inferred |
| 295 | 0x7ea29c | (unique, 0x10000bff, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bff, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 296 | 0x7ea29c | (unique, 0x10000c07, 8) = (unique, 0x10000bff, 8) + (const, 0x3, 8) | (unique, 0x10000c07, 8) | (unique, 0x10000bff, 8), (const, 0x3, 8) | exact |
| 297 | 0x7ea29c | (unique, 0xe300, 8) = ptradd((unique, 0x1000070f, 8), (unique, 0x10000c07, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000070f, 8), (unique, 0x10000c07, 8), (const, 0x1c, 8) | inferred |
| 298 | 0x7ea29c | (unique, 0x1000106a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000106a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7ea2b0 | *((unique, 0xe300, 8)) = (unique, 0x10000b3d, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b3d, 4) | exact |
| 300 | 0x7ea2b0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x165, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x165, 4) | inferred |
| 301 | 0x7ea2b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 302 | 0x7ea2b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 303 | 0x7ea2b0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x165, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x165, 4) | inferred |
| 304 | 0x7ea2b0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x165, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x165, 4) | inferred |
| 305 | 0x7ea2b0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x165, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x165, 4) | inferred |
| 306 | 0x7ea2b0 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 307 | 0x7ea2b0 | (unique, 0x10000727, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x12000, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000127, 8), (const, 0x12000, 8) | inferred |
| 308 | 0x7ea2b0 | (unique, 0x10000c17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 309 | 0x7ea2b0 | (unique, 0x10000c1f, 8) = ptradd((unique, 0x10000727, 8), (unique, 0x10000c17, 8), (const, 0x1c, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x10000727, 8), (unique, 0x10000c17, 8), (const, 0x1c, 8) | inferred |
| 310 | 0x7ea2b0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c1f, 8), (const, 0x4, 8) | inferred |
| 311 | 0x7ea2bc | *((unique, 0xe300, 8)) = (unique, 0x10000b41, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b41, 4) | exact |
| 312 | 0x7ea2bc | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x16f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x16f, 4) | inferred |
| 313 | 0x7ea2bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16f, 4) | inferred |
| 314 | 0x7ea2bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16f, 4) | inferred |
| 315 | 0x7ea2bc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x16f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x16f, 4) | inferred |
| 316 | 0x7ea2bc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x16f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x16f, 4) | inferred |
| 317 | 0x7ea2bc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x16f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x16f, 4) | inferred |
| 318 | 0x7ea2bc | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 319 | 0x7ea2bc | (unique, 0x1000073f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x12000, 8)) | (unique, 0x1000073f, 8) | (unique, 0x100001c7, 8), (const, 0x12000, 8) | inferred |
| 320 | 0x7ea2bc | (unique, 0x10000c2f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c2f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 321 | 0x7ea2bc | (unique, 0x10000c37, 8) = (unique, 0x10000c2f, 8) + (const, 0x1, 8) | (unique, 0x10000c37, 8) | (unique, 0x10000c2f, 8), (const, 0x1, 8) | exact |
| 322 | 0x7ea2bc | (unique, 0x10000c3f, 8) = ptradd((unique, 0x1000073f, 8), (unique, 0x10000c37, 8), (const, 0x1c, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x1000073f, 8), (unique, 0x10000c37, 8), (const, 0x1c, 8) | inferred |
| 323 | 0x7ea2bc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c3f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c3f, 8), (const, 0x4, 8) | inferred |
| 324 | 0x7ea2d0 | *((unique, 0xe300, 8)) = (unique, 0x10000b45, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b45, 4) | exact |
| 325 | 0x7ea2d0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x183, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x183, 4) | inferred |
| 326 | 0x7ea2d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x183, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x183, 4) | inferred |
| 327 | 0x7ea2d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x183, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x183, 4) | inferred |
| 328 | 0x7ea2d0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x183, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x183, 4) | inferred |
| 329 | 0x7ea2d0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x183, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x183, 4) | inferred |
| 330 | 0x7ea2d0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x183, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x183, 4) | inferred |
| 331 | 0x7ea2d0 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 332 | 0x7ea2d0 | (unique, 0x10000757, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x12000, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000267, 8), (const, 0x12000, 8) | inferred |
| 333 | 0x7ea2d0 | (unique, 0x10000c4f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c4f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 334 | 0x7ea2d0 | (unique, 0x10000c57, 8) = (unique, 0x10000c4f, 8) + (const, 0x2, 8) | (unique, 0x10000c57, 8) | (unique, 0x10000c4f, 8), (const, 0x2, 8) | exact |
| 335 | 0x7ea2d0 | (unique, 0x10000c5f, 8) = ptradd((unique, 0x10000757, 8), (unique, 0x10000c57, 8), (const, 0x1c, 8)) | (unique, 0x10000c5f, 8) | (unique, 0x10000757, 8), (unique, 0x10000c57, 8), (const, 0x1c, 8) | inferred |
| 336 | 0x7ea2d0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c5f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c5f, 8), (const, 0x4, 8) | inferred |
| 337 | 0x7ea2e0 | *((unique, 0xe300, 8)) = (unique, 0x10000b49, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000b49, 4) | exact |
| 338 | 0x7ea2e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x190, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x190, 4) | inferred |
| 339 | 0x7ea2e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x190, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x190, 4) | inferred |
| 340 | 0x7ea2e0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x190, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x190, 4) | inferred |
| 341 | 0x7ea2e0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x190, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x190, 4) | inferred |
| 342 | 0x7ea2e0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x190, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x190, 4) | inferred |
| 343 | 0x7ea2e0 | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 344 | 0x7ea2e0 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x12000, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000307, 8), (const, 0x12000, 8) | inferred |
| 345 | 0x7ea2e0 | (unique, 0x10000c6f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c6f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 346 | 0x7ea2e0 | (unique, 0x10000c77, 8) = (unique, 0x10000c6f, 8) + (const, 0x3, 8) | (unique, 0x10000c77, 8) | (unique, 0x10000c6f, 8), (const, 0x3, 8) | exact |
| 347 | 0x7ea2e0 | (unique, 0x10000c7f, 8) = ptradd((unique, 0x1000076f, 8), (unique, 0x10000c77, 8), (const, 0x1c, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x1000076f, 8), (unique, 0x10000c77, 8), (const, 0x1c, 8) | inferred |
| 348 | 0x7ea2e0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c7f, 8), (const, 0x4, 8) | inferred |
| 349 | 0x7ea2f0 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 350 | 0x7ea2f4 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4070, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4070, 4) | inferred |
| 351 | 0x7ea2f4 | (register, 0x4070, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4070, 4) | (register, 0x4008, 1) | inferred |
| 352 | 0x7ea2f8 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 353 | 0x7ea2f8 | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 354 | 0x7ea2f8 | (unique, 0x22800, 8) = ptradd((unique, 0x10000397, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x10000397, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 355 | 0x7ea300 | (unique, 0x74a00, 2) = int_or((unique, 0x100000d7, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d7, 2), (const, 0x1, 2) | inferred |
| 356 | 0x7ea300 | (unique, 0x10000087, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x10000087, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 357 | 0x7ea304 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 358 | 0x7ea304 | (unique, 0x100000d7, 2) = subpiece((unique, 0x10000087, 4), (const, 0x0, 4)) | (unique, 0x100000d7, 2) | (unique, 0x10000087, 4), (const, 0x0, 4) | inferred |
| 359 | 0x7ea304 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1be, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1be, 4) | inferred |
| 360 | 0x7ea304 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1be, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1be, 4) | inferred |
| 361 | 0x7ea304 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1be, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1be, 4) | inferred |
| 362 | 0x7ea304 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1be, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1be, 4) | inferred |
| 363 | 0x7ea304 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1be, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1be, 4) | inferred |
| 364 | 0x7ea304 | (unique, 0x100003af, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003af, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 365 | 0x7ea304 | (unique, 0x1000077f, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x1000077f, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 366 | 0x7ea304 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003af, 8), (unique, 0x1000077f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003af, 8), (unique, 0x1000077f, 8), (const, 0x2, 8) | inferred |
| 367 | 0x7ea30c | (unique, 0x100000c1, 2) = int_or((unique, 0x100000c5, 2), (const, 0x3, 2)) | (unique, 0x100000c1, 2) | (unique, 0x100000c5, 2), (const, 0x3, 2) | inferred |
| 368 | 0x7ea30c | (unique, 0x10000093, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x10000093, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 369 | 0x7ea310 | *((unique, 0xbe00, 8)) = (unique, 0x100000c1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c1, 2) | exact |
| 370 | 0x7ea310 | (unique, 0x100000c5, 2) = subpiece((unique, 0x10000093, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 2) | (unique, 0x10000093, 4), (const, 0x0, 4) | inferred |
| 371 | 0x7ea310 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d5, 4) | inferred |
| 372 | 0x7ea310 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d5, 4) | inferred |
| 373 | 0x7ea310 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1d5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1d5, 4) | inferred |
| 374 | 0x7ea310 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1d5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1d5, 4) | inferred |
| 375 | 0x7ea310 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1d5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1d5, 4) | inferred |
| 376 | 0x7ea310 | (unique, 0x100003cf, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003cf, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 377 | 0x7ea310 | (unique, 0x1000078f, 8) = (unique, 0xb700, 8) + (const, 0x3, 8) | (unique, 0x1000078f, 8) | (unique, 0xb700, 8), (const, 0x3, 8) | exact |
| 378 | 0x7ea310 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003cf, 8), (unique, 0x1000078f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003cf, 8), (unique, 0x1000078f, 8), (const, 0x2, 8) | inferred |
| 379 | 0x7ea314 | (unique, 0x4fd00, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 380 | 0x7ea318 | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 381 | 0x7ea318 | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x7ea318 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1da, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1da, 4) | inferred |
| 383 | 0x7ea318 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1da, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1da, 4) | inferred |
| 384 | 0x7ea318 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1da, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1da, 4) | inferred |
| 385 | 0x7ea318 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1da, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1da, 4) | inferred |
| 386 | 0x7ea318 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1da, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1da, 4) | inferred |
| 387 | 0x7ea31c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 388 | 0x7ea31c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dd, 4) | inferred |
| 389 | 0x7ea31c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dd, 4) | inferred |
| 390 | 0x7ea31c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1dd, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1dd, 4) | inferred |
| 391 | 0x7ea31c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1dd, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1dd, 4) | inferred |
| 392 | 0x7ea31c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1dd, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1dd, 4) | inferred |
| 393 | 0x7ea31c | (unique, 0x100003df, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003df, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 394 | 0x7ea31c | (unique, 0x1000079f, 8) = (unique, 0xb700, 8) + (const, 0x4, 8) | (unique, 0x1000079f, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | exact |
| 395 | 0x7ea31c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003df, 8), (unique, 0x1000079f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003df, 8), (unique, 0x1000079f, 8), (const, 0x2, 8) | inferred |
| 396 | 0x7ea324 | (unique, 0x74a00, 2) = int_or((unique, 0x100000db, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000db, 2), (const, 0x2, 2) | inferred |
| 397 | 0x7ea324 | (unique, 0x1000009f, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x1000009f, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 398 | 0x7ea328 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 399 | 0x7ea328 | (unique, 0x100000db, 2) = subpiece((unique, 0x1000009f, 4), (const, 0x0, 4)) | (unique, 0x100000db, 2) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 400 | 0x7ea328 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f2, 4) | inferred |
| 401 | 0x7ea328 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f2, 4) | inferred |
| 402 | 0x7ea328 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f2, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f2, 4) | inferred |
| 403 | 0x7ea328 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f2, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f2, 4) | inferred |
| 404 | 0x7ea328 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f2, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f2, 4) | inferred |
| 405 | 0x7ea328 | (unique, 0x100003bf, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003bf, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 406 | 0x7ea328 | (unique, 0x100007af, 8) = (unique, 0xb700, 8) + (const, 0x2, 8) | (unique, 0x100007af, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | exact |
| 407 | 0x7ea328 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003bf, 8), (unique, 0x100007af, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bf, 8), (unique, 0x100007af, 8), (const, 0x2, 8) | inferred |
| 408 | 0x7ea32c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 409 | 0x7ea32c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f5, 4) | inferred |
| 410 | 0x7ea32c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f5, 4) | inferred |
| 411 | 0x7ea32c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f5, 4) | inferred |
| 412 | 0x7ea32c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f5, 4) | inferred |
| 413 | 0x7ea32c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f5, 4) | inferred |
| 414 | 0x7ea32c | (unique, 0x100003ef, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003ef, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 415 | 0x7ea32c | (unique, 0x100007bf, 8) = (unique, 0xb700, 8) + (const, 0x5, 8) | (unique, 0x100007bf, 8) | (unique, 0xb700, 8), (const, 0x5, 8) | exact |
| 416 | 0x7ea32c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003ef, 8), (unique, 0x100007bf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ef, 8), (unique, 0x100007bf, 8), (const, 0x2, 8) | inferred |
| 417 | 0x7ea33c | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 418 | 0x7ea33c | (register, 0x4060, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4060, 4) | (register, 0x4000, 1) | inferred |
| 419 | 0x7ea340 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4078, 4) | inferred |
| 420 | 0x7ea340 | (register, 0x4078, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4078, 4) | (register, 0x4010, 1) | inferred |
| 421 | 0x7ea36c | (register, 0x50c0, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x50c0, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 422 | 0x7ea370 | (register, 0x5200, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5200, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 423 | 0x7ea374 | (register, 0x5000, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5000, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 424 | 0x7ea378 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xdc7ef4, 4) | inferred |
| 425 | 0x7ea37c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 426 | 0x7ea37c | (register, 0x50e0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x50e0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 427 | 0x7ea380 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 428 | 0x7ea380 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 429 | 0x7ea380 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 430 | 0x7ea384 | (register, 0x5060, 4) = float_div((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 431 | 0x7ea388 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 432 | 0x7ea38c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 433 | 0x7ea38c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 434 | 0x7ea394 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x7ea398 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 436 | 0x7ea398 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24f, 4) | inferred |
| 437 | 0x7ea398 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24f, 4) | inferred |
| 438 | 0x7ea398 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x24f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x24f, 4) | inferred |
| 439 | 0x7ea398 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x24f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x24f, 4) | inferred |
| 440 | 0x7ea398 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x24f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x24f, 4) | inferred |
| 441 | 0x7ea398 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 442 | 0x7ea398 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x12000, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10000137, 8), (const, 0x12000, 8) | inferred |
| 443 | 0x7ea398 | (unique, 0x10000c8f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c8f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 444 | 0x7ea398 | (unique, 0x10000c97, 8) = ptradd((unique, 0x100007d7, 8), (unique, 0x10000c8f, 8), (const, 0x1c, 8)) | (unique, 0x10000c97, 8) | (unique, 0x100007d7, 8), (unique, 0x10000c8f, 8), (const, 0x1c, 8) | inferred |
| 445 | 0x7ea398 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c97, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c97, 8), (const, 0x8, 8) | inferred |
| 446 | 0x7ea3a4 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 447 | 0x7ea3a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x256, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x256, 4) | inferred |
| 448 | 0x7ea3a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x256, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x256, 4) | inferred |
| 449 | 0x7ea3a4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x256, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x256, 4) | inferred |
| 450 | 0x7ea3a4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x256, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x256, 4) | inferred |
| 451 | 0x7ea3a4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x256, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x256, 4) | inferred |
| 452 | 0x7ea3a4 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 453 | 0x7ea3a4 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x12000, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000147, 8), (const, 0x12000, 8) | inferred |
| 454 | 0x7ea3a4 | (unique, 0x10000ca7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000ca7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 455 | 0x7ea3a4 | (unique, 0x10000caf, 8) = ptradd((unique, 0x100007ef, 8), (unique, 0x10000ca7, 8), (const, 0x1c, 8)) | (unique, 0x10000caf, 8) | (unique, 0x100007ef, 8), (unique, 0x10000ca7, 8), (const, 0x1c, 8) | inferred |
| 456 | 0x7ea3a4 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000caf, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000caf, 8), (const, 0xc, 8) | inferred |
| 457 | 0x7ea3ac | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 458 | 0x7ea3ac | (unique, 0x74900, 1) = subpiece((unique, 0x10001073, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10001073, 4), (const, 0x0, 4) | inferred |
| 459 | 0x7ea3ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25d, 4) | inferred |
| 460 | 0x7ea3ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25d, 4) | inferred |
| 461 | 0x7ea3ac | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x25d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x25d, 4) | inferred |
| 462 | 0x7ea3ac | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x25d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x25d, 4) | inferred |
| 463 | 0x7ea3ac | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x25d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x25d, 4) | inferred |
| 464 | 0x7ea3ac | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 465 | 0x7ea3ac | (unique, 0x10000807, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x12000, 8)) | (unique, 0x10000807, 8) | (unique, 0x10000157, 8), (const, 0x12000, 8) | inferred |
| 466 | 0x7ea3ac | (unique, 0x10000cbf, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000cbf, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 467 | 0x7ea3ac | (unique, 0x10000cc7, 8) = ptradd((unique, 0x10000807, 8), (unique, 0x10000cbf, 8), (const, 0x1c, 8)) | (unique, 0x10000cc7, 8) | (unique, 0x10000807, 8), (unique, 0x10000cbf, 8), (const, 0x1c, 8) | inferred |
| 468 | 0x7ea3ac | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cc7, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cc7, 8), (const, 0x10, 8) | inferred |
| 469 | 0x7ea3ac | (unique, 0x10001073, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10001073, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 470 | 0x7ea3c4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 471 | 0x7ea3c4 | (unique, 0x74900, 1) = subpiece((unique, 0x10001077, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10001077, 4), (const, 0x0, 4) | inferred |
| 472 | 0x7ea3c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26e, 4) | inferred |
| 473 | 0x7ea3c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26e, 4) | inferred |
| 474 | 0x7ea3c4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x26e, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x26e, 4) | inferred |
| 475 | 0x7ea3c4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x26e, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x26e, 4) | inferred |
| 476 | 0x7ea3c4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x26e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x26e, 4) | inferred |
| 477 | 0x7ea3c4 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 478 | 0x7ea3c4 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x12000, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000167, 8), (const, 0x12000, 8) | inferred |
| 479 | 0x7ea3c4 | (unique, 0x10000cd7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000cd7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 480 | 0x7ea3c4 | (unique, 0x10000cdf, 8) = ptradd((unique, 0x1000081f, 8), (unique, 0x10000cd7, 8), (const, 0x1c, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x1000081f, 8), (unique, 0x10000cd7, 8), (const, 0x1c, 8) | inferred |
| 481 | 0x7ea3c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cdf, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cdf, 8), (const, 0x11, 8) | inferred |
| 482 | 0x7ea3c4 | (unique, 0x10001077, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10001077, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 483 | 0x7ea3cc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 484 | 0x7ea3cc | (unique, 0x74900, 1) = subpiece((unique, 0x1000107b, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x1000107b, 4), (const, 0x0, 4) | inferred |
| 485 | 0x7ea3cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x275, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x275, 4) | inferred |
| 486 | 0x7ea3cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x275, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x275, 4) | inferred |
| 487 | 0x7ea3cc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x275, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x275, 4) | inferred |
| 488 | 0x7ea3cc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x275, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x275, 4) | inferred |
| 489 | 0x7ea3cc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x275, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x275, 4) | inferred |
| 490 | 0x7ea3cc | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 491 | 0x7ea3cc | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x12000, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000177, 8), (const, 0x12000, 8) | inferred |
| 492 | 0x7ea3cc | (unique, 0x10000cef, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000cef, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 493 | 0x7ea3cc | (unique, 0x10000cf7, 8) = ptradd((unique, 0x10000837, 8), (unique, 0x10000cef, 8), (const, 0x1c, 8)) | (unique, 0x10000cf7, 8) | (unique, 0x10000837, 8), (unique, 0x10000cef, 8), (const, 0x1c, 8) | inferred |
| 494 | 0x7ea3cc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cf7, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cf7, 8), (const, 0x12, 8) | inferred |
| 495 | 0x7ea3cc | (unique, 0x1000107b, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x1000107b, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 496 | 0x7ea3dc | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 497 | 0x7ea3dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x282, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x282, 4) | inferred |
| 498 | 0x7ea3dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x282, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x282, 4) | inferred |
| 499 | 0x7ea3dc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x282, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x282, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea118\n0x7ea1a0"]
    BB1["Block 1\n0x7ea1a0\n0x7ea1a0"]
    BB2["Block 2\n0x7ea1bc\n0x7ea1cc"]
    BB3["Block 3\n0x7ea1d0\n0x7ea1d4"]
    BB4["Block 4\n0x7ea1d8\n0x7ea1ec"]
    BB5["Block 5\n0x7ea1f0\n0x7ea1f8"]
    BB6["Block 6\n0x7ea210\n0x7ea228"]
    BB7["Block 7\n0x7ea1fc\n0x7ea200"]
    BB8["Block 8\n0x7ea22c\n0x7ea248"]
    BB9["Block 9\n0x7ea248\n0x7ea248"]
    BB10["Block 10\n0x7ea24c\n0x7ea52c"]
    BB11["Block 11\n0x7ea530\n0x7ea534"]
    BB12["Block 12\n0x7ea578\n0x7ea594"]
    BB13["Block 13\n0x7ea538\n0x7ea574"]
    BB14["Block 14\n0x7ea598\n0x7ea598"]
    BB15["Block 15\n0x7ea59c\n0x7ea5a8"]
    BB16["Block 16\n0x7ea1a8\n0x7ea1b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea118 | 0x7ea1a0 | 0 | 1 |
| 1 | 0x7ea1a0 | 0x7ea1a0 | 2 | 2 |
| 2 | 0x7ea1bc | 0x7ea1cc | 1 | 1 |
| 3 | 0x7ea1d0 | 0x7ea1d4 | 2 | 2 |
| 4 | 0x7ea1d8 | 0x7ea1ec | 1 | 1 |
| 5 | 0x7ea1f0 | 0x7ea1f8 | 2 | 2 |
| 6 | 0x7ea210 | 0x7ea228 | 1 | 2 |
| 7 | 0x7ea1fc | 0x7ea200 | 1 | 2 |
| 8 | 0x7ea22c | 0x7ea248 | 2 | 1 |
| 9 | 0x7ea248 | 0x7ea248 | 3 | 2 |
| 10 | 0x7ea24c | 0x7ea52c | 1 | 2 |
| 11 | 0x7ea530 | 0x7ea534 | 1 | 2 |
| 12 | 0x7ea578 | 0x7ea594 | 1 | 1 |
| 13 | 0x7ea538 | 0x7ea574 | 1 | 1 |
| 14 | 0x7ea598 | 0x7ea598 | 2 | 1 |
| 15 | 0x7ea59c | 0x7ea5a8 | 2 | 0 |
| 16 | 0x7ea1a8 | 0x7ea1b8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea118\n0x7ea1a3"]
    BB1["Block 1\n0x7ea1a4\n0x7ea1a7"]
    BB2["Block 2\n0x7ea1a8\n0x7ea1bb"]
    BB3["Block 3\n0x7ea1bc\n0x7ea1cf"]
    BB4["Block 4\n0x7ea1d0\n0x7ea1d7"]
    BB5["Block 5\n0x7ea1d8\n0x7ea1ef"]
    BB6["Block 6\n0x7ea1f0\n0x7ea1fb"]
    BB7["Block 7\n0x7ea1fc\n0x7ea203"]
    BB8["Block 8\n0x7ea204\n0x7ea20b"]
    BB9["Block 9\n0x7ea20c\n0x7ea20f"]
    BB10["Block 10\n0x7ea210\n0x7ea22b"]
    BB11["Block 11\n0x7ea22c\n0x7ea24b"]
    BB12["Block 12\n0x7ea24c\n0x7ea52f"]
    BB13["Block 13\n0x7ea530\n0x7ea537"]
    BB14["Block 14\n0x7ea538\n0x7ea577"]
    BB15["Block 15\n0x7ea578\n0x7ea597"]
    BB16["Block 16\n0x7ea598\n0x7ea59b"]
    BB17["Block 17\n0x7ea59c\n0x7ea5ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ea118 | 0x7ea1a3 | 35 |
| 1 | 0x7ea1a4 | 0x7ea1a7 | 1 |
| 2 | 0x7ea1a8 | 0x7ea1bb | 5 |
| 3 | 0x7ea1bc | 0x7ea1cf | 5 |
| 4 | 0x7ea1d0 | 0x7ea1d7 | 2 |
| 5 | 0x7ea1d8 | 0x7ea1ef | 6 |
| 6 | 0x7ea1f0 | 0x7ea1fb | 3 |
| 7 | 0x7ea1fc | 0x7ea203 | 2 |
| 8 | 0x7ea204 | 0x7ea20b | 2 |
| 9 | 0x7ea20c | 0x7ea20f | 1 |
| 10 | 0x7ea210 | 0x7ea22b | 7 |
| 11 | 0x7ea22c | 0x7ea24b | 8 |
| 12 | 0x7ea24c | 0x7ea52f | 185 |
| 13 | 0x7ea530 | 0x7ea537 | 2 |
| 14 | 0x7ea538 | 0x7ea577 | 16 |
| 15 | 0x7ea578 | 0x7ea597 | 8 |
| 16 | 0x7ea598 | 0x7ea59b | 1 |
| 17 | 0x7ea59c | 0x7ea5ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 10 | 15 |
| 9 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenZ | float |
| parameter | R | typedef UInt8 uchar |
| parameter | SizeY | float |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x10001052, 8) |
| global_write | addr: (unique, 0x1000105a, 8) |
| global_write | addr: (unique, 0x10001062, 8) |
| global_write | addr: (unique, 0x1000106a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite["RenderBufferedOneXLUSprite"]
    RenderBufferedOneXLUSprite_caller["RenderBufferedOneXLUSprite"]
    RenderBufferedOneXLUSprite_caller --> RenderBufferedOneXLUSprite
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x329e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ea540` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ea564` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ea570` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ea594` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fc0` | — | — | DATA | No | Yes |
| `0x329e2c` | CSprite::RenderBufferedOneXLUSprite | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886da0` | — | — | INDIRECTION | No | Yes |
| `0x90cb50` | — | — | DATA | No | Yes |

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


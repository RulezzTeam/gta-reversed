# Function: `Render`

> **Qualified Name:** `CFallingGlassPane::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d06f0` |
| **Signature** | `void Render(CFallingGlassPane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFallingGlassPane` |
| **Class** | `CFallingGlassPane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 380 |
| **Body Range** | `0x7d06f0` .. `0x7d0cdf` |

## Function Metadata

**Comment:**

glass.cpp:550
DWARF DIE: 1236fe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CFallingGlassPane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d06f0
 * Qualified namespace: CFallingGlassPane
 * Class / struct (namespace): CFallingGlassPane
 * Signature: void Render(CFallingGlassPane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RenderHiLightPolys @ 0x7d0ce0 | CGlass
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RenderShatteredPolys @ 0x7d0d84 | CGlass
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: CFallingGlassPane * | CFallingGlassPane
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CGlass * | CGlass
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* glass.cpp:550
   DWARF DIE: 1236fe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CFallingGlassPane * this) */

void __thiscall CFallingGlassPane::Render(CFallingGlassPane *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar5;
  CSimpleTransform *pCVar6;
  uint32 uVar7;
  byte bVar8;
  short sVar9;
  CGlass *this_00;
  CGlass *this_01;
  uint uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  CVector CVar21;
  CVector CVar22;
  CVector local_b0;
  RwV3d local_a0;
  
                    /* Unresolved local var: CVector Normal@[???]
                       Unresolved local var: float AlphaMult@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: UInt8 Alpha@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector Coors3@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar12 = (this->Matrix).tx;
  fVar13 = (this->Matrix).ty;
  fVar14 = (this->Matrix).tz;
  pCVar6 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar6 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar15 = (pCVar6->m_translate).super_RwV3d.x;
  local_a0.z = (this->Matrix).zy;
  fVar16 = (pCVar6->m_translate).super_RwV3d.y;
  fVar17 = (pCVar6->m_translate).super_RwV3d.z;
  local_a0.x = (this->Matrix).xy;
  local_a0.y = (this->Matrix).yy;
  CVector::Normalise((CVector *)&local_a0);
                    /* Begin: inline UInt8 CalcAlphaWithNormal(CVector * pNormal)
                       Unresolved local var: float DotProductOnNormal@[???]
                       Unresolved local var: float DotProductToSun@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar19 = TheCamera.m_cameraMatrix.yy * local_a0.y + local_a0.x * TheCamera.m_cameraMatrix.xy +
           local_a0.z * TheCamera.m_cameraMatrix.zy;
  fVar19 = fVar19 + fVar19;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar19 = ((TheCamera.m_cameraMatrix.yy - fVar19 * local_a0.y) * 0.57 +
           (TheCamera.m_cameraMatrix.xy - fVar19 * local_a0.x) * 0.57) -
           (TheCamera.m_cameraMatrix.zy - fVar19 * local_a0.z) * 0.57;
  uVar7 = this->TimeOfActivation;
  if (((int)CTimer::m_snTimeInMilliseconds < (int)uVar7) ||
     (fVar18 = 500.0, (int)(CTimer::m_snTimeInMilliseconds - uVar7) < 0x1f5)) {
    fVar18 = 0.0;
    if ((int)uVar7 <= (int)CTimer::m_snTimeInMilliseconds) {
      fVar18 = (float)(int)(CTimer::m_snTimeInMilliseconds - uVar7);
    }
  }
  if ((0x7f8 < TempBufferIndicesStoredHiLight) || (0x3fb < TempBufferVerticesStoredHiLight)) {
    CGlass::RenderHiLightPolys(this_00);
  }
  uVar10 = (uint)((fVar18 / 500.0) *
                 (float)(uint)(int)(fVar19 * fVar19 * fVar19 * fVar19 * fVar19 * fVar19 * 235.0 +
                                   20.0));
  if ((this->bWindScreen != false) && (uVar10 < 0x41)) {
    uVar10 = 0x40;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  lVar11 = (long)TempBufferVerticesStoredHiLight;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  aVar5 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
          ((uVar10 & 0xff) << 0x10 | uVar10 << 0x18 | uVar10 & 0xff | (uVar10 & 0xff) << 8);
  iVar1 = TempBufferVerticesStoredHiLight + 1;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  iVar2 = TempBufferVerticesStoredHiLight + 2;
  TempVertexBuffer.m_3d[lVar11].color.super_RwRGBA_Base.field_0 = aVar5;
  TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 = aVar5;
  TempVertexBuffer.m_3d[iVar2].color.super_RwRGBA_Base.field_0 = aVar5;
  TempVertexBuffer.m_3d[lVar11].texCoords.u = 0.5;
  TempVertexBuffer.m_3d[lVar11].texCoords.v = 0.5;
  TempVertexBuffer.m_3d[iVar1].texCoords.u = 0.5;
  TempVertexBuffer.m_3d[iVar1].texCoords.v = 0.6;
  TempVertexBuffer.m_3d[iVar2].texCoords.u = 0.6;
  TempVertexBuffer.m_3d[iVar2].texCoords.v = 0.6;
  bVar8 = this->TriangleType;
  local_b0.super_RwV3d.x =
       CoorsWithTriangle[(ulong)bVar8 * 6] - CentersWithTriangle[(ulong)bVar8 * 2];
  local_b0.super_RwV3d.z =
       CoorsWithTriangle[(uint)bVar8 * 6 | 1] - CentersWithTriangle[(uint)bVar8 << 1 | 1];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.y = 0.0;
  CVar20 = operator*(&this->Matrix,&local_b0);
  bVar8 = this->TriangleType;
  local_b0.super_RwV3d.x =
       CoorsWithTriangle[(ulong)bVar8 * 6 + 2] - CentersWithTriangle[(ulong)bVar8 * 2];
  local_b0.super_RwV3d.z =
       CoorsWithTriangle[(uint)bVar8 * 6 + 3] - CentersWithTriangle[(uint)bVar8 << 1 | 1];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.y = 0.0;
  CVar21 = operator*(&this->Matrix,&local_b0);
  bVar8 = this->TriangleType;
  local_b0.super_RwV3d.x =
       CoorsWithTriangle[(ulong)bVar8 * 6 + 4] - CentersWithTriangle[(ulong)bVar8 * 2];
  local_b0.super_RwV3d.z =
       CoorsWithTriangle[(uint)bVar8 * 6 + 5] - CentersWithTriangle[(uint)bVar8 << 1 | 1];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.y = 0.0;
  CVar22 = operator*(&this->Matrix,&local_b0);
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  lVar11 = (long)TempBufferVerticesStoredHiLight;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  iVar1 = TempBufferVerticesStoredHiLight + 1;
  TempVertexBuffer.m_3d[lVar11].position.x = CVar20.super_RwV3d.x;
  TempVertexBuffer.m_3d[lVar11].position.y = CVar20.super_RwV3d.y;
  TempVertexBuffer.m_3d[lVar11].position.z = CVar20.super_RwV3d.z;
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  iVar2 = TempBufferVerticesStoredHiLight + 2;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight] =
       (RwImVertexIndex)TempBufferVerticesStoredHiLight;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight + 1] = (RwImVertexIndex)iVar1;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight + 2] = (RwImVertexIndex)iVar2;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight + 3] =
       (RwImVertexIndex)TempBufferVerticesStoredHiLight;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight + 4] = (RwImVertexIndex)iVar2;
  TempBufferRenderIndexList[TempBufferIndicesStoredHiLight + 5] = (RwImVertexIndex)iVar1;
  TempBufferIndicesStoredHiLight = TempBufferIndicesStoredHiLight + 6;
  TempBufferVerticesStoredHiLight = TempBufferVerticesStoredHiLight + 3;
  TempVertexBuffer.m_3d[iVar1].position.x = CVar21.super_RwV3d.x;
  TempVertexBuffer.m_3d[iVar1].position.y = CVar21.super_RwV3d.y;
  TempVertexBuffer.m_3d[iVar1].position.z = CVar21.super_RwV3d.z;
  TempVertexBuffer.m_3d[iVar2].position.x = CVar22.super_RwV3d.x;
  TempVertexBuffer.m_3d[iVar2].position.y = CVar22.super_RwV3d.y;
  TempVertexBuffer.m_3d[iVar2].position.z = CVar22.super_RwV3d.z;
  if (this->bShattered != false) {
    fVar16 = fVar16 - fVar13;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = fVar15 - fVar12;
    fVar17 = fVar17 - fVar14;
    fVar12 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
    if ((0xbf8 < TempBufferIndicesStoredShattered) || (0x5fb < TempBufferVerticesStoredShattered)) {
      CGlass::RenderShatteredPolys(this_01);
    }
    if (fVar12 <= 30.0) {
      uVar10 = 0x8c;
    }
    else {
      uVar10 = (uint)((((fVar12 + -30.0) * -4.0) / 40.0) * 140.0 + 140.0);
    }
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    lVar11 = (long)TempBufferVerticesStoredShattered;
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    iVar1 = TempBufferVerticesStoredShattered + 1;
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    iVar2 = TempBufferVerticesStoredShattered + 2;
    aVar5 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
            ((uVar10 & 0xff) << 0x10 | uVar10 << 0x18 | uVar10 & 0xff | (uVar10 & 0xff) << 8);
    TempVertexBuffer.m_3d[lVar11].color.super_RwRGBA_Base.field_0 = aVar5;
    TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 = aVar5;
    TempVertexBuffer.m_3d[iVar2].color.super_RwRGBA_Base.field_0 = aVar5;
    TempVertexBuffer.m_3d[lVar11].texCoords.u =
         CoorsWithTriangle[(ulong)this->TriangleType * 6] * 4.0 * this->ScaleShatteredTexture;
    TempVertexBuffer.m_3d[lVar11].texCoords.v =
         CoorsWithTriangle[(ulong)this->TriangleType * 6 | 1] * 4.0 * this->ScaleShatteredTexture;
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[iVar1].texCoords.u =
         CoorsWithTriangle[(ulong)this->TriangleType * 6 + 2] * 4.0 * this->ScaleShatteredTexture;
    sVar9 = (short)TempBufferVerticesStoredShattered;
    iVar3 = TempBufferVerticesStoredShattered + 2;
    TempVertexBuffer.m_3d[iVar1].texCoords.v =
         CoorsWithTriangle[(ulong)this->TriangleType * 6 + 3] * 4.0 * this->ScaleShatteredTexture;
    TempBufferVerticesStoredShattered = TempBufferVerticesStoredShattered + 3;
    TempVertexBuffer.m_3d[iVar2].texCoords.u =
         CoorsWithTriangle[(ulong)this->TriangleType * 6 + 4] * 4.0 * this->ScaleShatteredTexture;
    bVar8 = this->TriangleType;
    fVar12 = this->ScaleShatteredTexture;
    TempBufferRenderIndexList[TempBufferIndicesStoredShattered] = sVar9 - 0x400U;
    TempBufferRenderIndexList[TempBufferIndicesStoredShattered + 1] = sVar9 - 0x3ffU;
    fVar13 = CoorsWithTriangle[(ulong)bVar8 * 6 + 5];
    TempBufferRenderIndexList[TempBufferIndicesStoredShattered + 2] = sVar9 - 0x3feU;
    TempVertexBuffer.m_3d[iVar2].texCoords.v = fVar13 * 4.0 * fVar12;
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempBufferRenderIndexList[TempBufferIndicesStoredShattered + 3] = sVar9 - 0x400U;
    iVar2 = TempBufferIndicesStoredShattered + 4;
    iVar4 = TempBufferIndicesStoredShattered + 5;
    TempVertexBuffer.m_3d[lVar11].position.x = CVar20.super_RwV3d.x;
    TempBufferIndicesStoredShattered = TempBufferIndicesStoredShattered + 6;
    TempBufferRenderIndexList[iVar2] = sVar9 - 0x3feU;
    TempBufferRenderIndexList[iVar4] = sVar9 - 0x3ffU;
    TempVertexBuffer.m_3d[lVar11].position.y = CVar20.super_RwV3d.y;
    TempVertexBuffer.m_3d[lVar11].position.z = CVar20.super_RwV3d.z;
                    /* Begin: lexical_block_18
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[iVar1].position.x = CVar21.super_RwV3d.x;
    TempVertexBuffer.m_3d[iVar1].position.y = CVar21.super_RwV3d.y;
    TempVertexBuffer.m_3d[iVar1].position.z = CVar21.super_RwV3d.z;
    TempVertexBuffer.m_3d[iVar3].position.x = CVar22.super_RwV3d.x;
    TempVertexBuffer.m_3d[iVar3].position.y = CVar22.super_RwV3d.y;
    TempVertexBuffer.m_3d[iVar3].position.z = CVar22.super_RwV3d.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7d0728` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d0728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000585, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d072c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d0738` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7d0738` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d0738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d073c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d073c` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d073c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d0740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7d0744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d074c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7d074c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d074c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7d0750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d0750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010ad, 8), (unique, 0x100010b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7d0750` | **COPY** | `(unique, 0x100010ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x7d0750` | **COPY** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010c9, 8)` | Direct copy/assignment of a value |
| 19 | `0x7d0750` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x7d0758` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f35, 8)` | Load value from memory address |
| 21 | `0x7d0758` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d0758` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d0758` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d075c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7d075c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d075c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d0764` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7d0764` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d0764` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d0764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d076c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7d076c` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d076c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7d076c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d0778` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d0778` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7d0778` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d0778` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f8d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7d0778` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 40 | `0x7d0778` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f85, 8)` | Load value from memory address |
| 41 | `0x7d0778` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f95, 8)` | Load value from memory address |
| 42 | `0x7d0780` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100010d1, 8)` | Direct function call |
| 43 | `0x7d0780` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d0780` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d0780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d0780` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d0780` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d0780` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d0780` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d0780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d0780` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d0780` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d0780` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d0780` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d0780` | **CAST** | `(unique, 0x100010d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x7d0788` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x7d0788` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7d0798` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcbb254, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 59 | `0x7d079c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 60 | `0x7d079c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x7d07a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (ram, 0xcbb258, 4)` | Floating-point multiplication |
| 62 | `0x7d07a4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7d07a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 64 | `0x7d07ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 65 | `0x7d07ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb254, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x7d07b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 67 | `0x7d07b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(ram, 0xcbb250, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 68 | `0x7d07c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 69 | `0x7d07c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 70 | `0x7d07c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb258, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 71 | `0x7d07c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 72 | `0x7d07c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x7d07cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 74 | `0x7d07cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 75 | `0x7d07d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x7d07dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 77 | `0x7d07e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7d07e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d07ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x7d07f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 81 | `0x7d07f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x7d07fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x7d0800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x436b0000, 4)` | Floating-point multiplication |
| 84 | `0x7d0800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 85 | `0x7d0804` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 86 | `0x7d0808` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 87 | `0x7d080c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100010d9, 4), (unique, 0x100010dd, 4)` | Signed integer less-than (<) |
| 88 | `0x7d080c` | **CBRANCH** | `` | `(ram, 0x7d081c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7d080c` | **CAST** | `(unique, 0x100010d9, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 90 | `0x7d080c` | **CAST** | `(unique, 0x100010dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 91 | `0x7d0818` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100010e1, 4), (const, 0x1f5, 4)` | Signed integer less-than (<) |
| 92 | `0x7d0818` | **CBRANCH** | `` | `(ram, 0x7d082c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7d0818` | **COPY** | `(unique, 0x100010bd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 94 | `0x7d0818` | **CAST** | `(unique, 0x100010e1, 4)` | `(unique, 0x7b600, 4)` | Type cast without changing bit representation |
| 95 | `0x7d081c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100010e5, 4)` | P-code operation |
| 96 | `0x7d081c` | **CAST** | `(unique, 0x100010e5, 4)` | `(unique, 0x7b600, 4)` | Type cast without changing bit representation |
| 97 | `0x7d0828` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100010e9, 4), (unique, 0x100010ed, 4)` | Signed integer less-than-or-equal (<=) |
| 98 | `0x7d0828` | **CBRANCH** | `` | `(ram, 0x7d082c, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7d0828` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7d0828` | **COPY** | `(unique, 0x100010c1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 101 | `0x7d0828` | **COPY** | `(unique, 0x100010c5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 102 | `0x7d0828` | **CAST** | `(unique, 0x100010e9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 103 | `0x7d0828` | **CAST** | `(unique, 0x100010ed, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 104 | `0x7d082c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100010bd, 4), (unique, 0x100010c1, 4), (unique, 0x100010c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7d0838` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 106 | `0x7d083c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100010f1, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x7d083c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 108 | `0x7d083c` | **CAST** | `(unique, 0x100010f1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 109 | `0x7d0848` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x7d0850` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7f8, 4), (ram, 0xde31c8, 4)` | Signed integer less-than (<) |
| 111 | `0x7d0850` | **CBRANCH** | `` | `(ram, 0x7d0860, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7d085c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3fb, 4), (ram, 0xde31cc, 4)` | Signed integer less-than (<) |
| 113 | `0x7d085c` | **CBRANCH** | `` | `(ram, 0x7d0864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7d0860` | **CALL** | `` | `(ram, 0x7d0ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x7d0860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d0860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d0860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d0860` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d0860` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d0860` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d0860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d0860` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d0860` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d0860` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d0860` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d0864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7d0864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7d0864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (ram, 0xde31d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7d0864` | **MULTIEQUAL** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (ram, 0xde31d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7d0864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x77, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7d0868` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 140 | `0x7d086c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x7d086c` | **CBRANCH** | `` | `(ram, 0x7d087c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7d0878` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 143 | `0x7d0878` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d0878` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 145 | `0x7d087c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7d0880` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xde31cc, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x7d088c` | **INT_LEFT** | `(unique, 0x100000c2, 4)` | `(unique, 0x1000019c, 4), (const, 0x10, 4)` | Left bit shift |
| 148 | `0x7d088c` | **INT_AND** | `(unique, 0x1000019c, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 149 | `0x7d0894` | **INT_LEFT** | `(unique, 0x100000ce, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 150 | `0x7d0898` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000252, 4), (unique, 0x100000da, 4)` | Bitwise OR |
| 151 | `0x7d0898` | **INT_OR** | `(unique, 0x100010f5, 4)` | `(unique, 0x10000200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 152 | `0x7d0898` | **INT_LEFT** | `(unique, 0x100000da, 4)` | `(unique, 0x100001ac, 4), (const, 0x8, 4)` | Left bit shift |
| 153 | `0x7d0898` | **INT_AND** | `(unique, 0x100001ac, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 154 | `0x7d0898` | **INT_OR** | `(unique, 0x10000200, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000ce, 4)` | Bitwise OR |
| 155 | `0x7d0898` | **INT_AND** | `(unique, 0x10000252, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 156 | `0x7d0898` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x100010f5, 4)` | Type cast without changing bit representation |
| 157 | `0x7d08a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31cc, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x7d08a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31cc, 4), (const, 0x2, 4)` | Integer addition |
| 159 | `0x7d08a8` | **INT_SEXT** | `(unique, 0x10000f9d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x7d08a8` | **INT_SEXT** | `(unique, 0x10000fa5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x7d08ac` | **INT_SEXT** | `(unique, 0x10000fad, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x7d08ac` | **INT_SEXT** | `(unique, 0x10000fb5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x7d08b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4d, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 164 | `0x7d08b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d08b0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d08b0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d08b0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d08b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d08b0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d08b0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d08b0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d08b0` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d08b0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7d08b0` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7d08b0` | **PTRADD** | `(unique, 0x10000b95, 8)` | `(unique, 0x100008fd, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7d08b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b95, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7d08b0` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7d08b0` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000e45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7d08b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f55, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 180 | `0x7d08b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d08b4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d08b4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d08b4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d08b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d08b4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d08b4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d08b4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d08b4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d08b4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7d08b4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7d08b4` | **PTRADD** | `(unique, 0x10000ba5, 8)` | `(unique, 0x1000090d, 8), (unique, 0x10000f9d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7d08b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7d08b4` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7d08b4` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7d08b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5d, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 196 | `0x7d08b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d08b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d08b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d08b8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d08b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d08b8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d08b8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d08b8` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d08b8` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d08b8` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7d08b8` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7d08b8` | **PTRADD** | `(unique, 0x10000bb5, 8)` | `(unique, 0x1000091d, 8), (unique, 0x10000fad, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7d08b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7d08b8` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7d08b8` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7d08dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 212 | `0x7d08dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d08dc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d08dc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d08dc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d08dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d08dc` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d08dc` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d08dc` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d08dc` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d08dc` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7d08dc` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7d08dc` | **PTRADD** | `(unique, 0x10000bc5, 8)` | `(unique, 0x1000092d, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7d08dc` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000bc5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7d08dc` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7d08dc` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000bc5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7d08dc` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000fcd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7d08dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 229 | `0x7d08e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 230 | `0x7d08e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d08e0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d08e0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d08e0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d08e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d08e0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d08e0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d08e0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d08e0` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d08e0` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7d08e0` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7d08e0` | **PTRADD** | `(unique, 0x10000bd5, 8)` | `(unique, 0x1000093d, 8), (unique, 0x10000fa5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7d08e0` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000bd5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7d08e0` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7d08e0` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000bd5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7d08e0` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000fed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7d08e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 247 | `0x7d08e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001005, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 248 | `0x7d08e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d08e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d08e4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d08e4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d08e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d08e4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d08e4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d08e4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d08e4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d08e4` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7d08e4` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7d08e4` | **PTRADD** | `(unique, 0x10000be5, 8)` | `(unique, 0x1000094d, 8), (unique, 0x10000fb5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7d08e4` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000be5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7d08e4` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x10000ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7d08e4` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000be5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7d08e4` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7d08e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001015, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 265 | `0x7d08e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 266 | `0x7d08e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x7d08e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7d0904` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 269 | `0x7d0904` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 270 | `0x7d0904` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 271 | `0x7d0910` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 272 | `0x7d0910` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7d0910` | **INT_MULT** | `(unique, 0x1000064d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 274 | `0x7d0910` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000315, 8), (unique, 0x1000064d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7d0918` | **INT_MULT** | `(unique, 0x28200, 4)` | `(unique, 0x10000148, 4), (const, 0x6, 4)` | Integer multiplication |
| 276 | `0x7d0918` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 277 | `0x7d0918` | **INT_ZEXT** | `(unique, 0x10000148, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 278 | `0x7d091c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 279 | `0x7d091c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7d091c` | **INT_MULT** | `(unique, 0x1000065d, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer multiplication |
| 281 | `0x7d091c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000027d, 8), (unique, 0x1000065d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7d0920` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x7d0920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 284 | `0x7d0920` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7d0920` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000031d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7d0924` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 287 | `0x7d0924` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 288 | `0x7d0924` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7d0924` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000285, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7d0928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d092c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 292 | `0x7d0934` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 293 | `0x7d0940` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x7d0948` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100010f9, 8), (unique, 0x23700, 8)` | Direct function call |
| 295 | `0x7d0948` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x7d0948` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x7d0948` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x7d0948` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d0948` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d0948` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d0948` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d0948` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d0948` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d0948` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d0948` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d0948` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d0948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d0948` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d0948` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d0948` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d0948` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d0948` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d094c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x7d094c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x7d094c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7d0960` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 317 | `0x7d0960` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 318 | `0x7d0960` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x7d0968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 320 | `0x7d0968` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7d0968` | **INT_MULT** | `(unique, 0x1000068d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 322 | `0x7d0968` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000068d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7d0970` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000160, 4), (const, 0x6, 4)` | Integer multiplication |
| 324 | `0x7d0970` | **INT_ZEXT** | `(unique, 0x10000160, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x7d0974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x7d0974` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7d0974` | **INT_MULT** | `(unique, 0x1000095d, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer multiplication |
| 328 | `0x7d0974` | **INT_ADD** | `(unique, 0x10000965, 8)` | `(unique, 0x1000095d, 8), (const, 0x2, 8)` | Integer addition |
| 329 | `0x7d0974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (unique, 0x10000965, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7d0978` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 331 | `0x7d0980` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x7d0980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 333 | `0x7d0980` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7d0980` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000032d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7d0984` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x7d0984` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 337 | `0x7d0984` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7d0984` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000028d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7d0988` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 340 | `0x7d098c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7d0994` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 342 | `0x7d099c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x7d09a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10001101, 8), (unique, 0x23700, 8)` | Direct function call |
| 344 | `0x7d09a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x7d09a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x7d09a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x7d09a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d09a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d09a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d09a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d09a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d09a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d09a4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d09a4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d09a4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d09a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d09a4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d09a4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d09a4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d09a4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d09a4` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x7d09a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x7d09a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x7d09a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7d09c0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 366 | `0x7d09c0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 367 | `0x7d09c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x7d09c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000178, 4), (const, 0x6, 4)` | Integer multiplication |
| 369 | `0x7d09c8` | **INT_ZEXT** | `(unique, 0x10000178, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x7d09cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x7d09cc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7d09cc` | **INT_MULT** | `(unique, 0x10000975, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer multiplication |
| 373 | `0x7d09cc` | **INT_ADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000975, 8), (const, 0x4, 8)` | Integer addition |
| 374 | `0x7d09cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (unique, 0x1000097d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7d09d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x5, 4)` | Integer addition |
| 376 | `0x7d09d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 377 | `0x7d09d4` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7d09d4` | **INT_MULT** | `(unique, 0x100006cd, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 379 | `0x7d09d4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000335, 8), (unique, 0x100006cd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x7d09d8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x7d09d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 382 | `0x7d09d8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7d09d8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000033d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7d09dc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 385 | `0x7d09dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 386 | `0x7d09dc` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7d09dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000295, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x7d09e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7d09e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 390 | `0x7d09ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 391 | `0x7d09f4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x7d09fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10001109, 8), (unique, 0x23700, 8)` | Direct function call |
| 393 | `0x7d09fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x7d09fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x7d09fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x7d09fc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7d09fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7d09fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d09fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d09fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d09fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d09fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d09fc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d09fc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d09fc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d09fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d09fc` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d09fc` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d09fc` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d09fc` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d09fc` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x7d0a00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde31cc, 4)` | Sign-extend integer to a larger bit-width |
| 413 | `0x7d0a04` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xde31c8, 4)` | Sign-extend integer to a larger bit-width |
| 414 | `0x7d0a14` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7d0a14` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7d0a14` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100006f5, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x7d0a18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31cc, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x7d0a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7d0a1c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7d0a1c` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7d0a1c` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7d0a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 429 | `0x7d0a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 430 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7d0a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7d0a20` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7d0a20` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7d0a20` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7d0a20` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7d0a20` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7d0a20` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7d0a20` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7d0a20` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7d0a20` | **PTRADD** | `(unique, 0x10000c05, 8)` | `(unique, 0x1000098d, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7d0a20` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7d0a20` | **PTRADD** | `(unique, 0x10000c1d, 8)` | `(unique, 0x1000099d, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7d0a20` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7d0a20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7d0a20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7d0a24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x1, 4)` | Integer addition |
| 455 | `0x7d0a28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31cc, 4), (const, 0x2, 4)` | Integer addition |
| 456 | `0x7d0a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 457 | `0x7d0a2c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(ram, 0xde31cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d0a2c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d0a2c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7d0a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000525, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7d0a30` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 468 | `0x7d0a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 469 | `0x7d0a30` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x7d0a30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7d0a30` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7d0a30` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d0a30` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d0a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d0a30` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d0a30` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d0a30` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7d0a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x7d0a34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x2, 4)` | Integer addition |
| 480 | `0x7d0a38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 481 | `0x7d0a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 482 | `0x7d0a38` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x7d0a38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d0a38` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d0a38` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d0a38` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7d0a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7d0a38` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7d0a38` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7d0a38` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7d0a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000535, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x7d0a3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x3, 4)` | Integer addition |
| 493 | `0x7d0a40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 494 | `0x7d0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 495 | `0x7d0a40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d0a40` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d0a40` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d0a40` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d0a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d0a40` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d0a40` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d0a40` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7d0a40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x7d0a44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x4, 4)` | Integer addition |
| 505 | `0x7d0a48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 506 | `0x7d0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 507 | `0x7d0a48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d0a48` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d0a48` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d0a48` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d0a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d0a48` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d0a48` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d0a48` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7d0a48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000545, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x7d0a4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x5, 4)` | Integer addition |
| 517 | `0x7d0a5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x7d0a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 519 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d0a5c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d0a5c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7d0a5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x7d0a60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31c8, 4), (const, 0x6, 4)` | Integer addition |
| 529 | `0x7d0a64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31cc, 4), (const, 0x3, 4)` | Integer addition |
| 530 | `0x7d0a68` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7d0a68` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7d0a68` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000745, 8), (unique, 0x1000101d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7d0a68` | **INT_SEXT** | `(unique, 0x1000101d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 534 | `0x7d0a68` | **INT_SEXT** | `(unique, 0x10001025, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 535 | `0x7d0a68` | **INT_SEXT** | `(unique, 0x1000102d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 536 | `0x7d0a6c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7d0a6c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7d0a6c` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000755, 8), (unique, 0x10001035, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x7d0a6c` | **INT_SEXT** | `(unique, 0x10001035, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x7d0a6c` | **INT_SEXT** | `(unique, 0x1000103d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 541 | `0x7d0a6c` | **INT_SEXT** | `(unique, 0x10001045, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 542 | `0x7d0a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e75, 8), (register, 0x5000, 4)` | Store value to memory address |
| 543 | `0x7d0a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 544 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7d0a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(unique, 0x22f00, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d0a78` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d0a78` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7d0a78` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7d0a78` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7d0a78` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x100009ad, 8), (unique, 0x10001025, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x7d0a78` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7d0a78` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7d0a78` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7d0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 568 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7d0a7c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7d0a7c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7d0a7c` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7d0a7c` | **PTRADD** | `(unique, 0x10000c65, 8)` | `(unique, 0x100009bd, 8), (unique, 0x1000102d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7d0a7c` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7d0a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7d0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 582 | `0x7d0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 583 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d0a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d0a80` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d0a80` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7d0a80` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7d0a80` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7d0a80` | **PTRADD** | `(unique, 0x10000c85, 8)` | `(unique, 0x100009cd, 8), (unique, 0x1000103d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x7d0a80` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7d0a80` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7d0a80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7d0a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 607 | `0x7d0a84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7d0a84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7d0a84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7d0a84` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7d0a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7d0a84` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7d0a84` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7d0a84` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d0a84` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7d0a84` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7d0a84` | **PTRADD** | `(unique, 0x10000c9d, 8)` | `(unique, 0x100009dd, 8), (unique, 0x10001045, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x7d0a84` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7d0a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7d0a8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 621 | `0x7d0a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x76, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7d0a90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 623 | `0x7d0a90` | **CBRANCH** | `` | `(ram, 0x7d0cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x7d0aa8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 625 | `0x7d0ab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 626 | `0x7d0ab4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 627 | `0x7d0ac0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 628 | `0x7d0ac0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 629 | `0x7d0ac4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 630 | `0x7d0ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 631 | `0x7d0ad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 632 | `0x7d0ad4` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 633 | `0x7d0adc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xbf8, 4), (ram, 0xde31d0, 4)` | Signed integer less-than (<) |
| 634 | `0x7d0adc` | **CBRANCH** | `` | `(ram, 0x7d0aec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 635 | `0x7d0ae8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5fb, 4), (ram, 0xde31d4, 4)` | Signed integer less-than (<) |
| 636 | `0x7d0ae8` | **CBRANCH** | `` | `(ram, 0x7d0af8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 637 | `0x7d0af0` | **CALL** | `` | `(ram, 0x7d0d84, 8), (register, 0x4000, 8)` | Direct function call |
| 638 | `0x7d0af0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7d0af0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7d0af0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7d0af0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7d0af0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7d0af0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7d0af0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7d0af0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7d0af0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7d0af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7d0af0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7d0af0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(unique, 0x22f00, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7d0af0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7d0af0` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(unique, 0x22f00, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (ram, 0xde31d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7d0af8` | **MULTIEQUAL** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (ram, 0xde31d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7d0b00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 662 | `0x7d0b00` | **CBRANCH** | `` | `(ram, 0x7d0b34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x7d0b18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 664 | `0x7d0b20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 665 | `0x7d0b24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point division |
| 666 | `0x7d0b28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| 667 | `0x7d0b28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| 668 | `0x7d0b2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 669 | `0x7d0b30` | **BRANCH** | `` | `(ram, 0x7d0b38, 1)` | Unconditional jump to target address |
| 670 | `0x7d0b34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 671 | `0x7d0b38` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xde31d4, 4)` | Sign-extend integer to a larger bit-width |
| 672 | `0x7d0b38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7d0b40` | **INT_LEFT** | `(unique, 0x10000104, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Left bit shift |
| 674 | `0x7d0b40` | **INT_AND** | `(unique, 0x100001d4, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 675 | `0x7d0b48` | **INT_LEFT** | `(unique, 0x10000110, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 676 | `0x7d0b4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d4, 4), (const, 0x1, 4)` | Integer addition |
| 677 | `0x7d0b50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d4, 4), (const, 0x2, 4)` | Integer addition |
| 678 | `0x7d0b54` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000275, 4), (unique, 0x1000011c, 4)` | Bitwise OR |
| 679 | `0x7d0b54` | **INT_OR** | `(unique, 0x10001111, 4)` | `(unique, 0x10000218, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 680 | `0x7d0b54` | **INT_LEFT** | `(unique, 0x1000011c, 4)` | `(unique, 0x100001e4, 4), (const, 0x8, 4)` | Left bit shift |
| 681 | `0x7d0b54` | **INT_AND** | `(unique, 0x100001e4, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 682 | `0x7d0b54` | **INT_OR** | `(unique, 0x10000218, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000110, 4)` | Bitwise OR |
| 683 | `0x7d0b54` | **INT_AND** | `(unique, 0x10000275, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 684 | `0x7d0b54` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x10001111, 4)` | Type cast without changing bit representation |
| 685 | `0x7d0b58` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7d0b58` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7d0b58` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000078d, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x7d0b5c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7d0b5c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7d0b5c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000079d, 8), (unique, 0x1000104d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x1000104d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 692 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x10001055, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 693 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x1000105d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 694 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x10001065, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 695 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x1000106d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 696 | `0x7d0b5c` | **INT_SEXT** | `(unique, 0x10001075, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 697 | `0x7d0b60` | **INT_SEXT** | `(unique, 0x1000107d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 698 | `0x7d0b60` | **INT_SEXT** | `(unique, 0x10001085, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 699 | `0x7d0b60` | **INT_SEXT** | `(unique, 0x1000108d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 700 | `0x7d0b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f65, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 701 | `0x7d0b64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7d0b64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7d0b64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7d0b64` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7d0b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7d0b64` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7d0b64` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7d0b64` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7d0b64` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7d0b64` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7d0b64` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7d0b64` | **PTRADD** | `(unique, 0x10000cc5, 8)` | `(unique, 0x100009ed, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x7d0b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7d0b64` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7d0b64` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7d0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 717 | `0x7d0b68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d0b68` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7d0b68` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d0b68` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7d0b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d0b68` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7d0b68` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d0b68` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7d0b68` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d0b68` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7d0b68` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7d0b68` | **PTRADD** | `(unique, 0x10000cd5, 8)` | `(unique, 0x100009fd, 8), (unique, 0x10001055, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x7d0b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7d0b68` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7d0b68` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7d0b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f75, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 733 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7d0b6c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d0b6c` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7d0b6c` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7d0b6c` | **PTRADD** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000a0d, 8), (unique, 0x1000107d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x7d0b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7d0b6c` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7d0b6c` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7d0b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 749 | `0x7d0b70` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 750 | `0x7d0b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7d0b78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x7d0b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7d0b84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 754 | `0x7d0b84` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7d0b84` | **INT_MULT** | `(unique, 0x100007d5, 8)` | `(register, 0x4068, 8), (const, 0x6, 8)` | Integer multiplication |
| 756 | `0x7d0b84` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000029d, 8), (unique, 0x100007d5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x7d0b8c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(ram, 0xde31d0, 4)` | Sign-extend integer to a larger bit-width |
| 758 | `0x7d0b94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 759 | `0x7d0b98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 760 | `0x7d0b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 761 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7d0b9c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7d0b9c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7d0b9c` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7d0b9c` | **PTRADD** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000a1d, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x7d0b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7d0b9c` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7d0ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 775 | `0x7d0ba0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 776 | `0x7d0ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7d0ba4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x7d0ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7d0bb4` | **INT_MULT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x6, 8)` | Integer multiplication |
| 780 | `0x7d0bb4` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29400, 8), (const, 0x1, 8)` | Bitwise OR |
| 781 | `0x7d0bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 782 | `0x7d0bb8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x7d0bb8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002a5, 8), (unique, 0x29600, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x7d0bbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 785 | `0x7d0bc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 786 | `0x7d0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 787 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7d0bc4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7d0bc4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7d0bc4` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7d0bc4` | **PTRADD** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000a2d, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x7d0bc4` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000d05, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7d0bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x7d0bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 801 | `0x7d0bc8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 802 | `0x7d0bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x7d0bcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 804 | `0x7d0bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x7d0bd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 806 | `0x7d0bd8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7d0bd8` | **INT_MULT** | `(unique, 0x10000a3d, 8)` | `(register, 0x4068, 8), (const, 0x6, 8)` | Integer multiplication |
| 808 | `0x7d0bd8` | **INT_ADD** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000a3d, 8), (const, 0x2, 8)` | Integer addition |
| 809 | `0x7d0bd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (unique, 0x10000a45, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x7d0be0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 811 | `0x7d0be4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 812 | `0x7d0be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 813 | `0x7d0be8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7d0be8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7d0be8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7d0be8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7d0be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7d0be8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7d0be8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7d0be8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7d0be8` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7d0be8` | **PTRADD** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000a55, 8), (unique, 0x1000105d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x7d0be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d1d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x7d0be8` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x7d0bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 826 | `0x7d0bec` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 827 | `0x7d0bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7d0bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x7d0bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7d0bf4` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x100001e8, 2), (const, 0x400, 2)` | Integer subtraction |
| 831 | `0x7d0bf8` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x100001e8, 2), (const, 0x3ff, 2)` | Integer subtraction |
| 832 | `0x7d0c00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 833 | `0x7d0c00` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7d0c00` | **INT_MULT** | `(unique, 0x10000a65, 8)` | `(register, 0x4070, 8), (const, 0x6, 8)` | Integer multiplication |
| 835 | `0x7d0c00` | **INT_ADD** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000a65, 8), (const, 0x3, 8)` | Integer addition |
| 836 | `0x7d0c00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (unique, 0x10000a6d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x7d0c04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d4, 4), (const, 0x2, 4)` | Integer addition |
| 838 | `0x7d0c08` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x7d0c08` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x7d0c08` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000845, 8), (unique, 0x10001095, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x7d0c08` | **INT_SEXT** | `(unique, 0x10001095, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 842 | `0x7d0c08` | **INT_SEXT** | `(unique, 0x1000109d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 843 | `0x7d0c08` | **INT_SEXT** | `(unique, 0x100010a5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 844 | `0x7d0c0c` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x100001e8, 2), (const, 0x3fe, 2)` | Integer subtraction |
| 845 | `0x7d0c10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 846 | `0x7d0c14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 847 | `0x7d0c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 848 | `0x7d0c18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7d0c18` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7d0c18` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7d0c18` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7d0c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7d0c18` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7d0c18` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7d0c18` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7d0c18` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7d0c18` | **PTRADD** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000a7d, 8), (unique, 0x10001065, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x7d0c18` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0x10000d35, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x7d0c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x7d0c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 861 | `0x7d0c1c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 862 | `0x7d0c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x7d0c20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x7d0c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7d0c24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d4, 4), (const, 0x3, 4)` | Integer addition |
| 866 | `0x7d0c2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x7d0c2c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x7d0c2c` | **INT_MULT** | `(unique, 0x10000a8d, 8)` | `(register, 0x4070, 8), (const, 0x6, 8)` | Integer multiplication |
| 869 | `0x7d0c2c` | **INT_ADD** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a8d, 8), (const, 0x4, 8)` | Integer addition |
| 870 | `0x7d0c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (unique, 0x10000a95, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x7d0c30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x1, 4)` | Integer addition |
| 872 | `0x7d0c34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 873 | `0x7d0c38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 874 | `0x7d0c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000edd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 875 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7d0c3c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7d0c3c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x7d0c3c` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7d0c3c` | **PTRADD** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000aa5, 8), (unique, 0x10001085, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x7d0c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d4d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x7d0c3c` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7d0c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 888 | `0x7d0c40` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 889 | `0x7d0c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7d0c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 891 | `0x7d0c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x7d0c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 893 | `0x7d0c48` | **SUBPIECE** | `(unique, 0x100001e8, 2)` | `(ram, 0xde31d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x7d0c48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7d0c48` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7d0c48` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7d0c48` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7d0c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7d0c48` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7d0c48` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7d0c48` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7d0c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000555, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x7d0c4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 904 | `0x7d0c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 905 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7d0c4c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7d0c4c` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x7d0c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000055d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x7d0c58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 915 | `0x7d0c58` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0x8646ec, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x7d0c58` | **INT_MULT** | `(unique, 0x10000ab5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Integer multiplication |
| 917 | `0x7d0c58` | **INT_ADD** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000ab5, 8), (const, 0x5, 8)` | Integer addition |
| 918 | `0x7d0c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8), (unique, 0x10000abd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x7d0c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x2, 4)` | Integer addition |
| 920 | `0x7d0c60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 921 | `0x7d0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 922 | `0x7d0c60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7d0c60` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7d0c60` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7d0c60` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7d0c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7d0c60` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7d0c60` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7d0c60` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7d0c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000565, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x7d0c64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x3, 4)` | Integer addition |
| 932 | `0x7d0c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 933 | `0x7d0c6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 934 | `0x7d0c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 935 | `0x7d0c70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7d0c70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7d0c70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7d0c70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7d0c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7d0c70` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7d0c70` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7d0c70` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x7d0c70` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7d0c70` | **PTRADD** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000acd, 8), (unique, 0x1000108d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x7d0c70` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000d5d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x7d0c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x7d0c78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 948 | `0x7d0c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 949 | `0x7d0c78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7d0c78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7d0c78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7d0c78` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7d0c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7d0c78` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7d0c78` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7d0c78` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x7d0c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000056d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x7d0c7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x4, 4)` | Integer addition |
| 959 | `0x7d0c80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x5, 4)` | Integer addition |
| 960 | `0x7d0c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eed, 8), (register, 0x5000, 4)` | Store value to memory address |
| 961 | `0x7d0c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7d0c84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7d0c84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7d0c84` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7d0c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7d0c84` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7d0c84` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7d0c84` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7d0c84` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7d0c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31d0, 4), (const, 0x6, 4)` | Integer addition |
| 971 | `0x7d0c90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 972 | `0x7d0c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 973 | `0x7d0c90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7d0c90` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7d0c90` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7d0c90` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7d0c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7d0c90` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7d0c90` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7d0c90` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x7d0c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000575, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x7d0c94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 983 | `0x7d0c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 984 | `0x7d0c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7d0c94` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7d0c94` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7d0c94` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7d0c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7d0c94` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7d0c94` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7d0c94` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x7d0c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000057d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x7d0c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 994 | `0x7d0c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 995 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(unique, 0x22f00, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7d0c9c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7d0c9c` | **PTRADD** | `(unique, 0x10000d7d, 8)` | `(unique, 0x10000add, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7d0c9c` | **PTRADD** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000aed, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7d0c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7d0c9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7d0ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1022 | `0x7d0ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1023 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7d0ca0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7d0ca0` | **PTRADD** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000afd, 8), (unique, 0x1000106d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7d0ca0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000dbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7d0ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1047 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7d0ca4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7d0ca4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x7d0ca4` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x7d0ca4` | **PTRADD** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000b0d, 8), (unique, 0x10001075, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x7d0ca4` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7d0ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x7d0ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1061 | `0x7d0ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1062 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7d0ca8` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7d0ca8` | **PTRADD** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000b1d, 8), (unique, 0x1000109d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7d0ca8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000df5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7d0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1086 | `0x7d0cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7d0cac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7d0cac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7d0cac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7d0cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7d0cac` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7d0cac` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7d0cac` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7d0cac` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7d0cac` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x7d0cac` | **PTRADD** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000b2d, 8), (unique, 0x100010a5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x7d0cac` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x7d0cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(unique, 0x22f00, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (ram, 0xde31d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7d0cb4` | **MULTIEQUAL** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7d0cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1109 | `0x7d0cdc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1110 | `0x7d0cdc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 1111 | `0x7d0cdc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 1112 | `0x7d0cdc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 1113 | `0x7d0cdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1114 | `0x7d0cdc` | **COPY** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4)` | Direct copy/assignment of a value |
| 1115 | `0x7d0cdc` | **COPY** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4)` | Direct copy/assignment of a value |
| 1116 | `0x7d0cdc` | **COPY** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4)` | Direct copy/assignment of a value |
| 1117 | `0x7d0cdc` | **COPY** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (register, 0x4040, 8) | ? | — | 3590 | 4710 | 1120 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3588 | 3598 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3591 | 3598 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3592 | 3598 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3592 | 3593 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3593 | 3594 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3594 | 3595 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3595 | 3595 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 490 | 4714 | 4224 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 899 | 4734 | 3835 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1260 | 4743 | 3483 |
| this | (register, 0x4000, 8) | ? | — | 4387 | 4767 | 380 |
| sVar9 | (unique, 0x100001e8, 2) | ? | — | 1446 | 3469 | 2023 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 539 | 3432 | 2893 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 659 | 3437 | 2778 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 773 | 3442 | 2669 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 1539 | 1540 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 247 | 4761 | 4514 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 1897 | 4578 | 2681 |
| pCVar6 | (unique, 0x100010ad, 8) | ? | — | 1897 | 4750 | 2853 |
| pCVar6 | (unique, 0x100010b5, 8) | ? | — | 1897 | 4751 | 2854 |
| aVar5 | (unique, 0x28800, 4) | ? | — | 510 | 4764 | 4254 |
| aVar5 | (unique, 0x28800, 4) | ? | — | 1299 | 4768 | 3469 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1621 | 1647 | 26 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1468 | 4749 | 3281 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 497 | 4716 | 4219 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 919 | 4737 | 3818 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1267 | 4746 | 3479 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1614 | 1641 | 27 |
| fVar15 | (register, 0x5000, 4) | ? | — | 120 | 1085 | 965 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1085 | 1098 | 13 |
| fVar14 | (register, 0x5000, 4) | ? | — | 108 | 1100 | 992 |
| fVar13 | (register, 0x5000, 4) | ? | — | 76 | 1069 | 993 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1562 | 1587 | 25 |
| fVar12 | (register, 0x5000, 4) | ? | — | 59 | 1085 | 1026 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1542 | 1592 | 50 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1112 | 1193 | 81 |
| lVar11 | (register, 0x4040, 8) | ? | — | 887 | 4598 | 3711 |
| lVar11 | (register, 0x4048, 8) | ? | — | 429 | 4587 | 4158 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1220 | 4645 | 3425 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 424 | 3268 | 2844 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3268 | 3782 | 514 |
| uVar10 | (register, 0x4040, 4) | ? | — | 405 | 3268 | 2863 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3363 | 3793 | 430 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1215 | 3363 | 2148 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3363 | 3364 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 1150 | 2059 | 909 |
| this_00 | (register, 0x4000, 8) | ? | — | 401 | 2055 | 1654 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 884 | 1775 | 891 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 771 | 1771 | 1000 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 657 | 1767 | 1110 |
| fVar19 | (register, 0x5020, 4) | ? | — | 228 | 274 | 46 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 200 | 223 | 23 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 199 | 200 | 1 |
| local_b0 | (register, 0x5000, 4) | ? | — | 865 | 3565 | 2700 |
| local_b0 | (register, 0x5000, 4) | ? | — | 745 | 3564 | 2819 |
| local_b0 | (register, 0x5000, 4) | ? | — | 637 | 3563 | 2926 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3563 | 3563 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3564 | 3564 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3565 | 3566 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3566 | 3566 | 0 |
| fVar18 | (unique, 0x100010bd, 4) | ? | — | 3249 | 4752 | 1503 |
| fVar18 | (unique, 0x100010c1, 4) | ? | — | 3249 | 4753 | 1504 |
| fVar18 | (unique, 0x100010c5, 4) | ? | — | 3249 | 4754 | 1505 |
| fVar18 | (register, 0x5020, 4) | ? | — | 350 | 3249 | 2899 |
| fVar17 | (register, 0x5000, 4) | ? | — | 139 | 1100 | 961 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1100 | 1110 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1069 | 1080 | 11 |
| fVar16 | (register, 0x5000, 4) | ? | — | 131 | 1069 | 938 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFallingGlassPane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7d0864 | INDIRECT@0x7d0948 |
| pCVar6 | (unique, 0x3b500, 8) | 0x7d0750 | PTRSUB@0x7d0758, PTRSUB@0x7d0764, PTRSUB@0x7d076c |
| uVar10 | (register, 0x4040, 4) | 0x7d087c | INT_AND@0x7d088c, INT_LEFT@0x7d0894, INT_AND@0x7d0898, INT_AND@0x7d0898 |
| uVar10 | (register, 0x4040, 4) | 0x7d0b38 | INT_AND@0x7d0b40, INT_LEFT@0x7d0b48, INT_AND@0x7d0b54, INT_AND@0x7d0b54 |
| fVar18 | (register, 0x5020, 4) | 0x7d082c | FLOAT_DIV@0x7d0838 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 229

## Decompiler AST

Nodes: 2258 | Edges: 2257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d06f0 | — |
| block_1 | BlockNode | B1 | 0x7d0750 | — |
| block_2 | BlockNode | B2 | 0x7d0750 | — |
| block_3 | BlockNode | B3 | 0x7d0810 | — |
| block_4 | BlockNode | B4 | 0x7d081c | — |
| block_5 | BlockNode | B5 | 0x7d0828 | — |
| block_6 | BlockNode | B6 | 0x7d082c | — |
| block_7 | BlockNode | B7 | 0x7d0854 | — |
| block_8 | BlockNode | B8 | 0x7d0860 | — |
| block_9 | BlockNode | B9 | 0x7d0864 | — |
| block_10 | BlockNode | B10 | 0x7d0870 | — |
| block_11 | BlockNode | B11 | 0x7d0878 | — |
| block_12 | BlockNode | B12 | 0x7d087c | — |
| block_13 | BlockNode | B13 | 0x7d0a94 | — |
| block_14 | BlockNode | B14 | 0x7d0ae0 | — |
| block_15 | BlockNode | B15 | 0x7d0aec | — |
| block_16 | BlockNode | B16 | 0x7d0af8 | — |
| block_17 | BlockNode | B17 | 0x7d0b34 | — |
| block_18 | BlockNode | B18 | 0x7d0b04 | — |
| block_19 | BlockNode | B19 | 0x7d0b38 | — |
| block_20 | BlockNode | B20 | 0x7d0cb4 | — |
| stmt_0 | StmtNode | load | 0x7d0728 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d0728 | 1 |
| expr_3 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d0728 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000585, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d072c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7d0738 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0738 | 5 |
| expr_11 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0738 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059d, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d073c | 7 |
| expr_15 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d073c | 8 |
| expr_17 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d073c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ad, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0740 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0744 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7d074c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d074c | 13 |
| expr_27 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d074c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c5, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7d0750 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d0750 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100010ad, 8), (unique, 0x100010b5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0750 | 17 |
| expr_35 | ExprNode | (unique, 0x100010ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0750 | 18 |
| expr_37 | ExprNode | (unique, 0x100010b5, 8) (unique, 0x100010c9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0750 | 19 |
| expr_39 | ExprNode | (unique, 0x100010c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7d0758 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f35, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0758 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b5d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0758 | 22 |
| expr_45 | ExprNode | (unique, 0x10000e1d, 8) (unique, 0x10000b5d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d0758 | 23 |
| expr_47 | ExprNode | (unique, 0x10000f35, 8) (unique, 0x10000e1d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7d075c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d075c | 25 |
| expr_51 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d075c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d5, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7d0764 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d0764 | 28 |
| expr_57 | ExprNode | (unique, 0x10000b6d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d0764 | 29 |
| expr_59 | ExprNode | (unique, 0x10000e25, 8) (unique, 0x10000b6d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0764 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e25, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7d076c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d076c | 32 |
| expr_65 | ExprNode | (unique, 0x10000b7d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d076c | 33 |
| expr_67 | ExprNode | (unique, 0x10000e35, 8) (unique, 0x10000b7d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d076c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e35, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d0778 | 35 |
| expr_71 | ExprNode | (unique, 0x10000f7d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d0778 | 36 |
| expr_73 | ExprNode | (unique, 0x10000f85, 8) (unique, 0x10000f7d, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d0778 | 37 |
| expr_75 | ExprNode | (unique, 0x10000f8d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d0778 | 38 |
| expr_77 | ExprNode | (unique, 0x10000f95, 8) (unique, 0x10000f8d, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d0778 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7d0778 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000f85, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7d0778 | 41 |
| expr_83 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000f95, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7d0780 | 42 |
| expr_85 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100010d1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d0780 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d0780 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d0780 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0x99, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d0780 | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d0780 | 47 |
| expr_95 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x99, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d0780 | 48 |
| expr_97 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d0780 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d0780 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d0780 | 51 |
| expr_103 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d0780 | 52 |
| expr_105 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d0780 | 53 |
| expr_107 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d0780 | 54 |
| expr_109 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d0780 | 55 |
| expr_111 | ExprNode | (unique, 0x100010d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d0788 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d0788 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d0798 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (ram, 0xcbb254, 4), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d079c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff60, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d079c | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d07a4 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff68, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d07a4 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d07a8 | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d07ac | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d07ac | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb254, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d07b4 | 66 |
| expr_133 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d07b4 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (ram, 0xcbb250, 4), (unique, 0x190f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d07c0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d07c4 | 69 |
| expr_139 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d07c4 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (ram, 0xcbb258, 4), (unique, 0x190f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d07c8 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d07c8 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d07cc | 73 |
| expr_147 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d07cc | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d07d4 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d07dc | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7d07e0 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d07e0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d07ec | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d07f0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d07f4 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d07fc | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d0800 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x436b0000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d0800 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x41a00000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d0804 | 85 |
| expr_171 | ExprNode | (unique, 0x7b600, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d0808 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d080c | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x100010d9, 4), (unique, 0x100010dd, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7d080c | 88 |
| expr_177 | ExprNode | None (ram, 0x7d081c, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d080c | 89 |
| expr_179 | ExprNode | (unique, 0x100010d9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d080c | 90 |
| expr_181 | ExprNode | (unique, 0x100010dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d0818 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (unique, 0x100010e1, 4), (const, 0x1f5, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7d0818 | 92 |
| expr_185 | ExprNode | None (ram, 0x7d082c, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d0818 | 93 |
| expr_187 | ExprNode | (unique, 0x100010bd, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d0818 | 94 |
| expr_189 | ExprNode | (unique, 0x100010e1, 4) (unique, 0x7b600, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d081c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (unique, 0x100010e5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d081c | 96 |
| expr_193 | ExprNode | (unique, 0x100010e5, 4) (unique, 0x7b600, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d0828 | 97 |
| expr_195 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100010e9, 4), (unique, 0x100010ed, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7d0828 | 98 |
| expr_197 | ExprNode | None (ram, 0x7d082c, 1), (unique, 0x3d00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d0828 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d0828 | 100 |
| expr_201 | ExprNode | (unique, 0x100010c1, 4) (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d0828 | 101 |
| expr_203 | ExprNode | (unique, 0x100010c5, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d0828 | 102 |
| expr_205 | ExprNode | (unique, 0x100010e9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d0828 | 103 |
| expr_207 | ExprNode | (unique, 0x100010ed, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d082c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (unique, 0x100010bd, 4), (unique, 0x100010c1, 4), (uniq... | — | — |
| stmt_210 | StmtNode | assignment | 0x7d0838 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d083c | 106 |
| expr_213 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x100010f1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d083c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d083c | 108 |
| expr_217 | ExprNode | (unique, 0x100010f1, 4) (register, 0x4048, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d0848 | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d0850 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (const, 0x7f8, 4), (ram, 0xde31c8, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7d0850 | 111 |
| expr_223 | ExprNode | None (ram, 0x7d0860, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d085c | 112 |
| expr_225 | ExprNode | (unique, 0x2400, 1) (const, 0x3fb, 4), (ram, 0xde31cc, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7d085c | 113 |
| expr_227 | ExprNode | None (ram, 0x7d0864, 1), (unique, 0x2400, 1) | — | — |
| stmt_228 | StmtNode | call | 0x7d0860 | 114 |
| expr_229 | ExprNode | None (ram, 0x7d0ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d0860 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x191, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d0860 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x191, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d0860 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x191, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d0860 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x191, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d0860 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x191, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d0860 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x191, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d0860 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x191, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d0860 | 122 |
| expr_245 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x191, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d0860 | 123 |
| expr_247 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x191, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d0860 | 124 |
| expr_249 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x191, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d0860 | 125 |
| expr_251 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x191, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7d0864 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d0864 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7d0864 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7d0864 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d0864 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d0864 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d0864 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d0864 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d0864 | 134 |
| expr_269 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d0864 | 135 |
| expr_271 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d0864 | 136 |
| expr_273 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d0864 | 137 |
| expr_275 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d0864 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x77, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d0868 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (register, 0x5100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d086c | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x7d086c | 141 |
| expr_283 | ExprNode | None (ram, 0x7d087c, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d0878 | 142 |
| expr_285 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (const, 0x41, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7d0878 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d0878 | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d087c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_292 | StmtNode | assignment | 0x7d0880 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (ram, 0xde31cc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d088c | 147 |
| expr_295 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x1000019c, 4), (const, 0x10, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d088c | 148 |
| expr_297 | ExprNode | (unique, 0x1000019c, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d0894 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ce, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d0898 | 150 |
| expr_301 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000252, 4), (unique, 0x100000da, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d0898 | 151 |
| expr_303 | ExprNode | (unique, 0x100010f5, 4) (unique, 0x10000200, 4), (unique, 0x28700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d0898 | 152 |
| expr_305 | ExprNode | (unique, 0x100000da, 4) (unique, 0x100001ac, 4), (const, 0x8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d0898 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ac, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d0898 | 154 |
| expr_309 | ExprNode | (unique, 0x10000200, 4) (unique, 0x100000c2, 4), (unique, 0x100000ce, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d0898 | 155 |
| expr_311 | ExprNode | (unique, 0x10000252, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d0898 | 156 |
| expr_313 | ExprNode | (unique, 0x28800, 4) (unique, 0x100010f5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d08a0 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde31cc, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d08a4 | 158 |
| expr_317 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde31cc, 4), (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d08a8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000f9d, 8) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d08a8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000fa5, 8) (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d08ac | 161 |
| expr_323 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d08ac | 162 |
| expr_325 | ExprNode | (unique, 0x10000fb5, 8) (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | store | 0x7d08b0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f4d, 8), (unique, 0x28800, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d08b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1fe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d08b0 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1fe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d08b0 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1fe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d08b0 | 167 |
| expr_335 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x1fe, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d08b0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d08b0 | 169 |
| expr_339 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x1fe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d08b0 | 170 |
| expr_341 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x1fe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d08b0 | 171 |
| expr_343 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x1fe, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d08b0 | 172 |
| expr_345 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x1fe, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d08b0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000435, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d08b0 | 174 |
| expr_349 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d08b0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b95, 8) (unique, 0x100008fd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x7d08b0 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b95, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d08b0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000e45, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d08b0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000f4d, 8) (unique, 0x10000e45, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x7d08b4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f55, 8), (unique, 0x28800, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d08b4 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d08b4 | 181 |
| expr_363 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d08b4 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d08b4 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d08b4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x200, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d08b4 | 185 |
| expr_371 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x200, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d08b4 | 186 |
| expr_373 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x200, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d08b4 | 187 |
| expr_375 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d08b4 | 188 |
| expr_377 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x200, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d08b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000445, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d08b4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d08b4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ba5, 8) (unique, 0x1000090d, 8), (unique, 0x10000f9d, 8), (co... | — | — |
| stmt_384 | StmtNode | assignment | 0x7d08b4 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ba5, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d08b4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d08b4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000f55, 8) (unique, 0x10000e4d, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7d08b8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f5d, 8), (unique, 0x28800, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d08b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x202, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d08b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x202, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d08b8 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x202, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d08b8 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x202, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d08b8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x202, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d08b8 | 201 |
| expr_403 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x202, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d08b8 | 202 |
| expr_405 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x202, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d08b8 | 203 |
| expr_407 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x202, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d08b8 | 204 |
| expr_409 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x202, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d08b8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000455, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d08b8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d08b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000bb5, 8) (unique, 0x1000091d, 8), (unique, 0x10000fad, 8), (co... | — | — |
| stmt_416 | StmtNode | assignment | 0x7d08b8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bb5, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d08b8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000e55, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d08b8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000f5d, 8) (unique, 0x10000e55, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7d08dc | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fc5, 8), (const, 0x3f000000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d08dc | 212 |
| expr_425 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x213, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d08dc | 213 |
| expr_427 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x213, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d08dc | 214 |
| expr_429 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x213, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d08dc | 215 |
| expr_431 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x213, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d08dc | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x213, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d08dc | 217 |
| expr_435 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x213, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d08dc | 218 |
| expr_437 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x213, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d08dc | 219 |
| expr_439 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x213, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d08dc | 220 |
| expr_441 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x213, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d08dc | 221 |
| expr_443 | ExprNode | (unique, 0x10000495, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d08dc | 222 |
| expr_445 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d08dc | 223 |
| expr_447 | ExprNode | (unique, 0x10000bc5, 8) (unique, 0x1000092d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_448 | StmtNode | assignment | 0x7d08dc | 224 |
| expr_449 | ExprNode | (unique, 0x10000fbd, 8) (unique, 0x10000bc5, 8), (const, 0x1c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d08dc | 225 |
| expr_451 | ExprNode | (unique, 0x10000fc5, 8) (unique, 0x10000fbd, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d08dc | 226 |
| expr_453 | ExprNode | (unique, 0x10000fcd, 8) (unique, 0x10000bc5, 8), (const, 0x1c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d08dc | 227 |
| expr_455 | ExprNode | (unique, 0x10000fd5, 8) (unique, 0x10000fcd, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x7d08dc | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fd5, 8), (const, 0x3f000000, 4) | — | — |
| stmt_458 | StmtNode | store | 0x7d08e0 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fe5, 8), (const, 0x3f000000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d08e0 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x216, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d08e0 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x216, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d08e0 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x216, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d08e0 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x216, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d08e0 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x216, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d08e0 | 235 |
| expr_471 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x216, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d08e0 | 236 |
| expr_473 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x216, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d08e0 | 237 |
| expr_475 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x216, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d08e0 | 238 |
| expr_477 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x216, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0728 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7d0728 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7d0728 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000585, 8), (const, 0x30, 8) | inferred |
| 3 | 0x7d072c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x7d0738 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7d0738 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7d0738 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059d, 8), (const, 0x34, 8) | inferred |
| 7 | 0x7d073c | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 8 | 0x7d073c | (unique, 0x100005ad, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7d073c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ad, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7d0740 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7d0744 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7d074c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7d074c | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7d074c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c5, 8), (const, 0x38, 8) | inferred |
| 15 | 0x7d0750 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7d0750 | (unique, 0x3b500, 8) = phi((unique, 0x100010ad, 8), (unique, 0x100010b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010ad, 8), (unique, 0x100010b5, 8) | inferred |
| 17 | 0x7d0750 | (unique, 0x100010ad, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010ad, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7d0750 | (unique, 0x100010b5, 8) = copy((unique, 0x100010c9, 8)) | (unique, 0x100010b5, 8) | (unique, 0x100010c9, 8) | inferred |
| 19 | 0x7d0750 | (unique, 0x100010c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c9, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x7d0758 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f35, 8) | exact |
| 21 | 0x7d0758 | (unique, 0x10000b5d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7d0758 | (unique, 0x10000e1d, 8) = ptrsub((unique, 0x10000b5d, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x10000b5d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7d0758 | (unique, 0x10000f35, 8) = ptrsub((unique, 0x10000e1d, 8), (const, 0x0, 8)) | (unique, 0x10000f35, 8) | (unique, 0x10000e1d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7d075c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7d075c | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7d075c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d5, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7d0764 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7d0764 | (unique, 0x10000b6d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b6d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d0764 | (unique, 0x10000e25, 8) = ptrsub((unique, 0x10000b6d, 8), (const, 0x0, 8)) | (unique, 0x10000e25, 8) | (unique, 0x10000b6d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7d0764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e25, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e25, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7d076c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7d076c | (unique, 0x10000b7d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b7d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d076c | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000b7d, 8), (const, 0x0, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000b7d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7d076c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e35, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e35, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7d0778 | (unique, 0x10000f7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f7d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7d0778 | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000f7d, 8), (const, 0x10, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000f7d, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7d0778 | (unique, 0x10000f8d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f8d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7d0778 | (unique, 0x10000f95, 8) = ptrsub((unique, 0x10000f8d, 8), (const, 0x14, 8)) | (unique, 0x10000f95, 8) | (unique, 0x10000f8d, 8), (const, 0x14, 8) | inferred |
| 39 | 0x7d0778 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x7d0778 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000f85, 8) | exact |
| 41 | 0x7d0778 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000f95, 8) | exact |
| 42 | 0x7d0780 | (ram, 0x32b8a0, 8)((unique, 0x100010d1, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100010d1, 8) | inferred |
| 43 | 0x7d0780 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x99, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x99, 4) | inferred |
| 44 | 0x7d0780 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x99, 4) | inferred |
| 45 | 0x7d0780 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x99, 4) | inferred |
| 46 | 0x7d0780 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x99, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x99, 4) | inferred |
| 47 | 0x7d0780 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x99, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x99, 4) | inferred |
| 48 | 0x7d0780 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x99, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x99, 4) | inferred |
| 49 | 0x7d0780 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x99, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x99, 4) | inferred |
| 50 | 0x7d0780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 51 | 0x7d0780 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x99, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x99, 4) | inferred |
| 52 | 0x7d0780 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x99, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x99, 4) | inferred |
| 53 | 0x7d0780 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x99, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x99, 4) | inferred |
| 54 | 0x7d0780 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x99, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x99, 4) | inferred |
| 55 | 0x7d0780 | (unique, 0x100010d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010d1, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x7d0788 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7d0788 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 58 | 0x7d0798 | (register, 0x50c0, 4) = float_mult((ram, 0xcbb254, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x50c0, 4) | (ram, 0xcbb254, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 59 | 0x7d079c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (ram, 0xcbb250, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (ram, 0xcbb250, 4) | inferred |
| 60 | 0x7d079c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x7d07a4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff68, 4), (ram, 0xcbb258, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff68, 4), (ram, 0xcbb258, 4) | inferred |
| 62 | 0x7d07a4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7d07a8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 64 | 0x7d07ac | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 65 | 0x7d07ac | (register, 0x5020, 4) = float_sub((ram, 0xcbb254, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (ram, 0xcbb254, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x7d07b4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 67 | 0x7d07b4 | (register, 0x5060, 4) = float_sub((ram, 0xcbb250, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (ram, 0xcbb250, 4), (unique, 0x190f00, 4) | inferred |
| 68 | 0x7d07c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f11eb85, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f11eb85, 4) | inferred |
| 69 | 0x7d07c4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 70 | 0x7d07c4 | (register, 0x5040, 4) = float_sub((ram, 0xcbb258, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (ram, 0xcbb258, 4), (unique, 0x190f00, 4) | inferred |
| 71 | 0x7d07c8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f11eb85, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f11eb85, 4) | inferred |
| 72 | 0x7d07c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x7d07cc | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f11eb85, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f11eb85, 4) | inferred |
| 74 | 0x7d07cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 75 | 0x7d07d4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7d07dc | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x7d07e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7d07e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 79 | 0x7d07ec | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x7d07f0 | (register, 0x5000, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (const, 0x43fa0000, 4) | inferred |
| 81 | 0x7d07f4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x7d07fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x7d0800 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x436b0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x436b0000, 4) | inferred |
| 84 | 0x7d0800 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x41a00000, 4) | inferred |
| 85 | 0x7d0804 | (unique, 0x7b600, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 86 | 0x7d0808 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x7d080c | (unique, 0x2400, 1) = int_sless((unique, 0x100010d9, 4), (unique, 0x100010dd, 4)) | (unique, 0x2400, 1) | (unique, 0x100010d9, 4), (unique, 0x100010dd, 4) | inferred |
| 88 | 0x7d080c | if ((unique, 0x2400, 1)) goto (ram, 0x7d081c, 1) |  | (ram, 0x7d081c, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x7d080c | (unique, 0x100010d9, 4) = cast((ram, 0xcdc558, 4)) | (unique, 0x100010d9, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x7d080c | (unique, 0x100010dd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100010dd, 4) | (unique, 0x48f00, 4) | inferred |
| 91 | 0x7d0818 | (unique, 0x2800, 1) = int_sless((unique, 0x100010e1, 4), (const, 0x1f5, 4)) | (unique, 0x2800, 1) | (unique, 0x100010e1, 4), (const, 0x1f5, 4) | inferred |
| 92 | 0x7d0818 | if ((unique, 0x2800, 1)) goto (ram, 0x7d082c, 1) |  | (ram, 0x7d082c, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x7d0818 | (unique, 0x100010bd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100010bd, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x7d0818 | (unique, 0x100010e1, 4) = cast((unique, 0x7b600, 4)) | (unique, 0x100010e1, 4) | (unique, 0x7b600, 4) | inferred |
| 95 | 0x7d081c | (register, 0x5020, 4) = int2float((unique, 0x100010e5, 4)) | (register, 0x5020, 4) | (unique, 0x100010e5, 4) | inferred |
| 96 | 0x7d081c | (unique, 0x100010e5, 4) = cast((unique, 0x7b600, 4)) | (unique, 0x100010e5, 4) | (unique, 0x7b600, 4) | inferred |
| 97 | 0x7d0828 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100010e9, 4), (unique, 0x100010ed, 4)) | (unique, 0x3d00, 1) | (unique, 0x100010e9, 4), (unique, 0x100010ed, 4) | inferred |
| 98 | 0x7d0828 | if ((unique, 0x3d00, 1)) goto (ram, 0x7d082c, 1) |  | (ram, 0x7d082c, 1), (unique, 0x3d00, 1) | inferred |
| 99 | 0x7d0828 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7d0828 | (unique, 0x100010c1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100010c1, 4) | (register, 0x5020, 4) | inferred |
| 101 | 0x7d0828 | (unique, 0x100010c5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100010c5, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x7d0828 | (unique, 0x100010e9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100010e9, 4) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x7d0828 | (unique, 0x100010ed, 4) = cast((ram, 0xcdc558, 4)) | (unique, 0x100010ed, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x7d082c | (register, 0x5020, 4) = phi((unique, 0x100010bd, 4), (unique, 0x100010c1, 4), (unique, 0x100010c5, 4)) | (register, 0x5020, 4) | (unique, 0x100010bd, 4), (unique, 0x100010c1, 4), (unique, 0x100010... | inferred |
| 105 | 0x7d0838 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 106 | 0x7d083c | (unique, 0x2b9700, 8) = int_zext((unique, 0x100010f1, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100010f1, 4) | inferred |
| 107 | 0x7d083c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 108 | 0x7d083c | (unique, 0x100010f1, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010f1, 4) | (register, 0x4048, 4) | inferred |
| 109 | 0x7d0848 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x7d0850 | (unique, 0x2800, 1) = int_sless((const, 0x7f8, 4), (ram, 0xde31c8, 4)) | (unique, 0x2800, 1) | (const, 0x7f8, 4), (ram, 0xde31c8, 4) | inferred |
| 111 | 0x7d0850 | if ((unique, 0x2800, 1)) goto (ram, 0x7d0860, 1) |  | (ram, 0x7d0860, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x7d085c | (unique, 0x2400, 1) = int_sless((const, 0x3fb, 4), (ram, 0xde31cc, 4)) | (unique, 0x2400, 1) | (const, 0x3fb, 4), (ram, 0xde31cc, 4) | inferred |
| 113 | 0x7d085c | if ((unique, 0x2400, 1)) goto (ram, 0x7d0864, 1) |  | (ram, 0x7d0864, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x7d0860 | (ram, 0x7d0ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x7d0ce0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x7d0860 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x191, 4) | inferred |
| 116 | 0x7d0860 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x191, 4) | inferred |
| 117 | 0x7d0860 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x191, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x191, 4) | inferred |
| 118 | 0x7d0860 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x191, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x191, 4) | inferred |
| 119 | 0x7d0860 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x191, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x191, 4) | inferred |
| 120 | 0x7d0860 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x191, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x191, 4) | inferred |
| 121 | 0x7d0860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 122 | 0x7d0860 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x191, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x191, 4) | inferred |
| 123 | 0x7d0860 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x191, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x191, 4) | inferred |
| 124 | 0x7d0860 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x191, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x191, 4) | inferred |
| 125 | 0x7d0860 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x191, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x191, 4) | inferred |
| 126 | 0x7d0864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7d0864 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 128 | 0x7d0864 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 129 | 0x7d0864 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 130 | 0x7d0864 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 131 | 0x7d0864 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 132 | 0x7d0864 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 133 | 0x7d0864 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x7d0864 | (ram, 0xde31c8, 4) = phi((ram, 0xde31c8, 4), (ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | inferred |
| 135 | 0x7d0864 | (ram, 0xde31cc, 4) = phi((ram, 0xde31cc, 4), (ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | inferred |
| 136 | 0x7d0864 | (ram, 0xde31d0, 4) = phi((ram, 0xde31d0, 4), (ram, 0xde31d0, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | inferred |
| 137 | 0x7d0864 | (ram, 0xde31d4, 4) = phi((ram, 0xde31d4, 4), (ram, 0xde31d4, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | inferred |
| 138 | 0x7d0864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x77, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x77, 8) | inferred |
| 139 | 0x7d0868 | (register, 0x4040, 4) = trunc((register, 0x5100, 4)) | (register, 0x4040, 4) | (register, 0x5100, 4) | inferred |
| 140 | 0x7d086c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x7d086c | if ((unique, 0x31500, 1)) goto (ram, 0x7d087c, 1) |  | (ram, 0x7d087c, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x7d0878 | (unique, 0x3600, 1) = int_less((register, 0x4040, 4), (const, 0x41, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (const, 0x41, 4) | inferred |
| 143 | 0x7d0878 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 144 | 0x7d0878 | (unique, 0x3b200, 4) = copy((const, 0x40, 4)) | (unique, 0x3b200, 4) | (const, 0x40, 4) | inferred |
| 145 | 0x7d087c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 146 | 0x7d0880 | (register, 0x4048, 8) = int_sext((ram, 0xde31cc, 4)) | (register, 0x4048, 8) | (ram, 0xde31cc, 4) | inferred |
| 147 | 0x7d088c | (unique, 0x100000c2, 4) = int_left((unique, 0x1000019c, 4), (const, 0x10, 4)) | (unique, 0x100000c2, 4) | (unique, 0x1000019c, 4), (const, 0x10, 4) | inferred |
| 148 | 0x7d088c | (unique, 0x1000019c, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x1000019c, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 149 | 0x7d0894 | (unique, 0x100000ce, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x100000ce, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 150 | 0x7d0898 | (unique, 0x28700, 4) = int_or((unique, 0x10000252, 4), (unique, 0x100000da, 4)) | (unique, 0x28700, 4) | (unique, 0x10000252, 4), (unique, 0x100000da, 4) | inferred |
| 151 | 0x7d0898 | (unique, 0x100010f5, 4) = int_or((unique, 0x10000200, 4), (unique, 0x28700, 4)) | (unique, 0x100010f5, 4) | (unique, 0x10000200, 4), (unique, 0x28700, 4) | inferred |
| 152 | 0x7d0898 | (unique, 0x100000da, 4) = int_left((unique, 0x100001ac, 4), (const, 0x8, 4)) | (unique, 0x100000da, 4) | (unique, 0x100001ac, 4), (const, 0x8, 4) | inferred |
| 153 | 0x7d0898 | (unique, 0x100001ac, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x100001ac, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 154 | 0x7d0898 | (unique, 0x10000200, 4) = int_or((unique, 0x100000c2, 4), (unique, 0x100000ce, 4)) | (unique, 0x10000200, 4) | (unique, 0x100000c2, 4), (unique, 0x100000ce, 4) | inferred |
| 155 | 0x7d0898 | (unique, 0x10000252, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x10000252, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 156 | 0x7d0898 | (unique, 0x28800, 4) = cast((unique, 0x100010f5, 4)) | (unique, 0x28800, 4) | (unique, 0x100010f5, 4) | inferred |
| 157 | 0x7d08a0 | (unique, 0x22f00, 4) = (ram, 0xde31cc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde31cc, 4), (const, 0x1, 4) | exact |
| 158 | 0x7d08a4 | (unique, 0x22f00, 4) = (ram, 0xde31cc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xde31cc, 4), (const, 0x2, 4) | exact |
| 159 | 0x7d08a8 | (unique, 0x10000f9d, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000f9d, 8) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x7d08a8 | (unique, 0x10000fa5, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000fa5, 8) | (unique, 0x22f00, 4) | inferred |
| 161 | 0x7d08ac | (unique, 0x10000fad, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000fad, 8) | (unique, 0x22f00, 4) | inferred |
| 162 | 0x7d08ac | (unique, 0x10000fb5, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000fb5, 8) | (unique, 0x22f00, 4) | inferred |
| 163 | 0x7d08b0 | *((unique, 0x10000f4d, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f4d, 8), (unique, 0x28800, 4) | exact |
| 164 | 0x7d08b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fe, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fe, 4) | inferred |
| 165 | 0x7d08b0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1fe, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1fe, 4) | inferred |
| 166 | 0x7d08b0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1fe, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1fe, 4) | inferred |
| 167 | 0x7d08b0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1fe, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1fe, 4) | inferred |
| 168 | 0x7d08b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 169 | 0x7d08b0 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x1fe, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x1fe, 4) | inferred |
| 170 | 0x7d08b0 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x1fe, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x1fe, 4) | inferred |
| 171 | 0x7d08b0 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x1fe, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x1fe, 4) | inferred |
| 172 | 0x7d08b0 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x1fe, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x1fe, 4) | inferred |
| 173 | 0x7d08b0 | (unique, 0x10000435, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000435, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 174 | 0x7d08b0 | (unique, 0x100008fd, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7d08b0 | (unique, 0x10000b95, 8) = ptradd((unique, 0x100008fd, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000b95, 8) | (unique, 0x100008fd, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 176 | 0x7d08b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b95, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b95, 8), (const, 0x18, 8) | inferred |
| 177 | 0x7d08b0 | (unique, 0x10000e45, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e45, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7d08b0 | (unique, 0x10000f4d, 8) = ptrsub((unique, 0x10000e45, 8), (const, 0x0, 8)) | (unique, 0x10000f4d, 8) | (unique, 0x10000e45, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7d08b4 | *((unique, 0x10000f55, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f55, 8), (unique, 0x28800, 4) | exact |
| 180 | 0x7d08b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x200, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x200, 4) | inferred |
| 181 | 0x7d08b4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x200, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x200, 4) | inferred |
| 182 | 0x7d08b4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x200, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x200, 4) | inferred |
| 183 | 0x7d08b4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x200, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x200, 4) | inferred |
| 184 | 0x7d08b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 185 | 0x7d08b4 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x200, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x200, 4) | inferred |
| 186 | 0x7d08b4 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x200, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x200, 4) | inferred |
| 187 | 0x7d08b4 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x200, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x200, 4) | inferred |
| 188 | 0x7d08b4 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x200, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x200, 4) | inferred |
| 189 | 0x7d08b4 | (unique, 0x10000445, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000445, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 190 | 0x7d08b4 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7d08b4 | (unique, 0x10000ba5, 8) = ptradd((unique, 0x1000090d, 8), (unique, 0x10000f9d, 8), (const, 0x24, 8)) | (unique, 0x10000ba5, 8) | (unique, 0x1000090d, 8), (unique, 0x10000f9d, 8), (const, 0x24, 8) | inferred |
| 192 | 0x7d08b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ba5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ba5, 8), (const, 0x18, 8) | inferred |
| 193 | 0x7d08b4 | (unique, 0x10000e4d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e4d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7d08b4 | (unique, 0x10000f55, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0x0, 8)) | (unique, 0x10000f55, 8) | (unique, 0x10000e4d, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7d08b8 | *((unique, 0x10000f5d, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f5d, 8), (unique, 0x28800, 4) | exact |
| 196 | 0x7d08b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x202, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x202, 4) | inferred |
| 197 | 0x7d08b8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x202, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x202, 4) | inferred |
| 198 | 0x7d08b8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x202, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x202, 4) | inferred |
| 199 | 0x7d08b8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x202, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x202, 4) | inferred |
| 200 | 0x7d08b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 201 | 0x7d08b8 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x202, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x202, 4) | inferred |
| 202 | 0x7d08b8 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x202, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x202, 4) | inferred |
| 203 | 0x7d08b8 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x202, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x202, 4) | inferred |
| 204 | 0x7d08b8 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x202, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x202, 4) | inferred |
| 205 | 0x7d08b8 | (unique, 0x10000455, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000455, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 206 | 0x7d08b8 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7d08b8 | (unique, 0x10000bb5, 8) = ptradd((unique, 0x1000091d, 8), (unique, 0x10000fad, 8), (const, 0x24, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x1000091d, 8), (unique, 0x10000fad, 8), (const, 0x24, 8) | inferred |
| 208 | 0x7d08b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bb5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bb5, 8), (const, 0x18, 8) | inferred |
| 209 | 0x7d08b8 | (unique, 0x10000e55, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7d08b8 | (unique, 0x10000f5d, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x0, 8)) | (unique, 0x10000f5d, 8) | (unique, 0x10000e55, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7d08dc | *((unique, 0x10000fc5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fc5, 8), (const, 0x3f000000, 4) | exact |
| 212 | 0x7d08dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x213, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x213, 4) | inferred |
| 213 | 0x7d08dc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x213, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x213, 4) | inferred |
| 214 | 0x7d08dc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x213, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x213, 4) | inferred |
| 215 | 0x7d08dc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x213, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x213, 4) | inferred |
| 216 | 0x7d08dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 217 | 0x7d08dc | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x213, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x213, 4) | inferred |
| 218 | 0x7d08dc | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x213, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x213, 4) | inferred |
| 219 | 0x7d08dc | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x213, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x213, 4) | inferred |
| 220 | 0x7d08dc | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x213, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x213, 4) | inferred |
| 221 | 0x7d08dc | (unique, 0x10000495, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000495, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 222 | 0x7d08dc | (unique, 0x1000092d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7d08dc | (unique, 0x10000bc5, 8) = ptradd((unique, 0x1000092d, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x1000092d, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 224 | 0x7d08dc | (unique, 0x10000fbd, 8) = ptrsub((unique, 0x10000bc5, 8), (const, 0x1c, 8)) | (unique, 0x10000fbd, 8) | (unique, 0x10000bc5, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x7d08dc | (unique, 0x10000fc5, 8) = ptrsub((unique, 0x10000fbd, 8), (const, 0x0, 8)) | (unique, 0x10000fc5, 8) | (unique, 0x10000fbd, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7d08dc | (unique, 0x10000fcd, 8) = ptrsub((unique, 0x10000bc5, 8), (const, 0x1c, 8)) | (unique, 0x10000fcd, 8) | (unique, 0x10000bc5, 8), (const, 0x1c, 8) | inferred |
| 227 | 0x7d08dc | (unique, 0x10000fd5, 8) = ptrsub((unique, 0x10000fcd, 8), (const, 0x4, 8)) | (unique, 0x10000fd5, 8) | (unique, 0x10000fcd, 8), (const, 0x4, 8) | inferred |
| 228 | 0x7d08dc | *((unique, 0x10000fd5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fd5, 8), (const, 0x3f000000, 4) | exact |
| 229 | 0x7d08e0 | *((unique, 0x10000fe5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fe5, 8), (const, 0x3f000000, 4) | exact |
| 230 | 0x7d08e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x216, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x216, 4) | inferred |
| 231 | 0x7d08e0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x216, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x216, 4) | inferred |
| 232 | 0x7d08e0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x216, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x216, 4) | inferred |
| 233 | 0x7d08e0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x216, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x216, 4) | inferred |
| 234 | 0x7d08e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 235 | 0x7d08e0 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x216, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x216, 4) | inferred |
| 236 | 0x7d08e0 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x216, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x216, 4) | inferred |
| 237 | 0x7d08e0 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x216, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x216, 4) | inferred |
| 238 | 0x7d08e0 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x216, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x216, 4) | inferred |
| 239 | 0x7d08e0 | (unique, 0x100004a5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100004a5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 240 | 0x7d08e0 | (unique, 0x1000093d, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x1000093d, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7d08e0 | (unique, 0x10000bd5, 8) = ptradd((unique, 0x1000093d, 8), (unique, 0x10000fa5, 8), (const, 0x24, 8)) | (unique, 0x10000bd5, 8) | (unique, 0x1000093d, 8), (unique, 0x10000fa5, 8), (const, 0x24, 8) | inferred |
| 242 | 0x7d08e0 | (unique, 0x10000fdd, 8) = ptrsub((unique, 0x10000bd5, 8), (const, 0x1c, 8)) | (unique, 0x10000fdd, 8) | (unique, 0x10000bd5, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x7d08e0 | (unique, 0x10000fe5, 8) = ptrsub((unique, 0x10000fdd, 8), (const, 0x0, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000fdd, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7d08e0 | (unique, 0x10000fed, 8) = ptrsub((unique, 0x10000bd5, 8), (const, 0x1c, 8)) | (unique, 0x10000fed, 8) | (unique, 0x10000bd5, 8), (const, 0x1c, 8) | inferred |
| 245 | 0x7d08e0 | (unique, 0x10000ff5, 8) = ptrsub((unique, 0x10000fed, 8), (const, 0x4, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x10000fed, 8), (const, 0x4, 8) | inferred |
| 246 | 0x7d08e0 | *((unique, 0x10000ff5, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (const, 0x3f19999a, 4) | exact |
| 247 | 0x7d08e4 | *((unique, 0x10001005, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10001005, 8), (const, 0x3f19999a, 4) | exact |
| 248 | 0x7d08e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x219, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x219, 4) | inferred |
| 249 | 0x7d08e4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x219, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x219, 4) | inferred |
| 250 | 0x7d08e4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x219, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x219, 4) | inferred |
| 251 | 0x7d08e4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x219, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x219, 4) | inferred |
| 252 | 0x7d08e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 253 | 0x7d08e4 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x219, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x219, 4) | inferred |
| 254 | 0x7d08e4 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x219, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x219, 4) | inferred |
| 255 | 0x7d08e4 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x219, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x219, 4) | inferred |
| 256 | 0x7d08e4 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x219, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x219, 4) | inferred |
| 257 | 0x7d08e4 | (unique, 0x100004b5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100004b5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 258 | 0x7d08e4 | (unique, 0x1000094d, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x1000094d, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7d08e4 | (unique, 0x10000be5, 8) = ptradd((unique, 0x1000094d, 8), (unique, 0x10000fb5, 8), (const, 0x24, 8)) | (unique, 0x10000be5, 8) | (unique, 0x1000094d, 8), (unique, 0x10000fb5, 8), (const, 0x24, 8) | inferred |
| 260 | 0x7d08e4 | (unique, 0x10000ffd, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x1c, 8)) | (unique, 0x10000ffd, 8) | (unique, 0x10000be5, 8), (const, 0x1c, 8) | inferred |
| 261 | 0x7d08e4 | (unique, 0x10001005, 8) = ptrsub((unique, 0x10000ffd, 8), (const, 0x0, 8)) | (unique, 0x10001005, 8) | (unique, 0x10000ffd, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7d08e4 | (unique, 0x1000100d, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x1c, 8)) | (unique, 0x1000100d, 8) | (unique, 0x10000be5, 8), (const, 0x1c, 8) | inferred |
| 263 | 0x7d08e4 | (unique, 0x10001015, 8) = ptrsub((unique, 0x1000100d, 8), (const, 0x4, 8)) | (unique, 0x10001015, 8) | (unique, 0x1000100d, 8), (const, 0x4, 8) | inferred |
| 264 | 0x7d08e4 | *((unique, 0x10001015, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10001015, 8), (const, 0x3f19999a, 4) | exact |
| 265 | 0x7d08e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 266 | 0x7d08e8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 267 | 0x7d08e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 268 | 0x7d0904 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 269 | 0x7d0904 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x1, 4) | inferred |
| 270 | 0x7d0904 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 271 | 0x7d0910 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 272 | 0x7d0910 | (unique, 0x10000315, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x10000315, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 273 | 0x7d0910 | (unique, 0x1000064d, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1000064d, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 274 | 0x7d0910 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000315, 8), (unique, 0x1000064d, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000315, 8), (unique, 0x1000064d, 8), (const, 0x4, 8) | inferred |
| 275 | 0x7d0918 | (unique, 0x28200, 4) = int_mult((unique, 0x10000148, 4), (const, 0x6, 4)) | (unique, 0x28200, 4) | (unique, 0x10000148, 4), (const, 0x6, 4) | inferred |
| 276 | 0x7d0918 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x1, 4) | inferred |
| 277 | 0x7d0918 | (unique, 0x10000148, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000148, 4) | (unique, 0x4a100, 1) | inferred |
| 278 | 0x7d091c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 279 | 0x7d091c | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 280 | 0x7d091c | (unique, 0x1000065d, 8) = int_mult((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000065d, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 281 | 0x7d091c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000027d, 8), (unique, 0x1000065d, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000027d, 8), (unique, 0x1000065d, 8), (const, 0x4, 8) | inferred |
| 282 | 0x7d0920 | (unique, 0x1a3700, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x1a3700, 8) | (unique, 0x28400, 4) | inferred |
| 283 | 0x7d0920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 284 | 0x7d0920 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 285 | 0x7d0920 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000031d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000031d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 286 | 0x7d0924 | (unique, 0x1a3700, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x1a3700, 8) | (unique, 0x28400, 4) | inferred |
| 287 | 0x7d0924 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 288 | 0x7d0924 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 289 | 0x7d0924 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000285, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000285, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 290 | 0x7d0928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 291 | 0x7d092c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x7d0934 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 293 | 0x7d0940 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x7d0948 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x100010f9, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x100010f9, 8), (unique, 0x23700, 8) | inferred |
| 295 | 0x7d0948 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 296 | 0x7d0948 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 297 | 0x7d0948 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 298 | 0x7d0948 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x291, 4) | inferred |
| 299 | 0x7d0948 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x291, 4) | inferred |
| 300 | 0x7d0948 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x291, 4) | inferred |
| 301 | 0x7d0948 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x291, 4) | inferred |
| 302 | 0x7d0948 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x291, 4) | inferred |
| 303 | 0x7d0948 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x291, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x291, 4) | inferred |
| 304 | 0x7d0948 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x291, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x291, 4) | inferred |
| 305 | 0x7d0948 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x291, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x291, 4) | inferred |
| 306 | 0x7d0948 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x291, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x291, 4) | inferred |
| 307 | 0x7d0948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x291, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x291, 4) | inferred |
| 308 | 0x7d0948 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x291, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x291, 4) | inferred |
| 309 | 0x7d0948 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x291, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x291, 4) | inferred |
| 310 | 0x7d0948 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x291, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x291, 4) | inferred |
| 311 | 0x7d0948 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x291, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x291, 4) | inferred |
| 312 | 0x7d0948 | (unique, 0x100010f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100010f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 313 | 0x7d094c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x7d094c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 315 | 0x7d094c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 316 | 0x7d0960 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 317 | 0x7d0960 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x1, 4) | inferred |
| 318 | 0x7d0960 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 319 | 0x7d0968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 320 | 0x7d0968 | (unique, 0x10000325, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x10000325, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 321 | 0x7d0968 | (unique, 0x1000068d, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1000068d, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 322 | 0x7d0968 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000325, 8), (unique, 0x1000068d, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000325, 8), (unique, 0x1000068d, 8), (const, 0x4, 8) | inferred |
| 323 | 0x7d0970 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000160, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000160, 4), (const, 0x6, 4) | inferred |
| 324 | 0x7d0970 | (unique, 0x10000160, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000160, 4) | (unique, 0x4a100, 1) | inferred |
| 325 | 0x7d0974 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x7d0974 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 327 | 0x7d0974 | (unique, 0x1000095d, 8) = int_mult((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000095d, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 328 | 0x7d0974 | (unique, 0x10000965, 8) = (unique, 0x1000095d, 8) + (const, 0x2, 8) | (unique, 0x10000965, 8) | (unique, 0x1000095d, 8), (const, 0x2, 8) | exact |
| 329 | 0x7d0974 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ad, 8), (unique, 0x10000965, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (unique, 0x10000965, 8), (const, 0x4, 8) | inferred |
| 330 | 0x7d0978 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 331 | 0x7d0980 | (unique, 0x1a3700, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x1a3700, 8) | (unique, 0x28400, 4) | inferred |
| 332 | 0x7d0980 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 333 | 0x7d0980 | (unique, 0x1000032d, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x1000032d, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 334 | 0x7d0980 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000032d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000032d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 335 | 0x7d0984 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 336 | 0x7d0984 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 337 | 0x7d0984 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 338 | 0x7d0984 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000028d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000028d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 339 | 0x7d0988 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x7d098c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 341 | 0x7d0994 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x7d099c | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x7d09a4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10001101, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10001101, 8), (unique, 0x23700, 8) | inferred |
| 344 | 0x7d09a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 345 | 0x7d09a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 346 | 0x7d09a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 347 | 0x7d09a4 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x303, 4) | inferred |
| 348 | 0x7d09a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x303, 4) | inferred |
| 349 | 0x7d09a4 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x303, 4) | inferred |
| 350 | 0x7d09a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x303, 4) | inferred |
| 351 | 0x7d09a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x303, 4) | inferred |
| 352 | 0x7d09a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x303, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x303, 4) | inferred |
| 353 | 0x7d09a4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x303, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x303, 4) | inferred |
| 354 | 0x7d09a4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x303, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x303, 4) | inferred |
| 355 | 0x7d09a4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x303, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x303, 4) | inferred |
| 356 | 0x7d09a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x303, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x303, 4) | inferred |
| 357 | 0x7d09a4 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x303, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x303, 4) | inferred |
| 358 | 0x7d09a4 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x303, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x303, 4) | inferred |
| 359 | 0x7d09a4 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x303, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x303, 4) | inferred |
| 360 | 0x7d09a4 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x303, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x303, 4) | inferred |
| 361 | 0x7d09a4 | (unique, 0x10001101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001101, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 362 | 0x7d09a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x7d09a8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 364 | 0x7d09a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 365 | 0x7d09c0 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 366 | 0x7d09c0 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x1, 4) | inferred |
| 367 | 0x7d09c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 368 | 0x7d09c8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000178, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000178, 4), (const, 0x6, 4) | inferred |
| 369 | 0x7d09c8 | (unique, 0x10000178, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000178, 4) | (unique, 0x4a100, 1) | inferred |
| 370 | 0x7d09cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x7d09cc | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 372 | 0x7d09cc | (unique, 0x10000975, 8) = int_mult((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000975, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 373 | 0x7d09cc | (unique, 0x1000097d, 8) = (unique, 0x10000975, 8) + (const, 0x4, 8) | (unique, 0x1000097d, 8) | (unique, 0x10000975, 8), (const, 0x4, 8) | exact |
| 374 | 0x7d09cc | (unique, 0xc000, 8) = ptradd((unique, 0x100002dd, 8), (unique, 0x1000097d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (unique, 0x1000097d, 8), (const, 0x4, 8) | inferred |
| 375 | 0x7d09d0 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x5, 4) | exact |
| 376 | 0x7d09d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 377 | 0x7d09d4 | (unique, 0x10000335, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x10000335, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 378 | 0x7d09d4 | (unique, 0x100006cd, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x100006cd, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 379 | 0x7d09d4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000335, 8), (unique, 0x100006cd, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000335, 8), (unique, 0x100006cd, 8), (const, 0x4, 8) | inferred |
| 380 | 0x7d09d8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x1a3700, 8) | (unique, 0x28400, 4) | inferred |
| 381 | 0x7d09d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 382 | 0x7d09d8 | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 383 | 0x7d09d8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000033d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000033d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 384 | 0x7d09dc | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 385 | 0x7d09dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 386 | 0x7d09dc | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0x8646ec, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0x8646ec, 8) | inferred |
| 387 | 0x7d09dc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000295, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000295, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 388 | 0x7d09e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 389 | 0x7d09e4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7d09ec | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x7d09f4 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x7d09fc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10001109, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10001109, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x7d09fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 394 | 0x7d09fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 395 | 0x7d09fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 396 | 0x7d09fc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x374, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x374, 4) | inferred |
| 397 | 0x7d09fc | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x374, 4) | inferred |
| 398 | 0x7d09fc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x374, 4) | inferred |
| 399 | 0x7d09fc | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x374, 4) | inferred |
| 400 | 0x7d09fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x374, 4) | inferred |
| 401 | 0x7d09fc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x374, 4) | inferred |
| 402 | 0x7d09fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x374, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x374, 4) | inferred |
| 403 | 0x7d09fc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x374, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x374, 4) | inferred |
| 404 | 0x7d09fc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x374, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x374, 4) | inferred |
| 405 | 0x7d09fc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x374, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x374, 4) | inferred |
| 406 | 0x7d09fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x374, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x374, 4) | inferred |
| 407 | 0x7d09fc | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x374, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x374, 4) | inferred |
| 408 | 0x7d09fc | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x374, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x374, 4) | inferred |
| 409 | 0x7d09fc | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x374, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x374, 4) | inferred |
| 410 | 0x7d09fc | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x374, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x374, 4) | inferred |
| 411 | 0x7d09fc | (unique, 0x10001109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001109, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 412 | 0x7d0a00 | (register, 0x4040, 8) = int_sext((ram, 0xde31cc, 4)) | (register, 0x4040, 8) | (ram, 0xde31cc, 4) | inferred |
| 413 | 0x7d0a04 | (register, 0x4048, 8) = int_sext((ram, 0xde31c8, 4)) | (register, 0x4048, 8) | (ram, 0xde31c8, 4) | inferred |
| 414 | 0x7d0a14 | (unique, 0x10000345, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000345, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 415 | 0x7d0a14 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7d0a14 | (register, 0x4050, 8) = ptradd((unique, 0x100006f5, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100006f5, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 417 | 0x7d0a18 | (unique, 0x22f00, 4) = (ram, 0xde31cc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde31cc, 4), (const, 0x1, 4) | exact |
| 418 | 0x7d0a1c | *((unique, 0x10000e5d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (register, 0x5000, 4) | exact |
| 419 | 0x7d0a1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x388, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x388, 4) | inferred |
| 420 | 0x7d0a1c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x388, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x388, 4) | inferred |
| 421 | 0x7d0a1c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x388, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x388, 4) | inferred |
| 422 | 0x7d0a1c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x388, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x388, 4) | inferred |
| 423 | 0x7d0a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x388, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x388, 4) | inferred |
| 424 | 0x7d0a1c | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x388, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x388, 4) | inferred |
| 425 | 0x7d0a1c | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x388, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x388, 4) | inferred |
| 426 | 0x7d0a1c | (unique, 0x10000bfd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000bfd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7d0a1c | (unique, 0x10000e5d, 8) = ptrsub((unique, 0x10000bfd, 8), (const, 0x0, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x10000bfd, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7d0a20 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 429 | 0x7d0a20 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 430 | 0x7d0a20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38a, 4) | inferred |
| 431 | 0x7d0a20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38c, 4) | inferred |
| 432 | 0x7d0a20 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x38a, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x38a, 4) | inferred |
| 433 | 0x7d0a20 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x38c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x38c, 4) | inferred |
| 434 | 0x7d0a20 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x38a, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x38a, 4) | inferred |
| 435 | 0x7d0a20 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x38c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x38c, 4) | inferred |
| 436 | 0x7d0a20 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x38a, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x38a, 4) | inferred |
| 437 | 0x7d0a20 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x38c, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x38c, 4) | inferred |
| 438 | 0x7d0a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38a, 4) | inferred |
| 439 | 0x7d0a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 440 | 0x7d0a20 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x38a, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x38a, 4) | inferred |
| 441 | 0x7d0a20 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x38c, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x38c, 4) | inferred |
| 442 | 0x7d0a20 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x38a, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x38a, 4) | inferred |
| 443 | 0x7d0a20 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x38c, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x38c, 4) | inferred |
| 444 | 0x7d0a20 | (unique, 0x10000375, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000375, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 445 | 0x7d0a20 | (unique, 0x100003d5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100003d5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 446 | 0x7d0a20 | (unique, 0x1000098d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000098d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7d0a20 | (unique, 0x1000099d, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7d0a20 | (unique, 0x10000c05, 8) = ptradd((unique, 0x1000098d, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000c05, 8) | (unique, 0x1000098d, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 449 | 0x7d0a20 | (unique, 0x10000c0d, 8) = ptrsub((unique, 0x10000c05, 8), (const, 0x0, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x10000c05, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7d0a20 | (unique, 0x10000c1d, 8) = ptradd((unique, 0x1000099d, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x1000099d, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 451 | 0x7d0a20 | (unique, 0x10000c25, 8) = ptrsub((unique, 0x10000c1d, 8), (const, 0x0, 8)) | (unique, 0x10000c25, 8) | (unique, 0x10000c1d, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7d0a20 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000c0d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c0d, 8), (const, 0x4, 8) | inferred |
| 453 | 0x7d0a20 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000c25, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000c25, 8), (const, 0x8, 8) | inferred |
| 454 | 0x7d0a24 | (unique, 0x22f00, 4) = (ram, 0xde31c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde31c8, 4), (const, 0x1, 4) | exact |
| 455 | 0x7d0a28 | (unique, 0x22f00, 4) = (ram, 0xde31cc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xde31cc, 4), (const, 0x2, 4) | exact |
| 456 | 0x7d0a2c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 457 | 0x7d0a2c | (unique, 0x74c00, 2) = subpiece((ram, 0xde31cc, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (ram, 0xde31cc, 4), (const, 0x0, 4) | inferred |
| 458 | 0x7d0a2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a0, 4) | inferred |
| 459 | 0x7d0a2c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3a0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3a0, 4) | inferred |
| 460 | 0x7d0a2c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3a0, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3a0, 4) | inferred |
| 461 | 0x7d0a2c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3a0, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3a0, 4) | inferred |
| 462 | 0x7d0a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a0, 4) | inferred |
| 463 | 0x7d0a2c | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x3a0, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x3a0, 4) | inferred |
| 464 | 0x7d0a2c | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x3a0, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x3a0, 4) | inferred |
| 465 | 0x7d0a2c | (unique, 0x10000525, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000525, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 466 | 0x7d0a2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000525, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000525, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 467 | 0x7d0a30 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 468 | 0x7d0a30 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 469 | 0x7d0a30 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 470 | 0x7d0a30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a6, 4) | inferred |
| 471 | 0x7d0a30 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3a6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3a6, 4) | inferred |
| 472 | 0x7d0a30 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3a6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3a6, 4) | inferred |
| 473 | 0x7d0a30 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3a6, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3a6, 4) | inferred |
| 474 | 0x7d0a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a6, 4) | inferred |
| 475 | 0x7d0a30 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x3a6, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x3a6, 4) | inferred |
| 476 | 0x7d0a30 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x3a6, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x3a6, 4) | inferred |
| 477 | 0x7d0a30 | (unique, 0x1000052d, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000052d, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 478 | 0x7d0a30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052d, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052d, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 479 | 0x7d0a34 | (unique, 0x22f00, 4) = (ram, 0xde31c8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xde31c8, 4), (const, 0x2, 4) | exact |
| 480 | 0x7d0a38 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 481 | 0x7d0a38 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 482 | 0x7d0a38 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 483 | 0x7d0a38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b3, 4) | inferred |
| 484 | 0x7d0a38 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3b3, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3b3, 4) | inferred |
| 485 | 0x7d0a38 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3b3, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3b3, 4) | inferred |
| 486 | 0x7d0a38 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3b3, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3b3, 4) | inferred |
| 487 | 0x7d0a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b3, 4) | inferred |
| 488 | 0x7d0a38 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x3b3, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x3b3, 4) | inferred |
| 489 | 0x7d0a38 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x3b3, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x3b3, 4) | inferred |
| 490 | 0x7d0a38 | (unique, 0x10000535, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000535, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 491 | 0x7d0a38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000535, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000535, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 492 | 0x7d0a3c | (unique, 0x22f00, 4) = (ram, 0xde31c8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xde31c8, 4), (const, 0x3, 4) | exact |
| 493 | 0x7d0a40 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 494 | 0x7d0a40 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 495 | 0x7d0a40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c0, 4) | inferred |
| 496 | 0x7d0a40 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3c0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3c0, 4) | inferred |
| 497 | 0x7d0a40 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3c0, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3c0, 4) | inferred |
| 498 | 0x7d0a40 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3c0, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3c0, 4) | inferred |
| 499 | 0x7d0a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7d06f0\n0x7d0750"]
    BB1["Block 1\n0x7d0750\n0x7d0750"]
    BB2["Block 2\n0x7d0750\n0x7d080c"]
    BB3["Block 3\n0x7d0810\n0x7d0818"]
    BB4["Block 4\n0x7d081c\n0x7d0828"]
    BB5["Block 5\n0x7d0828\n0x7d0828"]
    BB6["Block 6\n0x7d082c\n0x7d0850"]
    BB7["Block 7\n0x7d0854\n0x7d085c"]
    BB8["Block 8\n0x7d0860\n0x7d0860"]
    BB9["Block 9\n0x7d0864\n0x7d086c"]
    BB10["Block 10\n0x7d0870\n0x7d0878"]
    BB11["Block 11\n0x7d0878\n0x7d0878"]
    BB12["Block 12\n0x7d087c\n0x7d0a90"]
    BB13["Block 13\n0x7d0a94\n0x7d0adc"]
    BB14["Block 14\n0x7d0ae0\n0x7d0ae8"]
    BB15["Block 15\n0x7d0aec\n0x7d0af4"]
    BB16["Block 16\n0x7d0af8\n0x7d0b00"]
    BB17["Block 17\n0x7d0b34\n0x7d0b34"]
    BB18["Block 18\n0x7d0b04\n0x7d0b30"]
    BB19["Block 19\n0x7d0b38\n0x7d0cb0"]
    BB20["Block 20\n0x7d0cb4\n0x7d0cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d06f0 | 0x7d0750 | 0 | 2 |
| 1 | 0x7d0750 | 0x7d0750 | 1 | 1 |
| 2 | 0x7d0750 | 0x7d080c | 2 | 2 |
| 3 | 0x7d0810 | 0x7d0818 | 1 | 2 |
| 4 | 0x7d081c | 0x7d0828 | 2 | 2 |
| 5 | 0x7d0828 | 0x7d0828 | 1 | 1 |
| 6 | 0x7d082c | 0x7d0850 | 3 | 2 |
| 7 | 0x7d0854 | 0x7d085c | 1 | 2 |
| 8 | 0x7d0860 | 0x7d0860 | 2 | 1 |
| 9 | 0x7d0864 | 0x7d086c | 2 | 2 |
| 10 | 0x7d0870 | 0x7d0878 | 1 | 2 |
| 11 | 0x7d0878 | 0x7d0878 | 1 | 1 |
| 12 | 0x7d087c | 0x7d0a90 | 3 | 2 |
| 13 | 0x7d0a94 | 0x7d0adc | 1 | 2 |
| 14 | 0x7d0ae0 | 0x7d0ae8 | 1 | 2 |
| 15 | 0x7d0aec | 0x7d0af4 | 2 | 1 |
| 16 | 0x7d0af8 | 0x7d0b00 | 2 | 2 |
| 17 | 0x7d0b34 | 0x7d0b34 | 1 | 1 |
| 18 | 0x7d0b04 | 0x7d0b30 | 1 | 1 |
| 19 | 0x7d0b38 | 0x7d0cb0 | 2 | 1 |
| 20 | 0x7d0cb4 | 0x7d0cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7d06f0\n0x7d080f"]
    BB1["Block 1\n0x7d0810\n0x7d081b"]
    BB2["Block 2\n0x7d081c\n0x7d082b"]
    BB3["Block 3\n0x7d082c\n0x7d0853"]
    BB4["Block 4\n0x7d0854\n0x7d085f"]
    BB5["Block 5\n0x7d0860\n0x7d0863"]
    BB6["Block 6\n0x7d0864\n0x7d086f"]
    BB7["Block 7\n0x7d0870\n0x7d087b"]
    BB8["Block 8\n0x7d087c\n0x7d0a93"]
    BB9["Block 9\n0x7d0a94\n0x7d0adf"]
    BB10["Block 10\n0x7d0ae0\n0x7d0aeb"]
    BB11["Block 11\n0x7d0aec\n0x7d0af7"]
    BB12["Block 12\n0x7d0af8\n0x7d0b03"]
    BB13["Block 13\n0x7d0b04\n0x7d0b33"]
    BB14["Block 14\n0x7d0b34\n0x7d0b37"]
    BB15["Block 15\n0x7d0b38\n0x7d0cb3"]
    BB16["Block 16\n0x7d0cb4\n0x7d0cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d06f0 | 0x7d080f | 72 |
| 1 | 0x7d0810 | 0x7d081b | 3 |
| 2 | 0x7d081c | 0x7d082b | 4 |
| 3 | 0x7d082c | 0x7d0853 | 10 |
| 4 | 0x7d0854 | 0x7d085f | 3 |
| 5 | 0x7d0860 | 0x7d0863 | 1 |
| 6 | 0x7d0864 | 0x7d086f | 3 |
| 7 | 0x7d0870 | 0x7d087b | 3 |
| 8 | 0x7d087c | 0x7d0a93 | 134 |
| 9 | 0x7d0a94 | 0x7d0adf | 19 |
| 10 | 0x7d0ae0 | 0x7d0aeb | 3 |
| 11 | 0x7d0aec | 0x7d0af7 | 3 |
| 12 | 0x7d0af8 | 0x7d0b03 | 3 |
| 13 | 0x7d0b04 | 0x7d0b33 | 12 |
| 14 | 0x7d0b34 | 0x7d0b37 | 1 |
| 15 | 0x7d0b38 | 0x7d0cb3 | 95 |
| 16 | 0x7d0cb4 | 0x7d0cdf | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 12 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFallingGlassPane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x7d0ce0, 8) |
| global_write | addr: (unique, 0x10000f4d, 8) |
| global_write | addr: (unique, 0x10000f55, 8) |
| global_write | addr: (unique, 0x10000f5d, 8) |
| global_write | addr: (unique, 0x10000fc5, 8) |
| global_write | addr: (unique, 0x10000fd5, 8) |
| global_write | addr: (unique, 0x10000fe5, 8) |
| global_write | addr: (unique, 0x10000ff5, 8) |
| global_write | addr: (unique, 0x10001005, 8) |
| global_write | addr: (unique, 0x10001015, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000e5d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000e75, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e8d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7d0d84, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    RenderHiLightPolys_callee["RenderHiLightPolys"]
    Render -->|"call"| RenderHiLightPolys_callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    RenderShatteredPolys_callee["RenderShatteredPolys"]
    Render -->|"call"| RenderShatteredPolys_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CGlass` | `0x7d05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7d0780` | No | Yes | Normalise |
| `RenderHiLightPolys` | `CGlass` | `0x7d0ce0` | `0x7d0860` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x7d0948` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d09a4` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d09fc` | No | Yes | operator* |
| `RenderShatteredPolys` | `CGlass` | `0x7d0d84` | `0x7d0af0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886548` | — | — | INDIRECTION | No | Yes |
| `0x90a420` | — | — | DATA | No | Yes |
| `0x7d0690` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFallingGlassPane`

```mermaid
classDiagram
    class CFallingGlassPane {
        CMatrix Matrix
        CVector MoveSpeed
        CVector Spin
        uint32 TimeOfActivation
        float GroundZ
        Update()
        Render()
    }
    note "No inheritance relations found"
```


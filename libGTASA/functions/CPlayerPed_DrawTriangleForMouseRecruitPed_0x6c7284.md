# Function: `DrawTriangleForMouseRecruitPed`

> **Qualified Name:** `CPlayerPed::DrawTriangleForMouseRecruitPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7284` |
| **Signature** | `void DrawTriangleForMouseRecruitPed(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 271 |
| **Body Range** | `0x6c7284` .. `0x6c76bf` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3685
DWARF DIE: e1d183
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawTriangleForMouseRecruitPed(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7284
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DrawTriangleForMouseRecruitPed(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: float | float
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
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: void * | void
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3685
   DWARF DIE: e1d183
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawTriangleForMouseRecruitPed(CPlayerPed * this) */

void __thiscall CPlayerPed::DrawTriangleForMouseRecruitPed(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  void *pvVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  CPed *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_a0;
  float local_9c;
  float fStack_98;
  CVector local_90;
  
                    /* Unresolved local var: float targetHealth@[???]
                       Unresolved local var: UInt8 Alpha@[???]
                       Unresolved local var: float minScale@[???]
                       Unresolved local var: float maxScale@[???]
                       Unresolved local var: float beta@[???]
                       Unresolved local var: float minDistance@[???]
                       Unresolved local var: float distance@[???]
                       Unresolved local var: float scale@[???]
                       Unresolved local var: CVector ptToCam@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???]
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: CVector up@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector pos0@[???]
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???] */
  if (this->m_pMouseLockOnRecruitPed != (CPed *)0x0) {
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,&DAT_00000008);
    pCVar3 = TheCamera.super_CPlaceable.m_pMat;
    fVar12 = TheCamera.super_CPlaceable.m_transform.m_heading;
    pCVar10 = this->m_pMouseLockOnRecruitPed;
    fVar11 = (float)NEON_fminnm(pCVar10->m_nHealth / pCVar10->m_nMaxHealth,0x3f800000);
    if (fVar11 <= 0.0) {
      uVar8 = 0;
      iVar9 = 0;
      uVar7 = 0;
    }
    else {
      fVar13 = (1.0 - fVar11) * 0.0;
      uVar7 = (uint)(fVar11 * 0.0 + (1.0 - fVar11) * 255.0);
      iVar9 = (int)(fVar13 + fVar11 * 255.0);
      uVar8 = (uint)(fVar11 * 0.0 + fVar13);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    fVar11 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar13 = (float)uVar17 - (float)uVar14;
    fVar15 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar18 = 0.0;
    fVar11 = SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar15 * fVar15) + -10.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    fVar11 = (float)NEON_fminnm(fVar11 * 0.02,0x3f800000);
    fVar11 = fVar11 * 0.825 + 0.175;
    if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
                    /* Begin: inline float Cos(float f) */
      fVar13 = cosf(TheCamera.super_CPlaceable.m_transform.m_heading);
                    /* Begin: inline float Sin(float f) */
      fVar12 = sinf(fVar12);
    }
    else {
      fVar13 = (TheCamera.super_CPlaceable.m_pMat)->xx;
      fVar12 = (TheCamera.super_CPlaceable.m_pMat)->yx;
      fVar18 = (TheCamera.super_CPlaceable.m_pMat)->zx;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar13 = fVar11 * fVar13;
    pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar12 = fVar11 * fVar12;
    fVar18 = fVar11 * fVar18;
    fVar15 = (pCVar2->m_translate).super_RwV3d.x + 0.0;
    fVar21 = (pCVar2->m_translate).super_RwV3d.y + 0.0;
    fVar16 = fVar11 * 0.0;
    fVar20 = (pCVar2->m_translate).super_RwV3d.z + 1.0;
    if (pCVar10->m_nPedType == 7) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fStack_98 = fVar16 + fVar13 + fVar15;
      local_9c = fVar16 + fVar12 + fVar21;
      local_a0 = fVar11 + fVar18 + fVar20;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar19 = fVar16 + (fVar15 - fVar13);
      fVar13 = fVar16 + (fVar21 - fVar12);
      fVar11 = fVar11 + (fVar20 - fVar18);
      fVar12 = fVar20;
    }
    else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar19 = fVar13 + fVar15;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fStack_98 = fVar15 - fVar13;
      fVar13 = fVar12 + fVar21;
      local_9c = fVar21 - fVar12;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar12 = fVar11 + fVar20;
      fVar15 = fVar16 + fVar15;
      fVar21 = fVar16 + fVar21;
      fVar11 = fVar18 + fVar20;
      local_a0 = fVar20 - fVar18;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar15;
    local_90.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - fVar21;
    local_90.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - fVar12;
    CVector::Normalise(&local_90);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    fVar15 = fVar15 + local_90.super_RwV3d.x;
    pCVar1 = pCVar2;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar21 = fVar21 + local_90.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = fVar12 + local_90.super_RwV3d.z;
    local_90.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar19;
    local_90.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - fVar13;
    local_90.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - fVar11;
    CVector::Normalise(&local_90);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar19 = fVar19 + local_90.super_RwV3d.x;
    fVar13 = fVar13 + local_90.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = fVar11 + local_90.super_RwV3d.z;
    local_90.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - fStack_98;
    local_90.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - local_9c;
    local_90.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - local_a0;
    CVector::Normalise(&local_90);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    TempBufferRenderIndexList[0] = 0;
    TempBufferRenderIndexList[1] = 1;
    TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)
         (iVar9 << 8 & 0xff000000U | iVar9 << 8 & 0xffffU | (uVar8 & 0xff) << 0x10 | uVar7);
                    /* Begin: lexical_block_30
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_31
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)((uint)TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 | 0xff000000);
    TempVertexBuffer.m_3d[2].position.x = fStack_98 + local_90.super_RwV3d.x;
    TempVertexBuffer.m_3d[2].position.y = local_9c + local_90.super_RwV3d.y;
    TempVertexBuffer.m_3d[2].position.z = local_a0 + local_90.super_RwV3d.z;
                    /* Begin: lexical_block_32
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_33
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempBufferRenderIndexList[2] = 2;
    TempVertexBuffer.m_3d[0].position.x = fVar15;
    TempVertexBuffer.m_3d[0].position.y = fVar21;
    TempVertexBuffer.m_3d[0].position.z = fVar12;
    TempVertexBuffer.m_3d[1].position.x = fVar19;
    TempVertexBuffer.m_3d[1].position.y = fVar13;
    TempVertexBuffer.m_3d[1].position.z = fVar11;
    TempVertexBuffer.m_3d[2].color.super_RwRGBA_Base.field_0 =
         TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0;
    pvVar4 = RwIm3DTransform(TempVertexBuffer.m_3d,3,(RwMatrix *)0x0,0x18);
    if (pvVar4 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,TempBufferRenderIndexList,3);
      RwIm3DEnd();
    }
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c72b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c72b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c72b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6c72b4` | **CBRANCH** | `` | `(ram, 0x6c7698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6c72c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x6c72c0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6c72c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c72c0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c72c0` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c72c0` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c72cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 22 | `0x6c72cc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c72cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c72cc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c72cc` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c72cc` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c72d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 39 | `0x6c72d8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6c72d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c72d8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c72d8` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c72d8` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c72e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 56 | `0x6c72e4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6c72e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c72e4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c72e4` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c72e4` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c72f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 73 | `0x6c72f0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c72f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c72f0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c72f0` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c72f0` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c72fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 90 | `0x6c72fc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c72fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c72fc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c72fc` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6c72fc` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6c7308` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000146, 8)` | Direct function call |
| 107 | `0x6c7308` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6c7308` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6c7308` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c7308` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6c7308` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6c7308` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c7308` | **COPY** | `(unique, 0x100005d6, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 125 | `0x6c7308` | **COPY** | `(unique, 0x100005da, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 126 | `0x6c730c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6c730c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6c7314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6c7314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6c7318` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x6c7318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c731c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 133 | `0x6c7320` | **CALLOTHER** | `(unique, 0x10000662, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 134 | `0x6c7320` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| 135 | `0x6c7328` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 136 | `0x6c7328` | **CBRANCH** | `` | `(ram, 0x6c7360, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c7338` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 138 | `0x6c733c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 139 | `0x6c7340` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 140 | `0x6c7344` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 141 | `0x6c7348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 142 | `0x6c7348` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6c734c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 144 | `0x6c734c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x6c7350` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 146 | `0x6c7354` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 147 | `0x6c7358` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 148 | `0x6c735c` | **BRANCH** | `` | `(ram, 0x6c736c, 1)` | Unconditional jump to target address |
| 149 | `0x6c7360` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x6c7364` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x6c7368` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x6c736c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6c736c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6c736c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6c736c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6c736c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6c736c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6c736c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6c736c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c7370` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x6c7370` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6c7370` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6c7370` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c7370` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6c7370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c7374` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c7374` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c7374` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c7374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6c7378` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6c7378` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6c7378` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6c7378` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c7378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000054e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6c737c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x6c7380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c7384` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6c7384` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000632, 8), (unique, 0x1000063a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6c7384` | **COPY** | `(unique, 0x10000632, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x6c7384` | **COPY** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000666, 8)` | Direct copy/assignment of a value |
| 181 | `0x6c7384` | **CAST** | `(unique, 0x10000666, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x6c7388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6c738c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x6c7390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6c7390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000622, 8), (unique, 0x1000062a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6c7390` | **COPY** | `(unique, 0x10000622, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x6c7390` | **COPY** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000066e, 8)` | Direct copy/assignment of a value |
| 188 | `0x6c7390` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x6c7394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 190 | `0x6c7394` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6c7394` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6c7394` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6c7398` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 194 | `0x6c7398` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6c7398` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6c7398` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6c739c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 198 | `0x6c739c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6c739c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6c739c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000336, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6c739c` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 202 | `0x6c73a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 203 | `0x6c73ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 204 | `0x6c73ac` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6c73ac` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6c73ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000346, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6c73ac` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 208 | `0x6c73bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 209 | `0x6c73bc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 210 | `0x6c73bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x6c73bc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100005c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x6c73bc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x6c73bc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100005ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x6c73bc` | **INT_RIGHT** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000686, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x6c73bc` | **INT_RIGHT** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000068e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x6c73bc` | **CAST** | `(unique, 0x10000686, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 217 | `0x6c73bc` | **CAST** | `(unique, 0x1000068e, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 218 | `0x6c73c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 219 | `0x6c73c0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 220 | `0x6c73c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 221 | `0x6c73c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x6c73d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 223 | `0x6c73d8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 224 | `0x6c73dc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x6c73e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 226 | `0x6c73f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x6c73f0` | **CBRANCH** | `` | `(ram, 0x6c73f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6c73f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x6c73f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 230 | `0x6c73f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6c73f8` | **CALLOTHER** | `(unique, 0x10000696, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x6c73f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| 233 | `0x6c73fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f533333, 4)` | Floating-point multiplication |
| 234 | `0x6c73fc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3e333333, 4)` | Floating-point addition |
| 235 | `0x6c7400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x6c7400` | **CBRANCH** | `` | `(ram, 0x6c7410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6c7404` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 238 | `0x6c7404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 239 | `0x6c7404` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6c7404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6c7408` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x6c7408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6c740c` | **BRANCH** | `` | `(ram, 0x6c7428, 1)` | Unconditional jump to target address |
| 244 | `0x6c7418` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 245 | `0x6c7418` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c7418` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6c7418` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6c7418` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c7418` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c7424` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100005d6, 4)` | Direct function call |
| 262 | `0x6c7424` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6c7424` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6c7424` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6c7424` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6c7424` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6c7428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x6c7428` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6c7428` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6c7428` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (ram, 0xe1e6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6c7428` | **MULTIEQUAL** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (ram, 0xe1e6fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6c7428` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6c7428` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6c7428` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6c7428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6c742c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6c742c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6c742c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6c742c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6c7434` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 307 | `0x6c7438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6c743c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x6c7440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6c7440` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000612, 8), (unique, 0x1000061a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6c7440` | **COPY** | `(unique, 0x10000612, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x6c7440` | **COPY** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000069a, 8)` | Direct copy/assignment of a value |
| 313 | `0x6c7440` | **CAST** | `(unique, 0x1000069a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x6c7444` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 315 | `0x6c7444` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x6c7444` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6c7444` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6c7444` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c7444` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c7444` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6c7444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6c7448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x6c7448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6c744c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x6c744c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6c744c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6c744c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6c7450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 329 | `0x6c7454` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 330 | `0x6c7458` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 331 | `0x6c745c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point addition |
| 332 | `0x6c7460` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 333 | `0x6c7464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 334 | `0x6c7468` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 335 | `0x6c746c` | **CBRANCH** | `` | `(ram, 0x6c74ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6c7470` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 337 | `0x6c7474` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 338 | `0x6c7478` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 339 | `0x6c747c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 340 | `0x6c7480` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 341 | `0x6c7484` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 342 | `0x6c7488` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 343 | `0x6c748c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 344 | `0x6c7494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 345 | `0x6c7498` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 346 | `0x6c749c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 347 | `0x6c74a0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 348 | `0x6c74a8` | **BRANCH** | `` | `(ram, 0x6c74dc, 1)` | Unconditional jump to target address |
| 349 | `0x6c74a8` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 350 | `0x6c74ac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 351 | `0x6c74b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 352 | `0x6c74b4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 353 | `0x6c74b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 354 | `0x6c74c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 355 | `0x6c74c4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 356 | `0x6c74c8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 357 | `0x6c74cc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 358 | `0x6c74d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 359 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000642, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6c74dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6c74dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6c74dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6c74dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6c74dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005da, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6c74e0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6c74e0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6c74e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6c74e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 373 | `0x6c74e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6c74e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000602, 8), (unique, 0x1000060a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6c74e8` | **COPY** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 376 | `0x6c74e8` | **COPY** | `(unique, 0x1000060a, 8)` | `(unique, 0x100006a2, 8)` | Direct copy/assignment of a value |
| 377 | `0x6c74e8` | **CAST** | `(unique, 0x100006a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 378 | `0x6c74ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 379 | `0x6c74ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 380 | `0x6c74ec` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6c74ec` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6c74ec` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6c74ec` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c74ec` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6c74ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6c74f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x6c74f0` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6c74f0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6c74f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6c74f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6c74f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 392 | `0x6c74fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 393 | `0x6c7500` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 394 | `0x6c750c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 395 | `0x6c750c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6c750c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6c750c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6c750c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6c750c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c750c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6c750c` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6c750c` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6c751c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6c7520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 416 | `0x6c7524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6c7528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 418 | `0x6c7530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x6c7530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f2, 8), (unique, 0x100005fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6c7530` | **COPY** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 421 | `0x6c7530` | **COPY** | `(unique, 0x100005fa, 8)` | `(unique, 0x100006aa, 8)` | Direct copy/assignment of a value |
| 422 | `0x6c7530` | **CAST** | `(unique, 0x100006aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 423 | `0x6c7534` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 424 | `0x6c7538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 425 | `0x6c7538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 426 | `0x6c7538` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6c7538` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6c7538` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6c7538` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6c7538` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6c7538` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6c753c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x6c753c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6c753c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6c753c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6c7540` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 437 | `0x6c7544` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 438 | `0x6c7548` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 439 | `0x6c754c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 440 | `0x6c7558` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 441 | `0x6c7558` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6c7558` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6c7558` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6c7558` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6c7558` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6c7558` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6c7558` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6c7558` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6c756c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6c7570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x6c7574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x6c7574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e2, 8), (unique, 0x100005ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6c7574` | **COPY** | `(unique, 0x100005e2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 465 | `0x6c7574` | **COPY** | `(unique, 0x100005ea, 8)` | `(unique, 0x100006b2, 8)` | Direct copy/assignment of a value |
| 466 | `0x6c7574` | **CAST** | `(unique, 0x100006b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 467 | `0x6c7578` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 468 | `0x6c757c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 469 | `0x6c7580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8)` | Load value from memory address |
| 470 | `0x6c7580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 471 | `0x6c7580` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6c7580` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6c7580` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6c7580` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6c7580` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6c7580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6c7584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x6c7584` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6c7584` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6c7584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6c758c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 482 | `0x6c7590` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 483 | `0x6c7594` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 484 | `0x6c7598` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 485 | `0x6c759c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6c75a8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 487 | `0x6c75a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6c75a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6c75a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6c75a8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6c75a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6c75a8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6c75a8` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6c75a8` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6c75c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Left bit shift |
| 507 | `0x6c75c4` | **PIECE** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6fa, 2), (ram, 0xe1e6f8, 2)` | Concatenate two values into a larger one |
| 508 | `0x6c75c4` | **COPY** | `(ram, 0xe1e6f8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 509 | `0x6c75c4` | **COPY** | `(ram, 0xe1e6fa, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 510 | `0x6c75d0` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x4fd00, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 511 | `0x6c75d0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000128, 4)` | Bitwise OR |
| 512 | `0x6c75d0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 513 | `0x6c75d0` | **INT_LEFT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000138, 4), (const, 0x10, 4)` | Left bit shift |
| 514 | `0x6c75d0` | **INT_AND** | `(unique, 0x1000012c, 4)` | `(unique, 0x4fd00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 515 | `0x6c75d0` | **INT_AND** | `(unique, 0x10000138, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 516 | `0x6c75d4` | **INT_OR** | `(unique, 0x100006ba, 4)` | `(unique, 0x28800, 4), (register, 0x40a0, 4)` | Bitwise OR |
| 517 | `0x6c75d4` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| 518 | `0x6c75ec` | **INT_OR** | `(unique, 0x100006c2, 4)` | `(unique, 0x100006be, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 519 | `0x6c75ec` | **CAST** | `(unique, 0x100006be, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 520 | `0x6c75ec` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| 521 | `0x6c75f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 522 | `0x6c75f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 523 | `0x6c75f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 524 | `0x6c7620` | **COPY** | `(ram, 0xe1e6fc, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 525 | `0x6c7624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100006c6, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 526 | `0x6c7624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6c7624` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6c7624` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6c7624` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6c7624` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(unique, 0x10000646, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(unique, 0x1000064a, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(unique, 0x1000064e, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(unique, 0x59b00, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(unique, 0x10000652, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(unique, 0x10000656, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(unique, 0x1000065a, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(unique, 0x5a100, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(register, 0x5000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(register, 0x5020, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(register, 0x5040, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6c7624` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(unique, 0x1000065e, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6c7624` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6c7624` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6c7624` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6c7624` | **COPY** | `(unique, 0x10000646, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 547 | `0x6c7624` | **COPY** | `(unique, 0x1000064a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 548 | `0x6c7624` | **COPY** | `(unique, 0x1000064e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 549 | `0x6c7624` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 550 | `0x6c7624` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 551 | `0x6c7624` | **COPY** | `(unique, 0x1000065a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 552 | `0x6c7624` | **COPY** | `(unique, 0x1000065e, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 553 | `0x6c7624` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x6c7628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x6c7628` | **CBRANCH** | `` | `(ram, 0x6c7644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x6c763c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000015e, 8), (const,...` | Direct function call |
| 557 | `0x6c763c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6c763c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6c763c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6c763c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6c763c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6c763c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6c763c` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6c763c` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6c763c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6c7640` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 578 | `0x6c7640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6c7640` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6c7640` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6c7640` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6c7640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6c7640` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6c7640` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6c7640` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6c7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6c7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6c7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (ram, 0xe1e6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6c7644` | **MULTIEQUAL** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (ram, 0xe1e6fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6c764c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 617 | `0x6c764c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6c764c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6c764c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6c764c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6c764c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6c764c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6c764c` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6c764c` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6c7658` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 637 | `0x6c7658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6c7658` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c7658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c7658` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c7658` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6c7658` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6c7658` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6c7658` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6c7664` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 657 | `0x6c7664` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6c7664` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6c7664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6c7664` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6c7664` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6c7664` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6c7664` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6c7664` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6c7670` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 677 | `0x6c7670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6c7670` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6c7670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6c7670` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6c7670` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6c7670` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6c7670` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6c7670` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6c767c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 697 | `0x6c767c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6c767c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6c767c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6c767c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6c767c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6c767c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6c767c` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6c767c` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6c7688` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 717 | `0x6c7688` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6c7688` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6c7688` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6c7688` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6c7688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6c7688` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6c7688` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6c7688` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6c7694` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 737 | `0x6c7694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6c7694` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6c7694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6c7694` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6c7694` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6c7694` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6c7694` | **INDIRECT** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6c7694` | **INDIRECT** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4), (ram, 0xe1e6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6c7698` | **MULTIEQUAL** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2), (ram, 0xe1e6fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6c76bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 773 | `0x6c76bc` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 774 | `0x6c76bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 775 | `0x6c76bc` | **COPY** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4)` | Direct copy/assignment of a value |
| 776 | `0x6c76bc` | **COPY** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4)` | Direct copy/assignment of a value |
| 777 | `0x6c76bc` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 778 | `0x6c76bc` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 779 | `0x6c76bc` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 780 | `0x6c76bc` | **COPY** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4)` | Direct copy/assignment of a value |
| 781 | `0x6c76bc` | **COPY** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4)` | Direct copy/assignment of a value |
| 782 | `0x6c76bc` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 783 | `0x6c76bc` | **COPY** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4)` | Direct copy/assignment of a value |
| 784 | `0x6c76bc` | **COPY** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4)` | Direct copy/assignment of a value |
| 785 | `0x6c76bc` | **COPY** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4)` | Direct copy/assignment of a value |
| 786 | `0x6c76bc` | **COPY** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4)` | Direct copy/assignment of a value |
| 787 | `0x6c76bc` | **COPY** | `(ram, 0xe1e6f8, 4)` | `(ram, 0xe1e6f8, 4)` | Direct copy/assignment of a value |
| 788 | `0x6c76bc` | **COPY** | `(ram, 0xe1e6fc, 2)` | `(ram, 0xe1e6fc, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (unique, 0x100005d6, 4) | ? | — | 1146 | 5116 | 3970 |
| fVar12 | (unique, 0x10000642, 4) | ? | — | 3849 | 5130 | 1281 |
| fVar12 | (register, 0x5000, 4) | ? | — | 431 | 1089 | 658 |
| fVar12 | (register, 0x5000, 4) | ? | — | 431 | 3815 | 3384 |
| fVar12 | (register, 0x5000, 4) | ? | — | 357 | 3815 | 3458 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1146 | 3815 | 2669 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1098 | 3849 | 2751 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 694 | 5133 | 4439 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 603 | 3849 | 3246 |
| local_90 | (register, 0x5000, 4) | ? | — | 814 | 4077 | 3263 |
| local_90 | (register, 0x5000, 4) | ? | — | 699 | 4076 | 3377 |
| local_90 | (register, 0x5000, 4) | ? | — | 593 | 4075 | 3482 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 643 | 4075 | 3432 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 775 | 4076 | 3301 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 909 | 4078 | 3169 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4078 | 4089 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4079 | 4080 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4080 | 4089 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4081 | 4089 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4081 | 4082 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4082 | 4083 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4083 | 4084 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4084 | 4085 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4085 | 4086 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4086 | 4087 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4087 | 4087 | 0 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1138 | 3819 | 2681 |
| fVar13 | (register, 0x5020, 4) | ? | — | 151 | 164 | 13 |
| fVar13 | (register, 0x5020, 4) | ? | — | 384 | 1079 | 695 |
| fVar13 | (register, 0x5040, 4) | ? | — | 269 | 274 | 5 |
| fVar13 | (register, 0x5100, 4) | ? | — | 384 | 3819 | 3435 |
| fVar13 | (register, 0x5100, 4) | ? | — | 351 | 3819 | 3468 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 780 | 5135 | 4355 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 704 | 3866 | 3162 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 527 | 3866 | 3339 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 1084 | 3866 | 2782 |
| local_9c | (register, 0x5000, 4) | ? | — | 508 | 4013 | 3505 |
| local_9c | (register, 0x5000, 4) | ? | — | 1089 | 4013 | 2924 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 819 | 4013 | 3194 |
| uVar14 | (register, 0x5040, 8) | ? | — | 257 | 5143 | 4886 |
| fVar15 | (register, 0x5000, 4) | ? | — | 643 | 5131 | 4488 |
| fVar15 | (register, 0x5044, 4) | ? | — | 270 | 275 | 5 |
| fVar15 | (register, 0x5100, 4) | ? | — | 593 | 3838 | 3245 |
| fVar15 | (register, 0x5100, 4) | ? | — | 441 | 3838 | 3397 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1103 | 3838 | 2735 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 3784 | 3962 | 178 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 169 | 3784 | 3615 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 3784 | 3785 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 861 | 3780 | 2919 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 167 | 3780 | 3613 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3780 | 3781 | 1 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 88 | 5002 | 4914 |
| fVar11 | (register, 0x5000, 4) | ? | — | 126 | 5138 | 5012 |
| fVar11 | (register, 0x5000, 4) | ? | — | 340 | 3807 | 3467 |
| fVar11 | (register, 0x5000, 4) | ? | — | 315 | 3807 | 3492 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3807 | 3808 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 346 | 5145 | 4799 |
| fVar11 | (register, 0x5020, 4) | ? | — | 251 | 279 | 28 |
| fVar11 | (register, 0x5140, 4) | ? | — | 347 | 1098 | 751 |
| fVar11 | (register, 0x5160, 4) | ? | — | 809 | 5136 | 4327 |
| fVar11 | (register, 0x5160, 4) | ? | — | 709 | 3870 | 3161 |
| fVar11 | (register, 0x5160, 4) | ? | — | 532 | 3870 | 3338 |
| fVar11 | (register, 0x5160, 4) | ? | — | 1113 | 3870 | 2757 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 466 | 5130 | 4664 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 671 | 5132 | 4461 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 598 | 3842 | 3244 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 446 | 3842 | 3396 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 1108 | 3842 | 2734 |
| fVar16 | (register, 0x5060, 4) | ? | — | 451 | 1108 | 657 |
| uVar17 | (register, 0x5060, 8) | ? | — | 245 | 5144 | 4899 |
| fVar18 | (register, 0x5040, 4) | ? | — | 436 | 1118 | 682 |
| fVar18 | (register, 0x5180, 4) | ? | — | 436 | 3798 | 3362 |
| fVar18 | (register, 0x5180, 4) | ? | — | 363 | 3798 | 3435 |
| fVar18 | (register, 0x5180, 4) | ? | — | 3797 | 3798 | 1 |
| fVar19 | (register, 0x5180, 4) | ? | — | 775 | 5134 | 4359 |
| fVar19 | (register, 0x5180, 4) | ? | — | 699 | 3862 | 3163 |
| fVar19 | (register, 0x5180, 4) | ? | — | 522 | 3862 | 3340 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1074 | 3862 | 2788 |
| fStack_98 | (register, 0x5020, 4) | ? | — | 503 | 4039 | 3536 |
| fStack_98 | (register, 0x5020, 4) | ? | — | 1079 | 4039 | 2960 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 814 | 4039 | 3225 |
| this | (register, 0x4000, 8) | ? | — | 4971 | 4981 | 10 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 951 | 952 | 1 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 173 | 4983 | 4810 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 370 | 4998 | 4628 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 175 | 4984 | 4809 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 890 | 3776 | 2886 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 165 | 3776 | 3611 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 3776 | 3777 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1274 | 4989 | 3715 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1272 | 5046 | 3774 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1271 | 5051 | 3780 |
| pCVar1 | (unique, 0x100005f2, 8) | ? | — | 1271 | 5120 | 3849 |
| pCVar1 | (unique, 0x100005fa, 8) | ? | — | 1271 | 5121 | 3850 |
| pCVar1 | (unique, 0x10000602, 8) | ? | — | 1272 | 5122 | 3850 |
| pCVar1 | (unique, 0x1000060a, 8) | ? | — | 1272 | 5123 | 3851 |
| pCVar1 | (unique, 0x10000622, 8) | ? | — | 1274 | 5126 | 3852 |
| pCVar1 | (unique, 0x1000062a, 8) | ? | — | 1274 | 5127 | 3853 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5042 | 5122 | 80 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1275 | 4987 | 3712 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1273 | 5003 | 3730 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1269 | 5056 | 3787 |
| pCVar2 | (unique, 0x100005e2, 8) | ? | — | 1269 | 5118 | 3849 |
| pCVar2 | (unique, 0x100005ea, 8) | ? | — | 1269 | 5119 | 3850 |
| pCVar2 | (unique, 0x10000612, 8) | ? | — | 1273 | 5124 | 3851 |
| pCVar2 | (unique, 0x1000061a, 8) | ? | — | 1273 | 5125 | 3852 |
| pCVar2 | (unique, 0x10000632, 8) | ? | — | 1275 | 5128 | 3853 |
| pCVar2 | (unique, 0x1000063a, 8) | ? | — | 1275 | 5129 | 3854 |
| pCVar3 | (unique, 0x100005da, 8) | ? | — | 559 | 5117 | 4558 |
| local_a0 | (register, 0x5000, 4) | ? | — | 517 | 3987 | 3470 |
| local_a0 | (register, 0x5020, 4) | ? | — | 1118 | 3987 | 2869 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 824 | 3987 | 3163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x6c7428 | FLOAT_MULT@0x6c7450 |
| fVar12 | (register, 0x51c0, 4) | 0x6c74dc | FLOAT_SUB@0x6c7500, FLOAT_ADD@0x6c7540 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6c7644 | INDIRECT@0x6c764c |
| fVar13 | (register, 0x5100, 4) | 0x6c7428 | FLOAT_MULT@0x6c7434 |
| fVar13 | (register, 0x51a0, 4) | 0x6c74dc | FLOAT_SUB@0x6c7548, FLOAT_ADD@0x6c757c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6c74dc | FLOAT_SUB@0x6c7594, FLOAT_ADD@0x6c75f4 |
| fVar15 | (register, 0x5100, 4) | 0x6c74dc | FLOAT_SUB@0x6c74f8, FLOAT_ADD@0x6c7520 |
| uVar8 | (register, 0x40a8, 4) | 0x6c736c | INT_AND@0x6c75d0 |
| iVar9 | (register, 0x40b0, 4) | 0x6c736c | INT_LEFT@0x6c75c0 |
| fVar11 | (register, 0x5000, 4) | 0x6c73f4 | FLOAT_MULT@0x6c73f4 |
| fVar11 | (register, 0x5160, 4) | 0x6c74dc | FLOAT_SUB@0x6c754c, FLOAT_ADD@0x6c758c |
| fVar21 | (register, 0x51e0, 4) | 0x6c74dc | FLOAT_SUB@0x6c74fc, FLOAT_ADD@0x6c7534 |
| fVar18 | (register, 0x5180, 4) | 0x6c7428 | FLOAT_MULT@0x6c7454 |
| fVar19 | (register, 0x5180, 4) | 0x6c74dc | FLOAT_SUB@0x6c7544, FLOAT_ADD@0x6c7578 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6c74dc | FLOAT_SUB@0x6c7590, FLOAT_ADD@0x6c75f0 |
| uVar7 | (register, 0x40a0, 4) | 0x6c736c | INT_OR@0x6c75d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c7390 | PTRSUB@0x6c7398, PTRSUB@0x6c73ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c74e8 | PTRSUB@0x6c74ec, PTRSUB@0x6c74ec, PTRSUB@0x6c74f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c7530 | PTRSUB@0x6c7538, PTRSUB@0x6c7538, PTRSUB@0x6c753c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c7384 | PTRSUB@0x6c7394, PTRSUB@0x6c739c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c7440 | PTRSUB@0x6c7444, PTRSUB@0x6c7444, PTRSUB@0x6c744c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c7574 | PTRSUB@0x6c7580, PTRSUB@0x6c7580, PTRSUB@0x6c7584 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6c74dc | FLOAT_SUB@0x6c7598, FLOAT_ADD@0x6c75f8 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 303

## Decompiler AST

Nodes: 1607 | Edges: 1606

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7284 | — |
| block_1 | BlockNode | B1 | 0x6c72b8 | — |
| block_2 | BlockNode | B2 | 0x6c7360 | — |
| block_3 | BlockNode | B3 | 0x6c732c | — |
| block_4 | BlockNode | B4 | 0x6c736c | — |
| block_5 | BlockNode | B5 | 0x6c7384 | — |
| block_6 | BlockNode | B6 | 0x6c7384 | — |
| block_7 | BlockNode | B7 | 0x6c7390 | — |
| block_8 | BlockNode | B8 | 0x6c7390 | — |
| block_9 | BlockNode | B9 | 0x6c73f0 | — |
| block_10 | BlockNode | B10 | 0x6c73f4 | — |
| block_11 | BlockNode | B11 | 0x6c7410 | — |
| block_12 | BlockNode | B12 | 0x6c7404 | — |
| block_13 | BlockNode | B13 | 0x6c7428 | — |
| block_14 | BlockNode | B14 | 0x6c7440 | — |
| block_15 | BlockNode | B15 | 0x6c7440 | — |
| block_16 | BlockNode | B16 | 0x6c74ac | — |
| block_17 | BlockNode | B17 | 0x6c7470 | — |
| block_18 | BlockNode | B18 | 0x6c74dc | — |
| block_19 | BlockNode | B19 | 0x6c74e8 | — |
| block_20 | BlockNode | B20 | 0x6c74e8 | — |
| block_21 | BlockNode | B21 | 0x6c7530 | — |
| block_22 | BlockNode | B22 | 0x6c7530 | — |
| block_23 | BlockNode | B23 | 0x6c7574 | — |
| block_24 | BlockNode | B24 | 0x6c7574 | — |
| block_25 | BlockNode | B25 | 0x6c762c | — |
| block_26 | BlockNode | B26 | 0x6c7644 | — |
| block_27 | BlockNode | B27 | 0x6c7698 | — |
| stmt_0 | StmtNode | load | 0x6c72b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c72b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c72b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6c72b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6c7698, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6c72c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c72c0 | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c72c0 | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c72c0 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c72c0 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c72c0 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c72c0 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c72c0 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c72c0 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c72c0 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c72c0 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c72c0 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c72c0 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c72c0 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c72c0 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c72c0 | 19 |
| expr_39 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c72c0 | 20 |
| expr_41 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6c72cc | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c72cc | 22 |
| expr_45 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c72cc | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c72cc | 24 |
| expr_49 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c72cc | 25 |
| expr_51 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c72cc | 26 |
| expr_53 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c72cc | 27 |
| expr_55 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c72cc | 28 |
| expr_57 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c72cc | 29 |
| expr_59 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c72cc | 30 |
| expr_61 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c72cc | 31 |
| expr_63 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c72cc | 32 |
| expr_65 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c72cc | 33 |
| expr_67 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c72cc | 34 |
| expr_69 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c72cc | 35 |
| expr_71 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c72cc | 36 |
| expr_73 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c72cc | 37 |
| expr_75 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6c72d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c72d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c72d8 | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c72d8 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c72d8 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c72d8 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c72d8 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c72d8 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c72d8 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c72d8 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c72d8 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x42, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c72d8 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x42, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c72d8 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x42, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c72d8 | 51 |
| expr_103 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x42, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c72d8 | 52 |
| expr_105 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c72d8 | 53 |
| expr_107 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x42, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c72d8 | 54 |
| expr_109 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x42, 4) | — | — |
| stmt_110 | StmtNode | call | 0x6c72e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c72e4 | 56 |
| expr_113 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x48, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c72e4 | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x48, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c72e4 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x48, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c72e4 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x48, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c72e4 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x48, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c72e4 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x48, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c72e4 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x48, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c72e4 | 63 |
| expr_127 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c72e4 | 64 |
| expr_129 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x48, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c72e4 | 65 |
| expr_131 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x48, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c72e4 | 66 |
| expr_133 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x48, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c72e4 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x48, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c72e4 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x48, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c72e4 | 69 |
| expr_139 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x48, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c72e4 | 70 |
| expr_141 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x48, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c72e4 | 71 |
| expr_143 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x48, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6c72f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c72f0 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c72f0 | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c72f0 | 75 |
| expr_151 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x4e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c72f0 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x4e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c72f0 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x4e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c72f0 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x4e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c72f0 | 79 |
| expr_159 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x4e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c72f0 | 80 |
| expr_161 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x4e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c72f0 | 81 |
| expr_163 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x4e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c72f0 | 82 |
| expr_165 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x4e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c72f0 | 83 |
| expr_167 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x4e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c72f0 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x4e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c72f0 | 85 |
| expr_171 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x4e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c72f0 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x4e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c72f0 | 87 |
| expr_175 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x4e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c72f0 | 88 |
| expr_177 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x4e, 4) | — | — |
| stmt_178 | StmtNode | call | 0x6c72fc | 89 |
| expr_179 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c72fc | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x52, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c72fc | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x52, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c72fc | 92 |
| expr_185 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x52, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c72fc | 93 |
| expr_187 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x52, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c72fc | 94 |
| expr_189 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x52, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c72fc | 95 |
| expr_191 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x52, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c72fc | 96 |
| expr_193 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x52, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c72fc | 97 |
| expr_195 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x52, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c72fc | 98 |
| expr_197 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x52, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c72fc | 99 |
| expr_199 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x52, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c72fc | 100 |
| expr_201 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x52, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c72fc | 101 |
| expr_203 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x52, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c72fc | 102 |
| expr_205 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x52, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c72fc | 103 |
| expr_207 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x52, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c72fc | 104 |
| expr_209 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x52, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c72fc | 105 |
| expr_211 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x52, 4) | — | — |
| stmt_212 | StmtNode | call | 0x6c7308 | 106 |
| expr_213 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000146, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c7308 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x56, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c7308 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c7308 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x56, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c7308 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x56, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c7308 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x56, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c7308 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x56, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c7308 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x56, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c7308 | 114 |
| expr_229 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x56, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c7308 | 115 |
| expr_231 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x56, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c7308 | 116 |
| expr_233 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x56, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c7308 | 117 |
| expr_235 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x56, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c7308 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x56, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c7308 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x56, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c7308 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x56, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c7308 | 121 |
| expr_243 | ExprNode | (ram, 0xe1e6f8, 4) (ram, 0xe1e6f8, 4), (const, 0x56, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c7308 | 122 |
| expr_245 | ExprNode | (ram, 0xe1e6fc, 2) (ram, 0xe1e6fc, 2), (const, 0x56, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c7308 | 123 |
| expr_247 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c7308 | 124 |
| expr_249 | ExprNode | (unique, 0x100005d6, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c7308 | 125 |
| expr_251 | ExprNode | (unique, 0x100005da, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6c730c | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c730c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6c7314 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c7314 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x6ac, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6c7318 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c7318 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x6b0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c731c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | call | 0x6c7320 | 133 |
| expr_267 | ExprNode | (unique, 0x10000662, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_268 | StmtNode | assignment | 0x6c7320 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x10000662, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c7328 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6c7328 | 136 |
| expr_273 | ExprNode | None (ram, 0x6c7360, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c7338 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c733c | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c7340 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c7344 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c7348 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c7348 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c734c | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c734c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c7350 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 4) (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c7354 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c7358 | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 4) (register, 0x50a0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6c735c | 148 |
| expr_297 | ExprNode | None (ram, 0x6c736c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c7360 | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c7364 | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c7368 | 151 |
| expr_303 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x6c736c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c736c | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c736c | 154 |
| expr_309 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c736c | 155 |
| expr_311 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c736c | 156 |
| expr_313 | ExprNode | (unique, 0x10000186, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c736c | 157 |
| expr_315 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c736c | 158 |
| expr_317 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c736c | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041e, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6c7370 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c7370 | 161 |
| expr_323 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c7370 | 162 |
| expr_325 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c7370 | 163 |
| expr_327 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c7370 | 164 |
| expr_329 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c7370 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000536, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c7374 | 166 |
| expr_333 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c7374 | 167 |
| expr_335 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c7374 | 168 |
| expr_337 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c7374 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043e, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c7378 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c7378 | 171 |
| expr_343 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c7378 | 172 |
| expr_345 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c7378 | 173 |
| expr_347 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c7378 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000054e, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c737c | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c7380 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6c7384 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c7384 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000632, 8), (unique, 0x1000063a, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c7384 | 179 |
| expr_359 | ExprNode | (unique, 0x10000632, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c7384 | 180 |
| expr_361 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000666, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c7384 | 181 |
| expr_363 | ExprNode | (unique, 0x10000666, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c7388 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c738c | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6c7390 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c7390 | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000622, 8), (unique, 0x1000062a, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c7390 | 186 |
| expr_373 | ExprNode | (unique, 0x10000622, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c7390 | 187 |
| expr_375 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x1000066e, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c7390 | 188 |
| expr_377 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6c7394 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c7394 | 190 |
| expr_381 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c7394 | 191 |
| expr_383 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c7394 | 192 |
| expr_385 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6c7398 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000466, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c7398 | 194 |
| expr_389 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c7398 | 195 |
| expr_391 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c7398 | 196 |
| expr_393 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6c739c | 197 |
| expr_395 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000676, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c739c | 198 |
| expr_397 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c739c | 199 |
| expr_399 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c739c | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000336, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c739c | 201 |
| expr_403 | ExprNode | (unique, 0x10000676, 8) (unique, 0xcb00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c73a8 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | load | 0x6c73ac | 203 |
| expr_407 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000067e, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c73ac | 204 |
| expr_409 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c73ac | 205 |
| expr_411 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c73ac | 206 |
| expr_413 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000346, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c73ac | 207 |
| expr_415 | ExprNode | (unique, 0x1000067e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c73bc | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c73bc | 209 |
| expr_419 | ExprNode | (register, 0x5044, 4) (register, 0x5064, 4), (register, 0x5044, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c73bc | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c73bc | 211 |
| expr_423 | ExprNode | (register, 0x5044, 4) (unique, 0x100005c6, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c73bc | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c73bc | 213 |
| expr_427 | ExprNode | (register, 0x5064, 4) (unique, 0x100005ce, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c73bc | 214 |
| expr_429 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000686, 8), (const, 0x20, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c73bc | 215 |
| expr_431 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000068e, 8), (const, 0x20, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c73bc | 216 |
| expr_433 | ExprNode | (unique, 0x10000686, 8) (register, 0x5040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c73bc | 217 |
| expr_435 | ExprNode | (unique, 0x1000068e, 8) (register, 0x5060, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c73c0 | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c73c0 | 219 |
| expr_439 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c73c4 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c73c4 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c73d0 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6c73d8 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c73dc | 224 |
| expr_449 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c73e4 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc1200000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c73f0 | 226 |
| expr_453 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x6c73f0 | 227 |
| expr_455 | ExprNode | None (ram, 0x6c73f4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6c73f0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6c73f4 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6c73f4 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | call | 0x6c73f8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000696, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_464 | StmtNode | assignment | 0x6c73f8 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (unique, 0x10000696, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6c73fc | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f533333, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6c73fc | 234 |
| expr_469 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3e333333, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6c7400 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c72b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c72b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 2 | 0x6c72b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c72b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7698, 1) |  | (ram, 0x6c7698, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6c72c0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 5 | 0x6c72c0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x38, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x38, 4) | inferred |
| 6 | 0x6c72c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38, 4) | inferred |
| 7 | 0x6c72c0 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x38, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x38, 4) | inferred |
| 8 | 0x6c72c0 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x38, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x38, 4) | inferred |
| 9 | 0x6c72c0 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x38, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x38, 4) | inferred |
| 10 | 0x6c72c0 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x38, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x38, 4) | inferred |
| 11 | 0x6c72c0 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x38, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x38, 4) | inferred |
| 12 | 0x6c72c0 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x38, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x38, 4) | inferred |
| 13 | 0x6c72c0 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x38, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x38, 4) | inferred |
| 14 | 0x6c72c0 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x38, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x38, 4) | inferred |
| 15 | 0x6c72c0 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x38, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x38, 4) | inferred |
| 16 | 0x6c72c0 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x38, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x38, 4) | inferred |
| 17 | 0x6c72c0 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x38, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x38, 4) | inferred |
| 18 | 0x6c72c0 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x38, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x38, 4) | inferred |
| 19 | 0x6c72c0 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x38, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x38, 4) | inferred |
| 20 | 0x6c72c0 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x38, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x38, 4) | inferred |
| 21 | 0x6c72cc | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 22 | 0x6c72cc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x3e, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x6c72cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x6c72cc | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x3e, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x3e, 4) | inferred |
| 25 | 0x6c72cc | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x3e, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x3e, 4) | inferred |
| 26 | 0x6c72cc | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x3e, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x6c72cc | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x3e, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x3e, 4) | inferred |
| 28 | 0x6c72cc | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x3e, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x3e, 4) | inferred |
| 29 | 0x6c72cc | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x3e, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x3e, 4) | inferred |
| 30 | 0x6c72cc | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x3e, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x3e, 4) | inferred |
| 31 | 0x6c72cc | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x3e, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x6c72cc | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x3e, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x6c72cc | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x3e, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x3e, 4) | inferred |
| 34 | 0x6c72cc | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x3e, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x6c72cc | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x3e, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x3e, 4) | inferred |
| 36 | 0x6c72cc | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x3e, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x3e, 4) | inferred |
| 37 | 0x6c72cc | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x3e, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x3e, 4) | inferred |
| 38 | 0x6c72d8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 39 | 0x6c72d8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x42, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x42, 4) | inferred |
| 40 | 0x6c72d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 41 | 0x6c72d8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x42, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x42, 4) | inferred |
| 42 | 0x6c72d8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x42, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x42, 4) | inferred |
| 43 | 0x6c72d8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x42, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x42, 4) | inferred |
| 44 | 0x6c72d8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x42, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x42, 4) | inferred |
| 45 | 0x6c72d8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x42, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x42, 4) | inferred |
| 46 | 0x6c72d8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x42, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x42, 4) | inferred |
| 47 | 0x6c72d8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x42, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x42, 4) | inferred |
| 48 | 0x6c72d8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x42, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x42, 4) | inferred |
| 49 | 0x6c72d8 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x42, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x42, 4) | inferred |
| 50 | 0x6c72d8 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x42, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x42, 4) | inferred |
| 51 | 0x6c72d8 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x42, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x42, 4) | inferred |
| 52 | 0x6c72d8 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x42, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x42, 4) | inferred |
| 53 | 0x6c72d8 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x42, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x42, 4) | inferred |
| 54 | 0x6c72d8 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x42, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x42, 4) | inferred |
| 55 | 0x6c72e4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 56 | 0x6c72e4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x48, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x48, 4) | inferred |
| 57 | 0x6c72e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x48, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x48, 4) | inferred |
| 58 | 0x6c72e4 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x48, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x48, 4) | inferred |
| 59 | 0x6c72e4 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x48, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x48, 4) | inferred |
| 60 | 0x6c72e4 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x48, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x48, 4) | inferred |
| 61 | 0x6c72e4 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x48, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x48, 4) | inferred |
| 62 | 0x6c72e4 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x48, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x48, 4) | inferred |
| 63 | 0x6c72e4 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x48, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x48, 4) | inferred |
| 64 | 0x6c72e4 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x48, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x48, 4) | inferred |
| 65 | 0x6c72e4 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x48, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x48, 4) | inferred |
| 66 | 0x6c72e4 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x48, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x48, 4) | inferred |
| 67 | 0x6c72e4 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x48, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x48, 4) | inferred |
| 68 | 0x6c72e4 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x48, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x48, 4) | inferred |
| 69 | 0x6c72e4 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x48, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x48, 4) | inferred |
| 70 | 0x6c72e4 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x48, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x48, 4) | inferred |
| 71 | 0x6c72e4 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x48, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x48, 4) | inferred |
| 72 | 0x6c72f0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 73 | 0x6c72f0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4e, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4e, 4) | inferred |
| 74 | 0x6c72f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e, 4) | inferred |
| 75 | 0x6c72f0 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x4e, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x4e, 4) | inferred |
| 76 | 0x6c72f0 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x4e, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x4e, 4) | inferred |
| 77 | 0x6c72f0 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x4e, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x4e, 4) | inferred |
| 78 | 0x6c72f0 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x4e, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x4e, 4) | inferred |
| 79 | 0x6c72f0 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x4e, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x4e, 4) | inferred |
| 80 | 0x6c72f0 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x4e, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x4e, 4) | inferred |
| 81 | 0x6c72f0 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x4e, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x4e, 4) | inferred |
| 82 | 0x6c72f0 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x4e, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x4e, 4) | inferred |
| 83 | 0x6c72f0 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x4e, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x4e, 4) | inferred |
| 84 | 0x6c72f0 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x4e, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x4e, 4) | inferred |
| 85 | 0x6c72f0 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x4e, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x4e, 4) | inferred |
| 86 | 0x6c72f0 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x4e, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x4e, 4) | inferred |
| 87 | 0x6c72f0 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x4e, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x4e, 4) | inferred |
| 88 | 0x6c72f0 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x4e, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x4e, 4) | inferred |
| 89 | 0x6c72fc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 90 | 0x6c72fc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x52, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x52, 4) | inferred |
| 91 | 0x6c72fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x52, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x52, 4) | inferred |
| 92 | 0x6c72fc | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x52, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x52, 4) | inferred |
| 93 | 0x6c72fc | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x52, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x52, 4) | inferred |
| 94 | 0x6c72fc | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x52, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x52, 4) | inferred |
| 95 | 0x6c72fc | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x52, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x52, 4) | inferred |
| 96 | 0x6c72fc | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x52, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x52, 4) | inferred |
| 97 | 0x6c72fc | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x52, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x52, 4) | inferred |
| 98 | 0x6c72fc | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x52, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x52, 4) | inferred |
| 99 | 0x6c72fc | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x52, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x52, 4) | inferred |
| 100 | 0x6c72fc | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x52, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x52, 4) | inferred |
| 101 | 0x6c72fc | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x52, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x52, 4) | inferred |
| 102 | 0x6c72fc | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x52, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x52, 4) | inferred |
| 103 | 0x6c72fc | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x52, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x52, 4) | inferred |
| 104 | 0x6c72fc | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x52, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x52, 4) | inferred |
| 105 | 0x6c72fc | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x52, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x52, 4) | inferred |
| 106 | 0x6c7308 | (ram, 0x321f40, 8)((const, 0x1d, 4), (unique, 0x10000146, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000146, 8) | inferred |
| 107 | 0x6c7308 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x56, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x56, 4) | inferred |
| 108 | 0x6c7308 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56, 4) | inferred |
| 109 | 0x6c7308 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x56, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x56, 4) | inferred |
| 110 | 0x6c7308 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x56, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x56, 4) | inferred |
| 111 | 0x6c7308 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x56, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x56, 4) | inferred |
| 112 | 0x6c7308 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x56, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x56, 4) | inferred |
| 113 | 0x6c7308 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x56, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x56, 4) | inferred |
| 114 | 0x6c7308 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x56, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x56, 4) | inferred |
| 115 | 0x6c7308 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x56, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x56, 4) | inferred |
| 116 | 0x6c7308 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x56, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x56, 4) | inferred |
| 117 | 0x6c7308 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x56, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x56, 4) | inferred |
| 118 | 0x6c7308 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x56, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x56, 4) | inferred |
| 119 | 0x6c7308 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x56, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x56, 4) | inferred |
| 120 | 0x6c7308 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x56, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x56, 4) | inferred |
| 121 | 0x6c7308 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x56, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x56, 4) | inferred |
| 122 | 0x6c7308 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x56, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x56, 4) | inferred |
| 123 | 0x6c7308 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6c7308 | (unique, 0x100005d6, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x100005d6, 4) | (ram, 0xcba8e4, 4) | inferred |
| 125 | 0x6c7308 | (unique, 0x100005da, 8) = copy((ram, 0xcba8e8, 8)) | (unique, 0x100005da, 8) | (ram, 0xcba8e8, 8) | inferred |
| 126 | 0x6c730c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6c730c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 128 | 0x6c7314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6c7314 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x6ac, 8) | inferred |
| 130 | 0x6c7318 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x6c7318 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x6b0, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x6b0, 8) | inferred |
| 132 | 0x6c731c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x6c7320 | (unique, 0x10000662, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000662, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 134 | 0x6c7320 | (register, 0x5000, 4) = cast((unique, 0x10000662, 4)) | (register, 0x5000, 4) | (unique, 0x10000662, 4) | inferred |
| 135 | 0x6c7328 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6c7328 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c7360, 1) |  | (ram, 0x6c7360, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x6c7338 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x6c733c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 139 | 0x6c7340 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6c7344 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x6c7348 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 142 | 0x6c7348 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6c734c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 144 | 0x6c734c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x6c7350 | (register, 0x40a0, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a0, 4) | (register, 0x5040, 4) | inferred |
| 146 | 0x6c7354 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 147 | 0x6c7358 | (register, 0x40a8, 4) = trunc((register, 0x50a0, 4)) | (register, 0x40a8, 4) | (register, 0x50a0, 4) | inferred |
| 148 | 0x6c735c | branch((ram, 0x6c736c, 1)) |  | (ram, 0x6c736c, 1) | inferred |
| 149 | 0x6c7360 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x6c7364 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x6c7368 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x6c736c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6c736c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 154 | 0x6c736c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 155 | 0x6c736c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 156 | 0x6c736c | (unique, 0x10000186, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6c736c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c736c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6c736c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041e, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6c7370 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x6c7370 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6c7370 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6c7370 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6c7370 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6c7370 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000536, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6c7374 | (unique, 0x100001a6, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c7374 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c7374 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6c7374 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043e, 8), (const, 0x8, 8) | inferred |
| 170 | 0x6c7378 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6c7378 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6c7378 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6c7378 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6c7378 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000054e, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6c737c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6c7380 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 177 | 0x6c7384 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6c7384 | (unique, 0x3b500, 8) = phi((unique, 0x10000632, 8), (unique, 0x1000063a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000632, 8), (unique, 0x1000063a, 8) | inferred |
| 179 | 0x6c7384 | (unique, 0x10000632, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000632, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x6c7384 | (unique, 0x1000063a, 8) = copy((unique, 0x10000666, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000666, 8) | inferred |
| 181 | 0x6c7384 | (unique, 0x10000666, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000666, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6c7388 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 183 | 0x6c738c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6c7390 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6c7390 | (unique, 0x3b500, 8) = phi((unique, 0x10000622, 8), (unique, 0x1000062a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000622, 8), (unique, 0x1000062a, 8) | inferred |
| 186 | 0x6c7390 | (unique, 0x10000622, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000622, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6c7390 | (unique, 0x1000062a, 8) = copy((unique, 0x1000066e, 8)) | (unique, 0x1000062a, 8) | (unique, 0x1000066e, 8) | inferred |
| 188 | 0x6c7390 | (unique, 0x1000066e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066e, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x6c7394 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 190 | 0x6c7394 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6c7394 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6c7394 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6c7398 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 194 | 0x6c7398 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6c7398 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6c7398 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6c739c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 198 | 0x6c739c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6c739c | (unique, 0x10000336, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6c739c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000336, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6c739c | (unique, 0x10000676, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000676, 8) | (unique, 0xcb00, 8) | inferred |
| 202 | 0x6c73a8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x6c73ac | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000067e, 8) | exact |
| 204 | 0x6c73ac | (unique, 0x100001f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6c73ac | (unique, 0x10000346, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6c73ac | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000346, 8), (const, 0x4, 8) | inferred |
| 207 | 0x6c73ac | (unique, 0x1000067e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000067e, 8) | (unique, 0xcb00, 8) | inferred |
| 208 | 0x6c73bc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x6c73bc | (register, 0x5044, 4) = float_sub((register, 0x5064, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5044, 4) | inferred |
| 210 | 0x6c73bc | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 211 | 0x6c73bc | (register, 0x5044, 4) = subpiece((unique, 0x100005c6, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100005c6, 8), (const, 0x0, 4) | inferred |
| 212 | 0x6c73bc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 213 | 0x6c73bc | (register, 0x5064, 4) = subpiece((unique, 0x100005ce, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100005ce, 8), (const, 0x0, 4) | inferred |
| 214 | 0x6c73bc | (unique, 0x100005c6, 8) = int_right((unique, 0x10000686, 8), (const, 0x20, 4)) | (unique, 0x100005c6, 8) | (unique, 0x10000686, 8), (const, 0x20, 4) | inferred |
| 215 | 0x6c73bc | (unique, 0x100005ce, 8) = int_right((unique, 0x1000068e, 8), (const, 0x20, 4)) | (unique, 0x100005ce, 8) | (unique, 0x1000068e, 8), (const, 0x20, 4) | inferred |
| 216 | 0x6c73bc | (unique, 0x10000686, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000686, 8) | (register, 0x5040, 8) | inferred |
| 217 | 0x6c73bc | (unique, 0x1000068e, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000068e, 8) | (register, 0x5060, 8) | inferred |
| 218 | 0x6c73c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x6c73c0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 220 | 0x6c73c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x6c73c4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x6c73d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 223 | 0x6c73d8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 224 | 0x6c73dc | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x6c73e4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc1200000, 4) | inferred |
| 226 | 0x6c73f0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x6c73f0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c73f4, 1) |  | (ram, 0x6c73f4, 1), (unique, 0x177b00, 1) | inferred |
| 228 | 0x6c73f0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x6c73f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 230 | 0x6c73f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x6c73f8 | (unique, 0x10000696, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000696, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 232 | 0x6c73f8 | (register, 0x5000, 4) = cast((unique, 0x10000696, 4)) | (register, 0x5000, 4) | (unique, 0x10000696, 4) | inferred |
| 233 | 0x6c73fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f533333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f533333, 4) | inferred |
| 234 | 0x6c73fc | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3e333333, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3e333333, 4) | inferred |
| 235 | 0x6c7400 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6c7400 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7410, 1) |  | (ram, 0x6c7410, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x6c7404 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 238 | 0x6c7404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 239 | 0x6c7404 | (unique, 0x10000206, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6c7404 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x4, 8) | inferred |
| 241 | 0x6c7408 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x6c7408 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x8, 8) | inferred |
| 243 | 0x6c740c | branch((ram, 0x6c7428, 1)) |  | (ram, 0x6c7428, 1) | inferred |
| 244 | 0x6c7418 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (ram, 0xcba8e4, 4) | inferred |
| 245 | 0x6c7418 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x472, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x472, 4) | inferred |
| 246 | 0x6c7418 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x472, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x472, 4) | inferred |
| 247 | 0x6c7418 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x472, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x472, 4) | inferred |
| 248 | 0x6c7418 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x472, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x472, 4) | inferred |
| 249 | 0x6c7418 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x472, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x472, 4) | inferred |
| 250 | 0x6c7418 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x472, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x472, 4) | inferred |
| 251 | 0x6c7418 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x472, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x472, 4) | inferred |
| 252 | 0x6c7418 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x472, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x472, 4) | inferred |
| 253 | 0x6c7418 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x472, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x472, 4) | inferred |
| 254 | 0x6c7418 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x472, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x472, 4) | inferred |
| 255 | 0x6c7418 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x472, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x472, 4) | inferred |
| 256 | 0x6c7418 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x472, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x472, 4) | inferred |
| 257 | 0x6c7418 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x472, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x472, 4) | inferred |
| 258 | 0x6c7418 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x472, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x472, 4) | inferred |
| 259 | 0x6c7418 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x472, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x472, 4) | inferred |
| 260 | 0x6c7418 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x472, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x472, 4) | inferred |
| 261 | 0x6c7424 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x100005d6, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x100005d6, 4) | inferred |
| 262 | 0x6c7424 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x47a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x47a, 4) | inferred |
| 263 | 0x6c7424 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47a, 4) | inferred |
| 264 | 0x6c7424 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x47a, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x47a, 4) | inferred |
| 265 | 0x6c7424 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x47a, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x47a, 4) | inferred |
| 266 | 0x6c7424 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x47a, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x47a, 4) | inferred |
| 267 | 0x6c7424 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x47a, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x47a, 4) | inferred |
| 268 | 0x6c7424 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x47a, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x47a, 4) | inferred |
| 269 | 0x6c7424 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x47a, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x47a, 4) | inferred |
| 270 | 0x6c7424 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x47a, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x47a, 4) | inferred |
| 271 | 0x6c7424 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x47a, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x47a, 4) | inferred |
| 272 | 0x6c7424 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x47a, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x47a, 4) | inferred |
| 273 | 0x6c7424 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x47a, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x47a, 4) | inferred |
| 274 | 0x6c7424 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x47a, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x47a, 4) | inferred |
| 275 | 0x6c7424 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x47a, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x47a, 4) | inferred |
| 276 | 0x6c7424 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x47a, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x47a, 4) | inferred |
| 277 | 0x6c7424 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x47a, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x47a, 4) | inferred |
| 278 | 0x6c7428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x6c7428 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 280 | 0x6c7428 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x6c7428 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x6c7428 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 283 | 0x6c7428 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 284 | 0x6c7428 | (ram, 0xdfe6f8, 4) = phi((ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4) | inferred |
| 285 | 0x6c7428 | (ram, 0xdfe6fc, 4) = phi((ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4) | inferred |
| 286 | 0x6c7428 | (ram, 0xdfe700, 4) = phi((ram, 0xdfe700, 4), (ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (ram, 0xdfe700, 4) | inferred |
| 287 | 0x6c7428 | (ram, 0xdfe710, 4) = phi((ram, 0xdfe710, 4), (ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (ram, 0xdfe710, 4) | inferred |
| 288 | 0x6c7428 | (ram, 0xdfe71c, 4) = phi((ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4) | inferred |
| 289 | 0x6c7428 | (ram, 0xdfe720, 4) = phi((ram, 0xdfe720, 4), (ram, 0xdfe720, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (ram, 0xdfe720, 4) | inferred |
| 290 | 0x6c7428 | (ram, 0xdfe724, 4) = phi((ram, 0xdfe724, 4), (ram, 0xdfe724, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (ram, 0xdfe724, 4) | inferred |
| 291 | 0x6c7428 | (ram, 0xdfe734, 4) = phi((ram, 0xdfe734, 4), (ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (ram, 0xdfe734, 4) | inferred |
| 292 | 0x6c7428 | (ram, 0xdfe740, 4) = phi((ram, 0xdfe740, 4), (ram, 0xdfe740, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (ram, 0xdfe740, 4) | inferred |
| 293 | 0x6c7428 | (ram, 0xdfe744, 4) = phi((ram, 0xdfe744, 4), (ram, 0xdfe744, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (ram, 0xdfe744, 4) | inferred |
| 294 | 0x6c7428 | (ram, 0xdfe748, 4) = phi((ram, 0xdfe748, 4), (ram, 0xdfe748, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (ram, 0xdfe748, 4) | inferred |
| 295 | 0x6c7428 | (ram, 0xdfe758, 4) = phi((ram, 0xdfe758, 4), (ram, 0xdfe758, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (ram, 0xdfe758, 4) | inferred |
| 296 | 0x6c7428 | (ram, 0xe1e6f8, 4) = phi((ram, 0xe1e6f8, 4), (ram, 0xe1e6f8, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (ram, 0xe1e6f8, 4) | inferred |
| 297 | 0x6c7428 | (ram, 0xe1e6fc, 2) = phi((ram, 0xe1e6fc, 2), (ram, 0xe1e6fc, 2)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (ram, 0xe1e6fc, 2) | inferred |
| 298 | 0x6c7428 | (unique, 0x1000021e, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6c7428 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6c7428 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6c7428 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8), (const, 0x18, 8) | inferred |
| 302 | 0x6c742c | (unique, 0x1000022e, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6c742c | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6c742c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6c742c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 306 | 0x6c7434 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 307 | 0x6c7438 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 308 | 0x6c743c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6c7440 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 310 | 0x6c7440 | (unique, 0x3b500, 8) = phi((unique, 0x10000612, 8), (unique, 0x1000061a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000612, 8), (unique, 0x1000061a, 8) | inferred |
| 311 | 0x6c7440 | (unique, 0x10000612, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000612, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x6c7440 | (unique, 0x1000061a, 8) = copy((unique, 0x1000069a, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000069a, 8) | inferred |
| 313 | 0x6c7440 | (unique, 0x1000069a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000069a, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x6c7444 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 315 | 0x6c7444 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x6c7444 | (unique, 0x10000246, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6c7444 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6c7444 | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6c7444 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6c7444 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6c7444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | inferred |
| 322 | 0x6c7448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x6c7448 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x720, 8) | inferred |
| 324 | 0x6c744c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x6c744c | (unique, 0x10000266, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6c744c | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6c744c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0x8, 8) | inferred |
| 328 | 0x6c7450 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x6c7454 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 330 | 0x6c7458 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 331 | 0x6c745c | (register, 0x51e0, 4) = float_add((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 332 | 0x6c7460 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 333 | 0x6c7464 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 334 | 0x6c7468 | (register, 0x51c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 335 | 0x6c746c | if ((register, 0x108, 1)) goto (ram, 0x6c74ac, 1) |  | (ram, 0x6c74ac, 1), (register, 0x108, 1) | inferred |
| 336 | 0x6c7470 | (register, 0x5080, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 337 | 0x6c7474 | (register, 0x50a0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x6c7478 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 339 | 0x6c747c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 340 | 0x6c7480 | (register, 0x50c0, 4) = float_sub((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 341 | 0x6c7484 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 342 | 0x6c7488 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 343 | 0x6c748c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x6c7494 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x6c7498 | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 346 | 0x6c749c | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 347 | 0x6c74a0 | (register, 0x5160, 4) = float_add((register, 0x5140, 4), (register, 0x50c0, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 348 | 0x6c74a8 | branch((ram, 0x6c74dc, 1)) |  | (ram, 0x6c74dc, 1) | inferred |
| 349 | 0x6c74a8 | (unique, 0x10000642, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000642, 4) | (register, 0x51c0, 4) | inferred |
| 350 | 0x6c74ac | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 351 | 0x6c74b0 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x6c74b4 | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 353 | 0x6c74b8 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x6c74c0 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 355 | 0x6c74c4 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 356 | 0x6c74c8 | (register, 0x51e0, 4) = float_add((register, 0x5060, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x51e0, 4) | inferred |
| 357 | 0x6c74cc | (register, 0x5160, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 358 | 0x6c74d0 | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 359 | 0x6c74dc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 360 | 0x6c74dc | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 361 | 0x6c74dc | (register, 0x51c0, 4) = phi((unique, 0x10000642, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (unique, 0x10000642, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x6c74dc | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 363 | 0x6c74dc | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 364 | 0x6c74dc | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 365 | 0x6c74dc | (stack, 0xffffffffffffff60, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 366 | 0x6c74dc | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x6c74dc | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x6c74dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100005da, 8), (const, 0x30, 8) | inferred |
| 369 | 0x6c74e0 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 370 | 0x6c74e0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6c74e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 372 | 0x6c74e4 | (register, 0x108, 1) = int_notequal((unique, 0x100005da, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6c74e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 374 | 0x6c74e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000602, 8), (unique, 0x1000060a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000602, 8), (unique, 0x1000060a, 8) | inferred |
| 375 | 0x6c74e8 | (unique, 0x10000602, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x6c74e8 | (unique, 0x1000060a, 8) = copy((unique, 0x100006a2, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100006a2, 8) | inferred |
| 377 | 0x6c74e8 | (unique, 0x100006a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a2, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x6c74ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 379 | 0x6c74ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 380 | 0x6c74ec | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6c74ec | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6c74ec | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6c74ec | (unique, 0x100004be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6c74ec | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6c74ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 386 | 0x6c74f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x6c74f0 | (unique, 0x100003be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6c74f0 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6c74f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x8, 8) | inferred |
| 390 | 0x6c74f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 391 | 0x6c74f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 392 | 0x6c74fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 393 | 0x6c7500 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 394 | 0x6c750c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 395 | 0x6c750c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x267, 4) | inferred |
| 396 | 0x6c750c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x267, 4) | inferred |
| 397 | 0x6c750c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x267, 4) | inferred |
| 398 | 0x6c750c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x267, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x267, 4) | inferred |
| 399 | 0x6c750c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x267, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x267, 4) | inferred |
| 400 | 0x6c750c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x267, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x267, 4) | inferred |
| 401 | 0x6c750c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x267, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x267, 4) | inferred |
| 402 | 0x6c750c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x267, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x267, 4) | inferred |
| 403 | 0x6c750c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x267, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x267, 4) | inferred |
| 404 | 0x6c750c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x267, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x267, 4) | inferred |
| 405 | 0x6c750c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x267, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x267, 4) | inferred |
| 406 | 0x6c750c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x267, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x267, 4) | inferred |
| 407 | 0x6c750c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x267, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x267, 4) | inferred |
| 408 | 0x6c750c | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x267, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x267, 4) | inferred |
| 409 | 0x6c750c | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x267, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x267, 4) | inferred |
| 410 | 0x6c750c | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x267, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x267, 4) | inferred |
| 411 | 0x6c750c | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x267, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x267, 4) | inferred |
| 412 | 0x6c750c | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x267, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x267, 4) | inferred |
| 413 | 0x6c750c | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x267, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x267, 4) | inferred |
| 414 | 0x6c751c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 415 | 0x6c7520 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 416 | 0x6c7524 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 417 | 0x6c7528 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6c7530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 419 | 0x6c7530 | (unique, 0x3b500, 8) = phi((unique, 0x100005f2, 8), (unique, 0x100005fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f2, 8), (unique, 0x100005fa, 8) | inferred |
| 420 | 0x6c7530 | (unique, 0x100005f2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f2, 8) | (unique, 0x23700, 8) | inferred |
| 421 | 0x6c7530 | (unique, 0x100005fa, 8) = copy((unique, 0x100006aa, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100006aa, 8) | inferred |
| 422 | 0x6c7530 | (unique, 0x100006aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006aa, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x6c7534 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 424 | 0x6c7538 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 425 | 0x6c7538 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 426 | 0x6c7538 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6c7538 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6c7538 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6c7538 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6c7538 | (unique, 0x10000586, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6c7538 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e6, 8), (const, 0x4, 8) | inferred |
| 432 | 0x6c753c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x6c753c | (unique, 0x100003e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6c753c | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6c753c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8) | inferred |
| 436 | 0x6c7540 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 437 | 0x6c7544 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 438 | 0x6c7548 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 439 | 0x6c754c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 440 | 0x6c7558 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 441 | 0x6c7558 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x2d1, 4) | inferred |
| 442 | 0x6c7558 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x2d1, 4) | inferred |
| 443 | 0x6c7558 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x2d1, 4) | inferred |
| 444 | 0x6c7558 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2d1, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2d1, 4) | inferred |
| 445 | 0x6c7558 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d1, 4) | inferred |
| 446 | 0x6c7558 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x2d1, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x2d1, 4) | inferred |
| 447 | 0x6c7558 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x2d1, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x2d1, 4) | inferred |
| 448 | 0x6c7558 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x2d1, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x2d1, 4) | inferred |
| 449 | 0x6c7558 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x2d1, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x2d1, 4) | inferred |
| 450 | 0x6c7558 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x2d1, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x2d1, 4) | inferred |
| 451 | 0x6c7558 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x2d1, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x2d1, 4) | inferred |
| 452 | 0x6c7558 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x2d1, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x2d1, 4) | inferred |
| 453 | 0x6c7558 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x2d1, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x2d1, 4) | inferred |
| 454 | 0x6c7558 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x2d1, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x2d1, 4) | inferred |
| 455 | 0x6c7558 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x2d1, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x2d1, 4) | inferred |
| 456 | 0x6c7558 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x2d1, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x2d1, 4) | inferred |
| 457 | 0x6c7558 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x2d1, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x2d1, 4) | inferred |
| 458 | 0x6c7558 | (ram, 0xe1e6f8, 4) = indirect((ram, 0xe1e6f8, 4), (const, 0x2d1, 4)) | (ram, 0xe1e6f8, 4) | (ram, 0xe1e6f8, 4), (const, 0x2d1, 4) | inferred |
| 459 | 0x6c7558 | (ram, 0xe1e6fc, 2) = indirect((ram, 0xe1e6fc, 2), (const, 0x2d1, 4)) | (ram, 0xe1e6fc, 2) | (ram, 0xe1e6fc, 2), (const, 0x2d1, 4) | inferred |
| 460 | 0x6c756c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 461 | 0x6c7570 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 462 | 0x6c7574 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 463 | 0x6c7574 | (unique, 0x3b500, 8) = phi((unique, 0x100005e2, 8), (unique, 0x100005ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e2, 8), (unique, 0x100005ea, 8) | inferred |
| 464 | 0x6c7574 | (unique, 0x100005e2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e2, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x6c7574 | (unique, 0x100005ea, 8) = copy((unique, 0x100006b2, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100006b2, 8) | inferred |
| 466 | 0x6c7574 | (unique, 0x100006b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b2, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x6c7578 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 468 | 0x6c757c | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 469 | 0x6c7580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000059e, 8) | exact |
| 470 | 0x6c7580 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 471 | 0x6c7580 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6c7580 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6c7580 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6c7580 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 475 | 0x6c7580 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 476 | 0x6c7580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 477 | 0x6c7584 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x6c7584 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 479 | 0x6c7584 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 480 | 0x6c7584 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 481 | 0x6c758c | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 482 | 0x6c7590 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 483 | 0x6c7594 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 484 | 0x6c7598 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 485 | 0x6c759c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 486 | 0x6c75a8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 487 | 0x6c75a8 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x34b, 4) | inferred |
| 488 | 0x6c75a8 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x34b, 4) | inferred |
| 489 | 0x6c75a8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x34b, 4) | inferred |
| 490 | 0x6c75a8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x34b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x34b, 4) | inferred |
| 491 | 0x6c75a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34b, 4) | inferred |
| 492 | 0x6c75a8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x34b, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x34b, 4) | inferred |
| 493 | 0x6c75a8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x34b, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x34b, 4) | inferred |
| 494 | 0x6c75a8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x34b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x34b, 4) | inferred |
| 495 | 0x6c75a8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x34b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x34b, 4) | inferred |
| 496 | 0x6c75a8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x34b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x34b, 4) | inferred |
| 497 | 0x6c75a8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x34b, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x34b, 4) | inferred |
| 498 | 0x6c75a8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x34b, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x34b, 4) | inferred |
| 499 | 0x6c75a8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x34b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x34b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7284\n0x6c72b4"]
    BB1["Block 1\n0x6c72b8\n0x6c7328"]
    BB2["Block 2\n0x6c7360\n0x6c7368"]
    BB3["Block 3\n0x6c732c\n0x6c735c"]
    BB4["Block 4\n0x6c736c\n0x6c7384"]
    BB5["Block 5\n0x6c7384\n0x6c7384"]
    BB6["Block 6\n0x6c7384\n0x6c7390"]
    BB7["Block 7\n0x6c7390\n0x6c7390"]
    BB8["Block 8\n0x6c7390\n0x6c73f0"]
    BB9["Block 9\n0x6c73f0\n0x6c73f0"]
    BB10["Block 10\n0x6c73f4\n0x6c7400"]
    BB11["Block 11\n0x6c7410\n0x6c7424"]
    BB12["Block 12\n0x6c7404\n0x6c740c"]
    BB13["Block 13\n0x6c7428\n0x6c7440"]
    BB14["Block 14\n0x6c7440\n0x6c7440"]
    BB15["Block 15\n0x6c7440\n0x6c746c"]
    BB16["Block 16\n0x6c74ac\n0x6c74d8"]
    BB17["Block 17\n0x6c7470\n0x6c74a8"]
    BB18["Block 18\n0x6c74dc\n0x6c74e8"]
    BB19["Block 19\n0x6c74e8\n0x6c74e8"]
    BB20["Block 20\n0x6c74e8\n0x6c7530"]
    BB21["Block 21\n0x6c7530\n0x6c7530"]
    BB22["Block 22\n0x6c7530\n0x6c7574"]
    BB23["Block 23\n0x6c7574\n0x6c7574"]
    BB24["Block 24\n0x6c7574\n0x6c7628"]
    BB25["Block 25\n0x6c762c\n0x6c7640"]
    BB26["Block 26\n0x6c7644\n0x6c7694"]
    BB27["Block 27\n0x6c7698\n0x6c76bc"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7284 | 0x6c72b4 | 0 | 2 |
| 1 | 0x6c72b8 | 0x6c7328 | 1 | 2 |
| 2 | 0x6c7360 | 0x6c7368 | 1 | 1 |
| 3 | 0x6c732c | 0x6c735c | 1 | 1 |
| 4 | 0x6c736c | 0x6c7384 | 2 | 2 |
| 5 | 0x6c7384 | 0x6c7384 | 1 | 1 |
| 6 | 0x6c7384 | 0x6c7390 | 2 | 2 |
| 7 | 0x6c7390 | 0x6c7390 | 1 | 1 |
| 8 | 0x6c7390 | 0x6c73f0 | 2 | 2 |
| 9 | 0x6c73f0 | 0x6c73f0 | 1 | 1 |
| 10 | 0x6c73f4 | 0x6c7400 | 2 | 2 |
| 11 | 0x6c7410 | 0x6c7424 | 1 | 1 |
| 12 | 0x6c7404 | 0x6c740c | 1 | 1 |
| 13 | 0x6c7428 | 0x6c7440 | 2 | 2 |
| 14 | 0x6c7440 | 0x6c7440 | 1 | 1 |
| 15 | 0x6c7440 | 0x6c746c | 2 | 2 |
| 16 | 0x6c74ac | 0x6c74d8 | 1 | 1 |
| 17 | 0x6c7470 | 0x6c74a8 | 1 | 1 |
| 18 | 0x6c74dc | 0x6c74e8 | 2 | 2 |
| 19 | 0x6c74e8 | 0x6c74e8 | 1 | 1 |
| 20 | 0x6c74e8 | 0x6c7530 | 2 | 2 |
| 21 | 0x6c7530 | 0x6c7530 | 1 | 1 |
| 22 | 0x6c7530 | 0x6c7574 | 2 | 2 |
| 23 | 0x6c7574 | 0x6c7574 | 1 | 1 |
| 24 | 0x6c7574 | 0x6c7628 | 2 | 2 |
| 25 | 0x6c762c | 0x6c7640 | 1 | 1 |
| 26 | 0x6c7644 | 0x6c7694 | 2 | 1 |
| 27 | 0x6c7698 | 0x6c76bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7284\n0x6c72b7"]
    BB1["Block 1\n0x6c72b8\n0x6c732b"]
    BB2["Block 2\n0x6c732c\n0x6c735f"]
    BB3["Block 3\n0x6c7360\n0x6c736b"]
    BB4["Block 4\n0x6c736c\n0x6c7403"]
    BB5["Block 5\n0x6c7404\n0x6c740f"]
    BB6["Block 6\n0x6c7410\n0x6c7427"]
    BB7["Block 7\n0x6c7428\n0x6c746f"]
    BB8["Block 8\n0x6c7470\n0x6c74ab"]
    BB9["Block 9\n0x6c74ac\n0x6c74db"]
    BB10["Block 10\n0x6c74dc\n0x6c762b"]
    BB11["Block 11\n0x6c762c\n0x6c7643"]
    BB12["Block 12\n0x6c7644\n0x6c7697"]
    BB13["Block 13\n0x6c7698\n0x6c76bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7284 | 0x6c72b7 | 13 |
| 1 | 0x6c72b8 | 0x6c732b | 29 |
| 2 | 0x6c732c | 0x6c735f | 13 |
| 3 | 0x6c7360 | 0x6c736b | 3 |
| 4 | 0x6c736c | 0x6c7403 | 38 |
| 5 | 0x6c7404 | 0x6c740f | 3 |
| 6 | 0x6c7410 | 0x6c7427 | 6 |
| 7 | 0x6c7428 | 0x6c746f | 18 |
| 8 | 0x6c7470 | 0x6c74ab | 15 |
| 9 | 0x6c74ac | 0x6c74db | 12 |
| 10 | 0x6c74dc | 0x6c762b | 84 |
| 11 | 0x6c762c | 0x6c7643 | 6 |
| 12 | 0x6c7644 | 0x6c7697 | 21 |
| 13 | 0x6c7698 | 0x6c76bf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawTriangleForMouseRecruitPed["DrawTriangleForMouseRecruitPed"]
    DrawTriangleForMouseRecruitPed_caller["DrawTriangleForMouseRecruitPed"]
    DrawTriangleForMouseRecruitPed_caller --> DrawTriangleForMouseRecruitPed
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    DrawTriangleForMouseRecruitPed -->|"call"| None_callee
    None_callee[""]
    DrawTriangleForMouseRecruitPed -->|"call"| None_callee
    cosf_callee["cosf"]
    DrawTriangleForMouseRecruitPed -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawTriangleForMouseRecruitPed -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    DrawTriangleForMouseRecruitPed -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    DrawTriangleForMouseRecruitPed -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    DrawTriangleForMouseRecruitPed -->|"call"| Normalise_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangleForMouseRecruitPed -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x31c340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c72fc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7308` | No | Yes | RwRenderStateSet |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c7320` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c73f8` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6c7418` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6c7424` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6c750c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6c7558` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6c75a8` | No | Yes | Normalise |
| `RwIm3DTransform` | `—` | `0x319110` | `0x6c7624` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x6c763c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x6c7640` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c764c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7658` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7664` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7670` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c767c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7688` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6c7694` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f250` | — | — | DATA | No | Yes |
| `0x31c34c` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e148` | — | — | INDIRECTION | No | Yes |
| `0x8e7cf0` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`

# Function: `LoadObjectInstance`

> **Qualified Name:** `CFileLoader::LoadObjectInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d20fc` |
| **Signature** | `CEntity * LoadObjectInstance(CFileObjectInstance * pObject, char * pName)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x5d20fc` .. `0x5d25ef` |

## Function Metadata

**Comment:**

FileLoader.cpp:1726
DWARF DIE: 9c463a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d20fc
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: CEntity * LoadObjectInstance(CFileObjectInstance * pObject, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32f180 | CDummy
 * CALLEE: CDummyObject @ 0x320390 | CDummyObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x330010 | CBuilding
 * CALLEE: CBuilding @ 0x32a140 | CBuilding
 * CALLEE: CBuilding @ 0x326c10 | CBuilding
 * CALLEE: AllocateStaticMatrix @ 0x31aa50 | CPlaceable
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: SetRotate @ 0x32f450 | CMatrix
 * CALLEE: SetMatrixForTrainCrossing @ 0x32bfb0 | CObject
 * CALLEE: GetBoundingBox @ 0x3241e0 | CColStore
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: int | int
 * TYPE: /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   floa | /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   float   4   y   ""
   8   float   4   z   ""
   12   float   4   w   ""
}
Length: 16 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CRect * | CRect
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 * TYPE: CFileObjectInstance * | CFileObjectInstance
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* FileLoader.cpp:1726
   DWARF DIE: 9c463a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CFileLoader::LoadObjectInstance(CFileObjectInstance *pObject,char *pName)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  CEntity *this;
  CMatrix *pCVar4;
  CRect *pCVar5;
  uint8 uVar6;
  CBaseModelInfo *pCVar7;
  CColModel *pCVar8;
  CMatrix **ppCVar9;
  float fVar10;
  float extraout_s0;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CQuaternion local_70;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  iVar2 = pObject->instanceIndex;
  pCVar7 = CModelInfo::ms_modelInfoPtrs[iVar2];
  if (pCVar7 == (CBaseModelInfo *)0x0) {
    return (CEntity *)0x0;
  }
  if (iVar2 == 0x45de) {
    if (ABS(pObject->posx + -2264.039) < 0.01) {
      pObject->posx = pObject->posx + 2.0;
    }
  }
  else if (iVar2 == 0x28ca) {
    if (ABS(pObject->posx + 2573.1797) < 0.01) {
      fVar10 = pObject->posz;
      fVar11 = -0.2;
      goto LAB_005d21f0;
    }
  }
  else if ((iVar2 == 0x317) && (ABS(pObject->posx + 607.875) < 0.01)) {
    fVar10 = pObject->posz;
    fVar11 = -2.0;
LAB_005d21f0:
    pObject->posz = fVar10 + fVar11;
  }
  if (pCVar7->m_dynamicIndex == -1) {
    uVar3 = (*pCVar7->_vptr_CBaseModelInfo[5])(pCVar7);
    if (((uVar3 & 0xff) == 5) && ((pCVar7->m_flags & 0x100) != 0)) {
      this = CBuilding::operator_new(0x60);
                    /* Begin: inline void CAnimatedBuilding(CAnimatedBuilding * this) */
      CBuilding::CBuilding((CBuilding *)this);
      (((CDummy *)&this->super_CPlaceable)->super_CEntity).super_CPlaceable._vptr_CPlaceable =
           (_func_int **)&PTR__CEntity_00924f78;
    }
    else {
      this = CBuilding::operator_new(0x60);
      CBuilding::CBuilding((CBuilding *)this);
    }
    (*(((CDummy *)&this->super_CPlaceable)->super_CEntity).super_CPlaceable._vptr_CPlaceable[7])
              (this,(ulong)(uint)pObject->instanceIndex);
    if (((byte)pCVar7->m_flags >> 4 & 1) != 0) {
      this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x10000);
    }
    if (2.0 <= pCVar7->m_lodDistance) goto LAB_005d2320;
  }
  else {
    this = CDummy::operator_new(0x60);
    CDummyObject::CDummyObject((CDummyObject *)this);
    (*(((CDummy *)&this->super_CPlaceable)->super_CEntity).super_CPlaceable._vptr_CPlaceable[7])
              (this,(ulong)(uint)pObject->instanceIndex);
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)this->m_info & 7) != 4) goto LAB_005d2320;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar3 = (*CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
                    /* Begin: inline bool GlassObjectKeepsOwnModel(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsArtistGlass(CAtomicModelInfo * this) */
    if ((((ulong)uVar3 == 0) || ((*(ushort *)((ulong)uVar3 + 0x2c) & 0x7000 | 0x800) != 0x2800)) ||
       ((CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x7800) == 0x2800))
    goto LAB_005d2320;
  }
  this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffff7f);
LAB_005d2320:
  fVar10 = pObject->quatx;
  fVar11 = pObject->quaty;
  fVar12 = 0.05;
  fVar13 = ABS(fVar10);
                    /* Begin: inline float Abs(float f) */
  if (((0.05 < fVar13) || (fVar13 = ABS(fVar11), 0.05 < fVar13)) ||
     ((fVar11 != 0.0 &&
      ((fVar10 != 0.0 && (((uint)(pObject->field_8).areaCodeAndFlags >> 9 & 1) != 0)))))) {
    fVar12 = pObject->quatz;
    fVar10 = -fVar10;
    pObject->quatx = fVar10;
    pObject->quaty = -fVar11;
    pObject->quatz = -fVar12;
    CPlaceable::AllocateStaticMatrix(&this->super_CPlaceable);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar4 = (this->super_CPlaceable).m_pMat;
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar4 = (this->super_CPlaceable).m_pMat;
    }
    local_70.z = pObject->quatz;
    local_70.w = pObject->quatw;
    local_70.x = pObject->quatx;
    local_70.y = pObject->quaty;
    CMatrix::SetRotate(pCVar4,&local_70);
  }
  else {
    fVar14 = pObject->quatz;
    fVar11 = acosf(pObject->quatw);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    if (0.0 <= fVar14) {
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar10 = -2.0;
      fVar11 = fVar11 * -2.0;
    }
    else {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar4 = (this->super_CPlaceable).m_pMat;
      fVar11 = fVar11 + fVar11;
    }
    if (pCVar4 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (this->super_CPlaceable).m_transform.m_heading = fVar11;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar4,fVar11);
    }
  }
  ppCVar9 = &(this->super_CPlaceable).m_pMat;
  fVar11 = pObject->posy;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  fVar14 = pObject->posz;
  if (*ppCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CPlaceable).m_transform.m_translate.super_RwV3d.x = pObject->posx;
    (this->super_CPlaceable).m_transform.m_translate.super_RwV3d.y = fVar11;
    (this->super_CPlaceable).m_transform.m_translate.super_RwV3d.z = fVar14;
    uVar3 = (pObject->field_8).areaCodeAndFlags;
  }
  else {
    (*ppCVar9)->tx = pObject->posx;
    (*ppCVar9)->ty = fVar11;
    (*ppCVar9)->tz = fVar14;
    uVar3 = (pObject->field_8).areaCodeAndFlags;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x100000);
    uVar3 = (pObject->field_8).areaCodeAndFlags;
  }
  if ((uVar3 >> 0xb & 1) != 0) {
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x40000000);
    uVar3 = (pObject->field_8).areaCodeAndFlags;
  }
  if ((uVar3 >> 0xc & 1) != 0) {
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x80000000);
    uVar3 = (pObject->field_8).areaCodeAndFlags;
  }
  uVar6 = (uint8)uVar3;
  if ((uVar3 >> 8 & 1) != 0) {
                    /* Begin: inline void SetIsUnimportantStream(CEntity * this, bool
                       bUnimportantStream) */
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x20000000);
    uVar6 = (uint8)(pObject->field_8).areaCodeAndFlags;
  }
  this->m_areaCode = uVar6;
  this->m_pLod = (CEntity *)(long)pObject->lodIndex;
  if (pObject->instanceIndex == (uint)MI_TRAINCROSSING) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (*ppCVar9 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(&(this->super_CPlaceable).m_transform,*ppCVar9);
    }
    CPlaceable::AllocateStaticMatrix(&this->super_CPlaceable);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar4 = *ppCVar9;
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(&(this->super_CPlaceable).m_transform,*ppCVar9);
      pCVar4 = *ppCVar9;
    }
    CObject::SetMatrixForTrainCrossing(pCVar4,1.3508849);
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar8 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
  if (pCVar8 != (CColModel *)0x0) {
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: CColModel * colModel@[???] */
    if ((pCVar8->field_0x29 & 1) == 0) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xfffffffffffffffe);
    }
    else if (pCVar8->m_level != '\0') {
      (*(this->super_CPlaceable)._vptr_CPlaceable[10])(this);
      pCVar5 = CColStore::GetBoundingBox((uint)pCVar8->m_level);
                    /* Begin: inline CRect * operator+=(CRect * this, CRect * r) */
      if (extraout_s0 < pCVar5->left) {
        pCVar5->left = extraout_s0;
      }
      if (pCVar5->right < fVar12) {
        pCVar5->right = fVar12;
      }
      if (fVar13 < pCVar5->bottom) {
        pCVar5->bottom = fVar13;
      }
      if (pCVar5->top < fVar10) {
        pCVar5->top = fVar10;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(this->super_CPlaceable).m_transform;
    if (*ppCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(*ppCVar9)->tx;
    }
    if ((pCVar1->m_translate).super_RwV3d.z +
        (pCVar7->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z < 0.0) {
      this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x100000);
    }
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d20fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d2124` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5d2124` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5d2124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d212c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x5d212c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d212c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5d2130` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x5d2130` | **CBRANCH** | `` | `(ram, 0x5d2184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d2138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x45de, 4)` | Integer equality comparison (==) |
| 10 | `0x5d213c` | **CBRANCH** | `` | `(ram, 0x5d218c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d2144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x28ca, 4)` | Integer equality comparison (==) |
| 12 | `0x5d2148` | **CBRANCH** | `` | `(ram, 0x5d21c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d214c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x317, 4)` | Integer equality comparison (==) |
| 14 | `0x5d2150` | **CBRANCH** | `` | `(ram, 0x5d21f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d2158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 16 | `0x5d2158` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d2168` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4417f800, 4)` | Floating-point addition |
| 18 | `0x5d216c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 19 | `0x5d2170` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 20 | `0x5d2174` | **CBRANCH** | `` | `(ram, 0x5d21f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5d2178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5d2178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d217c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d2180` | **BRANCH** | `` | `(ram, 0x5d21f0, 1)` | Unconditional jump to target address |
| 25 | `0x5d2190` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 26 | `0x5d2190` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d21a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc50d80a0, 4)` | Floating-point addition |
| 28 | `0x5d21a4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 29 | `0x5d21a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 30 | `0x5d21ac` | **CBRANCH** | `` | `(ram, 0x5d21f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d21b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 32 | `0x5d21b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x5d21b8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d21b8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d21bc` | **BRANCH** | `` | `(ram, 0x5d21f8, 1)` | Unconditional jump to target address |
| 36 | `0x5d21c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 37 | `0x5d21c4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d21d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4520d2e0, 4)` | Floating-point addition |
| 39 | `0x5d21d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 40 | `0x5d21dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 41 | `0x5d21e0` | **CBRANCH** | `` | `(ram, 0x5d21f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d21e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5d21e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d21ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 45 | `0x5d21f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 46 | `0x5d21f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d21f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d21f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x5d21f4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d21f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d21f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x5d21f8` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5d21f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d21fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 55 | `0x5d2200` | **CBRANCH** | `` | `(ram, 0x5d2284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5d2208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f180, 8), (const, 0x60, 8)` | Direct function call |
| 57 | `0x5d2208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d2208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d2208` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d2210` | **CALL** | `` | `(ram, 0x320390, 8), (unique, 0x10000822, 8)` | Direct function call |
| 61 | `0x5d2210` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d2210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d2210` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d2210` | **CAST** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x5d2214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 66 | `0x5d2214` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d2214` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d2214` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d2214` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d2214` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 71 | `0x5d2218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5d2218` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000832, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5d2218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d2218` | **CAST** | `(unique, 0x10000832, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 75 | `0x5d2220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x5d2220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5d2224` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x5d2224` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d2224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d2224` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d2228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x5d2228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d222c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000836, 1), (const, 0x7, 1)` | Bitwise AND |
| 84 | `0x5d222c` | **CAST** | `(unique, 0x10000836, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x5d2230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 86 | `0x5d2234` | **CBRANCH** | `` | `(ram, 0x5d2320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5d2238` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x5d2238` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x5d2238` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d223c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x5d223c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d223c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d2240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 94 | `0x5d2240` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5d2244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x5d2244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5d2248` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x5d2248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x5d2248` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d2248` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d2248` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d224c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x5d224c` | **CBRANCH** | `` | `(ram, 0x5d2320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5d2250` | **INT_ADD** | `(unique, 0x10000837, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 105 | `0x5d2250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x5d2250` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000837, 8)` | Type cast without changing bit representation |
| 107 | `0x5d2254` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 108 | `0x5d2258` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 109 | `0x5d2260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 110 | `0x5d2264` | **CBRANCH** | `` | `(ram, 0x5d2320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5d2268` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x5d2268` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x5d2268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5d226c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x5d226c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5d226c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5d2270` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x5d2270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5d2274` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 120 | `0x5d2278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 121 | `0x5d227c` | **CBRANCH** | `` | `(ram, 0x5d2314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5d2284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000677, 8)` | Load value from memory address |
| 123 | `0x5d2284` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5d228c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x5d228c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5d2290` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 127 | `0x5d2290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d2290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d2290` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d2294` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 131 | `0x5d2298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 132 | `0x5d229c` | **CBRANCH** | `` | `(ram, 0x5d22a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5d22a0` | **LOAD** | `(unique, 0x100007b2, 2)` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8)` | Load value from memory address |
| 134 | `0x5d22a0` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5d22a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000176, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 136 | `0x5d22a4` | **CBRANCH** | `` | `(ram, 0x5d22bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5d22a4` | **INT_AND** | `(unique, 0x10000176, 1)` | `(unique, 0x100007b2, 2), (const, 0x100, 2)` | Bitwise AND |
| 138 | `0x5d22ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330010, 8), (const, 0x60, 8)` | Direct function call |
| 139 | `0x5d22ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d22ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d22ac` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d22b4` | **CALL** | `` | `(ram, 0x32a140, 8), (unique, 0x100007e6, 8)` | Direct function call |
| 143 | `0x5d22b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d22b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d22b4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d22b4` | **CAST** | `(unique, 0x100007e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x5d22b8` | **BRANCH** | `` | `(ram, 0x5d22dc, 1)` | Unconditional jump to target address |
| 148 | `0x5d22c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330010, 8), (const, 0x60, 8)` | Direct function call |
| 149 | `0x5d22c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d22c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d22c0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d22c8` | **CALL** | `` | `(ram, 0x326c10, 8), (unique, 0x100007ee, 8)` | Direct function call |
| 153 | `0x5d22c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d22c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d22c8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d22c8` | **CAST** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x5d22d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x100007fe, 8)` | Store value to memory address |
| 158 | `0x5d22d8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d22d8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0x924f78, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5d22d8` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5d22d8` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5d22d8` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5d22d8` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d22d8` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x100007f6, 8)` | Type cast without changing bit representation |
| 165 | `0x5d22d8` | **CAST** | `(unique, 0x100007fe, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 166 | `0x5d22dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 167 | `0x5d22dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5d22dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5d22dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5d22dc` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5d22dc` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d22dc` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5d22dc` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d22dc` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d22dc` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000806, 8)` | Type cast without changing bit representation |
| 176 | `0x5d22e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x5d22e0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000080e, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x5d22e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5d22e0` | **CAST** | `(unique, 0x1000080e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 180 | `0x5d22e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x5d22e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5d22ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x5d22ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d22ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d22ec` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d22f0` | **LOAD** | `(unique, 0x100007b4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x5d22f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5d22f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100007b4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x5d22f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x5d22f4` | **CBRANCH** | `` | `(ram, 0x5d2304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5d22f4` | **INT_RIGHT** | `(unique, 0x10000177, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x5d22f4` | **INT_AND** | `(unique, 0x10000178, 1)` | `(unique, 0x10000177, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x5d22f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x5d22f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5d22fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000812, 8), (const, 0x10000, 8)` | Bitwise OR |
| 196 | `0x5d22fc` | **CAST** | `(unique, 0x10000812, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 197 | `0x5d2300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000081a, 8)` | Store value to memory address |
| 198 | `0x5d2300` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d2300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5d2300` | **CAST** | `(unique, 0x1000081a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 201 | `0x5d2304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x5d2304` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5d2304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5d230c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 205 | `0x5d2310` | **CBRANCH** | `` | `(ram, 0x5d2320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5d2314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x5d2314` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5d2314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5d2314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5d2314` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5d2314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5d2318` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000083f, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 213 | `0x5d2318` | **CAST** | `(unique, 0x1000083f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 214 | `0x5d231c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000847, 8)` | Store value to memory address |
| 215 | `0x5d231c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d231c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d231c` | **CAST** | `(unique, 0x10000847, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 218 | `0x5d2320` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5d2320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5d2320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5d2320` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5d2324` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x5d2324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x5d2324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5d2324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5d2328` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 227 | `0x5d232c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 228 | `0x5d2334` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 229 | `0x5d2334` | **CBRANCH** | `` | `(ram, 0x5d235c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5d2338` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 231 | `0x5d2340` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 232 | `0x5d2340` | **CBRANCH** | `` | `(ram, 0x5d235c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5d2344` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 234 | `0x5d2348` | **CBRANCH** | `` | `(ram, 0x5d25b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5d234c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 236 | `0x5d2350` | **CBRANCH** | `` | `(ram, 0x5d25b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5d2354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084f, 8)` | Load value from memory address |
| 238 | `0x5d2354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5d2354` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x5d2358` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000857, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x5d2358` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 242 | `0x5d2358` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x5d2358` | **CBRANCH** | `` | `(ram, 0x5d25b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5d2358` | **CAST** | `(unique, 0x10000857, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 245 | `0x5d235c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x5d235c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5d235c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5d2360` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 249 | `0x5d2364` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 250 | `0x5d2368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 251 | `0x5d2368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 252 | `0x5d2368` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d2368` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d2368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5d2368` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5d236c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 257 | `0x5d2374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x5d2374` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d2374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5d2378` | **CALL** | `` | `(ram, 0x31aa50, 8), (unique, 0x1000085b, 8)` | Direct function call |
| 261 | `0x5d2378` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d2378` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d2378` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d2378` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d2378` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x5d2380` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 267 | `0x5d2380` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5d2380` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d2384` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 270 | `0x5d2384` | **CBRANCH** | `` | `(ram, 0x5d23a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x5d238c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000863, 8)` | Direct function call |
| 272 | `0x5d238c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d238c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d238c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d238c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d238c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x5d2390` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x5d2390` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5d2390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5d2394` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5d2394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5d2398` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 283 | `0x5d2398` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d2398` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d2398` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d2398` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d239c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x5d239c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d239c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5d23a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5d23a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5d23a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5d23a0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5d23a0` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5d23a0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5d23a0` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5d23a0` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 298 | `0x5d23a0` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 299 | `0x5d23a0` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 300 | `0x5d23a0` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5d23a0` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5d23a0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 303 | `0x5d23a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 304 | `0x5d23a0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ce, 8)` | Load value from memory address |
| 305 | `0x5d23ac` | **CALL** | `` | `(ram, 0x32f450, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 306 | `0x5d23ac` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d23ac` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d23ac` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d23ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d23ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d23ac` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d23b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 313 | `0x5d23b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 314 | `0x5d23b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (unique, 0x10000772, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5d23b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5d23b0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5d23b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5d23b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5d23b0` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5d23b0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5d23b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5d23b0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5d23b0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000036d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5d23b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 325 | `0x5d23b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x5d23b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5d23bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 328 | `0x5d23bc` | **CBRANCH** | `` | `(ram, 0x5d24d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 329 | `0x5d23c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 330 | `0x5d23c0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d23c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5d23c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 333 | `0x5d23c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 334 | `0x5d23c8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d23c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5d23cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 337 | `0x5d23d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 338 | `0x5d23d0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d23d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5d23d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000873, 8)` | Load value from memory address |
| 341 | `0x5d23d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5d23d4` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x5d23dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x5d23dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5d23e0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000087b, 8), (const, 0x100000, 8)` | Bitwise OR |
| 346 | `0x5d23e0` | **CAST** | `(unique, 0x1000087b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 347 | `0x5d23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000883, 8)` | Store value to memory address |
| 348 | `0x5d23e4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(unique, 0x1000064a, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d23e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5d23e4` | **CAST** | `(unique, 0x10000883, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 351 | `0x5d23e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088b, 8)` | Load value from memory address |
| 352 | `0x5d23e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5d23e8` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x5d23ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x5d23ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 356 | `0x5d23ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 357 | `0x5d23ec` | **CBRANCH** | `` | `(ram, 0x5d24a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x5d23ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000645, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5d23ec` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(unique, 0x1000064a, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5d23f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x5d23f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5d23fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100008c3, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 363 | `0x5d23fc` | **CAST** | `(unique, 0x100008c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 364 | `0x5d2400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008cb, 8)` | Store value to memory address |
| 365 | `0x5d2400` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(unique, 0x10000651, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d2400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5d2400` | **CAST** | `(unique, 0x100008cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 368 | `0x5d2404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8)` | Load value from memory address |
| 369 | `0x5d2404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5d2404` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x5d2404` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x5d2408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 373 | `0x5d2408` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d2408` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(unique, 0x10000651, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5d2408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5d2408` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000064c, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5d240c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x5d240c` | **INT_SEXT** | `(unique, 0x100008db, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 379 | `0x5d240c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5d240c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 381 | `0x5d2418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 382 | `0x5d2418` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d2418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5d241c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x5d241c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5d2424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 387 | `0x5d2424` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862b0, 2)` | Zero-extend integer to a larger bit-width |
| 388 | `0x5d2428` | **CBRANCH** | `` | `(ram, 0x5d247c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5d242c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 390 | `0x5d2430` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 391 | `0x5d2430` | **CBRANCH** | `` | `(ram, 0x5d2448, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 392 | `0x5d2438` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100008e3, 8)` | Direct function call |
| 393 | `0x5d2438` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d2438` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d2438` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d2438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d2438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d2438` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d2438` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x5d243c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 401 | `0x5d2440` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5d2440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5d2444` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 404 | `0x5d2444` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d2444` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d2444` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d2444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d2444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d2444` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d2448` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5d2448` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5d2448` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5d2448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5d2448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5d2448` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5d244c` | **CALL** | `` | `(ram, 0x31aa50, 8), (unique, 0x100008eb, 8)` | Direct function call |
| 417 | `0x5d244c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d244c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d244c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d244c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d244c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d244c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d244c` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x5d2450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 425 | `0x5d2454` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 426 | `0x5d2454` | **CBRANCH** | `` | `(ram, 0x5d2470, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5d245c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100008f3, 8)` | Direct function call |
| 428 | `0x5d245c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5d245c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d245c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d245c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d245c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d245c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d245c` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x5d2460` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 436 | `0x5d2464` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5d2464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5d2468` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 439 | `0x5d2468` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d2468` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d2468` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d2468` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5d2468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d2468` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d246c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 446 | `0x5d2470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5d2470` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5d2470` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5d2470` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5d2470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5d2470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5d2470` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5d2478` | **CALL** | `` | `(ram, 0x32bfb0, 8), (register, 0x4000, 8), (const, 0x3face9cc, 4)` | Direct function call |
| 454 | `0x5d2478` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d2478` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d2478` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d2478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d2478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d2478` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d247c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 461 | `0x5d247c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 462 | `0x5d247c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5d247c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5d247c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5d247c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5d247c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5d247c` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5d247c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5d2480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 470 | `0x5d2480` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5d2480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5d2484` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x5d2484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5d2488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 475 | `0x5d2488` | **CBRANCH** | `` | `(ram, 0x5d258c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 476 | `0x5d248c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 477 | `0x5d248c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5d2490` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000179, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 479 | `0x5d2490` | **CBRANCH** | `` | `(ram, 0x5d24e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x5d2490` | **INT_AND** | `(unique, 0x10000179, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 481 | `0x5d2494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x5d2494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5d2498` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100008fb, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 484 | `0x5d2498` | **CAST** | `(unique, 0x100008fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 485 | `0x5d249c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000903, 8)` | Store value to memory address |
| 486 | `0x5d249c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d249c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5d249c` | **CAST** | `(unique, 0x10000903, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 489 | `0x5d24a0` | **BRANCH** | `` | `(ram, 0x5d2554, 1)` | Unconditional jump to target address |
| 490 | `0x5d24a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x5d24a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5d24a8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000893, 8), (const, 0x40000000, 8)` | Bitwise OR |
| 493 | `0x5d24a8` | **CAST** | `(unique, 0x10000893, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 494 | `0x5d24ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000089b, 8)` | Store value to memory address |
| 495 | `0x5d24ac` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d24ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5d24ac` | **CAST** | `(unique, 0x1000089b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 498 | `0x5d24b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 499 | `0x5d24b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5d24b0` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x5d24b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007a6, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x5d24b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 503 | `0x5d24b4` | **INT_NOTEQUAL** | `(unique, 0x100007aa, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x5d24b4` | **CBRANCH** | `` | `(ram, 0x5d23f4, 1), (unique, 0x100007aa, 1)` | Conditional branch based on boolean condition |
| 505 | `0x5d24b4` | **MULTIEQUAL** | `(unique, 0x100007a6, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5d24b4` | **MULTIEQUAL** | `(unique, 0x100007ab, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5d24b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x5d24b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5d24bc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100008ab, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 510 | `0x5d24bc` | **CAST** | `(unique, 0x100008ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 511 | `0x5d24c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008b3, 8)` | Store value to memory address |
| 512 | `0x5d24c0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(unique, 0x100007ab, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5d24c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5d24c0` | **CAST** | `(unique, 0x100008b3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 515 | `0x5d24c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8)` | Load value from memory address |
| 516 | `0x5d24c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5d24c4` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 518 | `0x5d24c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000064c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x5d24c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 520 | `0x5d24c8` | **INT_NOTEQUAL** | `(unique, 0x10000650, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 521 | `0x5d24c8` | **CBRANCH** | `` | `(ram, 0x5d23f8, 1), (unique, 0x10000650, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5d24c8` | **MULTIEQUAL** | `(unique, 0x1000064c, 4)` | `(unique, 0x48f00, 4), (unique, 0x100007a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5d24c8` | **MULTIEQUAL** | `(unique, 0x10000651, 2)` | `(ram, 0x9862b0, 2), (unique, 0x100007ab, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5d24c8` | **SUBPIECE** | `(unique, 0x1000064c, 1)` | `(unique, 0x1000064c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x5d24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 526 | `0x5d24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 527 | `0x5d24d0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d24d0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d24d0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5d24d0` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5d24d0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5d24d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000047d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5d24d0` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000495, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5d24d0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5d24d0` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5d24d0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100004cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5d24d0` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5d24d0` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5d24d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 540 | `0x5d24d4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d24d4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5d24d4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5d24d4` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5d24d4` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5d24d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000515, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5d24d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8)` | Load value from memory address |
| 547 | `0x5d24d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5d24d8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x5d24dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000645, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 550 | `0x5d24dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 551 | `0x5d24dc` | **INT_NOTEQUAL** | `(unique, 0x10000649, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 552 | `0x5d24dc` | **CBRANCH** | `` | `(ram, 0x5d23dc, 1), (unique, 0x10000649, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5d24dc` | **MULTIEQUAL** | `(unique, 0x10000645, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5d24dc` | **MULTIEQUAL** | `(unique, 0x1000064a, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5d24e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 556 | `0x5d24e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5d24e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 558 | `0x5d24e8` | **CBRANCH** | `` | `(ram, 0x5d2554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5d24ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 560 | `0x5d24ec` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5d24ec` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5d24f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x5d24f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x5d24f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 565 | `0x5d24f8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5d24f8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5d24f8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5d24f8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5d24f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d24f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5d24f8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5d24fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x5d24fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5d2510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3241e0, 8), (register, 0x4000, 4)` | Direct function call |
| 575 | `0x5d2510` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 576 | `0x5d2510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5d2510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5d2510` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5d2514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 580 | `0x5d2514` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5d2518` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 582 | `0x5d251c` | **CBRANCH** | `` | `(ram, 0x5d2524, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 583 | `0x5d2520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000545, 8), (register, 0x5000, 4)` | Store value to memory address |
| 584 | `0x5d2520` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5d2520` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5d2524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x5d2524` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5d2524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5d252c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 590 | `0x5d252c` | **CBRANCH** | `` | `(ram, 0x5d2534, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5d2530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 592 | `0x5d2530` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d2530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5d2534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x5d2534` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5d2534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5d2538` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 598 | `0x5d253c` | **CBRANCH** | `` | `(ram, 0x5d2544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 599 | `0x5d2540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 600 | `0x5d2540` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d2540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5d2544` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x5d2544` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5d2544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5d254c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 606 | `0x5d254c` | **CBRANCH** | `` | `(ram, 0x5d2554, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x5d2550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 608 | `0x5d2550` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5d2550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5d2554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 611 | `0x5d2554` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5d2558` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x5d2558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5d255c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5d255c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5d2560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5d2564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 618 | `0x5d2568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x5d2568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d6, 8), (unique, 0x100007de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5d2568` | **COPY** | `(unique, 0x100007d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 621 | `0x5d2568` | **COPY** | `(unique, 0x100007de, 8)` | `(unique, 0x1000090b, 8)` | Direct copy/assignment of a value |
| 622 | `0x5d2568` | **CAST** | `(unique, 0x1000090b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 623 | `0x5d256c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x5d256c` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5d256c` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5d256c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5d2570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 628 | `0x5d2570` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5d2570` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5d2570` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5d2570` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5d2570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000717, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5d2574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 634 | `0x5d2578` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 635 | `0x5d257c` | **CBRANCH** | `` | `(ram, 0x5d258c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 636 | `0x5d2580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x5d2580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5d2584` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000913, 8), (const, 0x100000, 8)` | Bitwise OR |
| 639 | `0x5d2584` | **CAST** | `(unique, 0x10000913, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 640 | `0x5d2588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000091b, 8)` | Store value to memory address |
| 641 | `0x5d2588` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5d2588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5d2588` | **CAST** | `(unique, 0x1000091b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 644 | `0x5d258c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 645 | `0x5d258c` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5d258c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 647 | `0x5d25ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 648 | `0x5d25ac` | **COPY** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2)` | Direct copy/assignment of a value |
| 649 | `0x5d25ac` | **COPY** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2)` | Direct copy/assignment of a value |
| 650 | `0x5d25ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 651 | `0x5d25b0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 652 | `0x5d25b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 653 | `0x5d25b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5d25b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5d25b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 656 | `0x5d25b4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d25b4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d25b4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5d25b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d25b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5d25b4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5d25bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 663 | `0x5d25c0` | **CBRANCH** | `` | `(ram, 0x5d25d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 664 | `0x5d25c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 665 | `0x5d25c4` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5d25c4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100005ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5d25c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 668 | `0x5d25d0` | **CALL** | `` | `(ram, 0x328890, 8), (unique, 0x1000076a, 8), (unique, 0x10000776, 4)` | Direct function call |
| 669 | `0x5d25d0` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000772, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5d25d0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5d25d0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5d25d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5d25d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5d25d0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5d25d4` | **BRANCH** | `` | `(ram, 0x5d23b0, 1)` | Unconditional jump to target address |
| 676 | `0x5d25d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 677 | `0x5d25d8` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5d25d8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000605, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5d25dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 680 | `0x5d25e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 681 | `0x5d25e4` | **INT_EQUAL** | `(unique, 0x1000077a, 1)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 682 | `0x5d25e4` | **CBRANCH** | `` | `(ram, 0x5d25d0, 1), (unique, 0x1000077a, 1)` | Conditional branch based on boolean condition |
| 683 | `0x5d25e4` | **MULTIEQUAL** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5d25e4` | **MULTIEQUAL** | `(unique, 0x10000772, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5d25e4` | **MULTIEQUAL** | `(unique, 0x10000776, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5d25e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000776, 4)` | Store value to memory address |
| 687 | `0x5d25e8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5d25e8` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5d25e8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x1000061d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5d25e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5d25ec` | **BRANCH** | `` | `(ram, 0x5d23b0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 39 | 77 | 38 |
| local_70 | (register, 0x5000, 8) | ? | — | 3732 | 4535 | 803 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3717 | 3723 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3723 | 3724 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3724 | 3725 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3725 | 3749 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3726 | 3750 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3717 | 3720 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3720 | 3721 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3721 | 3748 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3718 | 3719 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3719 | 3748 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3722 | 3748 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3722 | 3750 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3749 | 3750 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3727 | 3749 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3732 | 3742 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3733 | 3746 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3733 | 3734 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3734 | 3746 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3735 | 3746 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3735 | 3745 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3736 | 3737 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3737 | 3745 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3738 | 3745 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3738 | 3744 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3739 | 3744 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3739 | 3740 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3740 | 3740 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3727 | 3742 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3728 | 3742 | 14 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1449 | 4426 | 2977 |
| pCVar1 | (unique, 0x100007d6, 8) | ? | — | 1449 | 4538 | 3089 |
| pCVar1 | (unique, 0x100007de, 8) | ? | — | 1449 | 4539 | 3090 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 731 | 4420 | 3689 |
| pCVar4 | (unique, 0x1000076a, 8) | ? | — | 906 | 4500 | 3594 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 414 | 1946 | 1532 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 387 | 1946 | 1559 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 405 | 1946 | 1541 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 912 | 4500 | 3588 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 897 | 4500 | 3603 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 556 | 1944 | 1388 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 529 | 1944 | 1415 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 547 | 1944 | 1397 |
| this | (register, 0x4000, 8) | ? | — | 165 | 4548 | 4383 |
| this | (register, 0x4000, 8) | ? | — | 964 | 4540 | 3576 |
| this | (register, 0x4000, 8) | ? | — | 1022 | 4541 | 3519 |
| this | (register, 0x40a0, 8) | ? | — | 652 | 4576 | 3924 |
| this | (register, 0x40a0, 8) | ? | — | 2203 | 4331 | 2128 |
| this | (register, 0x40a0, 8) | ? | — | 979 | 4328 | 3349 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 828 | 4449 | 3621 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 842 | 4512 | 3670 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 454 | 3619 | 3165 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 858 | 4446 | 3588 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 441 | 4446 | 4005 |
| uVar3 | (unique, 0x10000645, 4) | ? | — | 860 | 4446 | 3586 |
| uVar3 | (unique, 0x1000064c, 4) | ? | — | 830 | 4453 | 3623 |
| uVar3 | (unique, 0x100007a6, 4) | ? | — | 844 | 4512 | 3668 |
| uVar3 | (register, 0x4000, 4) | ? | — | 937 | 938 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 211 | 1911 | 1700 |
| uVar3 | (register, 0x4040, 4) | ? | — | 456 | 4512 | 4056 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 426 | 856 | 430 |
| fVar14 | (register, 0x5100, 4) | ? | — | 867 | 3690 | 2823 |
| fVar13 | (register, 0x5060, 4) | ? | — | 798 | 3660 | 2862 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2927 | 2932 | 5 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2922 | 2934 | 12 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2921 | 2922 | 1 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2921 | 2934 | 13 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2920 | 2930 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2920 | 2935 | 15 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2916 | 2930 | 14 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2915 | 2930 | 15 |
| fVar13 | (register, 0x5060, 4) | ? | — | 298 | 2937 | 2639 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2926 | 2932 | 6 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2926 | 2933 | 7 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2925 | 2933 | 8 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2924 | 2925 | 1 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2923 | 2933 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2923 | 2934 | 11 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2919 | 2935 | 16 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2918 | 2919 | 1 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2917 | 2935 | 18 |
| fVar13 | (register, 0x5060, 4) | ? | — | 2917 | 2937 | 20 |
| fVar13 | (register, 0x5060, 4) | ? | — | 277 | 2937 | 2660 |
| pName | (register, 0x4008, 8) | ? | — | — | — | — |
| ppCVar9 | (register, 0x40b8, 8) | ? | — | 424 | 4357 | 3933 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 566 | 4479 | 3913 |
| pObject | (register, 0x4000, 8) | ? | — | 4308 | 4534 | 226 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 47 | 4480 | 4433 |
| uVar6 | (unique, 0x48f00, 1) | ? | — | 4454 | 4455 | 1 |
| uVar6 | (unique, 0x1000064c, 1) | ? | — | 4453 | 4455 | 2 |
| uVar6 | (register, 0x4040, 1) | ? | — | 481 | 4455 | 3974 |
| fVar12 | (register, 0x5040, 4) | ? | — | 773 | 2746 | 1973 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2746 | 2751 | 5 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2741 | 2753 | 12 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2740 | 2741 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2740 | 2753 | 13 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2739 | 2749 | 10 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2739 | 2754 | 15 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2735 | 2749 | 14 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2734 | 2749 | 15 |
| fVar12 | (register, 0x5040, 4) | ? | — | 272 | 2734 | 2462 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2745 | 2751 | 6 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2745 | 2752 | 7 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2744 | 2752 | 8 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2743 | 2744 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2742 | 2752 | 10 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2742 | 2753 | 11 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2738 | 2754 | 16 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2737 | 2738 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2736 | 2754 | 18 |
| fVar12 | (register, 0x5040, 4) | ? | — | 356 | 2736 | 2380 |
| fVar11 | (unique, 0x48000, 4) | ? | — | 419 | 854 | 435 |
| fVar11 | (unique, 0x10000776, 4) | ? | — | 906 | 4502 | 3596 |
| fVar11 | (register, 0x5000, 4) | ? | — | 266 | 3601 | 3335 |
| fVar11 | (register, 0x5000, 4) | ? | — | 918 | 4502 | 3584 |
| fVar11 | (register, 0x5000, 4) | ? | — | 898 | 4502 | 3604 |
| fVar11 | (register, 0x5000, 4) | ? | — | 879 | 918 | 39 |
| fVar11 | (register, 0x5020, 4) | ? | — | 140 | 2566 | 2426 |
| fVar11 | (register, 0x5020, 4) | ? | — | 134 | 2566 | 2432 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1090 | 2566 | 1476 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 753 | 3704 | 2951 |
| fVar10 | (unique, 0x10000772, 4) | ? | — | 2544 | 4501 | 1957 |
| fVar10 | (register, 0x5000, 4) | ? | — | 140 | 3541 | 3401 |
| fVar10 | (register, 0x5000, 4) | ? | — | 129 | 3541 | 3412 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1084 | 3541 | 2457 |
| fVar10 | (register, 0x5020, 4) | ? | — | 818 | 2555 | 1737 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2555 | 2562 | 7 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2550 | 2564 | 14 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2549 | 2550 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2549 | 2564 | 15 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2548 | 2558 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2548 | 2565 | 17 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2544 | 2558 | 14 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2554 | 2562 | 8 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2554 | 2563 | 9 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2553 | 2563 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2552 | 2553 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2551 | 2563 | 12 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2551 | 2564 | 13 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2547 | 2565 | 18 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2546 | 2547 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2545 | 2565 | 20 |
| fVar10 | (register, 0x5020, 4) | ? | — | 361 | 2545 | 2184 |
| fVar10 | (register, 0x5020, 4) | ? | — | 913 | 4501 | 3588 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2543 | 4501 | 1958 |
| fVar10 | (register, 0x5020, 4) | ? | — | 260 | 3605 | 3345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pObject | CFileObjectInstance * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CRect * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CMatrix * | (register, 0x4000, 8) |
| this | CEntity * | (register, 0x4000, 8) |
| this | CEntity * | (register, 0x4000, 8) |
| this | CEntity * | (register, 0x4000, 8) |
| pObject | CFileObjectInstance * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d22dc | INDIRECT@0x5d22ec |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d2314 | MULTIEQUAL@0x5d2320 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d2320 | INDIRECT@0x5d25b4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d23b0 | INDIRECT@0x5d2438, MULTIEQUAL@0x5d2448, MULTIEQUAL@0x5d247c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d2448 | INDIRECT@0x5d244c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d2470 | INDIRECT@0x5d2478 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d247c | INDIRECT@0x5d24f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5d2568 | PTRSUB@0x5d256c |
| pCVar4 | (unique, 0x1000076a, 8) | 0x5d25e4 | INT_EQUAL@0x5d25e4, CALL@0x5d25d0 |
| pCVar4 | (register, 0x4000, 8) | 0x5d23a0 | CALL@0x5d23ac |
| pCVar4 | (register, 0x4000, 8) | 0x5d2470 | CALL@0x5d2478 |
| this | (register, 0x40a0, 8) | 0x5d2320 | PTRSUB@0x5d2378, PTRSUB@0x5d2380, PTRSUB@0x5d238c, PTRSUB@0x5d2390, PTRSUB@0x5d2394, PT... |
| this | (register, 0x40a0, 8) | 0x5d2314 | PTRSUB@0x5d2314, PTRSUB@0x5d231c, MULTIEQUAL@0x5d2320 |
| this | (register, 0x40a0, 8) | 0x5d22dc | PTRSUB@0x5d22dc, CALLIND@0x5d22ec, PTRSUB@0x5d22f8, PTRSUB@0x5d2300, MULTIEQUAL@0x5d231... |
| uVar3 | (unique, 0x10000645, 4) | 0x5d24dc | INT_RIGHT@0x5d24dc, MULTIEQUAL@0x5d23ec |
| uVar3 | (unique, 0x1000064c, 4) | 0x5d24c8 | INT_RIGHT@0x5d24c8, SUBPIECE@0x5d24c8 |
| uVar3 | (unique, 0x100007a6, 4) | 0x5d24b4 | INT_RIGHT@0x5d24b4, MULTIEQUAL@0x5d24c8 |
| uVar3 | (register, 0x4040, 4) | 0x5d23ec | INT_RIGHT@0x5d23ec, MULTIEQUAL@0x5d24b4 |
| fVar13 | (register, 0x5060, 4) | 0x5d247c | INDIRECT@0x5d24f8 |
| fVar13 | (register, 0x5060, 4) | 0x5d23b0 | INDIRECT@0x5d2438, MULTIEQUAL@0x5d2448, MULTIEQUAL@0x5d247c |
| fVar13 | (register, 0x5060, 4) | 0x5d23a0 | INDIRECT@0x5d23ac |
| fVar13 | (register, 0x5060, 4) | 0x5d2470 | INDIRECT@0x5d2478 |
| fVar13 | (register, 0x5060, 4) | 0x5d2448 | INDIRECT@0x5d244c |
| fVar13 | (register, 0x5060, 4) | 0x5d235c | INDIRECT@0x5d2378 |
| uVar6 | (register, 0x4040, 1) | 0x5d2408 | STORE@0x5d2408 |
| fVar12 | (register, 0x5040, 4) | 0x5d247c | INDIRECT@0x5d24f8 |
| fVar12 | (register, 0x5040, 4) | 0x5d23b0 | INDIRECT@0x5d2438, MULTIEQUAL@0x5d2448, MULTIEQUAL@0x5d247c |
| fVar12 | (register, 0x5040, 4) | 0x5d23a0 | INDIRECT@0x5d23ac |
| fVar12 | (register, 0x5040, 4) | 0x5d2470 | INDIRECT@0x5d2478 |
| fVar12 | (register, 0x5040, 4) | 0x5d2448 | INDIRECT@0x5d244c |
| fVar11 | (unique, 0x10000776, 4) | 0x5d25e4 | STORE@0x5d25e8, CALL@0x5d25d0 |
| fVar11 | (register, 0x5020, 4) | 0x5d21f0 | FLOAT_ADD@0x5d21f0 |
| fVar10 | (unique, 0x10000772, 4) | 0x5d25e4 | INDIRECT@0x5d25d0, MULTIEQUAL@0x5d23b0 |
| fVar10 | (register, 0x5000, 4) | 0x5d21f0 | FLOAT_ADD@0x5d21f0 |
| fVar10 | (register, 0x5020, 4) | 0x5d247c | INDIRECT@0x5d24f8 |
| fVar10 | (register, 0x5020, 4) | 0x5d23b0 | INDIRECT@0x5d2438, MULTIEQUAL@0x5d2448, MULTIEQUAL@0x5d247c |
| fVar10 | (register, 0x5020, 4) | 0x5d23a0 | INDIRECT@0x5d23ac |
| fVar10 | (register, 0x5020, 4) | 0x5d2470 | INDIRECT@0x5d2478 |
| fVar10 | (register, 0x5020, 4) | 0x5d2448 | INDIRECT@0x5d244c |

### SSA Def-Use Graph

Nodes: 147 | Edges: 459

## Decompiler AST

Nodes: 1458 | Edges: 1457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d20fc | — |
| block_1 | BlockNode | B1 | 0x5d2184 | — |
| block_2 | BlockNode | B2 | 0x5d2134 | — |
| block_3 | BlockNode | B3 | 0x5d218c | — |
| block_4 | BlockNode | B4 | 0x5d21b0 | — |
| block_5 | BlockNode | B5 | 0x5d2140 | — |
| block_6 | BlockNode | B6 | 0x5d21c0 | — |
| block_7 | BlockNode | B7 | 0x5d21e4 | — |
| block_8 | BlockNode | B8 | 0x5d214c | — |
| block_9 | BlockNode | B9 | 0x5d2154 | — |
| block_10 | BlockNode | B10 | 0x5d2178 | — |
| block_11 | BlockNode | B11 | 0x5d21f0 | — |
| block_12 | BlockNode | B12 | 0x5d21f8 | — |
| block_13 | BlockNode | B13 | 0x5d2284 | — |
| block_14 | BlockNode | B14 | 0x5d22a0 | — |
| block_15 | BlockNode | B15 | 0x5d22a8 | — |
| block_16 | BlockNode | B16 | 0x5d22bc | — |
| block_17 | BlockNode | B17 | 0x5d22dc | — |
| block_18 | BlockNode | B18 | 0x5d22f8 | — |
| block_19 | BlockNode | B19 | 0x5d2304 | — |
| block_20 | BlockNode | B20 | 0x5d2204 | — |
| block_21 | BlockNode | B21 | 0x5d2238 | — |
| block_22 | BlockNode | B22 | 0x5d2250 | — |
| block_23 | BlockNode | B23 | 0x5d2268 | — |
| block_24 | BlockNode | B24 | 0x5d2314 | — |
| block_25 | BlockNode | B25 | 0x5d2320 | — |
| block_26 | BlockNode | B26 | 0x5d2338 | — |
| block_27 | BlockNode | B27 | 0x5d2344 | — |
| block_28 | BlockNode | B28 | 0x5d234c | — |
| block_29 | BlockNode | B29 | 0x5d2354 | — |
| block_30 | BlockNode | B30 | 0x5d235c | — |
| block_31 | BlockNode | B31 | 0x5d2388 | — |
| block_32 | BlockNode | B32 | 0x5d23a0 | — |
| block_33 | BlockNode | B33 | 0x5d25b0 | — |
| block_34 | BlockNode | B34 | 0x5d25d8 | — |
| block_35 | BlockNode | B35 | 0x5d25c4 | — |
| block_36 | BlockNode | B36 | 0x5d25e4 | — |
| block_37 | BlockNode | B37 | 0x5d25e8 | — |
| block_38 | BlockNode | B38 | 0x5d25d0 | — |
| block_39 | BlockNode | B39 | 0x5d23b0 | — |
| block_40 | BlockNode | B40 | 0x5d24d0 | — |
| block_41 | BlockNode | B41 | 0x5d23c0 | — |
| block_42 | BlockNode | B42 | 0x5d24dc | — |
| block_43 | BlockNode | B43 | 0x5d23dc | — |
| block_44 | BlockNode | B44 | 0x5d23ec | — |
| block_45 | BlockNode | B45 | 0x5d24a4 | — |
| block_46 | BlockNode | B46 | 0x5d24b4 | — |
| block_47 | BlockNode | B47 | 0x5d24b8 | — |
| block_48 | BlockNode | B48 | 0x5d24c8 | — |
| block_49 | BlockNode | B49 | 0x5d23f8 | — |
| block_50 | BlockNode | B50 | 0x5d2408 | — |
| block_51 | BlockNode | B51 | 0x5d242c | — |
| block_52 | BlockNode | B52 | 0x5d2434 | — |
| block_53 | BlockNode | B53 | 0x5d2448 | — |
| block_54 | BlockNode | B54 | 0x5d2458 | — |
| block_55 | BlockNode | B55 | 0x5d2470 | — |
| block_56 | BlockNode | B56 | 0x5d247c | — |
| block_57 | BlockNode | B57 | 0x5d248c | — |
| block_58 | BlockNode | B58 | 0x5d24e4 | — |
| block_59 | BlockNode | B59 | 0x5d24ec | — |
| block_60 | BlockNode | B60 | 0x5d2520 | — |
| block_61 | BlockNode | B61 | 0x5d2524 | — |
| block_62 | BlockNode | B62 | 0x5d2530 | — |
| block_63 | BlockNode | B63 | 0x5d2534 | — |
| block_64 | BlockNode | B64 | 0x5d2540 | — |
| block_65 | BlockNode | B65 | 0x5d2544 | — |
| block_66 | BlockNode | B66 | 0x5d2550 | — |
| block_67 | BlockNode | B67 | 0x5d2494 | — |
| block_68 | BlockNode | B68 | 0x5d2554 | — |
| block_69 | BlockNode | B69 | 0x5d2568 | — |
| block_70 | BlockNode | B70 | 0x5d2568 | — |
| block_71 | BlockNode | B71 | 0x5d2580 | — |
| block_72 | BlockNode | B72 | 0x5d258c | — |
| stmt_0 | StmtNode | assignment | 0x5d20fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d2124 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2124 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2124 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d212c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d212c | 5 |
| expr_11 | ExprNode | (unique, 0x100001cd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d212c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2130 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5d2130 | 8 |
| expr_17 | ExprNode | None (ram, 0x5d2184, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2138 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x45de, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5d213c | 10 |
| expr_21 | ExprNode | None (ram, 0x5d218c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2144 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x28ca, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5d2148 | 12 |
| expr_25 | ExprNode | None (ram, 0x5d21c0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d214c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x317, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5d2150 | 14 |
| expr_29 | ExprNode | None (ram, 0x5d21f8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5d2158 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2158 | 16 |
| expr_33 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2168 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4417f800, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d216c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2170 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5d2174 | 20 |
| expr_41 | ExprNode | None (ram, 0x5d21f8, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5d2178 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2178 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d217c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0xc0000000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5d2180 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d21f0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5d2190 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2190 | 26 |
| expr_53 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d21a0 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc50d80a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d21a4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d21a8 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d21ac | 30 |
| expr_61 | ExprNode | None (ram, 0x5d21f8, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d21b4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5d21b8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d21b8 | 33 |
| expr_67 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x47e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d21b8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5d21bc | 35 |
| expr_71 | ExprNode | None (ram, 0x5d21f8, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5d21c4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d21c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d21d4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4520d2e0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d21d8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d21dc | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5d21e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5d21f8, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5d21e8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d21e8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d21ec | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d21f0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d21f0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d21f0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5d21f4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d21f4 | 49 |
| expr_99 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x92, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d21f4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5d21f8 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d21f8 | 52 |
| expr_105 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)... | — | — |
| stmt_106 | StmtNode | assignment | 0x5d21f8 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x2a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d21fc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x5d2200 | 55 |
| expr_111 | ExprNode | None (ram, 0x5d2284, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5d2208 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32f180, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d2208 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d2208 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d2208 | 59 |
| expr_119 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0xa5, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5d2210 | 60 |
| expr_121 | ExprNode | None (ram, 0x320390, 8), (unique, 0x10000822, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d2210 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d2210 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d2210 | 63 |
| expr_127 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d2210 | 64 |
| expr_129 | ExprNode | (unique, 0x10000822, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5d2214 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000077b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d2214 | 66 |
| expr_133 | ExprNode | (unique, 0x1000082a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d2214 | 67 |
| expr_135 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d2214 | 68 |
| expr_137 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000065f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d2214 | 69 |
| expr_139 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x10000732, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d2214 | 70 |
| expr_141 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000082a, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5d2218 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d2218 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (unique, 0x10000832, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d2218 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d2218 | 74 |
| expr_149 | ExprNode | (unique, 0x10000832, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x5d2220 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d2220 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5d2224 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d2224 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d2224 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d2224 | 80 |
| expr_161 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | load | 0x5d2228 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d2228 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d222c | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000836, 1), (const, 0x7, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d222c | 84 |
| expr_169 | ExprNode | (unique, 0x10000836, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d2230 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x5d2234 | 86 |
| expr_173 | ExprNode | None (ram, 0x5d2320, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5d2238 | 87 |
| expr_175 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d2238 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d2238 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5d223c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d223c | 91 |
| expr_183 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d223c | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | load | 0x5d2240 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000667, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d2240 | 94 |
| expr_189 | ExprNode | (unique, 0x10000667, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5d2244 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d2244 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5d2248 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d2248 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d2248 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d2248 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d2248 | 101 |
| expr_203 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0xd3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d224c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5d224c | 103 |
| expr_207 | ExprNode | None (ram, 0x5d2320, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d2250 | 104 |
| expr_209 | ExprNode | (unique, 0x10000837, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5d2250 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d2250 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000837, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d2254 | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d2258 | 108 |
| expr_217 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d2260 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x5d2264 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d2320, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x5d2268 | 111 |
| expr_223 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d2268 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d2268 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5d226c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d226c | 115 |
| expr_231 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d226c | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | load | 0x5d2270 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d2270 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d2274 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d2278 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x2800, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x5d227c | 121 |
| expr_243 | ExprNode | None (ram, 0x5d2314, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x5d2284 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000677, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d2284 | 123 |
| expr_247 | ExprNode | (unique, 0x10000677, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5d228c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d228c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5d2290 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d2290 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3a9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d2290 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d2290 | 129 |
| expr_259 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3a9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d2294 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d2298 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5d229c | 132 |
| expr_265 | ExprNode | None (ram, 0x5d22a8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x5d22a0 | 133 |
| expr_267 | ExprNode | (unique, 0x100007b2, 2) (const, 0x1b1, 4), (unique, 0x1000067f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d22a0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000067f, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d22a4 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000176, 1), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x5d22a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x5d22bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d22a4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000176, 1) (unique, 0x100007b2, 2), (const, 0x100, 2) | — | — |
| stmt_276 | StmtNode | call | 0x5d22ac | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x330010, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d22ac | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3c4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d22ac | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d22ac | 141 |
| expr_283 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3c4, 4) | — | — |
| stmt_284 | StmtNode | call | 0x5d22b4 | 142 |
| expr_285 | ExprNode | None (ram, 0x32a140, 8), (unique, 0x100007e6, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d22b4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3c7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d22b4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d22b4 | 145 |
| expr_291 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3c7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d22b4 | 146 |
| expr_293 | ExprNode | (unique, 0x100007e6, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x5d22b8 | 147 |
| expr_295 | ExprNode | None (ram, 0x5d22dc, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5d22c0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x330010, 8), (const, 0x60, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d22c0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3fe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d22c0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3fe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d22c0 | 151 |
| expr_303 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3fe, 4) | — | — |
| stmt_304 | StmtNode | call | 0x5d22c8 | 152 |
| expr_305 | ExprNode | None (ram, 0x326c10, 8), (unique, 0x100007ee, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d22c8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x401, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d22c8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x401, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d22c8 | 155 |
| expr_311 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x401, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d22c8 | 156 |
| expr_313 | ExprNode | (unique, 0x100007ee, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | store | 0x5d22d8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x100007fe, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d22d8 | 158 |
| expr_317 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x40d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d22d8 | 159 |
| expr_319 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0x924f78, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d22d8 | 160 |
| expr_321 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d22d8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d22d8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x1000068f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d22d8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000783, 8) (unique, 0x1000074a, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d22d8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100007f6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d22d8 | 165 |
| expr_331 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5d22dc | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000078b, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d22dc | 167 |
| expr_335 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d22dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x5d22dc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x5d22dc | 170 |
| expr_341 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d22dc | 171 |
| expr_343 | ExprNode | (unique, 0x10000806, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d22dc | 172 |
| expr_345 | ExprNode | (unique, 0x10000697, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d22dc | 173 |
| expr_347 | ExprNode | (unique, 0x10000752, 8) (unique, 0x10000697, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d22dc | 174 |
| expr_349 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x10000752, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d22dc | 175 |
| expr_351 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000806, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5d22e0 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d22e0 | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (unique, 0x1000080e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d22e0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d22e0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000080e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | load | 0x5d22e8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d22e8 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x5d22ec | 182 |
| expr_365 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d22ec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d22ec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d22ec | 185 |
| expr_371 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3d3, 4) | — | — |
| stmt_372 | StmtNode | load | 0x5d22f0 | 186 |
| expr_373 | ExprNode | (unique, 0x100007b4, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d22f0 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d22f0 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100007b4, 2), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d22f4 | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000178, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x5d22f4 | 190 |
| expr_381 | ExprNode | None (ram, 0x5d2304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d22f4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000177, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d22f4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000178, 1) (unique, 0x10000177, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | load | 0x5d22f8 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d22f8 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d22fc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x10000812, 8), (const, 0x10000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d22fc | 196 |
| expr_393 | ExprNode | (unique, 0x10000812, 8) (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | store | 0x5d2300 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000081a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d2300 | 198 |
| expr_397 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3e0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d2300 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d2300 | 200 |
| expr_401 | ExprNode | (unique, 0x1000081a, 8) (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | load | 0x5d2304 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d2304 | 202 |
| expr_405 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d2304 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d230c | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5d2310 | 205 |
| expr_411 | ExprNode | None (ram, 0x5d2320, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | load | 0x5d2314 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d2314 | 207 |
| expr_415 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d2314 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x5d2314 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x5d2314 | 210 |
| expr_421 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d2314 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d2318 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (unique, 0x1000083f, 8), (const, 0xffffffffffffff7f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d20fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5d2124 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5d2124 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x5d2124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x5d212c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x5d212c | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x5d212c | (unique, 0xe300, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5d2130 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d2130 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2184, 1) |  | (ram, 0x5d2184, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5d2138 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x45de, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x45de, 4) | inferred |
| 10 | 0x5d213c | if ((register, 0x108, 1)) goto (ram, 0x5d218c, 1) |  | (ram, 0x5d218c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5d2144 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x28ca, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x28ca, 4) | inferred |
| 12 | 0x5d2148 | if ((register, 0x108, 1)) goto (ram, 0x5d21c0, 1) |  | (ram, 0x5d21c0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5d214c | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x317, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x317, 4) | inferred |
| 14 | 0x5d2150 | if ((register, 0x108, 1)) goto (ram, 0x5d21f8, 1) |  | (ram, 0x5d21f8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5d2158 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 16 | 0x5d2158 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d2168 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x4417f800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4417f800, 4) | inferred |
| 18 | 0x5d216c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x5d2170 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 20 | 0x5d2174 | if ((register, 0x100, 1)) goto (ram, 0x5d21f8, 1) |  | (ram, 0x5d21f8, 1), (register, 0x100, 1) | inferred |
| 21 | 0x5d2178 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5d2178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5d217c | (register, 0x5020, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5020, 4) | (const, 0xc0000000, 4) | inferred |
| 24 | 0x5d2180 | branch((ram, 0x5d21f0, 1)) |  | (ram, 0x5d21f0, 1) | inferred |
| 25 | 0x5d2190 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 26 | 0x5d2190 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d21a0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc50d80a0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc50d80a0, 4) | inferred |
| 28 | 0x5d21a4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x5d21a8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 30 | 0x5d21ac | if ((register, 0x100, 1)) goto (ram, 0x5d21f8, 1) |  | (ram, 0x5d21f8, 1), (register, 0x100, 1) | inferred |
| 31 | 0x5d21b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 32 | 0x5d21b8 | *((unique, 0x1000021d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x5000, 4) | exact |
| 33 | 0x5d21b8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x47e, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x47e, 4) | inferred |
| 34 | 0x5d21b8 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5d21bc | branch((ram, 0x5d21f8, 1)) |  | (ram, 0x5d21f8, 1) | inferred |
| 36 | 0x5d21c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 37 | 0x5d21c4 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5d21d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x4520d2e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4520d2e0, 4) | inferred |
| 39 | 0x5d21d8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x5d21dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 41 | 0x5d21e0 | if ((register, 0x100, 1)) goto (ram, 0x5d21f8, 1) |  | (ram, 0x5d21f8, 1), (register, 0x100, 1) | inferred |
| 42 | 0x5d21e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5d21e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5d21ec | (register, 0x5020, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 45 | 0x5d21f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x5d21f0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x5d21f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5d21f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x5d21f4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x92, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x92, 4) | inferred |
| 50 | 0x5d21f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5d21f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x5d21f8 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0... | inferred |
| 53 | 0x5d21f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x2a, 8) | inferred |
| 54 | 0x5d21fc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 55 | 0x5d2200 | if ((register, 0x108, 1)) goto (ram, 0x5d2284, 1) |  | (ram, 0x5d2284, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5d2208 | (register, 0x4000, 8) = (ram, 0x32f180, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32f180, 8), (const, 0x60, 8) | inferred |
| 57 | 0x5d2208 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa5, 4) | inferred |
| 58 | 0x5d2208 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | inferred |
| 59 | 0x5d2208 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xa5, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xa5, 4) | inferred |
| 60 | 0x5d2210 | (ram, 0x320390, 8)((unique, 0x10000822, 8)) |  | (ram, 0x320390, 8), (unique, 0x10000822, 8) | inferred |
| 61 | 0x5d2210 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 62 | 0x5d2210 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 63 | 0x5d2210 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xa8, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xa8, 4) | inferred |
| 64 | 0x5d2210 | (unique, 0x10000822, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000822, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x5d2214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |
| 66 | 0x5d2214 | (unique, 0x1000082a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5d2214 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5d2214 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d2214 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d2214 | (unique, 0x1000023d, 8) = cast((unique, 0x1000082a, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000082a, 8) | inferred |
| 71 | 0x5d2218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5d2218 | (register, 0x4008, 8) = int_zext((unique, 0x10000832, 4)) | (register, 0x4008, 8) | (unique, 0x10000832, 4) | inferred |
| 73 | 0x5d2218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x5d2218 | (unique, 0x10000832, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000832, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x5d2220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x5d2220 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5d2224 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x5d2224 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb3, 4) | inferred |
| 79 | 0x5d2224 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 80 | 0x5d2224 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xb3, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xb3, 4) | inferred |
| 81 | 0x5d2228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x5d2228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 83 | 0x5d222c | (unique, 0x24300, 1) = int_and((unique, 0x10000836, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000836, 1), (const, 0x7, 1) | inferred |
| 84 | 0x5d222c | (unique, 0x10000836, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000836, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x5d2230 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 86 | 0x5d2234 | if ((register, 0x108, 1)) goto (ram, 0x5d2320, 1) |  | (ram, 0x5d2320, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5d2238 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x5d2238 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 89 | 0x5d2238 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 90 | 0x5d223c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x5d223c | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 92 | 0x5d223c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5d2240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000667, 8) | exact |
| 94 | 0x5d2240 | (unique, 0x10000667, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5d2244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x5d2244 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5d2248 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 98 | 0x5d2248 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 99 | 0x5d2248 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd3, 4) | inferred |
| 100 | 0x5d2248 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 101 | 0x5d2248 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xd3, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xd3, 4) | inferred |
| 102 | 0x5d224c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5d224c | if ((unique, 0x31600, 1)) goto (ram, 0x5d2320, 1) |  | (ram, 0x5d2320, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x5d2250 | (unique, 0x10000837, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000837, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 105 | 0x5d2250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x5d2250 | (unique, 0xbe00, 8) = cast((unique, 0x10000837, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000837, 8) | inferred |
| 107 | 0x5d2254 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 108 | 0x5d2258 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 109 | 0x5d2260 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 110 | 0x5d2264 | if ((register, 0x108, 1)) goto (ram, 0x5d2320, 1) |  | (ram, 0x5d2320, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5d2268 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x5d2268 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 113 | 0x5d2268 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 114 | 0x5d226c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x5d226c | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 116 | 0x5d226c | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 117 | 0x5d2270 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x5d2270 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x5d2274 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 120 | 0x5d2278 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x2800, 2) | inferred |
| 121 | 0x5d227c | if ((register, 0x108, 1)) goto (ram, 0x5d2314, 1) |  | (ram, 0x5d2314, 1), (register, 0x108, 1) | inferred |
| 122 | 0x5d2284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000677, 8) | exact |
| 123 | 0x5d2284 | (unique, 0x10000677, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5d228c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x5d228c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5d2290 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 127 | 0x5d2290 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3a9, 4) | inferred |
| 128 | 0x5d2290 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4) | inferred |
| 129 | 0x5d2290 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3a9, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3a9, 4) | inferred |
| 130 | 0x5d2294 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 131 | 0x5d2298 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 132 | 0x5d229c | if ((register, 0x108, 1)) goto (ram, 0x5d22a8, 1) |  | (ram, 0x5d22a8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x5d22a0 | (unique, 0x100007b2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100007b2, 2) | (const, 0x1b1, 4), (unique, 0x1000067f, 8) | exact |
| 134 | 0x5d22a0 | (unique, 0x1000067f, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0x1000067f, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 135 | 0x5d22a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000176, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000176, 1), (const, 0x0, 2) | inferred |
| 136 | 0x5d22a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d22bc, 1) |  | (ram, 0x5d22bc, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x5d22a4 | (unique, 0x10000176, 1) = int_and((unique, 0x100007b2, 2), (const, 0x100, 2)) | (unique, 0x10000176, 1) | (unique, 0x100007b2, 2), (const, 0x100, 2) | inferred |
| 138 | 0x5d22ac | (register, 0x4000, 8) = (ram, 0x330010, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x330010, 8), (const, 0x60, 8) | inferred |
| 139 | 0x5d22ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3c4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3c4, 4) | inferred |
| 140 | 0x5d22ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c4, 4) | inferred |
| 141 | 0x5d22ac | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3c4, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3c4, 4) | inferred |
| 142 | 0x5d22b4 | (ram, 0x32a140, 8)((unique, 0x100007e6, 8)) |  | (ram, 0x32a140, 8), (unique, 0x100007e6, 8) | inferred |
| 143 | 0x5d22b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3c7, 4) | inferred |
| 144 | 0x5d22b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4) | inferred |
| 145 | 0x5d22b4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3c7, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3c7, 4) | inferred |
| 146 | 0x5d22b4 | (unique, 0x100007e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007e6, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x5d22b8 | branch((ram, 0x5d22dc, 1)) |  | (ram, 0x5d22dc, 1) | inferred |
| 148 | 0x5d22c0 | (register, 0x4000, 8) = (ram, 0x330010, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x330010, 8), (const, 0x60, 8) | inferred |
| 149 | 0x5d22c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3fe, 4) | inferred |
| 150 | 0x5d22c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3fe, 4) | inferred |
| 151 | 0x5d22c0 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3fe, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3fe, 4) | inferred |
| 152 | 0x5d22c8 | (ram, 0x326c10, 8)((unique, 0x100007ee, 8)) |  | (ram, 0x326c10, 8), (unique, 0x100007ee, 8) | inferred |
| 153 | 0x5d22c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x401, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x401, 4) | inferred |
| 154 | 0x5d22c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x401, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x401, 4) | inferred |
| 155 | 0x5d22c8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x401, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x401, 4) | inferred |
| 156 | 0x5d22c8 | (unique, 0x100007ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ee, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x5d22d8 | *((unique, 0x10000783, 8)) = (unique, 0x100007fe, 8) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x100007fe, 8) | exact |
| 158 | 0x5d22d8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x40d, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x40d, 4) | inferred |
| 159 | 0x5d22d8 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0x924f78, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0x924f78, 8) | inferred |
| 160 | 0x5d22d8 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5d22d8 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5d22d8 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x1000068f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5d22d8 | (unique, 0x10000783, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5d22d8 | (unique, 0x10000275, 8) = cast((unique, 0x100007f6, 8)) | (unique, 0x10000275, 8) | (unique, 0x100007f6, 8) | inferred |
| 165 | 0x5d22d8 | (unique, 0x100007fe, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100001c5, 8) | inferred |
| 166 | 0x5d22dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000078b, 8) | exact |
| 167 | 0x5d22dc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x5d22dc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 169 | 0x5d22dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 170 | 0x5d22dc | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 171 | 0x5d22dc | (unique, 0x10000806, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5d22dc | (unique, 0x10000697, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5d22dc | (unique, 0x10000752, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5d22dc | (unique, 0x1000078b, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5d22dc | (unique, 0x1000027d, 8) = cast((unique, 0x10000806, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000806, 8) | inferred |
| 176 | 0x5d22e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x5d22e0 | (register, 0x4008, 8) = int_zext((unique, 0x1000080e, 4)) | (register, 0x4008, 8) | (unique, 0x1000080e, 4) | inferred |
| 178 | 0x5d22e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 179 | 0x5d22e0 | (unique, 0x1000080e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000080e, 4) | (unique, 0x48f00, 4) | inferred |
| 180 | 0x5d22e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x5d22e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5d22ec | (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x5d22ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4) | inferred |
| 184 | 0x5d22ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4) | inferred |
| 185 | 0x5d22ec | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3d3, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3d3, 4) | inferred |
| 186 | 0x5d22f0 | (unique, 0x100007b4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100007b4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x5d22f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 188 | 0x5d22f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100007b4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100007b4, 2), (const, 0x0, 4) | inferred |
| 189 | 0x5d22f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000178, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000178, 1), (const, 0x0, 1) | inferred |
| 190 | 0x5d22f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d2304, 1) |  | (ram, 0x5d2304, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x5d22f4 | (unique, 0x10000177, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000177, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 192 | 0x5d22f4 | (unique, 0x10000178, 1) = int_and((unique, 0x10000177, 1), (const, 0x1, 1)) | (unique, 0x10000178, 1) | (unique, 0x10000177, 1), (const, 0x1, 1) | inferred |
| 193 | 0x5d22f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x5d22f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 195 | 0x5d22fc | (register, 0x4040, 8) = int_or((unique, 0x10000812, 8), (const, 0x10000, 8)) | (register, 0x4040, 8) | (unique, 0x10000812, 8), (const, 0x10000, 8) | inferred |
| 196 | 0x5d22fc | (unique, 0x10000812, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000812, 8) | (register, 0x4040, 8) | inferred |
| 197 | 0x5d2300 | *((unique, 0xc200, 8)) = (unique, 0x1000081a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000081a, 8) | exact |
| 198 | 0x5d2300 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3e0, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3e0, 4) | inferred |
| 199 | 0x5d2300 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 200 | 0x5d2300 | (unique, 0x1000081a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000081a, 8) | (register, 0x4040, 8) | inferred |
| 201 | 0x5d2304 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x5d2304 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 203 | 0x5d2304 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 204 | 0x5d230c | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x5d2310 | if ((register, 0x100, 1)) goto (ram, 0x5d2320, 1) |  | (ram, 0x5d2320, 1), (register, 0x100, 1) | inferred |
| 206 | 0x5d2314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x5d2314 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 208 | 0x5d2314 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 209 | 0x5d2314 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 210 | 0x5d2314 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 211 | 0x5d2314 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 212 | 0x5d2318 | (register, 0x4040, 8) = int_and((unique, 0x1000083f, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x1000083f, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 213 | 0x5d2318 | (unique, 0x1000083f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000083f, 8) | (register, 0x4040, 8) | inferred |
| 214 | 0x5d231c | *((unique, 0xc200, 8)) = (unique, 0x10000847, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000847, 8) | exact |
| 215 | 0x5d231c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3a1, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3a1, 4) | inferred |
| 216 | 0x5d231c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 217 | 0x5d231c | (unique, 0x10000847, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000847, 8) | (register, 0x4040, 8) | inferred |
| 218 | 0x5d2320 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 219 | 0x5d2320 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 220 | 0x5d2320 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 221 | 0x5d2320 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0... | inferred |
| 222 | 0x5d2324 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x5d2324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x5d2324 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 225 | 0x5d2324 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 226 | 0x5d2328 | (register, 0x5040, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 227 | 0x5d232c | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 228 | 0x5d2334 | (unique, 0x2800, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x3d4ccccd, 4), (register, 0x5060, 4) | inferred |
| 229 | 0x5d2334 | if ((unique, 0x2800, 1)) goto (ram, 0x5d235c, 1) |  | (ram, 0x5d235c, 1), (unique, 0x2800, 1) | inferred |
| 230 | 0x5d2338 | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 231 | 0x5d2340 | (unique, 0x2800, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x3d4ccccd, 4), (register, 0x5060, 4) | inferred |
| 232 | 0x5d2340 | if ((unique, 0x2800, 1)) goto (ram, 0x5d235c, 1) |  | (ram, 0x5d235c, 1), (unique, 0x2800, 1) | inferred |
| 233 | 0x5d2344 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x5d2348 | if ((register, 0x101, 1)) goto (ram, 0x5d25b0, 1) |  | (ram, 0x5d25b0, 1), (register, 0x101, 1) | inferred |
| 235 | 0x5d234c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 236 | 0x5d2350 | if ((register, 0x101, 1)) goto (ram, 0x5d25b0, 1) |  | (ram, 0x5d25b0, 1), (register, 0x101, 1) | inferred |
| 237 | 0x5d2354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000084f, 8) | exact |
| 238 | 0x5d2354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 239 | 0x5d2354 | (unique, 0x1000084f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000084f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 240 | 0x5d2358 | (unique, 0x30900, 4) = int_right((unique, 0x10000857, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x10000857, 4), (const, 0x9, 4) | inferred |
| 241 | 0x5d2358 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 242 | 0x5d2358 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x5d2358 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d25b0, 1) |  | (ram, 0x5d25b0, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x5d2358 | (unique, 0x10000857, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000857, 4) | (unique, 0x48f00, 4) | inferred |
| 245 | 0x5d235c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x5d235c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 247 | 0x5d235c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 248 | 0x5d2360 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x5d2364 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 250 | 0x5d2368 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 251 | 0x5d2368 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 252 | 0x5d2368 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x174, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x174, 4) | inferred |
| 253 | 0x5d2368 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x176, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x176, 4) | inferred |
| 254 | 0x5d2368 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 255 | 0x5d2368 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 256 | 0x5d236c | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 257 | 0x5d2374 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 258 | 0x5d2374 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x17e, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x17e, 4) | inferred |
| 259 | 0x5d2374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 260 | 0x5d2378 | (ram, 0x31aa50, 8)((unique, 0x1000085b, 8)) |  | (ram, 0x31aa50, 8), (unique, 0x1000085b, 8) | inferred |
| 261 | 0x5d2378 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x180, 4) | inferred |
| 262 | 0x5d2378 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x180, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x180, 4) | inferred |
| 263 | 0x5d2378 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x180, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x180, 4) | inferred |
| 264 | 0x5d2378 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x180, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x180, 4) | inferred |
| 265 | 0x5d2378 | (unique, 0x1000085b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000085b, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 266 | 0x5d2380 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 267 | 0x5d2380 | (unique, 0x100002ed, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5d2380 | (register, 0x40b8, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 269 | 0x5d2384 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5d2384 | if ((unique, 0x31400, 1)) goto (ram, 0x5d23a0, 1) |  | (ram, 0x5d23a0, 1), (unique, 0x31400, 1) | inferred |
| 271 | 0x5d238c | (ram, 0x325610, 8)((unique, 0x10000863, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000863, 8) | inferred |
| 272 | 0x5d238c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x188, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x188, 4) | inferred |
| 273 | 0x5d238c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x188, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x188, 4) | inferred |
| 274 | 0x5d238c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x188, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x188, 4) | inferred |
| 275 | 0x5d238c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x188, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x188, 4) | inferred |
| 276 | 0x5d238c | (unique, 0x10000863, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000863, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 277 | 0x5d2390 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x5d2390 | (unique, 0x10000305, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5d2390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 280 | 0x5d2394 | (unique, 0x1000031d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5d2394 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 282 | 0x5d2398 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 283 | 0x5d2398 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x193, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x193, 4) | inferred |
| 284 | 0x5d2398 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x193, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x193, 4) | inferred |
| 285 | 0x5d2398 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x193, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x193, 4) | inferred |
| 286 | 0x5d2398 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x193, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x193, 4) | inferred |
| 287 | 0x5d239c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x5d239c | (unique, 0x10000335, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5d239c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 290 | 0x5d23a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x5d23a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x5d23a0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 293 | 0x5d23a0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 294 | 0x5d23a0 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 295 | 0x5d23a0 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 296 | 0x5d23a0 | (unique, 0x100007be, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100007be, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 297 | 0x5d23a0 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 298 | 0x5d23a0 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x100007b6, 8) | exact |
| 299 | 0x5d23a0 | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x100007be, 8) | exact |
| 300 | 0x5d23a0 | (unique, 0x100007c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100007c6, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 301 | 0x5d23a0 | (unique, 0x100007ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100007ce, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 302 | 0x5d23a0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x5d23a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 304 | 0x5d23a0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100007ce, 8) | exact |
| 305 | 0x5d23ac | (ram, 0x32f450, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x32f450, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 306 | 0x5d23ac | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x19e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x19e, 4) | inferred |
| 307 | 0x5d23ac | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x19e, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x19e, 4) | inferred |
| 308 | 0x5d23ac | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x19e, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x19e, 4) | inferred |
| 309 | 0x5d23ac | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0x19e, 4) | inferred |
| 310 | 0x5d23ac | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0x19e, 4) | inferred |
| 311 | 0x5d23ac | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x19e, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x19e, 4) | inferred |
| 312 | 0x5d23b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 313 | 0x5d23b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 314 | 0x5d23b0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (unique, 0x10000772, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (unique, 0x10000772, 4) | inferred |
| 315 | 0x5d23b0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x5d23b0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 317 | 0x5d23b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 318 | 0x5d23b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 319 | 0x5d23b0 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 320 | 0x5d23b0 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5d23b0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 322 | 0x5d23b0 | (unique, 0x1000036d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5d23b0 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (unique, 0x1000036d, 8), (const, 0x18, 8) | inferred |
| 324 | 0x5d23b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 325 | 0x5d23b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x5d23b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 327 | 0x5d23bc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5d23bc | if ((unique, 0x31600, 1)) goto (ram, 0x5d24d0, 1) |  | (ram, 0x5d24d0, 1), (unique, 0x31600, 1) | inferred |
| 329 | 0x5d23c0 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 330 | 0x5d23c0 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x1af, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x1af, 4) | inferred |
| 331 | 0x5d23c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 332 | 0x5d23c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 333 | 0x5d23c8 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 334 | 0x5d23c8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x1b3, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x1b3, 4) | inferred |
| 335 | 0x5d23c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 336 | 0x5d23cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 337 | 0x5d23d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 338 | 0x5d23d0 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x1b7, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x1b7, 4) | inferred |
| 339 | 0x5d23d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 340 | 0x5d23d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000873, 8) | exact |
| 341 | 0x5d23d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 342 | 0x5d23d4 | (unique, 0x10000873, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000873, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 343 | 0x5d23dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x5d23dc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 345 | 0x5d23e0 | (register, 0x4040, 8) = int_or((unique, 0x1000087b, 8), (const, 0x100000, 8)) | (register, 0x4040, 8) | (unique, 0x1000087b, 8), (const, 0x100000, 8) | inferred |
| 346 | 0x5d23e0 | (unique, 0x1000087b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000087b, 8) | (register, 0x4040, 8) | inferred |
| 347 | 0x5d23e4 | *((unique, 0xc200, 8)) = (unique, 0x10000883, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000883, 8) | exact |
| 348 | 0x5d23e4 | (ram, 0x9862b0, 2) = indirect((unique, 0x1000064a, 2), (const, 0x1c4, 4)) | (ram, 0x9862b0, 2) | (unique, 0x1000064a, 2), (const, 0x1c4, 4) | inferred |
| 349 | 0x5d23e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 350 | 0x5d23e4 | (unique, 0x10000883, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000883, 8) | (register, 0x4040, 8) | inferred |
| 351 | 0x5d23e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000088b, 8) | exact |
| 352 | 0x5d23e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 353 | 0x5d23e8 | (unique, 0x1000088b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000088b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 354 | 0x5d23ec | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 355 | 0x5d23ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 356 | 0x5d23ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 357 | 0x5d23ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5d24a4, 1) |  | (ram, 0x5d24a4, 1), (unique, 0x30c00, 1) | inferred |
| 358 | 0x5d23ec | (register, 0x4040, 4) = phi((unique, 0x10000645, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000645, 4), (unique, 0x48f00, 4) | inferred |
| 359 | 0x5d23ec | (ram, 0x9862b0, 2) = phi((unique, 0x1000064a, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (unique, 0x1000064a, 2), (ram, 0x9862b0, 2) | inferred |
| 360 | 0x5d23f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x5d23f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 362 | 0x5d23fc | (register, 0x4040, 8) = int_or((unique, 0x100008c3, 8), (const, 0x20000000, 8)) | (register, 0x4040, 8) | (unique, 0x100008c3, 8), (const, 0x20000000, 8) | inferred |
| 363 | 0x5d23fc | (unique, 0x100008c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008c3, 8) | (register, 0x4040, 8) | inferred |
| 364 | 0x5d2400 | *((unique, 0xc200, 8)) = (unique, 0x100008cb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008cb, 8) | exact |
| 365 | 0x5d2400 | (ram, 0x9862b0, 2) = indirect((unique, 0x10000651, 2), (const, 0x1db, 4)) | (ram, 0x9862b0, 2) | (unique, 0x10000651, 2), (const, 0x1db, 4) | inferred |
| 366 | 0x5d2400 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 367 | 0x5d2400 | (unique, 0x100008cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008cb, 8) | (register, 0x4040, 8) | inferred |
| 368 | 0x5d2404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008d3, 8) | exact |
| 369 | 0x5d2404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 370 | 0x5d2404 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 371 | 0x5d2404 | (unique, 0x100008d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008d3, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 372 | 0x5d2408 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 373 | 0x5d2408 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x1e1, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x1e1, 4) | inferred |
| 374 | 0x5d2408 | (ram, 0x9862b0, 2) = phi((unique, 0x10000651, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (unique, 0x10000651, 2), (ram, 0x9862b0, 2) | inferred |
| 375 | 0x5d2408 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x4b, 8) | inferred |
| 376 | 0x5d2408 | (register, 0x4040, 1) = phi((unique, 0x1000064c, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x1000064c, 1), (unique, 0x48f00, 1) | inferred |
| 377 | 0x5d240c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x5d240c | (unique, 0x100008db, 8) = int_sext((unique, 0x4cd00, 4)) | (unique, 0x100008db, 8) | (unique, 0x4cd00, 4) | inferred |
| 379 | 0x5d240c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 380 | 0x5d240c | (register, 0x4040, 8) = cast((unique, 0x100008db, 8)) | (register, 0x4040, 8) | (unique, 0x100008db, 8) | inferred |
| 381 | 0x5d2418 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 382 | 0x5d2418 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x1e9, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x1e9, 4) | inferred |
| 383 | 0x5d2418 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 384 | 0x5d241c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x5d241c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 386 | 0x5d2424 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 387 | 0x5d2424 | (register, 0x4048, 4) = int_zext((ram, 0x9862b0, 2)) | (register, 0x4048, 4) | (ram, 0x9862b0, 2) | inferred |
| 388 | 0x5d2428 | if ((register, 0x108, 1)) goto (ram, 0x5d247c, 1) |  | (ram, 0x5d247c, 1), (register, 0x108, 1) | inferred |
| 389 | 0x5d242c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 390 | 0x5d2430 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5d2430 | if ((unique, 0x31400, 1)) goto (ram, 0x5d2448, 1) |  | (ram, 0x5d2448, 1), (unique, 0x31400, 1) | inferred |
| 392 | 0x5d2438 | (ram, 0x325610, 8)((unique, 0x100008e3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100008e3, 8) | inferred |
| 393 | 0x5d2438 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x201, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x201, 4) | inferred |
| 394 | 0x5d2438 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x201, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x201, 4) | inferred |
| 395 | 0x5d2438 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x201, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x201, 4) | inferred |
| 396 | 0x5d2438 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x201, 4) | inferred |
| 397 | 0x5d2438 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x201, 4) | inferred |
| 398 | 0x5d2438 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x201, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x201, 4) | inferred |
| 399 | 0x5d2438 | (unique, 0x100008e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100008e3, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 400 | 0x5d243c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 401 | 0x5d2440 | (unique, 0x100003fd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5d2440 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fd, 8), (const, 0x8, 8) | inferred |
| 403 | 0x5d2444 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 404 | 0x5d2444 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x20c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x20c, 4) | inferred |
| 405 | 0x5d2444 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x20c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x20c, 4) | inferred |
| 406 | 0x5d2444 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x20c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x20c, 4) | inferred |
| 407 | 0x5d2444 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x20c, 4) | inferred |
| 408 | 0x5d2444 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20c, 4) | inferred |
| 409 | 0x5d2444 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x20c, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x20c, 4) | inferred |
| 410 | 0x5d2448 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 411 | 0x5d2448 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 412 | 0x5d2448 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 413 | 0x5d2448 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 414 | 0x5d2448 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 415 | 0x5d2448 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 416 | 0x5d244c | (ram, 0x31aa50, 8)((unique, 0x100008eb, 8)) |  | (ram, 0x31aa50, 8), (unique, 0x100008eb, 8) | inferred |
| 417 | 0x5d244c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x20f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x20f, 4) | inferred |
| 418 | 0x5d244c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x20f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x20f, 4) | inferred |
| 419 | 0x5d244c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x20f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x20f, 4) | inferred |
| 420 | 0x5d244c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x20f, 4) | inferred |
| 421 | 0x5d244c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20f, 4) | inferred |
| 422 | 0x5d244c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x20f, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x20f, 4) | inferred |
| 423 | 0x5d244c | (unique, 0x100008eb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100008eb, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 424 | 0x5d2450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 425 | 0x5d2454 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5d2454 | if ((unique, 0x31400, 1)) goto (ram, 0x5d2470, 1) |  | (ram, 0x5d2470, 1), (unique, 0x31400, 1) | inferred |
| 427 | 0x5d245c | (ram, 0x325610, 8)((unique, 0x100008f3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100008f3, 8) | inferred |
| 428 | 0x5d245c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x216, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x216, 4) | inferred |
| 429 | 0x5d245c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x216, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x216, 4) | inferred |
| 430 | 0x5d245c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x216, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x216, 4) | inferred |
| 431 | 0x5d245c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x216, 4) | inferred |
| 432 | 0x5d245c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x216, 4) | inferred |
| 433 | 0x5d245c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x216, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x216, 4) | inferred |
| 434 | 0x5d245c | (unique, 0x100008f3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100008f3, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 435 | 0x5d2460 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 436 | 0x5d2464 | (unique, 0x10000415, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5d2464 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000415, 8), (const, 0x8, 8) | inferred |
| 438 | 0x5d2468 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 439 | 0x5d2468 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x221, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x221, 4) | inferred |
| 440 | 0x5d2468 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x221, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x221, 4) | inferred |
| 441 | 0x5d2468 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x221, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x221, 4) | inferred |
| 442 | 0x5d2468 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x221, 4) | inferred |
| 443 | 0x5d2468 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x221, 4) | inferred |
| 444 | 0x5d2468 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x221, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x221, 4) | inferred |
| 445 | 0x5d246c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 446 | 0x5d2470 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 447 | 0x5d2470 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x5d2470 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 449 | 0x5d2470 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 450 | 0x5d2470 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 451 | 0x5d2470 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 452 | 0x5d2470 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 453 | 0x5d2478 | (ram, 0x32bfb0, 8)((register, 0x4000, 8), (const, 0x3face9cc, 4)) |  | (ram, 0x32bfb0, 8), (register, 0x4000, 8), (const, 0x3face9cc, 4) | inferred |
| 454 | 0x5d2478 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x22c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x22c, 4) | inferred |
| 455 | 0x5d2478 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x22c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x22c, 4) | inferred |
| 456 | 0x5d2478 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x22c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x22c, 4) | inferred |
| 457 | 0x5d2478 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x22c, 4) | inferred |
| 458 | 0x5d2478 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22c, 4) | inferred |
| 459 | 0x5d2478 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x22c, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x22c, 4) | inferred |
| 460 | 0x5d247c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 461 | 0x5d247c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 462 | 0x5d247c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 463 | 0x5d247c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x5d247c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x5d247c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 466 | 0x5d247c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 467 | 0x5d247c | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 468 | 0x5d247c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x32, 8) | inferred |
| 469 | 0x5d2480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 470 | 0x5d2480 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 471 | 0x5d2480 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 472 | 0x5d2484 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x5d2484 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 474 | 0x5d2488 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5d2488 | if ((unique, 0x31600, 1)) goto (ram, 0x5d258c, 1) |  | (ram, 0x5d258c, 1), (unique, 0x31600, 1) | inferred |
| 476 | 0x5d248c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 477 | 0x5d248c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x29, 8) | inferred |
| 478 | 0x5d2490 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000179, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000179, 1), (const, 0x0, 1) | inferred |
| 479 | 0x5d2490 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d24e4, 1) |  | (ram, 0x5d24e4, 1), (unique, 0x30c00, 1) | inferred |
| 480 | 0x5d2490 | (unique, 0x10000179, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000179, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 481 | 0x5d2494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x5d2494 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 483 | 0x5d2498 | (register, 0x4040, 8) = int_and((unique, 0x100008fb, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x100008fb, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 484 | 0x5d2498 | (unique, 0x100008fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008fb, 8) | (register, 0x4040, 8) | inferred |
| 485 | 0x5d249c | *((unique, 0xc200, 8)) = (unique, 0x10000903, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000903, 8) | exact |
| 486 | 0x5d249c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x245, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x245, 4) | inferred |
| 487 | 0x5d249c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 488 | 0x5d249c | (unique, 0x10000903, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000903, 8) | (register, 0x4040, 8) | inferred |
| 489 | 0x5d24a0 | branch((ram, 0x5d2554, 1)) |  | (ram, 0x5d2554, 1) | inferred |
| 490 | 0x5d24a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x5d24a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 492 | 0x5d24a8 | (register, 0x4040, 8) = int_or((unique, 0x10000893, 8), (const, 0x40000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000893, 8), (const, 0x40000000, 8) | inferred |
| 493 | 0x5d24a8 | (unique, 0x10000893, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000893, 8) | (register, 0x4040, 8) | inferred |
| 494 | 0x5d24ac | *((unique, 0xc200, 8)) = (unique, 0x1000089b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000089b, 8) | exact |
| 495 | 0x5d24ac | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x348, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x348, 4) | inferred |
| 496 | 0x5d24ac | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 497 | 0x5d24ac | (unique, 0x1000089b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000089b, 8) | (register, 0x4040, 8) | inferred |
| 498 | 0x5d24b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a3, 8) | exact |
| 499 | 0x5d24b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x5d20fc\n0x5d2130"]
    BB1["Block 1\n0x5d2184\n0x5d25ac"]
    BB2["Block 2\n0x5d2134\n0x5d213c"]
    BB3["Block 3\n0x5d218c\n0x5d21ac"]
    BB4["Block 4\n0x5d21b0\n0x5d21bc"]
    BB5["Block 5\n0x5d2140\n0x5d2148"]
    BB6["Block 6\n0x5d21c0\n0x5d21e0"]
    BB7["Block 7\n0x5d21e4\n0x5d21ec"]
    BB8["Block 8\n0x5d214c\n0x5d2150"]
    BB9["Block 9\n0x5d2154\n0x5d2174"]
    BB10["Block 10\n0x5d2178\n0x5d2180"]
    BB11["Block 11\n0x5d21f0\n0x5d21f4"]
    BB12["Block 12\n0x5d21f8\n0x5d2200"]
    BB13["Block 13\n0x5d2284\n0x5d229c"]
    BB14["Block 14\n0x5d22a0\n0x5d22a4"]
    BB15["Block 15\n0x5d22a8\n0x5d22b8"]
    BB16["Block 16\n0x5d22bc\n0x5d22d8"]
    BB17["Block 17\n0x5d22dc\n0x5d22f4"]
    BB18["Block 18\n0x5d22f8\n0x5d2300"]
    BB19["Block 19\n0x5d2304\n0x5d2310"]
    BB20["Block 20\n0x5d2204\n0x5d2234"]
    BB21["Block 21\n0x5d2238\n0x5d224c"]
    BB22["Block 22\n0x5d2250\n0x5d2264"]
    BB23["Block 23\n0x5d2268\n0x5d227c"]
    BB24["Block 24\n0x5d2314\n0x5d231c"]
    BB25["Block 25\n0x5d2320\n0x5d2334"]
    BB26["Block 26\n0x5d2338\n0x5d2340"]
    BB27["Block 27\n0x5d2344\n0x5d2348"]
    BB28["Block 28\n0x5d234c\n0x5d2350"]
    BB29["Block 29\n0x5d2354\n0x5d2358"]
    BB30["Block 30\n0x5d235c\n0x5d2384"]
    BB31["Block 31\n0x5d2388\n0x5d239c"]
    BB32["Block 32\n0x5d23a0\n0x5d23ac"]
    BB33["Block 33\n0x5d25b0\n0x5d25c0"]
    BB34["Block 34\n0x5d25d8\n0x5d25e4"]
    BB35["Block 35\n0x5d25c4\n0x5d25cc"]
    BB36["Block 36\n0x5d25e4\n0x5d25e4"]
    BB37["Block 37\n0x5d25e8\n0x5d25ec"]
    BB38["Block 38\n0x5d25d0\n0x5d25d4"]
    BB39["Block 39\n0x5d23b0\n0x5d23bc"]
    BB40["Block 40\n0x5d24d0\n0x5d24dc"]
    BB41["Block 41\n0x5d23c0\n0x5d23d8"]
    BB42["Block 42\n0x5d24dc\n0x5d24dc"]
    BB43["Block 43\n0x5d23dc\n0x5d23e8"]
    BB44["Block 44\n0x5d23ec\n0x5d23ec"]
    BB45["Block 45\n0x5d24a4\n0x5d24b4"]
    BB46["Block 46\n0x5d24b4\n0x5d24b4"]
    BB47["Block 47\n0x5d24b8\n0x5d24c8"]
    BB48["Block 48\n0x5d24c8\n0x5d24c8"]
    BB49["Block 49\n0x5d23f8\n0x5d2404"]
    BB50["Block 50\n0x5d2408\n0x5d2428"]
    BB51["Block 51\n0x5d242c\n0x5d2430"]
    BB52["Block 52\n0x5d2434\n0x5d2444"]
    BB53["Block 53\n0x5d2448\n0x5d2454"]
    BB54["Block 54\n0x5d2458\n0x5d246c"]
    BB55["Block 55\n0x5d2470\n0x5d2478"]
    BB56["Block 56\n0x5d247c\n0x5d2488"]
    BB57["Block 57\n0x5d248c\n0x5d2490"]
    BB58["Block 58\n0x5d24e4\n0x5d24e8"]
    BB59["Block 59\n0x5d24ec\n0x5d251c"]
    BB60["Block 60\n0x5d2520\n0x5d2520"]
    BB61["Block 61\n0x5d2524\n0x5d252c"]
    BB62["Block 62\n0x5d2530\n0x5d2530"]
    BB63["Block 63\n0x5d2534\n0x5d253c"]
    BB64["Block 64\n0x5d2540\n0x5d2540"]
    BB65["Block 65\n0x5d2544\n0x5d254c"]
    BB66["Block 66\n0x5d2550\n0x5d2550"]
    BB67["Block 67\n0x5d2494\n0x5d24a0"]
    BB68["Block 68\n0x5d2554\n0x5d2568"]
    BB69["Block 69\n0x5d2568\n0x5d2568"]
    BB70["Block 70\n0x5d2568\n0x5d257c"]
    BB71["Block 71\n0x5d2580\n0x5d2588"]
    BB72["Block 72\n0x5d258c\n0x5d25ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB72
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB67
    BB58 -->|"branch false"| BB68
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d20fc | 0x5d2130 | 0 | 2 |
| 1 | 0x5d2184 | 0x5d25ac | 1 | 0 |
| 2 | 0x5d2134 | 0x5d213c | 1 | 2 |
| 3 | 0x5d218c | 0x5d21ac | 1 | 2 |
| 4 | 0x5d21b0 | 0x5d21bc | 1 | 1 |
| 5 | 0x5d2140 | 0x5d2148 | 1 | 2 |
| 6 | 0x5d21c0 | 0x5d21e0 | 1 | 2 |
| 7 | 0x5d21e4 | 0x5d21ec | 1 | 1 |
| 8 | 0x5d214c | 0x5d2150 | 1 | 2 |
| 9 | 0x5d2154 | 0x5d2174 | 1 | 2 |
| 10 | 0x5d2178 | 0x5d2180 | 1 | 1 |
| 11 | 0x5d21f0 | 0x5d21f4 | 2 | 1 |
| 12 | 0x5d21f8 | 0x5d2200 | 6 | 2 |
| 13 | 0x5d2284 | 0x5d229c | 1 | 2 |
| 14 | 0x5d22a0 | 0x5d22a4 | 1 | 2 |
| 15 | 0x5d22a8 | 0x5d22b8 | 2 | 1 |
| 16 | 0x5d22bc | 0x5d22d8 | 1 | 1 |
| 17 | 0x5d22dc | 0x5d22f4 | 2 | 2 |
| 18 | 0x5d22f8 | 0x5d2300 | 1 | 1 |
| 19 | 0x5d2304 | 0x5d2310 | 2 | 2 |
| 20 | 0x5d2204 | 0x5d2234 | 1 | 2 |
| 21 | 0x5d2238 | 0x5d224c | 1 | 2 |
| 22 | 0x5d2250 | 0x5d2264 | 1 | 2 |
| 23 | 0x5d2268 | 0x5d227c | 1 | 2 |
| 24 | 0x5d2314 | 0x5d231c | 2 | 1 |
| 25 | 0x5d2320 | 0x5d2334 | 6 | 2 |
| 26 | 0x5d2338 | 0x5d2340 | 1 | 2 |
| 27 | 0x5d2344 | 0x5d2348 | 1 | 2 |
| 28 | 0x5d234c | 0x5d2350 | 1 | 2 |
| 29 | 0x5d2354 | 0x5d2358 | 1 | 2 |
| 30 | 0x5d235c | 0x5d2384 | 3 | 2 |
| 31 | 0x5d2388 | 0x5d239c | 1 | 1 |
| 32 | 0x5d23a0 | 0x5d23ac | 2 | 1 |
| 33 | 0x5d25b0 | 0x5d25c0 | 3 | 2 |
| 34 | 0x5d25d8 | 0x5d25e4 | 1 | 1 |
| 35 | 0x5d25c4 | 0x5d25cc | 1 | 1 |
| 36 | 0x5d25e4 | 0x5d25e4 | 2 | 2 |
| 37 | 0x5d25e8 | 0x5d25ec | 1 | 1 |
| 38 | 0x5d25d0 | 0x5d25d4 | 1 | 1 |
| 39 | 0x5d23b0 | 0x5d23bc | 3 | 2 |
| 40 | 0x5d24d0 | 0x5d24dc | 1 | 1 |
| 41 | 0x5d23c0 | 0x5d23d8 | 1 | 1 |
| 42 | 0x5d24dc | 0x5d24dc | 2 | 2 |
| 43 | 0x5d23dc | 0x5d23e8 | 1 | 1 |
| 44 | 0x5d23ec | 0x5d23ec | 2 | 2 |
| 45 | 0x5d24a4 | 0x5d24b4 | 1 | 1 |
| 46 | 0x5d24b4 | 0x5d24b4 | 2 | 2 |
| 47 | 0x5d24b8 | 0x5d24c8 | 1 | 1 |
| 48 | 0x5d24c8 | 0x5d24c8 | 2 | 2 |
| 49 | 0x5d23f8 | 0x5d2404 | 1 | 1 |
| 50 | 0x5d2408 | 0x5d2428 | 2 | 2 |
| 51 | 0x5d242c | 0x5d2430 | 1 | 2 |
| 52 | 0x5d2434 | 0x5d2444 | 1 | 1 |
| 53 | 0x5d2448 | 0x5d2454 | 2 | 2 |
| 54 | 0x5d2458 | 0x5d246c | 1 | 1 |
| 55 | 0x5d2470 | 0x5d2478 | 2 | 1 |
| 56 | 0x5d247c | 0x5d2488 | 2 | 2 |
| 57 | 0x5d248c | 0x5d2490 | 1 | 2 |
| 58 | 0x5d24e4 | 0x5d24e8 | 1 | 2 |
| 59 | 0x5d24ec | 0x5d251c | 1 | 2 |
| 60 | 0x5d2520 | 0x5d2520 | 1 | 1 |
| 61 | 0x5d2524 | 0x5d252c | 2 | 2 |
| 62 | 0x5d2530 | 0x5d2530 | 1 | 1 |
| 63 | 0x5d2534 | 0x5d253c | 2 | 2 |
| 64 | 0x5d2540 | 0x5d2540 | 1 | 1 |
| 65 | 0x5d2544 | 0x5d254c | 2 | 2 |
| 66 | 0x5d2550 | 0x5d2550 | 1 | 1 |
| 67 | 0x5d2494 | 0x5d24a0 | 1 | 1 |
| 68 | 0x5d2554 | 0x5d2568 | 4 | 2 |
| 69 | 0x5d2568 | 0x5d2568 | 1 | 1 |
| 70 | 0x5d2568 | 0x5d257c | 2 | 2 |
| 71 | 0x5d2580 | 0x5d2588 | 1 | 1 |
| 72 | 0x5d258c | 0x5d25ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x5d20fc\n0x5d2133"]
    BB1["Block 1\n0x5d2134\n0x5d213f"]
    BB2["Block 2\n0x5d2140\n0x5d214b"]
    BB3["Block 3\n0x5d214c\n0x5d2153"]
    BB4["Block 4\n0x5d2154\n0x5d2177"]
    BB5["Block 5\n0x5d2178\n0x5d2183"]
    BB6["Block 6\n0x5d2184\n0x5d218b"]
    BB7["Block 7\n0x5d218c\n0x5d21af"]
    BB8["Block 8\n0x5d21b0\n0x5d21bf"]
    BB9["Block 9\n0x5d21c0\n0x5d21e3"]
    BB10["Block 10\n0x5d21e4\n0x5d21ef"]
    BB11["Block 11\n0x5d21f0\n0x5d21f7"]
    BB12["Block 12\n0x5d21f8\n0x5d2203"]
    BB13["Block 13\n0x5d2204\n0x5d2237"]
    BB14["Block 14\n0x5d2238\n0x5d224f"]
    BB15["Block 15\n0x5d2250\n0x5d2267"]
    BB16["Block 16\n0x5d2268\n0x5d227f"]
    BB17["Block 17\n0x5d2280\n0x5d2283"]
    BB18["Block 18\n0x5d2284\n0x5d229f"]
    BB19["Block 19\n0x5d22a0\n0x5d22a7"]
    BB20["Block 20\n0x5d22a8\n0x5d22bb"]
    BB21["Block 21\n0x5d22bc\n0x5d22db"]
    BB22["Block 22\n0x5d22dc\n0x5d22f7"]
    BB23["Block 23\n0x5d22f8\n0x5d2303"]
    BB24["Block 24\n0x5d2304\n0x5d2313"]
    BB25["Block 25\n0x5d2314\n0x5d231f"]
    BB26["Block 26\n0x5d2320\n0x5d2337"]
    BB27["Block 27\n0x5d2338\n0x5d2343"]
    BB28["Block 28\n0x5d2344\n0x5d234b"]
    BB29["Block 29\n0x5d234c\n0x5d2353"]
    BB30["Block 30\n0x5d2354\n0x5d235b"]
    BB31["Block 31\n0x5d235c\n0x5d2387"]
    BB32["Block 32\n0x5d2388\n0x5d239f"]
    BB33["Block 33\n0x5d23a0\n0x5d23af"]
    BB34["Block 34\n0x5d23b0\n0x5d23bf"]
    BB35["Block 35\n0x5d23c0\n0x5d23db"]
    BB36["Block 36\n0x5d23dc\n0x5d23eb"]
    BB37["Block 37\n0x5d23ec\n0x5d23ef"]
    BB38["Block 38\n0x5d23f0\n0x5d23f3"]
    BB39["Block 39\n0x5d23f4\n0x5d23f7"]
    BB40["Block 40\n0x5d23f8\n0x5d2407"]
    BB41["Block 41\n0x5d2408\n0x5d242b"]
    BB42["Block 42\n0x5d242c\n0x5d2433"]
    BB43["Block 43\n0x5d2434\n0x5d2447"]
    BB44["Block 44\n0x5d2448\n0x5d2457"]
    BB45["Block 45\n0x5d2458\n0x5d246f"]
    BB46["Block 46\n0x5d2470\n0x5d247b"]
    BB47["Block 47\n0x5d247c\n0x5d248b"]
    BB48["Block 48\n0x5d248c\n0x5d2493"]
    BB49["Block 49\n0x5d2494\n0x5d24a3"]
    BB50["Block 50\n0x5d24a4\n0x5d24b7"]
    BB51["Block 51\n0x5d24b8\n0x5d24cb"]
    BB52["Block 52\n0x5d24cc\n0x5d24cf"]
    BB53["Block 53\n0x5d24d0\n0x5d24df"]
    BB54["Block 54\n0x5d24e0\n0x5d24e3"]
    BB55["Block 55\n0x5d24e4\n0x5d24eb"]
    BB56["Block 56\n0x5d24ec\n0x5d251f"]
    BB57["Block 57\n0x5d2520\n0x5d2523"]
    BB58["Block 58\n0x5d2524\n0x5d252f"]
    BB59["Block 59\n0x5d2530\n0x5d2533"]
    BB60["Block 60\n0x5d2534\n0x5d253f"]
    BB61["Block 61\n0x5d2540\n0x5d2543"]
    BB62["Block 62\n0x5d2544\n0x5d254f"]
    BB63["Block 63\n0x5d2550\n0x5d2553"]
    BB64["Block 64\n0x5d2554\n0x5d257f"]
    BB65["Block 65\n0x5d2580\n0x5d258b"]
    BB66["Block 66\n0x5d258c\n0x5d25af"]
    BB67["Block 67\n0x5d25b0\n0x5d25c3"]
    BB68["Block 68\n0x5d25c4\n0x5d25cf"]
    BB69["Block 69\n0x5d25d0\n0x5d25d7"]
    BB70["Block 70\n0x5d25d8\n0x5d25e7"]
    BB71["Block 71\n0x5d25e8\n0x5d25ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB66
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB67
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB67
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB67
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB53
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB66
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB64
    BB50 -->|"CONDITIONAL JUMP"| BB39
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB40
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB41
    BB53 -->|"CONDITIONAL JUMP"| BB36
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB37
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB34
    BB70 -->|"CONDITIONAL JUMP"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d20fc | 0x5d2133 | 14 |
| 1 | 0x5d2134 | 0x5d213f | 3 |
| 2 | 0x5d2140 | 0x5d214b | 3 |
| 3 | 0x5d214c | 0x5d2153 | 2 |
| 4 | 0x5d2154 | 0x5d2177 | 9 |
| 5 | 0x5d2178 | 0x5d2183 | 3 |
| 6 | 0x5d2184 | 0x5d218b | 2 |
| 7 | 0x5d218c | 0x5d21af | 9 |
| 8 | 0x5d21b0 | 0x5d21bf | 4 |
| 9 | 0x5d21c0 | 0x5d21e3 | 9 |
| 10 | 0x5d21e4 | 0x5d21ef | 3 |
| 11 | 0x5d21f0 | 0x5d21f7 | 2 |
| 12 | 0x5d21f8 | 0x5d2203 | 3 |
| 13 | 0x5d2204 | 0x5d2237 | 13 |
| 14 | 0x5d2238 | 0x5d224f | 6 |
| 15 | 0x5d2250 | 0x5d2267 | 6 |
| 16 | 0x5d2268 | 0x5d227f | 6 |
| 17 | 0x5d2280 | 0x5d2283 | 1 |
| 18 | 0x5d2284 | 0x5d229f | 7 |
| 19 | 0x5d22a0 | 0x5d22a7 | 2 |
| 20 | 0x5d22a8 | 0x5d22bb | 5 |
| 21 | 0x5d22bc | 0x5d22db | 8 |
| 22 | 0x5d22dc | 0x5d22f7 | 7 |
| 23 | 0x5d22f8 | 0x5d2303 | 3 |
| 24 | 0x5d2304 | 0x5d2313 | 4 |
| 25 | 0x5d2314 | 0x5d231f | 3 |
| 26 | 0x5d2320 | 0x5d2337 | 6 |
| 27 | 0x5d2338 | 0x5d2343 | 3 |
| 28 | 0x5d2344 | 0x5d234b | 2 |
| 29 | 0x5d234c | 0x5d2353 | 2 |
| 30 | 0x5d2354 | 0x5d235b | 2 |
| 31 | 0x5d235c | 0x5d2387 | 11 |
| 32 | 0x5d2388 | 0x5d239f | 6 |
| 33 | 0x5d23a0 | 0x5d23af | 4 |
| 34 | 0x5d23b0 | 0x5d23bf | 4 |
| 35 | 0x5d23c0 | 0x5d23db | 7 |
| 36 | 0x5d23dc | 0x5d23eb | 4 |
| 37 | 0x5d23ec | 0x5d23ef | 1 |
| 38 | 0x5d23f0 | 0x5d23f3 | 1 |
| 39 | 0x5d23f4 | 0x5d23f7 | 1 |
| 40 | 0x5d23f8 | 0x5d2407 | 4 |
| 41 | 0x5d2408 | 0x5d242b | 9 |
| 42 | 0x5d242c | 0x5d2433 | 2 |
| 43 | 0x5d2434 | 0x5d2447 | 5 |
| 44 | 0x5d2448 | 0x5d2457 | 4 |
| 45 | 0x5d2458 | 0x5d246f | 6 |
| 46 | 0x5d2470 | 0x5d247b | 3 |
| 47 | 0x5d247c | 0x5d248b | 4 |
| 48 | 0x5d248c | 0x5d2493 | 2 |
| 49 | 0x5d2494 | 0x5d24a3 | 4 |
| 50 | 0x5d24a4 | 0x5d24b7 | 5 |
| 51 | 0x5d24b8 | 0x5d24cb | 5 |
| 52 | 0x5d24cc | 0x5d24cf | 1 |
| 53 | 0x5d24d0 | 0x5d24df | 4 |
| 54 | 0x5d24e0 | 0x5d24e3 | 1 |
| 55 | 0x5d24e4 | 0x5d24eb | 2 |
| 56 | 0x5d24ec | 0x5d251f | 13 |
| 57 | 0x5d2520 | 0x5d2523 | 1 |
| 58 | 0x5d2524 | 0x5d252f | 3 |
| 59 | 0x5d2530 | 0x5d2533 | 1 |
| 60 | 0x5d2534 | 0x5d253f | 3 |
| 61 | 0x5d2540 | 0x5d2543 | 1 |
| 62 | 0x5d2544 | 0x5d254f | 3 |
| 63 | 0x5d2550 | 0x5d2553 | 1 |
| 64 | 0x5d2554 | 0x5d257f | 11 |
| 65 | 0x5d2580 | 0x5d258b | 3 |
| 66 | 0x5d258c | 0x5d25af | 9 |
| 67 | 0x5d25b0 | 0x5d25c3 | 5 |
| 68 | 0x5d25c4 | 0x5d25cf | 3 |
| 69 | 0x5d25d0 | 0x5d25d7 | 2 |
| 70 | 0x5d25d8 | 0x5d25e7 | 4 |
| 71 | 0x5d25e8 | 0x5d25ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 12 | 24 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 32 |
| 27 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 25 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 50 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 57 | 67 |
| 57 | 68 |
| 70 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pObject | CFileObjectInstance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f180, 8) |
| call_arg | callee: (ram, 0x320390, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330010, 8) |
| call_arg | callee: (ram, 0x32a140, 8) |
| call_arg | callee: (ram, 0x330010, 8) |
| call_arg | callee: (ram, 0x326c10, 8) |
| global_write | addr: (unique, 0x10000783, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aa50, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32f450, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325610, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadObjectInstance["LoadObjectInstance"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> LoadObjectInstance
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> LoadObjectInstance
    operator_new_callee["operator_new"]
    LoadObjectInstance -->|"call"| operator_new_callee
    CDummyObject_callee["CDummyObject"]
    LoadObjectInstance -->|"call"| CDummyObject_callee
    None_callee[""]
    LoadObjectInstance --->|"indirect"| None_callee
    None_callee[""]
    LoadObjectInstance --->|"indirect"| None_callee
    None_callee[""]
    LoadObjectInstance --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    LoadObjectInstance -->|"call"| operator_new_callee
    CBuilding_callee["CBuilding"]
    LoadObjectInstance -->|"call"| CBuilding_callee
    operator_new_callee["operator_new"]
    LoadObjectInstance -->|"call"| operator_new_callee
    CBuilding_callee["CBuilding"]
    LoadObjectInstance -->|"call"| CBuilding_callee
    None_callee[""]
    LoadObjectInstance --->|"indirect"| None_callee
    AllocateStaticMatrix_callee["AllocateStaticMatrix"]
    LoadObjectInstance -->|"call"| AllocateStaticMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LoadObjectInstance -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LoadObjectInstance -->|"call"| UpdateMatrix_callee
    SetRotate_callee["SetRotate"]
    LoadObjectInstance -->|"call"| SetRotate_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LoadObjectInstance -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LoadObjectInstance -->|"call"| UpdateMatrix_callee
    AllocateStaticMatrix_callee["AllocateStaticMatrix"]
    LoadObjectInstance -->|"call"| AllocateStaticMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LoadObjectInstance -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LoadObjectInstance -->|"call"| UpdateMatrix_callee
    SetMatrixForTrainCrossing_callee["SetMatrixForTrainCrossing"]
    LoadObjectInstance -->|"call"| SetMatrixForTrainCrossing_callee
    None_callee[""]
    LoadObjectInstance --->|"indirect"| None_callee
    GetBoundingBox_callee["GetBoundingBox"]
    LoadObjectInstance -->|"call"| GetBoundingBox_callee
    acosf_callee["acosf"]
    LoadObjectInstance -->|"call"| acosf_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    LoadObjectInstance -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d206c` |
| `LoadObjectInstance` | `CFileLoader` | `0x331950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CDummy` | `0x32f180` | `0x5d2208` | No | Yes | operator_new |
| `CDummyObject` | `CDummyObject` | `0x320390` | `0x5d2210` | No | Yes | CDummyObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d2224` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d2248` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d2290` | Yes | No |  |
| `operator_new` | `CBuilding` | `0x330010` | `0x5d22ac` | No | Yes | operator_new |
| `CBuilding` | `CBuilding` | `0x32a140` | `0x5d22b4` | No | Yes | CBuilding |
| `operator_new` | `CBuilding` | `0x330010` | `0x5d22c0` | No | Yes | operator_new |
| `CBuilding` | `CBuilding` | `0x326c10` | `0x5d22c8` | No | Yes | CBuilding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d22ec` | Yes | No |  |
| `AllocateStaticMatrix` | `CPlaceable` | `0x31aa50` | `0x5d2378` | No | Yes | AllocateStaticMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5d238c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5d2398` | No | Yes | UpdateMatrix |
| `SetRotate` | `CMatrix` | `0x32f450` | `0x5d23ac` | No | Yes | SetRotate |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5d2438` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5d2444` | No | Yes | UpdateMatrix |
| `AllocateStaticMatrix` | `CPlaceable` | `0x31aa50` | `0x5d244c` | No | Yes | AllocateStaticMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5d245c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5d2468` | No | Yes | UpdateMatrix |
| `SetMatrixForTrainCrossing` | `CObject` | `0x32bfb0` | `0x5d2478` | No | Yes | SetMatrixForTrainCrossing |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d24f8` | Yes | No |  |
| `GetBoundingBox` | `CColStore` | `0x3241e0` | `0x5d2510` | No | Yes | GetBoundingBox |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x5d25b4` | No | Yes | acosf |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5d25d0` | No | Yes | SetRotateZOnly |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d58` | — | — | DATA | No | Yes |
| `0x33195c` | CFileLoader::LoadObjectInstance | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x8784c8` | — | — | INDIRECTION | No | Yes |
| `0x8cf440` | — | — | DATA | No | Yes |
| `0x5d20d4` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```


# Function: `TestSafeForRealObject`

> **Qualified Name:** `CPopulation::TestSafeForRealObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce0f8` |
| **Signature** | `bool TestSafeForRealObject(CDummyObject * pDummy)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x6ce0f8` .. `0x6ce383` |

## Function Metadata

**Comment:**

Population.cpp:1105
DWARF DIE: e2ce9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce0f8
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool TestSafeForRealObject(CDummyObject * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x331810 | CEntity
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetIsTouching @ 0x31d990 | CEntity
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* Population.cpp:1105
   DWARF DIE: e2ce9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopulation::TestSafeForRealObject(CDummyObject *pDummy)

{
  CSimpleTransform *pCVar1;
  CEntity *this;
  bool bVar2;
  int iVar3;
  int32 iVar4;
  CColModel *colModelB;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CMatrix *pCVar8;
  int iVar9;
  CColModel *colModelA;
  CMatrix *matB;
  uint uVar10;
  CPtrNode *pCVar11;
  float fVar12;
  float radius;
  float fVar13;
  float fVar14;
  CVector CStack_a0;
  
                    /* Unresolved local var: CColModel * cCol@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: int32 nLeft@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
  colModelA = CModelInfo::ms_modelInfoPtrs[(pDummy->super_CDummy).super_CEntity.m_nModelIndex]->
              m_pColModel;
  pCVar1 = &(pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
  }
  fVar13 = (pCVar1->m_translate).super_RwV3d.x;
  fVar12 = (pCVar1->m_translate).super_RwV3d.y;
  fVar14 = (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius;
  radius = (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius;
  uVar6 = (uint)((fVar12 - fVar14) / 50.0 + 60.0);
  iVar7 = (int)((fVar13 + fVar14) / 50.0 + 60.0);
  iVar9 = (int)((fVar12 + fVar14) / 50.0 + 60.0);
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  if (0x77 < iVar7) {
    iVar7 = 0x78;
  }
  if (0x77 < iVar9) {
    iVar9 = 0x78;
  }
  CEntity::GetBoundCentre((CEntity *)pDummy,&CStack_a0);
  if (((TestSafeForRealObject(CDummyObject*)::aTempColPoints & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&TestSafeForRealObject(CDummyObject*)::aTempColPoints), iVar3 != 0
     )) {
    __cxa_guard_release(&TestSafeForRealObject(CDummyObject*)::aTempColPoints);
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)uVar6 <= iVar9) {
    uVar5 = (uint)((fVar13 - fVar14) / 50.0 + 60.0);
    uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar5 <= iVar7) {
        uVar10 = uVar5;
        do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int32 x@[???]
                       Begin: lexical_block_3_0_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapVehiclePtrList(CRepeatSector *
                       this) */
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
          pCVar11 = CWorld::ms_aRepeatSectors[uVar10 & 0xf | (uVar6 & 0xf) << 4].m_ptrListArray[0].
                    super_CPtrList.m_pHead;
          while (pCVar11 != (CPtrNode *)0x0) {
            this = pCVar11->m_pVoid;
            pCVar11 = pCVar11->m_pNext;
            if ((this->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
               (bVar2 = CEntity::GetIsTouching(this,&CStack_a0,radius), bVar2)) {
              this->m_nScanCode = CWorld::ms_nCurrentScanCode;
              pCVar8 = (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: lexical_block_3_0_0_3
                       Unresolved local var: CEntity * pEntity3@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
                CPlaceable::AllocateMatrix((CPlaceable *)pDummy);
                CSimpleTransform::UpdateMatrix
                          (&(pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_transform,
                           (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat);
                pCVar8 = (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
                matB = (this->super_CPlaceable).m_pMat;
              }
              else {
                matB = (this->super_CPlaceable).m_pMat;
              }
              if (matB == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&this->super_CPlaceable);
                CSimpleTransform::UpdateMatrix
                          (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
                matB = (this->super_CPlaceable).m_pMat;
              }
              colModelB = CEntity::GetColModel(this);
              iVar4 = CCollision::ProcessColModels
                                (pCVar8,colModelA,matB,colModelB,
                                 TestSafeForRealObject::aTempColPoints,(CColPoint *)0x0,(float *)0x0
                                 ,false);
              if (0 < iVar4) {
                return false;
              }
            }
          }
          bVar2 = (int)uVar10 < iVar7;
          uVar10 = uVar10 + 1;
        } while (bVar2);
      }
      bVar2 = (int)uVar6 < iVar9;
      uVar6 = uVar6 + 1;
    } while (bVar2);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce12c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6ce12c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ce12c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ce12c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ce12c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000225, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ce134` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6ce134` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ce134` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ce134` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ce134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ce138` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ce138` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ce138` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ce138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ce140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6ce140` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ce140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ce144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6ce148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ce150` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6ce150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ce154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ce154` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003dd, 8), (unique, 0x100003e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6ce154` | **COPY** | `(unique, 0x100003dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x6ce154` | **COPY** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003fd, 8)` | Direct copy/assignment of a value |
| 25 | `0x6ce154` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6ce158` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 27 | `0x6ce158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x6ce158` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ce158` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ce158` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ce158` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ce158` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ce158` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000265, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ce160` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6ce160` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ce160` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000139, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ce160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ce168` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6ce168` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ce168` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000149, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ce168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ce170` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 43 | `0x6ce174` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 44 | `0x6ce178` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 45 | `0x6ce17c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 46 | `0x6ce180` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point addition |
| 47 | `0x6ce184` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 48 | `0x6ce188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 49 | `0x6ce18c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 50 | `0x6ce190` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 51 | `0x6ce194` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 52 | `0x6ce198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 53 | `0x6ce19c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x6ce1a4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000405, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x6ce1a4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 56 | `0x6ce1a4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 57 | `0x6ce1a4` | **CAST** | `(unique, 0x10000405, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 58 | `0x6ce1a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 59 | `0x6ce1a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ce1a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 61 | `0x6ce1a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6ce1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ce1b8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 64 | `0x6ce1b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6ce1b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 66 | `0x6ce1b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6ce1bc` | **CALL** | `` | `(ram, 0x331810, 8), (unique, 0x10000409, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x6ce1bc` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ce1bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ce1bc` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x6ce1cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x6ce1cc` | **CBRANCH** | `` | `(ram, 0x6ce1ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6ce1cc` | **INT_AND** | `(unique, 0x10000096, 1)` | `(ram, 0xd92318, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x6ce1d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 75 | `0x6ce1d8` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6ce1d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ce1d8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xd92318, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ce1dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x6ce1dc` | **CBRANCH** | `` | `(ram, 0x6ce1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ce1e8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 81 | `0x6ce1e8` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ce1e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6ce1e8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xd92318, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ce1ec` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (ram, 0xd92318, 1), (ram, 0xd92318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6ce1ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6ce1f0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000411, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x6ce1f0` | **CBRANCH** | `` | `(ram, 0x6ce1fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6ce1f0` | **CAST** | `(unique, 0x10000411, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 89 | `0x6ce1f4` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (ram, 0xd92318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6ce1f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6ce1fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 92 | `0x6ce208` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 93 | `0x6ce20c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 94 | `0x6ce210` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 95 | `0x6ce218` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ce218` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ce218` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ce218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ce21c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000415, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 100 | `0x6ce21c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 101 | `0x6ce21c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 102 | `0x6ce21c` | **CAST** | `(unique, 0x10000415, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 103 | `0x6ce228` | **BRANCH** | `` | `(ram, 0x6ce328, 1)` | Unconditional jump to target address |
| 104 | `0x6ce228` | **COPY** | `(unique, 0x100003ed, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 105 | `0x6ce230` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000009b, 4), (const, 0x4, 4)` | Left bit shift |
| 106 | `0x6ce230` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 107 | `0x6ce234` | **COPY** | `(unique, 0x100003f5, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 108 | `0x6ce238` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6ce238` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (unique, 0x10000222, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6ce238` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000223, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6ce23c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Bitwise AND |
| 112 | `0x6ce240` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 113 | `0x6ce248` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x6ce254` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 115 | `0x6ce254` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ce254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (unique, 0x85000, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6ce254` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ce254` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ce254` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ce258` | **INT_NOTEQUAL** | `(unique, 0x10000221, 1)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6ce258` | **CBRANCH** | `` | `(ram, 0x6ce29c, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6ce258` | **MULTIEQUAL** | `(unique, 0x10000219, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6ce258` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(ram, 0xd92318, 1), (unique, 0x10000222, 1), (ram, 0xd92318, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6ce258` | **MULTIEQUAL** | `(unique, 0x10000223, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000223, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6ce264` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000041d, 8)` | Direct function call |
| 126 | `0x6ce264` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ce264` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ce264` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x6ce268` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6ce268` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ce268` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ce268` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ce268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ce270` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 135 | `0x6ce270` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ce270` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ce274` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6ce274` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ce274` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ce274` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ce274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ce278` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6ce278` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ce278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ce27c` | **INT_EQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x6ce27c` | **CBRANCH** | `` | `(ram, 0x6ce2dc, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6ce27c` | **MULTIEQUAL** | `(unique, 0x100000a7, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6ce27c` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6ce27c` | **MULTIEQUAL** | `(unique, 0x100000b8, 1)` | `(ram, 0xd92318, 1), (ram, 0xd92318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6ce27c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6ce284` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000425, 8)` | Direct function call |
| 152 | `0x6ce284` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(unique, 0x100000b8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ce284` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6ce284` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ce288` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6ce288` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ce288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ce28c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ce28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ce290` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 161 | `0x6ce290` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ce290` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ce294` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6ce294` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ce294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ce298` | **BRANCH** | `` | `(ram, 0x6ce2dc, 1)` | Unconditional jump to target address |
| 167 | `0x6ce29c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 168 | `0x6ce29c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 169 | `0x6ce29c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6ce29c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ce2a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x6ce2a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ce2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000223, 2)` | Integer inequality comparison (!=) |
| 174 | `0x6ce2ac` | **CBRANCH** | `` | `(ram, 0x6ce310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6ce2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ce2bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d990, 8), (unique, 0x48400, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 177 | `0x6ce2bc` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(unique, 0x10000222, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ce2bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000223, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ce2c0` | **CBRANCH** | `` | `(ram, 0x6ce310, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6ce2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 181 | `0x6ce2c8` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ce2c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ce2c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ce2cc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x6ce2cc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ce2cc` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ce2cc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6ce2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6ce2d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x6ce2d0` | **CBRANCH** | `` | `(ram, 0x6ce260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6ce2d4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6ce2d4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6ce2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ce2dc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100000af, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6ce2dc` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(unique, 0x100000b8, 1), (ram, 0xd92318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6ce2dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6ce2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 198 | `0x6ce2e0` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6ce2e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6ce304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x100000a7, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 201 | `0x6ce304` | **INDIRECT** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6ce304` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ce304` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xd91d98, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6ce30c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 205 | `0x6ce30c` | **CBRANCH** | `` | `(ram, 0x6ce354, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6ce31c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 207 | `0x6ce320` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000042d, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 208 | `0x6ce320` | **CBRANCH** | `` | `(ram, 0x6ce238, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6ce320` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 210 | `0x6ce320` | **CAST** | `(unique, 0x1000042d, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 211 | `0x6ce328` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6ce328` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (ram, 0xd92318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6ce328` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6ce334` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000419, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 215 | `0x6ce334` | **CBRANCH** | `` | `(ram, 0x6ce22c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6ce334` | **CAST** | `(unique, 0x10000419, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 217 | `0x6ce338` | **MULTIEQUAL** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1), (unique, 0x10000222, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6ce338` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000223, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6ce344` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 220 | `0x6ce34c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000431, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 221 | `0x6ce34c` | **CBRANCH** | `` | `(ram, 0x6ce328, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6ce34c` | **COPY** | `(unique, 0x100003f1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 223 | `0x6ce34c` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 224 | `0x6ce358` | **COPY** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1)` | Direct copy/assignment of a value |
| 225 | `0x6ce358` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 226 | `0x6ce380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 227 | `0x6ce380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 228 | `0x6ce380` | **COPY** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1)` | Direct copy/assignment of a value |
| 229 | `0x6ce380` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 230 | `0x6ce380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x6ce380` | **COPY** | `(ram, 0xd92318, 1)` | `(ram, 0xd92318, 1)` | Direct copy/assignment of a value |
| 232 | `0x6ce380` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 233 | `0x6ce380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (unique, 0x100000a7, 8) | ? | — | 583 | 2769 | 2186 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 62 | 2808 | 2746 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 628 | 2769 | 2141 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 563 | 2769 | 2206 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 419 | 874 | 455 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 208 | 874 | 666 |
| iVar7 | (register, 0x4050, 4) | ? | — | 181 | 874 | 693 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 203 | 2915 | 2712 |
| uVar6 | (unique, 0x100003ed, 4) | ? | — | 2216 | 2908 | 692 |
| uVar6 | (unique, 0x100003f1, 4) | ? | — | 2216 | 2909 | 693 |
| uVar6 | (register, 0x4048, 4) | ? | — | 154 | 2913 | 2759 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 444 | 2921 | 2477 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 388 | 2917 | 2529 |
| uVar5 | (register, 0x4040, 4) | ? | — | 375 | 2916 | 2541 |
| uVar10 | (unique, 0x100003f5, 4) | ? | — | 2238 | 2910 | 672 |
| uVar10 | (unique, 0x100003f9, 4) | ? | — | 2238 | 2911 | 673 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 473 | 2920 | 2447 |
| matB | (unique, 0x100000af, 8) | ? | — | 631 | 2770 | 2139 |
| matB | (register, 0x40c8, 8) | ? | — | 583 | 1570 | 987 |
| matB | (register, 0x40c8, 8) | ? | — | 617 | 1570 | 953 |
| matB | (register, 0x40c8, 8) | ? | — | 630 | 2770 | 2140 |
| matB | (register, 0x40c8, 8) | ? | — | 567 | 2770 | 2203 |
| pDummy | (register, 0x4000, 8) | ? | — | 2801 | 2918 | 117 |
| colModelA | (register, 0x40a0, 8) | ? | — | 95 | 2814 | 2719 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 283 | 873 | 590 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 232 | 873 | 641 |
| iVar9 | (register, 0x4058, 4) | ? | — | 188 | 873 | 685 |
| fVar13 | (register, 0x5160, 4) | ? | — | 101 | 357 | 256 |
| radius | (register, 0x5100, 4) | ? | — | 131 | 550 | 419 |
| fVar12 | (register, 0x5000, 4) | ? | — | 107 | 166 | 59 |
| pCVar11 | (unique, 0x48700, 8) | ? | — | 519 | 2840 | 2321 |
| pCVar11 | (unique, 0x10000219, 8) | ? | — | 491 | 2889 | 2398 |
| pCVar11 | (register, 0x40d8, 8) | ? | — | 490 | 2840 | 2350 |
| fVar14 | (register, 0x5180, 4) | ? | — | 119 | 357 | 238 |
| this | (unique, 0x48400, 8) | ? | — | 517 | 2919 | 2402 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 875 | 2810 | 1935 |
| pCVar1 | (unique, 0x100003dd, 8) | ? | — | 875 | 2906 | 2031 |
| pCVar1 | (unique, 0x100003e5, 8) | ? | — | 875 | 2907 | 2032 |
| colModelB | (register, 0x4000, 8) | ? | — | 572 | 583 | 11 |
| iVar4 | (register, 0x4000, 4) | ? | — | 583 | 596 | 13 |
| iVar3 | (register, 0x4000, 4) | ? | — | 260 | 261 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 513 | 514 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 449 | 450 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 550 | 555 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummyObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (unique, 0x100000a7, 8) | 0x6ce27c | CALL@0x6ce304 |
| iVar7 | (unique, 0x3b200, 4) | 0x6ce1a8 | INT_SLESSEQUAL@0x6ce334, INT_SLESS@0x6ce320 |
| uVar6 | (register, 0x40b8, 4) | 0x6ce328 | INT_AND@0x6ce230, INT_ADD@0x6ce344, CAST@0x6ce34c |
| uVar10 | (register, 0x40d0, 4) | 0x6ce238 | INT_AND@0x6ce23c, INT_ADD@0x6ce31c, CAST@0x6ce320 |
| matB | (unique, 0x100000af, 8) | 0x6ce27c | INT_EQUAL@0x6ce27c, MULTIEQUAL@0x6ce2dc |
| matB | (register, 0x40c8, 8) | 0x6ce2dc | CALL@0x6ce304 |
| iVar9 | (unique, 0x3b200, 4) | 0x6ce1b8 | INT_SLESSEQUAL@0x6ce1f0, INT_SLESS@0x6ce34c |
| pCVar11 | (unique, 0x10000219, 8) | 0x6ce258 | INT_NOTEQUAL@0x6ce258, PTRSUB@0x6ce29c, PTRSUB@0x6ce29c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ce154 | PTRSUB@0x6ce158, PTRSUB@0x6ce158 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 131

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce0f8 | — |
| block_1 | BlockNode | B1 | 0x6ce154 | — |
| block_2 | BlockNode | B2 | 0x6ce154 | — |
| block_3 | BlockNode | B3 | 0x6ce1a8 | — |
| block_4 | BlockNode | B4 | 0x6ce1a8 | — |
| block_5 | BlockNode | B5 | 0x6ce1b8 | — |
| block_6 | BlockNode | B6 | 0x6ce1b8 | — |
| block_7 | BlockNode | B7 | 0x6ce1d0 | — |
| block_8 | BlockNode | B8 | 0x6ce1e0 | — |
| block_9 | BlockNode | B9 | 0x6ce1ec | — |
| block_10 | BlockNode | B10 | 0x6ce1fc | — |
| block_11 | BlockNode | B11 | 0x6ce328 | — |
| block_12 | BlockNode | B12 | 0x6ce22c | — |
| block_13 | BlockNode | B13 | 0x6ce238 | — |
| block_14 | BlockNode | B14 | 0x6ce258 | — |
| block_15 | BlockNode | B15 | 0x6ce29c | — |
| block_16 | BlockNode | B16 | 0x6ce2b0 | — |
| block_17 | BlockNode | B17 | 0x6ce2c4 | — |
| block_18 | BlockNode | B18 | 0x6ce260 | — |
| block_19 | BlockNode | B19 | 0x6ce2d4 | — |
| block_20 | BlockNode | B20 | 0x6ce27c | — |
| block_21 | BlockNode | B21 | 0x6ce280 | — |
| block_22 | BlockNode | B22 | 0x6ce2dc | — |
| block_23 | BlockNode | B23 | 0x6ce354 | — |
| block_24 | BlockNode | B24 | 0x6ce314 | — |
| block_25 | BlockNode | B25 | 0x6ce338 | — |
| block_26 | BlockNode | B26 | 0x6ce1f4 | — |
| stmt_0 | StmtNode | load | 0x6ce12c | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ce12c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ce12c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ce12c | 3 |
| expr_7 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ce12c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000225, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ce134 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce134 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ce134 | 7 |
| expr_15 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ce134 | 8 |
| expr_17 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce134 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ce138 | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce138 | 11 |
| expr_23 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ce138 | 12 |
| expr_25 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ce138 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6ce140 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce140 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce140 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x6ce144 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce148 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6ce150 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce150 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6ce154 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce154 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003dd, 8), (unique, 0x100003e5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ce154 | 23 |
| expr_47 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ce154 | 24 |
| expr_49 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003fd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ce154 | 25 |
| expr_51 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6ce158 | 26 |
| expr_53 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6ce158 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ce158 | 28 |
| expr_57 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ce158 | 29 |
| expr_59 | ExprNode | (unique, 0x10000129, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ce158 | 30 |
| expr_61 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ce158 | 31 |
| expr_63 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ce158 | 32 |
| expr_65 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ce158 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000265, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ce160 | 34 |
| expr_69 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ce160 | 35 |
| expr_71 | ExprNode | (unique, 0x10000139, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ce160 | 36 |
| expr_73 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000139, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ce160 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6ce168 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ce168 | 39 |
| expr_79 | ExprNode | (unique, 0x10000149, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ce168 | 40 |
| expr_81 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000149, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ce168 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ce170 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ce174 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ce178 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ce17c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ce180 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5180, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ce184 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ce188 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ce18c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ce190 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ce194 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ce198 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ce19c | 53 |
| expr_107 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ce1a4 | 54 |
| expr_109 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000405, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ce1a4 | 55 |
| expr_111 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ce1a4 | 56 |
| expr_113 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ce1a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000405, 4) (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ce1a8 | 58 |
| expr_117 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6ce1a8 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ce1a8 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ce1a8 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ce1b0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ce1b8 | 63 |
| expr_127 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4058, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6ce1b8 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ce1b8 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ce1b8 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | call | 0x6ce1bc | 67 |
| expr_135 | ExprNode | None (ram, 0x331810, 8), (unique, 0x10000409, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ce1bc | 68 |
| expr_137 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ce1bc | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xeb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ce1bc | 70 |
| expr_141 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ce1cc | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000096, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6ce1cc | 72 |
| expr_145 | ExprNode | None (ram, 0x6ce1ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ce1cc | 73 |
| expr_147 | ExprNode | (unique, 0x10000096, 1) (ram, 0xd92318, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x6ce1d8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ce1d8 | 75 |
| expr_151 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x104, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ce1d8 | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x104, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ce1d8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xd92318, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ce1dc | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6ce1dc | 79 |
| expr_159 | ExprNode | None (ram, 0x6ce1ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x6ce1e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ce1e8 | 81 |
| expr_163 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x110, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ce1e8 | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x110, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ce1e8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xd92318, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ce1ec | 84 |
| expr_169 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (ram, 0xd92318, 1), (ram, 0xd92318, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ce1ec | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ce1f0 | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000411, 4), (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6ce1f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x6ce1fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ce1f0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000411, 4) (unique, 0x2b900, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ce1f4 | 89 |
| expr_179 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (ram, 0xd92318, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ce1f4 | 90 |
| expr_181 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ce1fc | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5180, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ce208 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ce20c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ce210 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ce218 | 95 |
| expr_191 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ce218 | 96 |
| expr_193 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ce218 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ce218 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034d, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ce21c | 99 |
| expr_199 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000415, 4), (const, 0x1f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ce21c | 100 |
| expr_201 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ce21c | 101 |
| expr_203 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ce21c | 102 |
| expr_205 | ExprNode | (unique, 0x10000415, 4) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6ce228 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ce328, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ce228 | 104 |
| expr_209 | ExprNode | (unique, 0x100003ed, 4) (unique, 0x2b900, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ce230 | 105 |
| expr_211 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000009b, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ce230 | 106 |
| expr_213 | ExprNode | (unique, 0x1000009b, 4) (register, 0x40b8, 4), (const, 0xf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ce234 | 107 |
| expr_215 | ExprNode | (unique, 0x100003f5, 4) (unique, 0x2b900, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ce238 | 108 |
| expr_217 | ExprNode | (register, 0x40d0, 4) (unique, 0x100003f5, 4), (unique, 0x100003f9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ce238 | 109 |
| expr_219 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (unique, 0x10000222, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ce238 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000223, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ce23c | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (register, 0x40d0, 4), (const, 0xf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ce240 | 112 |
| expr_225 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ce248 | 113 |
| expr_227 | ExprNode | (unique, 0x85000, 8) (unique, 0x5a100, 4) | — | — |
| stmt_228 | StmtNode | load | 0x6ce254 | 114 |
| expr_229 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ce254 | 115 |
| expr_231 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ce254 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x6ce254 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ce254 | 118 |
| expr_237 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ce254 | 119 |
| expr_239 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ce258 | 120 |
| expr_241 | ExprNode | (unique, 0x10000221, 1) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6ce258 | 121 |
| expr_243 | ExprNode | None (ram, 0x6ce29c, 1), (unique, 0x10000221, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ce258 | 122 |
| expr_245 | ExprNode | (unique, 0x10000219, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_246 | StmtNode | assignment | 0x6ce258 | 123 |
| expr_247 | ExprNode | (unique, 0x10000222, 1) (ram, 0xd92318, 1), (unique, 0x10000222, 1), (ram, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x6ce258 | 124 |
| expr_249 | ExprNode | (unique, 0x10000223, 2) (ram, 0xd18350, 2), (unique, 0x10000223, 2), (ram, 0x... | — | — |
| stmt_250 | StmtNode | call | 0x6ce264 | 125 |
| expr_251 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ce264 | 126 |
| expr_253 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x26d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ce264 | 127 |
| expr_255 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x26d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ce264 | 128 |
| expr_257 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6ce268 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ce268 | 130 |
| expr_261 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ce268 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ce268 | 132 |
| expr_265 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ce268 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | call | 0x6ce270 | 134 |
| expr_269 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ce270 | 135 |
| expr_271 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x272, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ce270 | 136 |
| expr_273 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x272, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6ce274 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ce274 | 138 |
| expr_277 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ce274 | 139 |
| expr_279 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ce274 | 140 |
| expr_281 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ce274 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6ce278 | 142 |
| expr_285 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ce278 | 143 |
| expr_287 | ExprNode | (unique, 0x10000199, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ce278 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ce27c | 145 |
| expr_291 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6ce27c | 146 |
| expr_293 | ExprNode | None (ram, 0x6ce2dc, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ce27c | 147 |
| expr_295 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ce27c | 148 |
| expr_297 | ExprNode | (unique, 0x100000af, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ce27c | 149 |
| expr_299 | ExprNode | (unique, 0x100000b8, 1) (ram, 0xd92318, 1), (ram, 0xd92318, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ce27c | 150 |
| expr_301 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_302 | StmtNode | call | 0x6ce284 | 151 |
| expr_303 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000425, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ce284 | 152 |
| expr_305 | ExprNode | (ram, 0xd92318, 1) (unique, 0x100000b8, 1), (const, 0x25c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ce284 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x25c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ce284 | 154 |
| expr_309 | ExprNode | (unique, 0x10000425, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6ce288 | 155 |
| expr_311 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ce288 | 156 |
| expr_313 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ce288 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ce28c | 158 |
| expr_317 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ce28c | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6ce290 | 160 |
| expr_321 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ce290 | 161 |
| expr_323 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x267, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ce290 | 162 |
| expr_325 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x267, 4) | — | — |
| stmt_326 | StmtNode | load | 0x6ce294 | 163 |
| expr_327 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ce294 | 164 |
| expr_329 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ce294 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6ce298 | 166 |
| expr_333 | ExprNode | None (ram, 0x6ce2dc, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6ce29c | 167 |
| expr_335 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6ce29c | 168 |
| expr_337 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ce29c | 169 |
| expr_339 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ce29c | 170 |
| expr_341 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6ce2a4 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ce2a4 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ce2a8 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000223, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x6ce2ac | 174 |
| expr_349 | ExprNode | None (ram, 0x6ce310, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ce2b0 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6ce2bc | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x31d990, 8), (unique, 0x48400, 8), (unique, 0x23... | — | — |
| stmt_354 | StmtNode | assignment | 0x6ce2bc | 177 |
| expr_355 | ExprNode | (ram, 0xd92318, 1) (unique, 0x10000222, 1), (const, 0x226, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ce2bc | 178 |
| expr_357 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000223, 2), (const, 0x226, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6ce2c0 | 179 |
| expr_359 | ExprNode | None (ram, 0x6ce310, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | store | 0x6ce2c8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ce2c8 | 181 |
| expr_363 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x231, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ce2c8 | 182 |
| expr_365 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x231, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ce2c8 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6ce2cc | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ce2cc | 185 |
| expr_371 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ce2cc | 186 |
| expr_373 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ce2cc | 187 |
| expr_375 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ce2cc | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ce2d0 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6ce2d0 | 190 |
| expr_381 | ExprNode | None (ram, 0x6ce260, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6ce2d4 | 191 |
| expr_383 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ce2d4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000209, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ce2d4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ce2dc | 194 |
| expr_389 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000af, 8), (register, 0x40c8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ce2dc | 195 |
| expr_391 | ExprNode | (ram, 0xd92318, 1) (unique, 0x100000b8, 1), (ram, 0xd92318, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ce2dc | 196 |
| expr_393 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_394 | StmtNode | call | 0x6ce2e0 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x48400, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ce2e0 | 198 |
| expr_397 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x23c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ce2e0 | 199 |
| expr_399 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x23c, 4) | — | — |
| stmt_400 | StmtNode | call | 0x6ce304 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (unique, 0x100000a7, 8), (register,... | — | — |
| stmt_402 | StmtNode | assignment | 0x6ce304 | 201 |
| expr_403 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (const, 0x247, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ce304 | 202 |
| expr_405 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x247, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ce304 | 203 |
| expr_407 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xd91d98, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ce30c | 204 |
| expr_409 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6ce30c | 205 |
| expr_411 | ExprNode | None (ram, 0x6ce354, 1), (unique, 0x2800, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ce31c | 206 |
| expr_413 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ce320 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000042d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x6ce320 | 208 |
| expr_417 | ExprNode | None (ram, 0x6ce238, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ce320 | 209 |
| expr_419 | ExprNode | (unique, 0x100003f9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ce320 | 210 |
| expr_421 | ExprNode | (unique, 0x1000042d, 4) (register, 0x40d0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ce328 | 211 |
| expr_423 | ExprNode | (register, 0x40b8, 4) (unique, 0x100003ed, 4), (unique, 0x100003f1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ce328 | 212 |
| expr_425 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (ram, 0xd92318, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ce328 | 213 |
| expr_427 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ce334 | 214 |
| expr_429 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000419, 4), (unique, 0x3b200, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6ce334 | 215 |
| expr_431 | ExprNode | None (ram, 0x6ce22c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ce334 | 216 |
| expr_433 | ExprNode | (unique, 0x10000419, 4) (unique, 0x2b900, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ce338 | 217 |
| expr_435 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1), (unique, 0x10000222, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ce338 | 218 |
| expr_437 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000223, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ce344 | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ce34c | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000431, 4), (unique, 0x3b200, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6ce34c | 221 |
| expr_443 | ExprNode | None (ram, 0x6ce328, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ce34c | 222 |
| expr_445 | ExprNode | (unique, 0x100003f1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ce34c | 223 |
| expr_447 | ExprNode | (unique, 0x10000431, 4) (register, 0x40b8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ce358 | 224 |
| expr_449 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ce358 | 225 |
| expr_451 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_452 | StmtNode | return | 0x6ce380 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ce380 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ce380 | 228 |
| expr_457 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ce380 | 229 |
| expr_459 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ce380 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ce380 | 231 |
| expr_463 | ExprNode | (ram, 0xd92318, 1) (ram, 0xd92318, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6ce380 | 232 |
| expr_465 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_466 | StmtNode | return | 0x6ce380 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce12c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6ce12c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x6ce12c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ce12c | (unique, 0x10000225, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ce12c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000225, 8), (const, 0x32, 8) | inferred |
| 5 | 0x6ce134 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6ce134 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ce134 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ce134 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ce134 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6ce138 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ce138 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ce138 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ce138 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ce140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6ce140 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 16 | 0x6ce140 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ce144 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ce148 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6ce150 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6ce150 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6ce154 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6ce154 | (unique, 0x3b500, 8) = phi((unique, 0x100003dd, 8), (unique, 0x100003e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003dd, 8), (unique, 0x100003e5, 8) | inferred |
| 23 | 0x6ce154 | (unique, 0x100003dd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003dd, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6ce154 | (unique, 0x100003e5, 8) = copy((unique, 0x100003fd, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003fd, 8) | inferred |
| 25 | 0x6ce154 | (unique, 0x100003fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fd, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6ce158 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 27 | 0x6ce158 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x6ce158 | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ce158 | (unique, 0x10000129, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ce158 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ce158 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ce158 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ce158 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000265, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6ce160 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6ce160 | (unique, 0x10000139, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ce160 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x18, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000139, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ce160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000275, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0xc, 8) | inferred |
| 38 | 0x6ce168 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6ce168 | (unique, 0x10000149, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ce168 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x18, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000149, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6ce168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0xc, 8) | inferred |
| 42 | 0x6ce170 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 43 | 0x6ce174 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 44 | 0x6ce178 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 45 | 0x6ce17c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x6ce180 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 47 | 0x6ce184 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 48 | 0x6ce188 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 49 | 0x6ce18c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 50 | 0x6ce190 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 51 | 0x6ce194 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x6ce198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 53 | 0x6ce19c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x6ce1a4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000405, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000405, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x6ce1a4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x6ce1a4 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 57 | 0x6ce1a4 | (unique, 0x10000405, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000405, 4) | (register, 0x4048, 4) | inferred |
| 58 | 0x6ce1a8 | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4050, 4) | inferred |
| 59 | 0x6ce1a8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 60 | 0x6ce1a8 | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 61 | 0x6ce1a8 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 62 | 0x6ce1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 63 | 0x6ce1b8 | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4058, 4) | inferred |
| 64 | 0x6ce1b8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 65 | 0x6ce1b8 | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 66 | 0x6ce1b8 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 67 | 0x6ce1bc | (ram, 0x331810, 8)((unique, 0x10000409, 8), (unique, 0x23700, 8)) |  | (ram, 0x331810, 8), (unique, 0x10000409, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6ce1bc | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0xeb, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0xeb, 4) | inferred |
| 69 | 0x6ce1bc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xeb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xeb, 4) | inferred |
| 70 | 0x6ce1bc | (unique, 0x10000409, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x6ce1cc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 72 | 0x6ce1cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6ce1ec, 1) |  | (ram, 0x6ce1ec, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x6ce1cc | (unique, 0x10000096, 1) = int_and((ram, 0xd92318, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (ram, 0xd92318, 1), (const, 0x1, 1) | inferred |
| 74 | 0x6ce1d8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000d1, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000d1, 8) | inferred |
| 75 | 0x6ce1d8 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x104, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x104, 4) | inferred |
| 76 | 0x6ce1d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x104, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x104, 4) | inferred |
| 77 | 0x6ce1d8 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xd92318, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xd92318, 8) | inferred |
| 78 | 0x6ce1dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x6ce1dc | if ((unique, 0x31500, 1)) goto (ram, 0x6ce1ec, 1) |  | (ram, 0x6ce1ec, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x6ce1e8 | (ram, 0x32b5b0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000d9, 8) | inferred |
| 81 | 0x6ce1e8 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x110, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x110, 4) | inferred |
| 82 | 0x6ce1e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x110, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x110, 4) | inferred |
| 83 | 0x6ce1e8 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd92318, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xd92318, 8) | inferred |
| 84 | 0x6ce1ec | (ram, 0xd92318, 1) = phi((ram, 0xd92318, 1), (ram, 0xd92318, 1), (ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (ram, 0xd92318, 1), (ram, 0xd92318, 1) | inferred |
| 85 | 0x6ce1ec | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 86 | 0x6ce1f0 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x10000411, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000411, 4), (unique, 0x3b200, 4) | inferred |
| 87 | 0x6ce1f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ce1fc, 1) |  | (ram, 0x6ce1fc, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x6ce1f0 | (unique, 0x10000411, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000411, 4) | (unique, 0x2b900, 4) | inferred |
| 89 | 0x6ce1f4 | (ram, 0xd92318, 1) = phi((ram, 0xd92318, 1), (ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (ram, 0xd92318, 1) | inferred |
| 90 | 0x6ce1f4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 91 | 0x6ce1fc | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 92 | 0x6ce208 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 93 | 0x6ce20c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 94 | 0x6ce210 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x6ce218 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6ce218 | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ce218 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ce218 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6ce21c | (unique, 0x8100, 4) = int_sright((unique, 0x10000415, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000415, 4), (const, 0x1f, 4) | inferred |
| 100 | 0x6ce21c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 101 | 0x6ce21c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 102 | 0x6ce21c | (unique, 0x10000415, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000415, 4) | (register, 0x4040, 4) | inferred |
| 103 | 0x6ce228 | branch((ram, 0x6ce328, 1)) |  | (ram, 0x6ce328, 1) | inferred |
| 104 | 0x6ce228 | (unique, 0x100003ed, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100003ed, 4) | (unique, 0x2b900, 4) | inferred |
| 105 | 0x6ce230 | (unique, 0x7f400, 4) = int_left((unique, 0x1000009b, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000009b, 4), (const, 0x4, 4) | inferred |
| 106 | 0x6ce230 | (unique, 0x1000009b, 4) = int_and((register, 0x40b8, 4), (const, 0xf, 4)) | (unique, 0x1000009b, 4) | (register, 0x40b8, 4), (const, 0xf, 4) | inferred |
| 107 | 0x6ce234 | (unique, 0x100003f5, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100003f5, 4) | (unique, 0x2b900, 4) | inferred |
| 108 | 0x6ce238 | (register, 0x40d0, 4) = phi((unique, 0x100003f5, 4), (unique, 0x100003f9, 4)) | (register, 0x40d0, 4) | (unique, 0x100003f5, 4), (unique, 0x100003f9, 4) | inferred |
| 109 | 0x6ce238 | (ram, 0xd92318, 1) = phi((ram, 0xd92318, 1), (unique, 0x10000222, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (unique, 0x10000222, 1) | inferred |
| 110 | 0x6ce238 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000223, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000223, 2) | inferred |
| 111 | 0x6ce23c | (unique, 0x24300, 4) = int_and((register, 0x40d0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d0, 4), (const, 0xf, 4) | inferred |
| 112 | 0x6ce240 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 113 | 0x6ce248 | (unique, 0x85000, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x85000, 8) | (unique, 0x5a100, 4) | inferred |
| 114 | 0x6ce254 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 115 | 0x6ce254 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 116 | 0x6ce254 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0x85000, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x6ce254 | (unique, 0x100002a5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6ce254 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6ce254 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6ce258 | (unique, 0x10000221, 1) = int_notequal((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 1) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6ce258 | if ((unique, 0x10000221, 1)) goto (ram, 0x6ce29c, 1) |  | (ram, 0x6ce29c, 1), (unique, 0x10000221, 1) | inferred |
| 122 | 0x6ce258 | (unique, 0x10000219, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000219, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 123 | 0x6ce258 | (unique, 0x10000222, 1) = phi((ram, 0xd92318, 1), (unique, 0x10000222, 1), (ram, 0xd92318, 1), (ram, 0xd92318, 1)) | (unique, 0x10000222, 1) | (ram, 0xd92318, 1), (unique, 0x10000222, 1), (ram, 0xd92318, 1), (r... | inferred |
| 124 | 0x6ce258 | (unique, 0x10000223, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000223, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000223, 2) | (ram, 0xd18350, 2), (unique, 0x10000223, 2), (ram, 0xd18350, 2), (r... | inferred |
| 125 | 0x6ce264 | (ram, 0x325610, 8)((unique, 0x1000041d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000041d, 8) | inferred |
| 126 | 0x6ce264 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x26d, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x26d, 4) | inferred |
| 127 | 0x6ce264 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x26d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x26d, 4) | inferred |
| 128 | 0x6ce264 | (unique, 0x1000041d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x6ce268 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6ce268 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ce268 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6ce268 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6ce268 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 134 | 0x6ce270 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 135 | 0x6ce270 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x272, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x272, 4) | inferred |
| 136 | 0x6ce270 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x272, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x272, 4) | inferred |
| 137 | 0x6ce274 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6ce274 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6ce274 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6ce274 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6ce274 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6ce278 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6ce278 | (unique, 0x10000199, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6ce278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x18, 8) | inferred |
| 145 | 0x6ce27c | (unique, 0x100000b7, 1) = int_equal((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 1) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6ce27c | if ((unique, 0x100000b7, 1)) goto (ram, 0x6ce2dc, 1) |  | (ram, 0x6ce2dc, 1), (unique, 0x100000b7, 1) | inferred |
| 147 | 0x6ce27c | (unique, 0x100000a7, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 148 | 0x6ce27c | (unique, 0x100000af, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100000af, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 149 | 0x6ce27c | (unique, 0x100000b8, 1) = phi((ram, 0xd92318, 1), (ram, 0xd92318, 1)) | (unique, 0x100000b8, 1) | (ram, 0xd92318, 1), (ram, 0xd92318, 1) | inferred |
| 150 | 0x6ce27c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 151 | 0x6ce284 | (ram, 0x325610, 8)((unique, 0x10000425, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000425, 8) | inferred |
| 152 | 0x6ce284 | (ram, 0xd92318, 1) = indirect((unique, 0x100000b8, 1), (const, 0x25c, 4)) | (ram, 0xd92318, 1) | (unique, 0x100000b8, 1), (const, 0x25c, 4) | inferred |
| 153 | 0x6ce284 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x25c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x25c, 4) | inferred |
| 154 | 0x6ce284 | (unique, 0x10000425, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000425, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 155 | 0x6ce288 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6ce288 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6ce288 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 158 | 0x6ce28c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6ce28c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6ce290 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 161 | 0x6ce290 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x267, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x267, 4) | inferred |
| 162 | 0x6ce290 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x267, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x267, 4) | inferred |
| 163 | 0x6ce294 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6ce294 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6ce294 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6ce298 | branch((ram, 0x6ce2dc, 1)) |  | (ram, 0x6ce2dc, 1) | inferred |
| 167 | 0x6ce29c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 168 | 0x6ce29c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 169 | 0x6ce29c | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6ce29c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6ce2a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x6ce2a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 173 | 0x6ce2a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000223, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000223, 2) | inferred |
| 174 | 0x6ce2ac | if ((register, 0x108, 1)) goto (ram, 0x6ce310, 1) |  | (ram, 0x6ce310, 1), (register, 0x108, 1) | inferred |
| 175 | 0x6ce2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 176 | 0x6ce2bc | (register, 0x4000, 1) = (ram, 0x31d990, 8)((unique, 0x48400, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31d990, 8), (unique, 0x48400, 8), (unique, 0x23700, 8), (re... | inferred |
| 177 | 0x6ce2bc | (ram, 0xd92318, 1) = indirect((unique, 0x10000222, 1), (const, 0x226, 4)) | (ram, 0xd92318, 1) | (unique, 0x10000222, 1), (const, 0x226, 4) | inferred |
| 178 | 0x6ce2bc | (ram, 0xd18350, 2) = indirect((unique, 0x10000223, 2), (const, 0x226, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000223, 2), (const, 0x226, 4) | inferred |
| 179 | 0x6ce2c0 | if ((register, 0x4000, 1)) goto (ram, 0x6ce310, 1) |  | (ram, 0x6ce310, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x6ce2c8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 181 | 0x6ce2c8 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x231, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x231, 4) | inferred |
| 182 | 0x6ce2c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x231, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x231, 4) | inferred |
| 183 | 0x6ce2c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 184 | 0x6ce2cc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x6ce2cc | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6ce2cc | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6ce2cc | (unique, 0x10000395, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6ce2cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x18, 8) | inferred |
| 189 | 0x6ce2d0 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6ce2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce260, 1) |  | (ram, 0x6ce260, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x6ce2d4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6ce2d4 | (unique, 0x10000209, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6ce2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x18, 8) | inferred |
| 194 | 0x6ce2dc | (register, 0x40c8, 8) = phi((unique, 0x100000af, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x100000af, 8), (register, 0x40c8, 8) | inferred |
| 195 | 0x6ce2dc | (ram, 0xd92318, 1) = phi((unique, 0x100000b8, 1), (ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (unique, 0x100000b8, 1), (ram, 0xd92318, 1) | inferred |
| 196 | 0x6ce2dc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 197 | 0x6ce2e0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x48400, 8) | inferred |
| 198 | 0x6ce2e0 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x23c, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x23c, 4) | inferred |
| 199 | 0x6ce2e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x23c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x23c, 4) | inferred |
| 200 | 0x6ce304 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((unique, 0x100000a7, 8), (register, 0x40a0, 8), (register, 0x40c8, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (unique, 0x100000a7, 8), (register, 0x40a0, 8),... | inferred |
| 201 | 0x6ce304 | (ram, 0xd92318, 1) = indirect((ram, 0xd92318, 1), (const, 0x247, 4)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (const, 0x247, 4) | inferred |
| 202 | 0x6ce304 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x247, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x247, 4) | inferred |
| 203 | 0x6ce304 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d98, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xd91d98, 8) | inferred |
| 204 | 0x6ce30c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 205 | 0x6ce30c | if ((unique, 0x2800, 1)) goto (ram, 0x6ce354, 1) |  | (ram, 0x6ce354, 1), (unique, 0x2800, 1) | inferred |
| 206 | 0x6ce31c | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 207 | 0x6ce320 | (unique, 0x2400, 1) = int_sless((unique, 0x1000042d, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000042d, 4), (unique, 0x3b200, 4) | inferred |
| 208 | 0x6ce320 | if ((unique, 0x2400, 1)) goto (ram, 0x6ce238, 1) |  | (ram, 0x6ce238, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x6ce320 | (unique, 0x100003f9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003f9, 4) | (unique, 0x22f00, 4) | inferred |
| 210 | 0x6ce320 | (unique, 0x1000042d, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000042d, 4) | (register, 0x40d0, 4) | inferred |
| 211 | 0x6ce328 | (register, 0x40b8, 4) = phi((unique, 0x100003ed, 4), (unique, 0x100003f1, 4)) | (register, 0x40b8, 4) | (unique, 0x100003ed, 4), (unique, 0x100003f1, 4) | inferred |
| 212 | 0x6ce328 | (ram, 0xd92318, 1) = phi((ram, 0xd92318, 1), (ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (ram, 0xd92318, 1) | inferred |
| 213 | 0x6ce328 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 214 | 0x6ce334 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x10000419, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000419, 4), (unique, 0x3b200, 4) | inferred |
| 215 | 0x6ce334 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ce22c, 1) |  | (ram, 0x6ce22c, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x6ce334 | (unique, 0x10000419, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000419, 4) | (unique, 0x2b900, 4) | inferred |
| 217 | 0x6ce338 | (ram, 0xd92318, 1) = phi((ram, 0xd92318, 1), (unique, 0x10000222, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1), (unique, 0x10000222, 1) | inferred |
| 218 | 0x6ce338 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000223, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000223, 2) | inferred |
| 219 | 0x6ce344 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 220 | 0x6ce34c | (unique, 0x2400, 1) = int_sless((unique, 0x10000431, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000431, 4), (unique, 0x3b200, 4) | inferred |
| 221 | 0x6ce34c | if ((unique, 0x2400, 1)) goto (ram, 0x6ce328, 1) |  | (ram, 0x6ce328, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x6ce34c | (unique, 0x100003f1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003f1, 4) | (unique, 0x22f00, 4) | inferred |
| 223 | 0x6ce34c | (unique, 0x10000431, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000431, 4) | (register, 0x40b8, 4) | inferred |
| 224 | 0x6ce358 | (ram, 0xd92318, 1) = copy((ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1) | inferred |
| 225 | 0x6ce358 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 226 | 0x6ce380 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 227 | 0x6ce380 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 228 | 0x6ce380 | (ram, 0xd92318, 1) = copy((ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1) | inferred |
| 229 | 0x6ce380 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 230 | 0x6ce380 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x6ce380 | (ram, 0xd92318, 1) = copy((ram, 0xd92318, 1)) | (ram, 0xd92318, 1) | (ram, 0xd92318, 1) | inferred |
| 232 | 0x6ce380 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 233 | 0x6ce380 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce0f8\n0x6ce154"]
    BB1["Block 1\n0x6ce154\n0x6ce154"]
    BB2["Block 2\n0x6ce154\n0x6ce1a8"]
    BB3["Block 3\n0x6ce1a8\n0x6ce1a8"]
    BB4["Block 4\n0x6ce1a8\n0x6ce1b8"]
    BB5["Block 5\n0x6ce1b8\n0x6ce1b8"]
    BB6["Block 6\n0x6ce1b8\n0x6ce1cc"]
    BB7["Block 7\n0x6ce1d0\n0x6ce1dc"]
    BB8["Block 8\n0x6ce1e0\n0x6ce1e8"]
    BB9["Block 9\n0x6ce1ec\n0x6ce1f0"]
    BB10["Block 10\n0x6ce1fc\n0x6ce228"]
    BB11["Block 11\n0x6ce328\n0x6ce334"]
    BB12["Block 12\n0x6ce22c\n0x6ce234"]
    BB13["Block 13\n0x6ce238\n0x6ce258"]
    BB14["Block 14\n0x6ce258\n0x6ce258"]
    BB15["Block 15\n0x6ce29c\n0x6ce2ac"]
    BB16["Block 16\n0x6ce2b0\n0x6ce2c0"]
    BB17["Block 17\n0x6ce2c4\n0x6ce2d0"]
    BB18["Block 18\n0x6ce260\n0x6ce27c"]
    BB19["Block 19\n0x6ce2d4\n0x6ce2d8"]
    BB20["Block 20\n0x6ce27c\n0x6ce27c"]
    BB21["Block 21\n0x6ce280\n0x6ce298"]
    BB22["Block 22\n0x6ce2dc\n0x6ce30c"]
    BB23["Block 23\n0x6ce354\n0x6ce380"]
    BB24["Block 24\n0x6ce314\n0x6ce320"]
    BB25["Block 25\n0x6ce338\n0x6ce34c"]
    BB26["Block 26\n0x6ce1f4\n0x6ce380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB14
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB14
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB13
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce0f8 | 0x6ce154 | 0 | 2 |
| 1 | 0x6ce154 | 0x6ce154 | 1 | 1 |
| 2 | 0x6ce154 | 0x6ce1a8 | 2 | 2 |
| 3 | 0x6ce1a8 | 0x6ce1a8 | 1 | 1 |
| 4 | 0x6ce1a8 | 0x6ce1b8 | 2 | 2 |
| 5 | 0x6ce1b8 | 0x6ce1b8 | 1 | 1 |
| 6 | 0x6ce1b8 | 0x6ce1cc | 2 | 2 |
| 7 | 0x6ce1d0 | 0x6ce1dc | 1 | 2 |
| 8 | 0x6ce1e0 | 0x6ce1e8 | 1 | 1 |
| 9 | 0x6ce1ec | 0x6ce1f0 | 3 | 2 |
| 10 | 0x6ce1fc | 0x6ce228 | 1 | 1 |
| 11 | 0x6ce328 | 0x6ce334 | 2 | 2 |
| 12 | 0x6ce22c | 0x6ce234 | 1 | 1 |
| 13 | 0x6ce238 | 0x6ce258 | 2 | 1 |
| 14 | 0x6ce258 | 0x6ce258 | 4 | 2 |
| 15 | 0x6ce29c | 0x6ce2ac | 1 | 2 |
| 16 | 0x6ce2b0 | 0x6ce2c0 | 1 | 2 |
| 17 | 0x6ce2c4 | 0x6ce2d0 | 1 | 2 |
| 18 | 0x6ce260 | 0x6ce27c | 1 | 1 |
| 19 | 0x6ce2d4 | 0x6ce2d8 | 1 | 1 |
| 20 | 0x6ce27c | 0x6ce27c | 2 | 2 |
| 21 | 0x6ce280 | 0x6ce298 | 1 | 1 |
| 22 | 0x6ce2dc | 0x6ce30c | 2 | 2 |
| 23 | 0x6ce354 | 0x6ce380 | 1 | 0 |
| 24 | 0x6ce314 | 0x6ce320 | 1 | 2 |
| 25 | 0x6ce338 | 0x6ce34c | 2 | 2 |
| 26 | 0x6ce1f4 | 0x6ce380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce0f8\n0x6ce1cf"]
    BB1["Block 1\n0x6ce1d0\n0x6ce1df"]
    BB2["Block 2\n0x6ce1e0\n0x6ce1eb"]
    BB3["Block 3\n0x6ce1ec\n0x6ce1f3"]
    BB4["Block 4\n0x6ce1f4\n0x6ce1fb"]
    BB5["Block 5\n0x6ce1fc\n0x6ce22b"]
    BB6["Block 6\n0x6ce22c\n0x6ce237"]
    BB7["Block 7\n0x6ce238\n0x6ce25b"]
    BB8["Block 8\n0x6ce25c\n0x6ce25f"]
    BB9["Block 9\n0x6ce260\n0x6ce27f"]
    BB10["Block 10\n0x6ce280\n0x6ce29b"]
    BB11["Block 11\n0x6ce29c\n0x6ce2af"]
    BB12["Block 12\n0x6ce2b0\n0x6ce2c3"]
    BB13["Block 13\n0x6ce2c4\n0x6ce2d3"]
    BB14["Block 14\n0x6ce2d4\n0x6ce2db"]
    BB15["Block 15\n0x6ce2dc\n0x6ce30f"]
    BB16["Block 16\n0x6ce310\n0x6ce313"]
    BB17["Block 17\n0x6ce314\n0x6ce323"]
    BB18["Block 18\n0x6ce324\n0x6ce327"]
    BB19["Block 19\n0x6ce328\n0x6ce337"]
    BB20["Block 20\n0x6ce338\n0x6ce34f"]
    BB21["Block 21\n0x6ce350\n0x6ce353"]
    BB22["Block 22\n0x6ce354\n0x6ce357"]
    BB23["Block 23\n0x6ce358\n0x6ce383"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce0f8 | 0x6ce1cf | 54 |
| 1 | 0x6ce1d0 | 0x6ce1df | 4 |
| 2 | 0x6ce1e0 | 0x6ce1eb | 3 |
| 3 | 0x6ce1ec | 0x6ce1f3 | 2 |
| 4 | 0x6ce1f4 | 0x6ce1fb | 2 |
| 5 | 0x6ce1fc | 0x6ce22b | 12 |
| 6 | 0x6ce22c | 0x6ce237 | 3 |
| 7 | 0x6ce238 | 0x6ce25b | 9 |
| 8 | 0x6ce25c | 0x6ce25f | 1 |
| 9 | 0x6ce260 | 0x6ce27f | 8 |
| 10 | 0x6ce280 | 0x6ce29b | 7 |
| 11 | 0x6ce29c | 0x6ce2af | 5 |
| 12 | 0x6ce2b0 | 0x6ce2c3 | 5 |
| 13 | 0x6ce2c4 | 0x6ce2d3 | 4 |
| 14 | 0x6ce2d4 | 0x6ce2db | 2 |
| 15 | 0x6ce2dc | 0x6ce30f | 13 |
| 16 | 0x6ce310 | 0x6ce313 | 1 |
| 17 | 0x6ce314 | 0x6ce323 | 4 |
| 18 | 0x6ce324 | 0x6ce327 | 1 |
| 19 | 0x6ce328 | 0x6ce337 | 4 |
| 20 | 0x6ce338 | 0x6ce34f | 6 |
| 21 | 0x6ce350 | 0x6ce353 | 1 |
| 22 | 0x6ce354 | 0x6ce357 | 1 |
| 23 | 0x6ce358 | 0x6ce383 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 14 | 24 |
| 11 | 25 |
| 9 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummy | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331810, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31d990, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSafeForRealObject["TestSafeForRealObject"]
    ConvertToRealObject_caller["ConvertToRealObject"]
    ConvertToRealObject_caller --> TestSafeForRealObject
    GetBoundCentre_callee["GetBoundCentre"]
    TestSafeForRealObject -->|"call"| GetBoundCentre_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    TestSafeForRealObject -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    TestSafeForRealObject -->|"call"| __cxa_guard_release_callee
    AllocateMatrix_callee["AllocateMatrix"]
    TestSafeForRealObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    TestSafeForRealObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    TestSafeForRealObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    TestSafeForRealObject -->|"call"| UpdateMatrix_callee
    GetIsTouching_callee["GetIsTouching"]
    TestSafeForRealObject -->|"call"| GetIsTouching_callee
    GetColModel_callee["GetColModel"]
    TestSafeForRealObject -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    TestSafeForRealObject -->|"call"| ProcessColModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x331810` | `0x6ce1bc` | No | Yes | GetBoundCentre |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x6ce1d8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x6ce1e8` | No | Yes | __cxa_guard_release |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6ce264` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6ce270` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6ce284` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6ce290` | No | Yes | UpdateMatrix |
| `GetIsTouching` | `CEntity` | `0x31d990` | `0x6ce2bc` | No | Yes | GetIsTouching |
| `GetColModel` | `CEntity` | `0x324040` | `0x6ce2e0` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x6ce304` | No | Yes | ProcessColModels |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e408` | — | — | INDIRECTION | No | Yes |
| `0x8e8840` | — | — | DATA | No | Yes |
| `0x6cd854` | CPopulation::ConvertToRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

